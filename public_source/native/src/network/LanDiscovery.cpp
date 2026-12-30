#include "LanDiscovery.h"
#include "world/level/NetherPortal.h"
#include "world/entity/item/Fireball.h"
#include "LanCartRidersPacket.h"
#include "LanCartControlPacket.h"
#include "LanDrowningBubblesPacket.h"
#include "Vanilla011InventoryPackets.h"
#include "Vanilla011BlockPackets.h"
#include "Vanilla011CombatPackets.h"
#include "Vanilla011WorldPackets.h"
#include "client/CustomSkin.h"
#include "world/entity/item/ItemEntity.h"
#include "world/entity/FallDamage.h"
#include "world/entity/item/Arrow.h"
#include "world/entity/SpawnedAnimal.h"
#include "world/entity/item/Minecart.h"
#include "world/item/WeaponItem.h"
#include "world/item/BowItem.h"
#include "world/item/FoodItem.h"
#include "world/level/BreakBlock.h"
#include "world/level/tile/RedStoneOreTile.h"
#include "client/LanProtocol.h"
#include "world/level/Level.h"
#include "world/level/LevelChunk.h"
#include "world/level/ChunkSource.h"
#include "world/level/TileSource.h"
#include "world/entity/player/Player.h"
#include "world/item/ItemInstance.h"
#include "world/item/Item.h"
#include "world/item/ArmorItem.h"
#include "world/entity/EntityDamageSource.h"
#include "world/level/tile/LiquidTile.h"
#include "world/inventory/CraftingRecipes.h"
#include "world/entity/player/Inventory.h"
#include "world/ContainerNbt.h"
#include "world/level/tile/Tile.h"
#include "world/level/tile/entity/ChestTileEntity.h"
#include "world/level/tile/entity/FurnaceTileEntity.h"
#include "world/level/tile/entity/BrewingStandTileEntity.h"
#include "world/item/PotionItem.h"
#include "world/entity/item/ThrownItem.h"
#include "world/item/EnchantingRules.h"
#include "world/item/AnvilRules.h"
#include "world/Facing.h"
#include "world/level/storage/StorageNbt.h"
#include "nbt/CompoundTag.h"
#include <sys/stat.h>

#include <algorithm>
#include <array>
#include <cerrno>
#include <cstring>
#include <cmath>
#include <iostream>
#include "LanSocket.h"
#include <random>
#include <string>
#include <system_error>
#include <vector>
#include <zlib.h>

namespace {
constexpr std::array<uint8_t,16> offlineMagic={0x00,0xff,0xff,0x00,0xfe,0xfe,0xfe,0xfe,
	0xfd,0xfd,0xfd,0xfd,0x12,0x34,0x56,0x78};
constexpr uint8_t unconnectedPing=1, unconnectedPong=28;
void putBE(std::vector<uint8_t>& out,uint64_t value,int bytes)
{
	for (int i=bytes-1;i>=0;--i) out.push_back(uint8_t(value>>(8*i)));
}
void put24(std::vector<uint8_t>& out,uint32_t value)
{
	for (int i=0;i<3;++i) out.push_back(uint8_t(value>>(8*i)));
}
uint64_t getBE(const uint8_t* in,int bytes)
{
	uint64_t value=0;
	while (bytes--) value=(value<<8)|*in++;
	return value;
}
void putAddress(std::vector<uint8_t>& out,uint32_t address,uint16_t port)
{
	out.push_back(4);
	putBE(out,~ntohl(address),4);
	putBE(out,ntohs(port),2);
}

uint32_t get24(const uint8_t* data) { return uint32_t(data[0])|(uint32_t(data[1])<<8)|(uint32_t(data[2])<<16); }

struct Frame {
	const uint8_t* payload;
	size_t size;
	unsigned bits;
	uint32_t sequence=0;
	bool sequenced=false;
	uint32_t parts=0, index=0;
	uint16_t splitId=0;
};

bool readFrame(const uint8_t* data,size_t end,size_t& offset,Frame& frame)
{
	if (end-offset<3) return false;
	const auto flags=data[offset];
	const unsigned mode=flags>>5, bits=getBE(data+offset+1,2);
	// Reliable index, sequencing index, and order index/channel respectively.
	constexpr unsigned extra[]={0,7,3,7,10,0,3,7};
	const bool split=flags&0x10;
	const size_t bytes=(bits+7)/8, header=3+extra[mode]+(split ? 10 : 0);
	if (!bits || header+bytes>end-offset) return false;
	frame={data+offset+header,bytes,bits};
	if (mode==1 || mode==4) {
		frame.sequenced=true;
		frame.sequence=get24(data+offset+3+(mode==4 ? 3 : 0));
	}
	if (split) {
		const auto* fields=data+offset+3+extra[mode];
		frame.parts=getBE(fields,4);
		frame.splitId=getBE(fields+4,2);
		frame.index=getBE(fields+6,4);
		if (!frame.parts || frame.index>=frame.parts) return false;
	}
	offset+=header+bytes;
	return true;
}

void putFloat(std::vector<uint8_t>& out,float value)
{
	uint32_t bits;
	std::memcpy(&bits,&value,sizeof(bits));
	putBE(out,bits,4);
}

float getFloat(const uint8_t* data)
{
	const uint32_t bits=getBE(data,4);
	float value;
	std::memcpy(&value,&bits,sizeof(value));
	return value;
}

uint64_t chunkRevision(const LevelChunk& chunk)
{
	uint64_t revision=0;
	for (const auto& section : chunk.meshRevision) revision+=section[13];
	return revision;
}

TilePos safeRespawnPosition(Level& level)
{
	const auto spawn=level.getSharedSpawnPos();
	auto& source=level.getTileSource();
	for (int radius=0;radius<=4;++radius)
		for (int dx=-radius;dx<=radius;++dx) for (int dz=-radius;dz<=radius;++dz) {
			if (std::max(std::abs(dx),std::abs(dz))!=radius) continue;
			const int x=spawn.x+dx,z=spawn.z+dz;
			level.getChunkAt(x,z);
			const int y=source.getHeightmap(x,z)+1;
			if (y>0 && y<127 && source.isSolidBlockingTile(x,y-1,z) && source.isEmptyTile(x,y,z) && source.isEmptyTile(x,y+1,z)) return TilePos(x,y,z);
		}
	return spawn;
}

// The batch contains a BE compressed length followed by a zlib stream of
// BE length-prefixed game packets.
bool decodeBatch(const uint8_t* payload,size_t size,std::vector<uint8_t>& decoded,bool lengthPrefixed=true)
{
	constexpr size_t maxBatch=32768;
	if (size<=5 || size-5>maxBatch || getBE(payload+1,4)!=size-5) return false;
	decoded.resize(maxBatch);
	z_stream stream{};
	stream.next_in=const_cast<Bytef*>(payload+5);
	stream.avail_in=size-5;
	stream.next_out=decoded.data();
	stream.avail_out=decoded.size();
	if (inflateInit(&stream)!=Z_OK) return false;
	const bool complete=inflate(&stream,Z_FINISH)==Z_STREAM_END && stream.avail_in==0;
	const size_t decodedSize=stream.total_out;
	inflateEnd(&stream);
	if (!complete) return false;
	for (size_t offset=0;lengthPrefixed && offset<decodedSize;) {
		if (decodedSize-offset<4) return false;
		const size_t length=getBE(decoded.data()+offset,4);
		offset+=4;
		if (!length || length>decodedSize-offset) return false;
		offset+=length;
	}
	decoded.resize(decodedSize);
	return !decoded.empty();
}

std::vector<uint8_t> encodeBatch(uint8_t id,const std::vector<uint8_t>& packet,bool lengthPrefixed=true)
{
	std::vector<uint8_t> plain;
	if (lengthPrefixed) {
		putBE(plain,packet.size(),4);
		plain.insert(plain.end(),packet.begin(),packet.end());
	}
	const auto& input=lengthPrefixed ? plain : packet;
	uLongf size=compressBound(input.size());
	std::vector<uint8_t> compressed(size);
	if (compress2(compressed.data(),&size,input.data(),input.size(),1)!=Z_OK) return packet;
	std::vector<uint8_t> batch{id};
	putBE(batch,size,4);
	batch.insert(batch.end(),compressed.begin(),compressed.begin()+size);
	return batch;
}

// LoginPacket::read @ 0x1abd68 and ServerNetworkHandler::handle @ 0x232f08.
int loginStatus(const uint8_t* payload,size_t size,LanProtocol::Profile profile,bool allowVersionMismatch)
{
	if (size<3) return -1;
	const size_t length=getBE(payload+1,2);
	if (size<3+length+8 || !LanProtocol::validUsername({reinterpret_cast<const char*>(payload+3),length})) return -1;
	const auto* fields=payload+3+length;
	const unsigned expected=profile.number;
	if (!allowVersionMismatch) {
		const auto first=getBE(fields,4), second=getBE(fields+4,4);
		const int status=first<expected ? 1 : first>expected || second>expected ? 2 : 0;
		if (status) {
			std::clog << "LAN login: client protocol " << first << '/' << second
			          << ", server expects " << expected << " (status " << status << ")\n";
			return status;
		}
	}
	if (profile.format->extendedLogin) {
		size_t cursor=3+length+8+8+16; // Versions, client ID and UUID.
		for (int i=0;i<2;++i) { // Server address and client secret.
			if (cursor+2>size) return -1;
			const auto bytes=getBE(payload+cursor,2);
			cursor+=2;
			if (bytes>size-cursor) return -1;
			cursor+=bytes;
		}
		if (cursor+3>size) return -1;
		const auto skin=getBE(payload+cursor+1,2);
		return (skin==8192 || skin==16384) && skin==size-cursor-3 ? 0 : -1;
	}
	if (size<3+length+15) return -1;
	const auto skin=getBE(fields+13,2);
	return (skin==8192 || skin==16384) && size==3+length+15+skin ? 0 : -1;
}

std::vector<uint8_t> startGame(const Level& level,uint64_t entityId,const LanProtocol::PacketFormat& format,float x,float y,float z)
{
	const auto& data=*level.getLevelData();
	const auto spawn=level.getSharedSpawnPos();
	std::vector<uint8_t> packet{format.start};
	putBE(packet,uint32_t(data.getSeed()),4);
	if (format.dimensionInStart) packet.push_back(uint8_t(data.getDimension()));
	for (int value : {data.getGenerator(),data.getGameType()}) putBE(packet,uint32_t(value),4);
	putBE(packet,entityId,8);
	for (int value : {spawn.x,spawn.y,spawn.z}) putBE(packet,uint32_t(value),4);
	for (float value : {x,y,z}) putFloat(packet,value);
	if (format.dimensionInStart) packet.push_back(0);
	return packet;
}

constexpr uint8_t vanillaBatch=0xb1;
constexpr uint8_t vanillaMovePlayer=Vanilla011::MovePlayerPacket::Id;
constexpr uint8_t vanillaUpdateBlock=0x91;
constexpr uint8_t vanillaAddPlayer=0x88, vanillaRemovePlayer=0x89;
constexpr uint64_t vanillaHostEntity=0x10000;
constexpr uint64_t vanillaNonPlayerNamespace=uint64_t{1}<<62;
constexpr size_t vanillaChunkHeader=13;

std::pair<uint8_t,uint8_t> vanillaBlock(int id,uint8_t data)
{
	if (id<0 || id>255) return {248,0};
	// These reconstructed blocks are absent from the original registry.
	switch (id) {
	case 28: case 29: case 33: case 34: case 125: case 126: case 167: case 251: return {248,0};
	default: return {id,data};
	}
}

bool vanillaInventoryItem(const ItemInstance& item)
{
	const int id=item.getId();
	return !item.isNull() && item.item!=Item::minecartChest && item.count && id>0 && id<=459 &&
	       (id>=256 || vanillaBlock(uint8_t(id),0).first==id);
}

std::vector<uint8_t> fullChunk(const LevelChunk& chunk,const LanProtocol::PacketFormat& format,const BiomeTint::Palette& palette)
{
	// FullChunkDataPacket::read @ 0x19b518 / LevelChunk::deserializeTerrain @ 0x1d5964.
	std::vector<uint8_t> packet{format.chunk};
	putBE(packet,uint32_t(chunk.chunkX),4);
	putBE(packet,uint32_t(chunk.chunkZ),4);
	if (format.columnOrder) packet.push_back(0);
	putBE(packet,0,4); // Payload length, including any block entities appended below.
	const auto terrain=packet.size();
	const auto append=[&](const auto& bytes) { packet.insert(packet.end(),std::begin(bytes),std::end(bytes)); };
	for (auto id:chunk.tileData) {
		if (&format==&LanProtocol::nativeFormat) putBE(packet,id,2);
		else packet.push_back(vanillaBlock(id,0).first);
	}
	append(chunk.dataArray); append(chunk.skyLight); append(chunk.blockLight);
	if (&format==&LanProtocol::legacy) {
		for (size_t i=0;i<LevelChunk::BLOCK_COUNT;++i) {
			const int shift=(i&1)*4;
			auto& packed=packet[terrain+LevelChunk::BLOCK_COUNT+i/2];
			const auto [id,data]=vanillaBlock(chunk.tileData[i],(packed>>shift)&15);
			packet[terrain+i]=id;
			packed=uint8_t((packed&~(15<<shift))|(data<<shift));
		}
	}
	for (int z=0;z<16;++z) for (int x=0;x<16;++x) packet.push_back(uint8_t(chunk.getHeightmap(x,z)+1));
	for (int z=0;z<16;++z) for (int x=0;x<16;++x) {
		const auto id=chunk.getBiomeId(x,z);
		auto tint=chunk.getGrassColor(x,z);
		if (tint==BiomeTint::Unset) {
			const auto base=palette[id][0];
			tint=base ? BiomeTint::blend(chunk.chunkX*16+x,chunk.chunkZ*16+z,false,base,[&](int bx,int bz) {
				const auto* neighbor=chunk.level->getChunkSource()->getExistingChunk(ChunkPos(bx>>4,bz>>4));
				const auto color=neighbor ? palette[neighbor->getBiomeId(bx,bz)][0] : 0;
				return color ? color : BiomeTint::Unset;
			},BiomeTint::isTaiga(id)) : BiomeTint::DefaultGrass;
		}
		putBE(packet,tint|(uint32_t(id==LevelChunk::UnknownBiome && &format!=&LanProtocol::nativeFormat ? 1 : id)<<24),4);
	}
	if (format.columnOrder) putBE(packet,0,4); // Empty extra block data (LE zero).
	if (&format==&LanProtocol::legacy) {
		for (const auto& entry:chunk.tileEntities) {
			auto* entity=entry.second;
			if (!entity || entity->removed || (entity->type!=TILE_ENTITY_SIGN && entity->type!=TILE_ENTITY_CHEST)) continue;
			CompoundTag tag;
			if (entity->type==TILE_ENTITY_CHEST) {
				tag.putString("id","Chest"); tag.putInt("x",entity->pos.x); tag.putInt("y",entity->pos.y); tag.putInt("z",entity->pos.z);
				if (const auto* other=static_cast<ChestTileEntity*>(entity)->findPartner(chunk.level->getTileSource())) {
					tag.putInt("pairx",other->pos.x); tag.putInt("pairz",other->pos.z);
				}
			}
			if (entity->type==TILE_ENTITY_CHEST || entity->save(tag)) {
				const auto nbt=StorageNbt::write(tag);
				packet.insert(packet.end(),nbt.begin(),nbt.end());
			}
		}
	}
	const auto bytes=packet.size()-terrain;
	for (int i=0;i<4;++i) packet[terrain-4+i]=uint8_t(bytes>>(8*(3-i)));
	return packet;
}
}

LanDiscovery::LanDiscovery(bool allowVersionMismatch,int advertisedProtocol,uint16_t port)
	: allowVersionMismatch(allowVersionMismatch), advertisedProtocol(LanProtocol::byNumber(advertisedProtocol).number)
{
	std::random_device random;
	guid=uint64_t(random())<<32 | random();
	socketFd=LanSocket::open();
	if (socketFd==-1) throw std::system_error(LanSocket::error(),std::system_category(),"LAN discovery socket");
	sockaddr_in local{};
	local.sin_family=AF_INET;
	local.sin_port=htons(port);
	if (::bind(socketFd,reinterpret_cast<const sockaddr*>(&local),sizeof(local))<0) {
		const int error=LanSocket::error();
		LanSocket::close(socketFd);
		throw std::system_error(error,std::system_category(),"LAN discovery bind UDP "+std::to_string(port));
	}
	LanSocket::Length size=sizeof(local);
	if(::getsockname(socketFd,reinterpret_cast<sockaddr*>(&local),&size)<0) {
		const int error=LanSocket::error();LanSocket::close(socketFd);
		throw std::system_error(error,std::system_category(),"LAN discovery getsockname");
	}
	localPort=ntohs(local.sin_port);
}

LanDiscovery::~LanDiscovery()
{
	for (auto& peer : sessions) if (peer.connected) {
		sockaddr_in to{};
		to.sin_family=AF_INET; to.sin_addr.s_addr=peer.address; to.sin_port=peer.port;
		std::vector<uint8_t> frame{0x84};
		put24(frame,peer.sequence++);
		frame.insert(frame.end(),{0,0,8,21}); // Unordered RakNet disconnect notification.
		LanSocket::send(socketFd,frame.data(),frame.size(),to);
	}
	if (activeLevel) detachWorld(*activeLevel);
	if (secondaryLevel) detachWorld(*secondaryLevel);
	LanSocket::close(socketFd);
}

void LanDiscovery::savePlayer(const Session& peer) const
{
	if (!peer.loggedIn || (peer.wire==&LanProtocol::legacy && !peer.initialReady) || peer.identity.empty() || playerDirectory.empty()) return;
	if (::mkdir(playerDirectory.c_str(),0700)!=0 && errno!=EEXIST) {
		std::clog << "LAN: could not create player data directory\n";
		return;
	}
	CompoundTag tag;
	tag.putInt("Dimension",peer.level && peer.level->isNether()?1:0);
	tag.putFloat("X",peer.x); tag.putFloat("FeetY",peer.y-1.62f); tag.putFloat("Z",peer.z);
	// Original-client archives already store yaw in the original wire convention.
	tag.putFloat("Yaw",peer.wire==&LanProtocol::legacy ? -peer.yaw : peer.yaw); tag.putFloat("Pitch",peer.pitch);
	tag.putBoolean("Flying",peer.flying && peer.mayFly);
	tag.putInt("SelectedSlot",peer.selectedSlot);
	if (peer.wire==&LanProtocol::legacy) {
		auto links=std::make_unique<CompoundTag>();
		for (size_t i=0;i<peer.vanillaHotbar.size();++i) links->putInt(std::to_string(i),peer.vanillaHotbar[i]);
		tag.putCompound("Hotbar",std::move(links));
	}
	if (peer.player) {
		tag.putInt("Health",peer.player->health);
		tag.putInt("Experience",peer.player->experiencePoints);
		peer.player->savePotionEffects(tag);
		auto inventory=std::make_unique<CompoundTag>();
		ContainerNbt::save(*peer.player->inventory,*inventory);
		tag.putCompound("Inventory",std::move(inventory));
		for (int i=0;i<4;++i) if (const auto* stack=peer.player->getArmor(i))
			tag.putCompound("Armor"+std::to_string(i),std::make_unique<CompoundTag>(stack->save()));
	}
	if (!StorageNbt::replaceFile(playerDirectory+"/"+peer.identity+".dat",StorageNbt::write(tag)))
		std::clog << "LAN: could not save player data\n";
}

void LanDiscovery::savePlayers() const { for (const auto& peer : sessions) savePlayer(peer); }

void LanDiscovery::releaseChest(Session& peer,Level& level)
{
	const auto& view=peer.chest;
	if (view.token && peer.player) {
		const auto& first=view.halves[0];
		auto* chest=dynamic_cast<ChestTileEntity*>(level.getTileSource().getTileEntity(first.pos));
		if (chest && chest->runningId==first.id) chest->stopOpen(*peer.player);
	}
	peer.chest={};
}

void LanDiscovery::detachPlayer(Session& peer,Level& level)
{
	releaseChest(peer,level);
	if (peer.playerAttached) {
		level.removeEntity(peer.player.get());
		peer.playerAttached=false;
	}
}

void LanDiscovery::detachWorld(Level& level)
{
	for (auto& peer:sessions) if(peer.level==&level) {detachPlayer(peer,level);savePlayer(peer);peer={};}
	if(activeLevel==&level)activeLevel=nullptr;
	if(secondaryLevel==&level)secondaryLevel=nullptr;
}

void LanDiscovery::loadPlayer(Session& peer) const
{
	if (playerDirectory.empty()) return;
	std::string storage;
	if (!StorageNbt::readFile(playerDirectory+"/"+peer.identity+".dat",storage) || storage.size()>65536) return;
	std::string_view bytes=storage;
	const auto tag=StorageNbt::read(bytes);
	if (!tag || !bytes.empty()) return;
	if(peer.nativeClient && secondaryLevel && tag->getInt("Dimension")==int(secondaryLevel->isNether())) {
		peer.level=secondaryLevel;
		peer.player=std::make_unique<Player>(*peer.level,false);
		const auto spawn=peer.level->getSharedSpawnPos();
		peer.x=spawn.x+.5f;peer.y=spawn.y+1.62f;peer.z=spawn.z+.5f;
	}
	const float x=tag->getFloat("X"), y=tag->getFloat("FeetY"), z=tag->getFloat("Z");
	if (peer.level && tag->getInt("Dimension")==int(peer.level->isNether()) && tag->contains("FeetY",Tag::TAG_Float) && std::abs(x)<30000000 && std::abs(z)<30000000 && y>=-66 && y<=256) {
		peer.x=x; peer.y=y+1.62f; peer.z=z;
		peer.portalLatched=true;
		const float yaw=tag->getFloat("Yaw"), pitch=tag->getFloat("Pitch");
		if (std::isfinite(yaw) && std::isfinite(pitch)) {
			peer.yaw=peer.wire==&LanProtocol::legacy ? -yaw : yaw;
			peer.pitch=std::clamp(pitch,-90.f,90.f);
		}
	}
	peer.flying=peer.mayFly && tag->getBoolean("Flying");
	peer.selectedSlot=std::clamp(tag->getInt("SelectedSlot"),0,8);
	if (peer.wire==&LanProtocol::legacy) if (const auto* links=tag->getCompound("Hotbar")) {
		for (size_t i=0;i<peer.vanillaHotbar.size();++i) {
			const auto key=std::to_string(i);
			if (links->contains(key,Tag::TAG_Int)) peer.vanillaHotbar[i]=std::clamp(links->getInt(key),-1,Inventory::INVENTORY_SIZE-1);
		}
	}
	if (peer.player && !peer.mayFly && tag->contains("Health",Tag::TAG_Int)) {
		peer.player->health=std::clamp(tag->getInt("Health"),0,peer.player->getMaxHealth());
		peer.player->isDead=peer.player->health==0;
	}
	if (peer.player) if (const auto* inventory=tag->getCompound("Inventory")) ContainerNbt::load(*peer.player->inventory,*inventory);
	if(peer.player) peer.player->experiencePoints=std::clamp(tag->getInt("Experience"),0,1000000);
	if(peer.player && peer.player->isAlive())peer.player->loadPotionEffects(*tag);
	if (peer.player) for (int i=0;i<4;++i) if (const auto* entry=tag->getCompound("Armor"+std::to_string(i))) {
		ItemInstance stack;
		stack.load(*entry);
		const auto* armor=dynamic_cast<const ArmorItem*>(stack.item);
		if (armor && armor->slot==i && stack.count==1) peer.player->setArmor(i,&stack);
	}
}

static std::array<uint16_t,2> heldStack(const Player* player,int slot)
{
	const auto* stack=player ? player->inventory->getItem(slot) : nullptr;
	if (!stack || stack->isNull()) return {};
	return {uint16_t(stack->getId()),uint16_t(stack->getAuxValue())};
}

std::vector<LanPlayerView> LanDiscovery::playerViews(const Level* viewed) const
{
	std::vector<LanPlayerView> views;
	for (const auto& peer : sessions) if (peer.level==(viewed?viewed:activeLevel) && peer.initialReady && (!peer.player || peer.player->isAlive())) {
		const auto held=heldStack(peer.player.get(),peer.selectedSlot);
		views.push_back({peer.x,peer.y-1.62f,peer.z,peer.yaw,peer.pitch,peer.viewId,peer.swing,peer.swungAt,held[0],held[1],peer.skin,peer.nativeClient ? peer.skinPixels : std::string{}});
		if (peer.player) for (int i=0;i<4;++i) if (const auto* stack=peer.player->getArmor(i)) views.back().armor[i]=stack->getId();
	}
	return views;
}

std::vector<std::string> LanDiscovery::guestNames() const
{
	std::vector<std::string> names;
	for (const auto& peer:sessions) if (peer.initialReady) names.push_back(peer.username);
	return names;
}

void LanDiscovery::worldSound(float x,float y,float z,std::string_view name,float volume,float pitch,Level* source)
{
	if (worldEffects.size()>=64 || name.empty() || name.size()>64 || !(volume>0.f && volume<=16.f && pitch>0.f && pitch<=8.f) ||
	    !std::isfinite(x) || !std::isfinite(y) || !std::isfinite(z)) return;
	std::vector<uint8_t> packet{LanProtocol::WorldSound};
	for (float v:{x,y,z,volume,pitch}) putFloat(packet,v);
	packet.insert(packet.end(),name.begin(),name.end());
	worldEffects.push_back({x,y,z,16.f*std::max(1.f,volume),std::move(packet),source?source:activeLevel});
}

void LanDiscovery::blockDebris(int x,int y,int z,int id,int data,Level* source)
{
	if (worldEffects.size()>=64 || id<=0 || id>=BlockIdCapacity || data<0 || data>15) return;
	std::vector<uint8_t> packet{LanProtocol::BlockBreakEffect};
	for (int v:{x,y,z}) putBE(packet,uint32_t(v),4);
	putBE(packet,id,2); packet.push_back(uint8_t(data));
	worldEffects.push_back({x+.5f,y+.5f,z+.5f,24.f,std::move(packet),source?source:activeLevel});
}

void LanDiscovery::squidInk(const Entity& squid)
{
	const LanSquidInkPacket effect{Vec3(squid.posX,squid.posY,squid.posZ),squid.yRot};
	if (squidInkEvents.size()<64 && effect.valid() && squid.uniqueID>=0 && uint64_t(squid.uniqueID)<vanillaNonPlayerNamespace)
		squidInkEvents.push_back({vanillaNonPlayerNamespace|uint64_t(squid.uniqueID),effect,squid.region?squid.region->getLevel():activeLevel});
}

void LanDiscovery::endermanTeleport(const Vec3& from,const Vec3& to,Level& source)
{
	if(worldEffects.size()>=64)return;
	std::vector<uint8_t> packet{LanProtocol::EndermanTeleport,uint8_t(source.isNether())};
	for(float coord:{from.x,from.y,from.z,to.x,to.y,to.z})putFloat(packet,coord);
	// A player near either end should see the path, even for a long blink.
	const Vec3 center=(from+to)*.5f;
	worldEffects.push_back({center.x,center.y,center.z,64.f,std::move(packet),&source});
}

void LanDiscovery::drowningBubbles(const Vec3& origin,const Vec3& velocity,Level* source)
{
	const LanDrowningBubblesPacket effect{origin,velocity};
	if (worldEffects.size()<64 && effect.valid())
		worldEffects.push_back({origin.x,origin.y,origin.z,24.f,effect.write(),source?source:activeLevel});
}

void LanDiscovery::poll(std::string_view worldName,Level* level,std::string_view customAnnouncement,std::string_view saveDirectory,Player* host,uint32_t hostSwing,PlayerSkin hostSkin,std::string_view hostPixels)
{
	auto profile=LanProtocol::byNumber(advertisedProtocol);
	if (advertisedProtocol==LanProtocol::NativeProtocol) profile.format=&LanProtocol::nativeFormat;
	const bool discoveryOnly=!profile.format;
	const auto& advertisedFormat=profile.format ? *profile.format : LanProtocol::legacy;
	using namespace std::chrono;
	const auto folder=saveDirectory.empty() ? std::string{} : std::string(saveDirectory)+"/lan-players";
	if (world != worldName || activeLevel!=level || playerDirectory!=folder) {
		if (activeLevel) detachWorld(*activeLevel);
		auto* secondary=secondaryLevel;
		if (secondary) detachWorld(*secondary);
		secondaryLevel=secondary;
		savePlayers(); world=worldName; activeLevel=level; playerDirectory=folder; sessions={};
	}
	const auto now=steady_clock::now();
	if (now>=nextSave) { savePlayers(); nextSave=now+seconds(20); }
	const auto time=duration_cast<milliseconds>(now.time_since_epoch()).count();
	const auto send=[&](const sockaddr_in& to,const auto& bytes) {
		LanSocket::send(socketFd,bytes.data(),bytes.size(),to);
	};
	const auto stage=[](const Session& peer) {
		return peer.initialReady ? "spawn sent" : peer.loggedIn ? "sending initial world" :
		       peer.connected ? "waiting for login" : peer.accepted ? "waiting for connection confirmation" : "waiting for connection request";
	};
	const auto sendFrame=[&](Session& peer, const sockaddr_in& to,const std::vector<uint8_t>& payload,bool reliable) {
		std::vector<uint8_t> frame{0x84};
		put24(frame,peer.sequence++);
		frame.push_back(reliable ? 0x60 : 0);
		putBE(frame,payload.size()*8,2);
		if (reliable) { put24(frame,0); put24(frame,0); frame.push_back(0); }
		frame.insert(frame.end(),payload.begin(),payload.end());
		send(to,frame);
	};
	const auto queuePacket=[&](Session& peer,const std::vector<uint8_t>& payload) {
		const size_t limit=peer.mtu-28-24;
		const size_t parts=(payload.size()+limit-1)/limit;
		const auto order=peer.order++;
		const auto split=peer.splitId++;
		for (size_t i=0;i<parts;++i) {
			const size_t offset=i*limit, bytes=std::min(limit,payload.size()-offset);
			const auto sequence=peer.sequence++ & 0xffffff;
			std::vector<uint8_t> frame{0x84};
			put24(frame,sequence);
			frame.push_back(parts>1 ? 0x70 : 0x60);
			putBE(frame,bytes*8,2);
			put24(frame,peer.message++); put24(frame,order); frame.push_back(0);
			if (parts>1) { putBE(frame,parts,4); putBE(frame,split,2); putBE(frame,i,4); }
			frame.insert(frame.end(),payload.begin()+offset,payload.begin()+offset+bytes);
			peer.outgoing.push_back({std::move(frame),{},sequence,0});
		}
	};
	const auto queueLevelPacket=[&](Session& peer,const std::vector<uint8_t>& packet) {
		if (peer.wire==&LanProtocol::legacy) queuePacket(peer,encodeBatch(vanillaBatch,packet,false));
		else queuePacket(peer,packet);
	};
	const auto queueChunk=[&](Session& peer,const LevelChunk& chunk) {
		const auto& format=*peer.wire;
		const auto packet=fullChunk(chunk,format,biomeColors);
		if (&format==&LanProtocol::legacy) {
			queueLevelPacket(peer,packet);
			auto& sent=peer.chunks[{chunk.chunkX,chunk.chunkZ}];
			const auto tiles=packet.begin()+vanillaChunkHeader;
			const auto data=tiles+LevelChunk::BLOCK_COUNT;
			sent.tiles.assign(tiles,data);
			sent.data.assign(data,data+LevelChunk::NIBBLE_COUNT);
			sent.revision=chunkRevision(chunk);
		}
		else queuePacket(peer,format.batch ? encodeBatch(format.batch,packet) : packet);
		if (format.batch) {
			auto& sent=peer.chunks[{chunk.chunkX,chunk.chunkZ}];
			sent.revision=chunkRevision(chunk);
			sent.tiles.assign(std::begin(chunk.tileData),std::end(chunk.tileData));
			sent.data.assign(std::begin(chunk.dataArray),std::end(chunk.dataArray));
			sent.skyLight.assign(std::begin(chunk.skyLight),std::end(chunk.skyLight));
			sent.blockLight.assign(std::begin(chunk.blockLight),std::end(chunk.blockLight));
		}
	};
	const auto syncDifficulty=[&](Session& peer) {
		const int difficulty=level->getLevelData()->getDifficulty();
		if (peer.lastDifficulty==difficulty) return;
		Vanilla011::Bytes packet;
		Vanilla011::SetDifficultyPacket{difficulty}.write(packet);
		queueLevelPacket(peer,packet);
		peer.lastDifficulty=difficulty;
	};
	const auto queueTime=[&](Session& peer) {
		const auto& format=*peer.wire;
		const auto stop=level->getLevelData()->getStopTime();
		const auto time=stop<0 ? level->getTime() : stop;
		std::vector<uint8_t> packet{format.time};
		putBE(packet,uint32_t(format.dayLength==24000 ? time : (time%24000+24000)%24000*format.dayLength/24000),4);
		packet.push_back(stop<0 ? (format.byteTimeFlag ? 1 : 0x80) : 0);
		queueLevelPacket(peer,packet);
		peer.nextTime=now+seconds(5);
	};
	constexpr int viewRadius=2, initialDiameter=viewRadius*2+1;
	const auto streamVanillaChunks=[&](Session& peer) {
		const int cx=int(std::floor(peer.x/16.f)), cz=int(std::floor(peer.z/16.f));
		for (auto it=peer.chunks.begin();it!=peer.chunks.end();) {
			if (std::abs(it->first.first-cx)>viewRadius || std::abs(it->first.second-cz)>viewRadius) it=peer.chunks.erase(it);
			else ++it;
		}
		// Give the nearest missing chunks priority. The reliable queue paces streaming.
		for (int ring=0;ring<=viewRadius;++ring)
			for (int dz=-ring;dz<=ring;++dz) for (int dx=-ring;dx<=ring;++dx) {
				if (std::max(std::abs(dx),std::abs(dz))!=ring || peer.chunks.count({cx+dx,cz+dz})) continue;
				const auto* chunk=level->getChunkAt((cx+dx)*16,(cz+dz)*16);
				if (!chunk || chunk->terrainReadFailed) continue;
				queueChunk(peer,*chunk);
				return;
			}
	};
	const auto syncVanillaBlocks=[&](Session& peer) {
		// One bounded batch per turn. Leave a partially sent chunk dirty so the
		// next turn compares against the blocks actually queued for this peer.
		constexpr unsigned maxChanges=64;
		constexpr uint8_t notifyNeighborsAndRender=0x30;
		std::vector<uint8_t> update{vanillaUpdateBlock,0,0,0,0};
		unsigned changes=0;
		for (auto& [pos,sent]:peer.chunks) {
			const auto* chunk=level->getChunkSource()->getExistingChunk(ChunkPos(pos.first,pos.second));
			if (!chunk || chunk->terrainReadFailed) continue;
			const auto revision=chunkRevision(*chunk);
			if (sent.revision==revision) continue;
			int j=0;
			for (;j<LevelChunk::BLOCK_COUNT && changes<maxChanges;++j) {
				const int shift=(j&1)*4;
				const auto [id,data]=vanillaBlock(chunk->tileData[j],(chunk->dataArray[j/2]>>shift)&15);
				auto& packed=sent.data[j/2];
				if (id==sent.tiles[j] && data==((packed>>shift)&15)) continue;
				// UpdateBlockPacket::read: BE32 X, BE32 Z, Y, ID, flags/data.
				putBE(update,uint32_t(pos.first*16+(j>>11)),4);
				putBE(update,uint32_t(pos.second*16+((j>>7)&15)),4);
				update.insert(update.end(),{uint8_t(j&127),id,uint8_t(notifyNeighborsAndRender|data)});
				sent.tiles[j]=id;
				packed=uint8_t((packed&~(15<<shift))|(data<<shift));
				++changes;
			}
			if (j==LevelChunk::BLOCK_COUNT) sent.revision=revision;
			if (changes==maxChanges) break;
		}
		if (changes) {
			update[4]=uint8_t(changes);
			queueLevelPacket(peer,update);
		}
	};
	const auto handleVanillaMove=[&](Session& peer,const uint8_t* payload,size_t size,uint32_t sequence) {
		// MovePlayerPacket::read: entity ID, XYZ, yaw, head yaw, pitch, mode, on-ground.
		if (!peer.initialReady || !peer.player || !peer.player->isAlive() || size!=35 || payload[0]!=vanillaMovePlayer ||
		    getBE(payload+1,8)!=peer.vanillaEntityId || payload[33]>2) return;
		const auto advance=(sequence-peer.lastMove)&0xffffff;
		if (peer.hasMove && (!advance || advance>=0x800000)) return;
		const float x=getFloat(payload+9), y=getFloat(payload+13), z=getFloat(payload+17);
		const float yaw=getFloat(payload+21), headYaw=getFloat(payload+25), pitch=getFloat(payload+29);
		if (!(std::abs(x)<30000000 && std::abs(z)<30000000 && y>=-128 && y<=512) ||
		    !std::isfinite(yaw) || !std::isfinite(headYaw) || !std::isfinite(pitch)) return;
		if (peer.player->riding || peer.sentCartRide) {
			peer.hasMove=true; peer.lastMove=sequence;
			peer.yaw=std::fmod(-yaw,360.f); peer.pitch=std::clamp(pitch,-90.f,90.f);
			peer.player->setRot(peer.yaw,peer.pitch);
			return;
		}
		// A preview peer may move within terrain the host has sent, not request remote terrain by teleporting.
		if (!peer.chunks.count({int(std::floor(x/16.f)),int(std::floor(z/16.f))})) return;
		const float oldY=peer.y;
		peer.hasMove=true; peer.lastMove=sequence;
		// Vanilla forward X is -sin(yaw); Re: MCPE uses +sin(yaw).
		peer.x=x; peer.y=y; peer.z=z; peer.yaw=std::fmod(-yaw,360.f); peer.pitch=std::clamp(pitch,-90.f,90.f);
		if (peer.mayFly || !level) return;
		auto& player=*peer.player;
		player.setPos(x,y-1.62f+player.yOffset-player.stepHeight,z);
		auto& source=level->getTileSource();
		const auto feet=player.bb.translated(0,-.06f,0);
		std::vector<AABB> support;
		for (int bx=int(std::floor(feet.x0));bx<=int(std::floor(feet.x1));++bx)
			for (int bz=int(std::floor(feet.z0));bz<=int(std::floor(feet.z1));++bz)
				for (int by=int(std::floor(feet.y0))-1;by<=int(std::floor(player.bb.y0));++by)
					if (auto* tile=source.getTilePtr(bx,by,bz)) tile->addAABBs(&source,bx,by,bz,&feet,support);
		const bool grounded=y<=oldY+.001f && std::any_of(support.begin(),support.end(),[&](const AABB& box) {
			return box.y1<=player.bb.y0+.015f && box.y1>=feet.y0 && box.intersects(feet);
		});
		const auto* foot=source.getTilePtr(int(std::floor(x)),int(std::floor(player.bb.y0)),int(std::floor(z)));
		if (y>oldY+.001f || player.isInLava() || LiquidTile::getWaterContact(source,player.bb) || foot==Tile::ladder || foot==Tile::vine)
			peer.falling=0.f;
		else peer.falling+=std::max(0.f,oldY-y);
		if (grounded) {
			if (const int damage=fallDamagePoints(peer.falling); !peer.grounded && damage>0) {
				auto cause=EntityDamageSource::ofCause(5);
				player.hurt(cause,damage);
			}
			peer.falling=0.f;
		}
		peer.grounded=grounded;
	};
	const auto syncVanillaPlayers=[&](Session& peer) {
		std::map<uint64_t,Session::VanillaPlayer> visible;
		const auto append=[&](uint64_t id,uint64_t playerGuid,std::string_view name,float x,float feetY,float z,
		                      float yaw,float pitch,std::string_view pixels,bool slim) {
			if (!(std::abs(x)<30000000 && std::abs(z)<30000000 && std::isfinite(feetY) &&
			      std::isfinite(yaw) && std::isfinite(pitch))) return;
			if (!peer.chunks.count({int(std::floor(x/16.f)),int(std::floor(z/16.f))})) return;
			const float wireYaw=-yaw;
			Vanilla011::Bytes move;
			Vanilla011::MovePlayerPacket{id,{x,feetY+1.62f,z},wireYaw,wireYaw,pitch}.write(move);
			const auto old=peer.vanillaPlayers.find(id);
			if (old==peer.vanillaPlayers.end()) {
				if (pixels.size()!=8192 && pixels.size()!=CustomSkin::Bytes) {
					pixels=vanillaDefaultSkin;
					slim=false;
				}
				if (pixels.size()!=8192 && pixels.size()!=CustomSkin::Bytes) return;
				if (!LanProtocol::validUsername(name)) name="Steve";
				std::vector<uint8_t> add{vanillaAddPlayer};
				putBE(add,playerGuid,8); putBE(add,name.size(),2);
				add.insert(add.end(),name.begin(),name.end());
				putBE(add,id,8);
				for (float value:{x,feetY,z,0.f,0.f,0.f,wireYaw,wireYaw,pitch}) putFloat(add,value);
				putBE(add,0,4); // Empty held item in the preview.
				add.push_back(uint8_t(slim)); putBE(add,pixels.size(),2);
				add.insert(add.end(),pixels.begin(),pixels.end());
				add.push_back(0x7f); // Empty SynchedEntityData.
				queueLevelPacket(peer,add);
			} else if (old->second.movement!=move) queueLevelPacket(peer,move);
			visible.emplace(id,Session::VanillaPlayer{playerGuid,std::move(move)});
		};
		if (host && host->isAlive() && host->getLevel()==level)
			append(vanillaHostEntity,guid,host->getName(),host->posX,host->bb.y0,host->posZ,host->yRot,host->xRot,hostPixels,slimSkin(hostSkin));
		for (const auto& other:sessions) {
			if (&other==&peer || other.level!=level || !other.initialReady || (other.player && !other.player->isAlive())) continue;
			append(vanillaHostEntity+other.viewId,other.clientGuid,other.username,other.x,other.y-1.62f,other.z,
			       other.yaw,other.pitch,other.skinPixels,slimSkin(other.skin));
		}
		for (const auto& [id,state]:peer.vanillaPlayers) if (!visible.count(id)) {
			for (auto it=peer.vanillaCartRiders.begin();it!=peer.vanillaCartRiders.end();) {
				if (it->second!=id) { ++it; continue; }
				Vanilla011::Bytes unlink;
				Vanilla011::SetEntityLinkPacket{it->first,id,Vanilla011::SetEntityLinkPacket::Unlink}.write(unlink);
				queueLevelPacket(peer,unlink);
				it=peer.vanillaCartRiders.erase(it);
			}
			std::vector<uint8_t> remove{vanillaRemovePlayer};
			putBE(remove,id,8); putBE(remove,state.guid,8);
			queueLevelPacket(peer,remove);
		}
		peer.vanillaPlayers=std::move(visible);
	};
	const auto syncVanillaEntities=[&](Session& peer) {
		constexpr size_t maxEntities=48;
		decltype(peer.vanillaEntities) visible;
		decltype(peer.vanillaAnimalData) animalData;
		decltype(peer.vanillaGrazingSheep) grazingSheep;
		decltype(peer.vanillaHurtMobs) hurtMobs;
		decltype(peer.vanillaCartRiders) cartRiders;
		const auto riderId=[&](const Entity* rider) -> uint64_t {
			if (!rider) return 0;
			if (rider==peer.player.get()) return peer.vanillaEntityId;
			if (rider==host && peer.vanillaPlayers.count(vanillaHostEntity)) return vanillaHostEntity;
			for (const auto& other:sessions) {
				const auto id=vanillaHostEntity+other.viewId;
				if (&peer!=&other && other.initialReady && rider==other.player.get() && peer.vanillaPlayers.count(id)) return id;
			}
			return 0;
		};
		std::vector<uint64_t> startedGrazing;
		std::vector<uint64_t> newlyHurt;
		std::vector<uint8_t> batch;
		Vanilla011::MoveEntityPacket movement;
		for (const auto* entity:level->getEntities()) {
			if (visible.size()==maxEntities) break;
			if (!entity || entity->removed || entity->isRemoved || entity->uniqueID<0 ||
			    uint64_t(entity->uniqueID)>=vanillaNonPlayerNamespace) continue;
			const auto* animal=dynamic_cast<const SpawnedAnimal*>(entity);
			const auto* drop=dynamic_cast<const ItemEntity*>(entity);
			const auto* arrow=dynamic_cast<const Arrow*>(entity);
			const auto* cart=dynamic_cast<const Minecart*>(entity);
			if (cart && cart->storage()) continue;
			if ((!animal && !drop && !arrow && !cart) || (animal && animal->health<=0)) continue;
			const float x=entity->posX,y=entity->posY,z=entity->posZ,yaw=entity->yRot,pitch=entity->xRot;
			if (!(std::abs(x)<30000000 && std::abs(z)<30000000 && std::isfinite(y) &&
			      std::isfinite(yaw) && std::isfinite(pitch)) ||
			    !peer.chunks.count({int(std::floor(x/16.f)),int(std::floor(z/16.f))})) continue;
			int type=0, itemId=0, itemData=0;
			if (animal) {
				type=animal->getEntityTypeId();
				if (!SpawnedAnimal::supportsType(type)) continue;
				if (type==SpawnedAnimal::RabbitType) continue; // No rabbit in the original 0.11.1 protocol.
				// MobFactory in 0.11.1 assigns 33 to creepers and 34 to skeletons.
				type=SpawnedAnimal::toVanillaType(type);
			} else if (arrow) type=80;
			else if (cart) type=Minecart::Type;
			else {
				if (drop->item.isNull() || !drop->item.count) continue;
				if (drop->item.item==Item::minecartChest) continue;
				itemId=drop->item.getId(); itemData=drop->item.getAuxValue();
				if (itemId<=0 || itemId>459) continue;
				if (itemId<256) {
					const auto [id,data]=vanillaBlock(uint8_t(itemId),uint8_t(itemData));
					if (id!=itemId) { itemId=id; itemData=data; }
				}
			}
			const uint64_t wireId=vanillaNonPlayerNamespace|uint64_t(entity->uniqueID);
			const Vanilla011::MoveEntityPacket::Pose pose{{x,y,z},yaw,yaw,pitch};
			if (!visible.emplace(wireId,pose).second) continue;
			if (animal && animal->hurtTime>0) {
				hurtMobs.insert(wireId);
				if (!peer.vanillaHurtMobs.count(wireId)) newlyHurt.push_back(wireId);
			}
			if (cart) if (const auto rider=riderId(cart->riddenBy)) cartRiders.emplace(wireId,rider);
			const auto old=peer.vanillaEntities.find(wireId);
			const int wool=type==13 ? animal->getWoolColor()|(animal->isSheared() ? 16 : 0) : -1;
			const int flags=(type>=10 && type<=13) || type==16 ? int(animal->isBaby()) : -1;
			const auto metadata=std::make_pair(wool,flags);
			if (wool>=0 || flags>=0) animalData.emplace(wireId,metadata);
			if (old==peer.vanillaEntities.end()) {
				const auto finite=[](float v) { return std::isfinite(v) ? v : 0.f; };
				const std::array<float,3> velocity{finite(entity->motionX),finite(entity->motionY),finite(entity->motionZ)};
				if (drop) Vanilla011::AddItemEntityPacket{wireId,uint16_t(itemId),uint16_t(itemData),drop->item.count,pose.position,velocity}.write(batch);
				else Vanilla011::AddEntityPacket{wireId,uint32_t(type),pose.position,velocity,yaw,pitch,wool,flags}.write(batch);
			} else {
				if (!(old->second==pose)) movement.entries.push_back({wireId,pose});
				if (wool>=0 || flags>=0) {
					const auto previous=peer.vanillaAnimalData.find(wireId);
					if (previous==peer.vanillaAnimalData.end() || previous->second!=metadata)
						Vanilla011::SetAnimalDataPacket{wireId,wool,flags}.write(batch);
				}
			}
			if (type==13 && animal->getGrazingTicks()>0) {
				grazingSheep.insert(wireId);
				if (!peer.vanillaGrazingSheep.count(wireId))
					startedGrazing.push_back(wireId);
			}
		}
		const auto sendLink=[&](uint64_t cart,uint64_t rider,uint8_t type) {
			Vanilla011::Bytes packet;
			Vanilla011::SetEntityLinkPacket{cart,rider,type}.write(packet);
			queueLevelPacket(peer,packet);
		};
		for (const auto& [cart,rider]:peer.vanillaCartRiders) {
			const auto current=cartRiders.find(cart);
			if (current==cartRiders.end() || current->second!=rider)
				sendLink(cart,rider,Vanilla011::SetEntityLinkPacket::Unlink);
		}
		if (peer.sentCartRide && peer.player && !peer.player->riding) {
			Vanilla011::Bytes pose;
			Vanilla011::MovePlayerPacket{peer.vanillaEntityId,{peer.x,peer.y,peer.z},-peer.yaw,-peer.yaw,peer.pitch,1}.write(pose);
			queueLevelPacket(peer,pose);
			peer.sentCartRide=false;
		}
		for (const auto& entry:peer.vanillaEntities) if (!visible.count(entry.first))
			Vanilla011::RemoveEntityPacket{entry.first}.write(batch);
		if (!movement.entries.empty()) movement.write(batch);
		if (!batch.empty()) queueLevelPacket(peer,batch);
		for (const auto wireId:newlyHurt) {
			Vanilla011::Bytes event;
			Vanilla011::EntityEventPacket{wireId,Vanilla011::EntityEventPacket::Hurt}.write(event);
			queueLevelPacket(peer,event);
		}
		for (const auto& [cart,rider]:cartRiders) {
			const auto previous=peer.vanillaCartRiders.find(cart);
			if (previous==peer.vanillaCartRiders.end() || previous->second!=rider)
				sendLink(cart,rider,Vanilla011::SetEntityLinkPacket::Ride);
		}
		peer.vanillaCartRiders=std::move(cartRiders);
		for (const auto wireId:startedGrazing) {
			std::vector<uint8_t> event;
			Vanilla011::EntityEventPacket{wireId,Vanilla011::EntityEventPacket::SheepGraze}.write(event);
			queueLevelPacket(peer,event);
		}
		peer.vanillaEntities=std::move(visible);
		peer.vanillaAnimalData=std::move(animalData);
		peer.vanillaGrazingSheep=std::move(grazingSheep);
		peer.vanillaHurtMobs=std::move(hurtMobs);
	};
	const auto syncInventory=[&](Session& peer) {
		if (!peer.player || !peer.nativeClient) return;
		auto& inventory=*peer.player->inventory;
		const int slots=peer.mayFly ? 9 : inventory.getContainerSize();
		std::vector<uint8_t> items{0xb9,0};
		putBE(items,slots,2);
		for (int slot=0;slot<slots;++slot) {
			const auto* item=inventory.getItem(slot);
			if (!item || item->isNull()) { putBE(items,0,2); continue; }
			putBE(items,item->getId(),2); items.push_back(item->count);
			putBE(items,item->getAuxValue(),2); putBE(items,0,2);
		}
		putBE(items,0,2);
		if (items!=peer.lastInventory) {
			queuePacket(peer,items);
			peer.lastInventory=std::move(items);
			peer.lastExperience.clear();
			peer.lastEnchantmentDetails.clear();
		}
		std::vector<uint8_t> armor{LanProtocol::Armor,0};
		for (int i=0;i<4;++i) {
			const auto* stack=peer.player->getArmor(i);
			putBE(armor,stack ? stack->getId() : 0,2);
			putBE(armor,stack ? stack->getAuxValue() : 0,2);
		}
		if (armor!=peer.lastArmor) { queuePacket(peer,armor); peer.lastArmor=std::move(armor);peer.lastEnchantmentDetails.clear(); }
		std::vector<uint8_t> xp{LanProtocol::Experience}; putBE(xp,peer.player->experiencePoints,4);
		for(int i=0;i<slots;++i) {
			const auto* item=inventory.getItem(i);
			xp.push_back(item?uint8_t(item->enchantment):0);xp.push_back(item?uint8_t(item->enchantmentLevel|(item->unbreakingLevel<<4)):0);
		}
		if(xp!=peer.lastExperience) { queuePacket(peer,xp);peer.lastExperience=std::move(xp); }
		bool extended=false;
		for(int i=0;i<slots+4 && !extended;++i) {
			const auto* stack=i<slots?inventory.getItem(i):peer.player->getArmor(i-slots);
			if(stack)extended=stack->getEnchantment(ItemInstance::Enchantment::Knockback) || stack->getEnchantment(ItemInstance::Enchantment::Respiration);
		}
		const int kinds=extended?int(ItemInstance::Enchantment::Count)-1:11;
		std::vector<uint8_t> details{extended?LanProtocol::ExtendedEnchantments:LanProtocol::EnchantmentDetails,uint8_t(slots)};
		if(extended)details.push_back(uint8_t(kinds));
		for(int i=0;i<slots+4;++i) {
			const auto* item=i<slots?inventory.getItem(i):peer.player->getArmor(i-slots);
			for(int k=1;k<=kinds;++k)details.push_back(item?uint8_t(item->getEnchantment(ItemInstance::Enchantment(k))):0);
			const auto name=item?item->customName.substr(0,128):std::string{};details.push_back(uint8_t(name.size()));details.insert(details.end(),name.begin(),name.end());
		}
		if(details!=peer.lastEnchantmentDetails){queuePacket(peer,details);peer.lastEnchantmentDetails=std::move(details);}
	};
	const auto syncVanillaInventory=[&](Session& peer) {
		if (!peer.player || peer.mayFly) return;
		Vanilla011::ContainerSetContentPacket contents;
		for (int i=0;i<peer.player->inventory->getContainerSize();++i) {
			const auto* item=peer.player->inventory->getItem(i);
			Vanilla011::ContainerSetContentPacket::Stack stack;
			if (item && vanillaInventoryItem(*item))
				stack={uint16_t(item->getId()),item->count,uint16_t(item->getAuxValue())};
			contents.slots.push_back(stack);
		}
		// Original Inventory reserves the first nine slots for linked hotbar entries.
		for (int slot:peer.vanillaHotbar)
			contents.hotbar.push_back(slot>=0 && contents.slots[slot].id ? slot+Inventory::MAX_SELECTION_SIZE : -1);
		Vanilla011::Bytes packet;
		contents.write(packet);
		if (packet!=peer.lastInventory) {
			queueLevelPacket(peer,packet);
			peer.lastInventory=std::move(packet);
		}
	};
	const auto syncHealth=[&](Session& peer) {
		if (peer.mayFly || !peer.player) return;
		const auto& p=*peer.player;
		if (peer.wire==&LanProtocol::legacy) {
			Vanilla011::Bytes packet;
			Vanilla011::SetHealthPacket{p.health}.write(packet);
			if (packet!=peer.lastHealth) { queueLevelPacket(peer,packet); peer.lastHealth=std::move(packet); }
			return;
		}
		if (!peer.nativeClient) return;
		std::vector<uint8_t> packet{LanProtocol::SurvivalHealth,uint8_t(p.health)};
		putBE(packet,uint16_t(p.air),2);
		if (packet!=peer.lastHealth) { queuePacket(peer,packet); peer.lastHealth=std::move(packet); }
	};
	const auto positionPlayer=[](Session& peer) {
		auto& p=*peer.player;
		if (!p.riding && !peer.sentCartRide) p.setPos(peer.x,peer.y-1.62f+p.yOffset-p.stepHeight,peer.z);
		p.setRot(peer.yaw,peer.pitch);
	};
	const auto acceptInventoryAction=[](Session& peer,uint32_t sequence) {
		const auto advance=(sequence-peer.lastInventoryAction)&0xffffff;
		if (peer.hasInventoryAction && (!advance || advance>=0x800000)) return false;
		peer.hasInventoryAction=true;
		peer.lastInventoryAction=sequence;
		return true;
	};
	const auto findChest=[&](Session& peer,const TilePos& pos) -> ChestTileEntity* {
		const auto [x,y,z]=pos;
		if (!level || !peer.player || y<0 || y>=128 || !peer.chunks.count({x>>4,z>>4})) return nullptr;
		if (!level->mayInteract(peer.player.get(),x,y,z)) return nullptr;
		auto& source=level->getTileSource();
		if (source.getTilePtr(x,y,z)!=Tile::chest || source.isSolidBlockingTile(x,y+1,z)) return nullptr;
		auto* chest=dynamic_cast<ChestTileEntity*>(source.getTileEntity(x,y,z));
		return chest && !chest->removed ? chest : nullptr;
	};
	const auto withinChestReach=[](const Session& peer,const TilePos& pos) {
		const double dx=double(pos.x)+.5-peer.x,dy=double(pos.y)+.5-peer.y,dz=double(pos.z)+.5-peer.z;
		return dx*dx+dy*dy+dz*dz<=64.;
	};
	const auto findFurnace=[&](Session& peer,const TilePos& pos) -> FurnaceTileEntity* {
		if (!level || !peer.player || pos.y<0 || pos.y>=128 || !peer.chunks.count({pos.x>>4,pos.z>>4}) ||
		    !withinChestReach(peer,pos) || !level->mayInteract(peer.player.get(),pos.x,pos.y,pos.z)) return nullptr;
		auto& source=level->getTileSource();
		const auto* tile=source.getTilePtr(pos.x,pos.y,pos.z);
		if (tile!=Tile::furnace && tile!=Tile::furnace_lit) return nullptr;
		auto* furnace=dynamic_cast<FurnaceTileEntity*>(source.getTileEntity(pos));
		return furnace && !furnace->removed ? furnace : nullptr;
	};
	const auto openedFurnace=[&](Session& peer) -> FurnaceTileEntity* {
		if (!peer.chest.furnace) return nullptr;
		const auto& half=peer.chest.halves[0];
		auto* furnace=findFurnace(peer,half.pos);
		return furnace && furnace->runningId==half.id ? furnace : nullptr;
	};
	const auto findBrewing=[&](Session& peer,const TilePos& pos) -> BrewingStandTileEntity* {
		if(!level || !peer.player || pos.y<0 || pos.y>=128 || !peer.chunks.count({pos.x>>4,pos.z>>4}) ||
		   !withinChestReach(peer,pos) || !level->mayInteract(peer.player.get(),pos.x,pos.y,pos.z)) return nullptr;
		auto* stand=dynamic_cast<BrewingStandTileEntity*>(level->getTileSource().getTileEntity(pos));
		return stand && !stand->removed ? stand : nullptr;
	};
	const auto openedBrewing=[&](Session& peer) -> BrewingStandTileEntity* {
		if(!peer.chest.brewing) return nullptr;
		const auto& half=peer.chest.halves[0];
		auto* stand=findBrewing(peer,half.pos);
		return stand && stand->runningId==half.id ? stand : nullptr;
	};
	struct ChestSlotsView final : Container {
		std::array<ChestTileEntity*,2> halves{};
		int count=0;
		int getContainerSize() const override { return count*LanProtocol::ChestSlots; }
		ItemInstance* getItem(int slot) override {
			return slot>=0 && slot<getContainerSize() ? halves[slot/LanProtocol::ChestSlots]->getItem(slot%LanProtocol::ChestSlots) : nullptr;
		}
		void setItem(int slot,ItemInstance* item) override {
			if (slot>=0 && slot<getContainerSize()) halves[slot/LanProtocol::ChestSlots]->setItem(slot%LanProtocol::ChestSlots,item);
		}
	};
	const auto openedChest=[&](Session& peer) {
		ChestSlotsView result;
		const auto& view=peer.chest;
		bool inReach=false;
		for (int i=0;i<view.count;++i) {
			const auto& half=view.halves[i];
			auto* chest=findChest(peer,half.pos);
			if (!chest || chest->runningId!=half.id) return ChestSlotsView{};
			result.halves[i]=chest;
			inReach|=withinChestReach(peer,half.pos);
		}
		if (inReach && result.halves[0]->findPartner(level->getTileSource())==result.halves[1]) result.count=view.count;
		return result;
	};
	const auto closeChest=[&](Session& peer,uint32_t token) {
		std::vector<uint8_t> packet{LanProtocol::Chest,LanProtocol::ChestClose};
		putBE(packet,token,4);
		if (peer.outgoing.size()<32) queuePacket(peer,packet);
	};
	const auto closeVanillaContainer=[&](Session& peer,bool notify) {
		if (notify && peer.chest.token) {
			Vanilla011::Bytes packet;
			Vanilla011::ContainerClosePacket{uint8_t(peer.chest.token)}.write(packet);
			queueLevelPacket(peer,packet);
		}
		releaseChest(peer,*level);
		peer.vanillaSlotEdits.clear();
		peer.vanillaContainerData.clear();
	};
	const auto syncVanillaContainer=[&](Session& peer,Container& container,FurnaceTileEntity* furnace) {
		Vanilla011::ContainerSetContentPacket contents;
		contents.window=peer.chest.token;
		for (int i=0;i<container.getContainerSize();++i) {
			const auto* item=container.getItem(i);
			contents.slots.push_back(item && vanillaInventoryItem(*item) ?
				Vanilla011::ContainerSetContentPacket::Stack{uint16_t(item->getId()),item->count,uint16_t(item->getAuxValue())} :
				Vanilla011::ContainerSetContentPacket::Stack{});
		}
		Vanilla011::Bytes packet;
		contents.write(packet);
		if (furnace) {
			Vanilla011::ContainerSetDataPacket{contents.window,0,uint16_t(furnace->tickCount)}.write(packet);
			Vanilla011::ContainerSetDataPacket{contents.window,1,uint16_t(furnace->litTime)}.write(packet);
			Vanilla011::ContainerSetDataPacket{contents.window,2,uint16_t(furnace->litDuration)}.write(packet);
		}
		if (packet!=peer.vanillaContainerData) {
			queueLevelPacket(peer,packet);
			peer.vanillaContainerData=std::move(packet);
		}
	};
	const auto miningBlock=[&](Session& peer,const Session::MiningState& m) -> Tile* {
		if (!level || !peer.player || m.y<0 || m.y>=LevelChunk::HEIGHT || !peer.chunks.count({m.x>>4,m.z>>4})) return nullptr;
		const auto distance=[](double value,int block) { return value-std::clamp(value,double(block),double(block)+1); };
		const double dx=distance(peer.x,m.x),dy=distance(peer.y,m.y),dz=distance(peer.z,m.z);
		if (dx*dx+dy*dy+dz*dz>25. || !level->mayInteract(peer.player.get(),m.x,m.y,m.z)) return nullptr;
		auto& source=level->getTileSource();
		auto* block=source.getTilePtr(m.x,m.y,m.z);
		return block && block->destroyTime>=0.f && block->mayPick(source.getData(m.x,m.y,m.z),false) &&
		       source.getWritableChunk(ChunkPos(m.x>>4,m.z>>4)) ? block : nullptr;
	};
	const auto handleVanillaBlockAction=[&](Session& peer,const uint8_t* payload,size_t size,uint32_t sequence) {
		if (!peer.initialReady || !level || !peer.player || peer.outgoing.size()>=16) return;
		const bool creative=peer.mayFly && level->getLevelData()->getGameType()==GameType::Creative;
		const bool survival=!peer.mayFly && level->getLevelData()->getGameType()==GameType::Survival;
		auto& remote=*peer.player;
		auto& inventory=*remote.inventory;
		Vanilla011::PlayerActionPacket combatAction;
		const bool actionPacket=combatAction.read(payload,size) && combatAction.entity==peer.vanillaEntityId;
		if (!remote.isAlive()) {
			if (!survival || !actionPacket || combatAction.action!=7 || !acceptInventoryAction(peer,sequence)) return;
			const auto spawn=peer.vanillaRespawnOffered ? peer.vanillaRespawnPos : safeRespawnPosition(*level);
			peer.vanillaRespawnOffered=false;
			remote.respawn(); remote.fire=remote.hurtTime=0; remote.air=remote.airCapacity;
			peer.x=spawn.x+.5f; peer.y=spawn.y+1.62f; peer.z=spawn.z+.5f;
			peer.falling=0.f; peer.grounded=false; positionPlayer(peer);
			syncHealth(peer); syncVanillaInventory(peer);
			return;
		}
		const int combatSlot=peer.vanillaHotbar[peer.selectedSlot];
		if (survival && actionPacket && combatAction.action==5) {
			if (!acceptInventoryAction(peer,sequence)) return;
			const int armed=peer.bowSlot;
			peer.bowSlot=-1;
			auto* stack=inventory.getItem(combatSlot);
			if (armed<0 || armed!=combatSlot || !stack || stack->item!=Item::bow ||
			    peer.bowStack!=heldStack(&remote,combatSlot) || !remote.hasResource(Item::arrow->id)) return;
			const int ticks=int(std::min<int64_t>(20,duration_cast<milliseconds>(now-peer.bowStarted).count()/50));
			positionPlayer(peer);
			Item::bow->releaseUsing(stack,&remote,BowItem::useDuration-ticks);
			if (stack->isNull()) inventory.setItem(combatSlot,nullptr);
			peer.vanillaSlotEdits.clear(); syncVanillaInventory(peer);
			return;
		}
		Vanilla011::InteractPacket interact;
		Vanilla011::PlayerInputPacket input;
		if (input.read(payload,size)) {
			if (auto* cart=dynamic_cast<Minecart*>(remote.riding); cart && cart->riddenBy==&remote &&
			    !cart->removed && acceptInventoryAction(peer,sequence)) cart->setForwardInput(std::max(0.f,input.forward));
			return;
		}
		if ((survival || creative) && interact.read(payload,size)) {
			if (interact.action<1 || interact.action>3 || !peer.vanillaEntities.count(interact.target) ||
			    !acceptInventoryAction(peer,sequence)) return;
			auto* entity=level->getEntity(EntityUniqueID(interact.target^vanillaNonPlayerNamespace),false);
			auto* mob=dynamic_cast<SpawnedAnimal*>(entity);
			auto* cart=dynamic_cast<Minecart*>(entity);
			if (interact.action==3) {
				if (cart && remote.riding==cart && cart->riddenBy==&remote) cart->dismount();
				return;
			}
			if (remote.riding || now<peer.nextAttack || (!cart && (!survival || !mob)) ||
			    !entity->isAlive() || entity->removed || entity->isRemoved ||
			    (cart ? cart->riddenBy!=nullptr : interact.action==2 && mob->hurtTime)) return;
			const Vec3 eye(peer.x,peer.y,peer.z);
			const Vec3 target(entity->posX,(entity->bb.y0+entity->bb.y1)*.5f,entity->posZ);
			if (!(eye.distanceToSqr(target)<=25.f)) return;
			auto& source=level->getTileSource();
			for (int x=int(std::floor(std::min(eye.x,target.x)));x<=int(std::floor(std::max(eye.x,target.x)));++x)
				for (int z=int(std::floor(std::min(eye.z,target.z)));z<=int(std::floor(std::max(eye.z,target.z)));++z) {
					if (!peer.chunks.count({x>>4,z>>4})) return;
					for (int y=int(std::floor(std::min(eye.y,target.y)))-1;y<=int(std::floor(std::max(eye.y,target.y)));++y)
						if (auto* block=source.getTilePtr(x,y,z); block && block->mayPick(source.getData(x,y,z),false) &&
						    block->clip(&source,x,y,z,eye,target,false,0).isHit()) return;
				}
			peer.nextAttack=now+milliseconds(250); peer.mining={}; peer.vanillaSlotEdits.clear();
			positionPlayer(peer); inventory.selectedSlot=combatSlot;
			if (cart && interact.action==1) {
				if (!cart->mount(remote)) return;
				peer.sentCartRide=true;
				peer.falling=0.f; peer.grounded=false;
			} else if (cart) cart->breakCart(survival);
			else if (interact.action==1) {
				auto* held=inventory.getSelectedItem();
				if (!held || !mob->interact(remote,*held)) return;
				syncVanillaInventory(peer);
			} else remote.attack(mob);
			++peer.swing; peer.swungAt=now;
			return;
		}
		Vanilla011::ContainerClosePacket close;
		if (close.read(payload,size)) {
			if (peer.chest.token && close.window==peer.chest.token && acceptInventoryAction(peer,sequence)) closeVanillaContainer(peer,false);
			return;
		}
		auto chest=openedChest(peer);
		auto* furnace=openedFurnace(peer);
		Container* container=furnace ? static_cast<Container*>(furnace) : chest.count ? &chest : nullptr;
		const auto resync=[&] {
			peer.vanillaSlotEdits.clear(); peer.lastInventory.clear(); syncVanillaInventory(peer);
			if (container) { peer.vanillaContainerData.clear(); syncVanillaContainer(peer,*container,furnace); }
		};
		Vanilla011::EntityEventPacket event;
		if (survival && event.read(payload,size)) {
			if (event.entity!=peer.vanillaEntityId || event.event!=9 || !acceptInventoryAction(peer,sequence)) return;
			if (!remote.isUsingItem() || now<peer.vanillaUseReady) { resync(); return; }
			remote.completeUsingItem(); resync();
			return;
		}
		Vanilla011::ContainerSetContentPacket links;
		if (survival && links.readHotbar(payload,size)) {
			if (!acceptInventoryAction(peer,sequence)) return;
			auto mapped=peer.vanillaHotbar;
			for (size_t i=0;i<mapped.size();++i) {
				const auto value=links.hotbar[i];
				if (value==-1) { mapped[i]=-1; continue; }
				if (value<Inventory::MAX_SELECTION_SIZE || value>=Inventory::MAX_SELECTION_SIZE+inventory.getContainerSize()) { resync(); return; }
				const int slot=value-Inventory::MAX_SELECTION_SIZE;
				const auto* stack=inventory.getItem(slot);
				if (!stack || !vanillaInventoryItem(*stack)) { resync(); return; }
				mapped[i]=slot;
			}
			peer.vanillaHotbar=mapped;
			inventory.selectedSlot=mapped[peer.selectedSlot];
			peer.mining={}; syncVanillaInventory(peer);
			return;
		}
		Vanilla011::ContainerSetSlotPacket edit;
		if (survival && edit.read(payload,size)) {
			if (!acceptInventoryAction(peer,sequence)) return;
			if (edit.window && (edit.window!=peer.chest.token || !container)) return;
			if (edit.slot>=(edit.window ? container->getContainerSize() : inventory.getContainerSize())) { resync(); return; }
			ItemInstance stack;
			if (edit.stack.id) {
				stack=ItemInstance(edit.stack.id,edit.stack.count,edit.stack.data);
				if (!vanillaInventoryItem(stack) || stack.count>stack.getMaxStackSize()) { resync(); return; }
			} else if (edit.stack.count || edit.stack.data) { resync(); return; }
			if (edit.window && furnace && !stack.isNull()) {
				const auto* before=furnace->getItem(edit.slot);
				const bool removal=before && ItemInstance::matches(before,&stack) && stack.count<=before->count;
				if (!removal && !(edit.slot==FurnaceTileEntity::SLOT_INGREDIENT ? FurnaceTileEntity::isIngredient(stack) :
				    edit.slot==FurnaceTileEntity::SLOT_FUEL && FurnaceTileEntity::isFuel(stack))) { resync(); return; }
			}
			if (peer.vanillaSlotEdits.empty()) peer.vanillaSlotDeadline=now+milliseconds(600);
			constexpr int containerBase=Inventory::INVENTORY_SIZE;
			peer.vanillaSlotEdits[edit.slot+(edit.window ? containerBase : 0)]=stack;
			std::map<std::pair<int,int>,int> delta;
			const auto accumulate=[](auto& totals,const ItemInstance* item,int sign) {
				if (item && !item->isNull()) totals[{item->getId(),item->getAuxValue()}]+=sign*item->count;
			};
			bool touchesContainer=false;
			for (const auto& [index,value]:peer.vanillaSlotEdits) {
				if (index>=containerBase) {
					if (!container) { resync(); return; }
					touchesContainer=true;
					const auto* before=container->getItem(index-containerBase);
					if (furnace && index-containerBase==FurnaceTileEntity::SLOT_RESULT && !value.isNull() &&
					    (!before || !ItemInstance::matches(before,&value) || value.count>before->count)) { resync(); return; }
					accumulate(delta,before,-1);
				} else accumulate(delta,inventory.getItem(index),-1);
				accumulate(delta,&value,1);
			}
			const auto removeZeros=[](auto& totals) {
				for (auto it=totals.begin();it!=totals.end();) if (!it->second) it=totals.erase(it); else ++it;
			};
			removeZeros(delta);
			if (!delta.empty()) {
				if (touchesContainer || peer.chest.token) return;
				using namespace CraftingRecipes;
				const auto matchesRecipe=[&](Station station) {
					for (const auto& recipe:recipes(station)) {
						const auto& output=recipe.output;
						const auto found=delta.find({output.getId(),output.getAuxValue()});
						if (found==delta.end() || found->second!=output.count) continue;
						Inventory trial(&remote,false);
						for (int i=0;i<inventory.getContainerSize();++i) trial.setItem(i,inventory.getItem(i));
						if (!craft(trial,recipe,true)) continue;
						decltype(delta) expected;
						for (int i=0;i<inventory.getContainerSize();++i) {
							accumulate(expected,inventory.getItem(i),-1); accumulate(expected,trial.getItem(i),1);
						}
						removeZeros(expected);
						if (expected==delta) return true;
					}
					return false;
				};
				if (!matchesRecipe(Station::Hand)) {
					if (now>=peer.vanillaStationUntil || !withinChestReach(peer,peer.vanillaStation)) return;
					const auto* tile=level->getTileSource().getTilePtr(peer.vanillaStation);
					if (!(tile==Tile::workBench && matchesRecipe(Station::Workbench)) &&
					    !(tile==Tile::stonecutterBench && matchesRecipe(Station::Stonecutter))) return;
				}
			}
			for (auto& [index,value]:peer.vanillaSlotEdits) {
				if (index>=containerBase) container->setItem(index-containerBase,value.isNull() ? nullptr : &value);
				else inventory.setItem(index,value.isNull() ? nullptr : &value);
			}
			peer.vanillaSlotEdits.clear(); peer.mining={};
			syncVanillaInventory(peer);
			if (touchesContainer) syncVanillaContainer(peer,*container,furnace);
			return;
		}
		Vanilla011::DropItemPacket drop;
		if (survival && drop.read(payload,size)) {
			if (drop.entity!=peer.vanillaEntityId || !acceptInventoryAction(peer,sequence)) return;
			peer.vanillaSlotEdits.clear();
			const int slot=peer.vanillaHotbar[peer.selectedSlot];
			const auto matches=[&](const ItemInstance* item) {
				return item && vanillaInventoryItem(*item) && item->getId()==drop.stack.id && item->getAuxValue()==drop.stack.data;
			};
			std::vector<int> sources;
			if (matches(inventory.getItem(slot))) sources.push_back(slot);
			for (int i=0;i<inventory.getContainerSize();++i) if (i!=slot && matches(inventory.getItem(i))) sources.push_back(i);
			int available=0;
			for (int i:sources) available+=inventory.getItem(i)->count;
			if (!drop.stack.count || drop.stack.count>available) { resync(); return; }
			positionPlayer(peer);
			ItemInstance thrown=*inventory.getItem(sources.front());
			if (drop.stack.count>thrown.getMaxStackSize()) { resync(); return; }
			thrown.count=drop.stack.count;
			auto entity=std::make_unique<ItemEntity>(&level->getTileSource(),remote.posX,remote.bb.y0+1.32f,remote.posZ,thrown);
			const float yaw=remote.yRot*.0174532925f, pitch=remote.xRot*.0174532925f;
			entity->motionX=.3f*std::sin(yaw)*std::cos(pitch);
			entity->motionY=.1f-.3f*std::sin(pitch);
			entity->motionZ=.3f*std::cos(yaw)*std::cos(pitch);
			entity->pickupDelay=40;
			level->addOwnedEntity(std::move(entity));
			int remaining=drop.stack.count;
			for (int i:sources) {
				auto* item=inventory.getItem(i);
				const int take=std::min(remaining,int(item->count));
				item->remove(take);
				if (item->isNull()) inventory.setItem(i,nullptr);
				remaining-=take;
				if (!remaining) break;
			}
			peer.mining={}; syncVanillaInventory(peer);
			return;
		}
		Vanilla011::PlayerEquipmentPacket equipment;
		if (survival && equipment.read(payload,size)) {
			if (equipment.entity!=peer.vanillaEntityId || equipment.hotbar>=peer.vanillaHotbar.size() || !acceptInventoryAction(peer,sequence)) return;
			const int slot=int(equipment.slot)-Inventory::MAX_SELECTION_SIZE;
			const auto* stack=inventory.getItem(slot);
			if (equipment.item && (!stack || !vanillaInventoryItem(*stack) || equipment.item!=stack->getId() || equipment.data!=stack->getAuxValue())) {
				peer.lastInventory.clear(); syncVanillaInventory(peer); return;
			}
			peer.selectedSlot=equipment.hotbar;
			peer.bowSlot=-1;
			peer.vanillaHotbar[equipment.hotbar]=equipment.item ? slot : -1;
			inventory.selectedSlot=peer.vanillaHotbar[equipment.hotbar];
			if (remote.useSlot!=peer.vanillaHotbar[equipment.hotbar]) remote.stopUsingItem();
			peer.mining={};
			return;
		}
		const int slot=peer.vanillaHotbar[peer.selectedSlot];
		Vanilla011::PlayerActionPacket action;
		if (survival && action.read(payload,size)) {
			if (action.entity!=peer.vanillaEntityId || (action.action!=0 && action.action!=1) || !acceptInventoryAction(peer,sequence)) return;
			peer.mining={};
			if (action.action==1 || action.face<0 || action.face>5) return;
			Session::MiningState request;
			request.x=action.x; request.y=action.y; request.z=action.z;
			auto* block=miningBlock(peer,request);
			if (!block || vanillaBlock(block->id,0).first!=block->id) return;
			positionPlayer(peer);
			inventory.selectedSlot=slot;
			const float progress=block->destroyTime==0.f ? 1.f : block->getDestroyProgress(&remote);
			if (!(progress>0.f)) return;
			const auto ticks=std::ceil(1.0/double(progress));
			if (ticks>12000) return;
			peer.vanillaMiningReady=now+milliseconds(50*int(ticks-1));
			request.expires=peer.vanillaMiningReady+seconds(5);
			if (block==Tile::redStoneOre) block->attack(&remote,action.x,action.y,action.z);
			request.id=RedStoneOreTile::miningId(block->id); request.slot=slot; request.tool=heldStack(&remote,slot);
			request.data=level->getTileSource().getData(action.x,action.y,action.z);
			peer.mining=request;
			return;
		}
		Vanilla011::UseItemPacket use;
		Vanilla011::RemoveBlockPacket remove;
		const bool placing=use.read(payload,size), breaking=remove.read(payload,size);
		if ((!placing && !breaking) || (placing ? use.entity : remove.entity)!=peer.vanillaEntityId || !acceptInventoryAction(peer,sequence)) return;
		if (survival) peer.vanillaSlotEdits.clear();
		const int x=placing ? use.x : remove.x, y=placing ? use.y : remove.y, z=placing ? use.z : remove.z;
		const int face=placing ? use.face : -1;
		auto& source=level->getTileSource();
		if (survival && placing && face==255) {
			auto* stack=inventory.getItem(slot);
			if (stack && stack->item==Item::bow && use.item==Item::bow->id && stack->getAuxValue()==use.data &&
			    !peer.chest.token && remote.hasResource(Item::arrow->id)) {
				if (peer.bowSlot!=slot) { peer.bowSlot=slot; peer.bowStarted=now; peer.bowStack=heldStack(&remote,slot); }
				peer.mining={}; return;
			}
			if (!stack || !vanillaInventoryItem(*stack) || stack->getId()!=use.item || stack->getAuxValue()!=use.data ||
			    (!dynamic_cast<FoodItem*>(stack->item) && !(stack->item==Item::bucket && use.data==1))) { resync(); return; }
			positionPlayer(peer);
			inventory.selectedSlot=slot;
			if (stack->item->use(*stack,remote)) peer.vanillaUseReady=now+milliseconds(50*remote.getItemUseDuration());
			return;
		}
		const auto loaded=[&](int bx,int by,int bz) {
			return by>=0 && by<LevelChunk::HEIGHT && peer.chunks.count({bx>>4,bz>>4}) &&
			       level->getChunkSource()->getExistingChunk(ChunkPos(bx>>4,bz>>4));
		};
		if (!loaded(x,y,z)) return;
		const int tx=face>=0 && face<6 ? x+Facing::STEP_X[face] : x;
		const int ty=face>=0 && face<6 ? y+Facing::STEP_Y[face] : y;
		const int tz=face>=0 && face<6 ? z+Facing::STEP_Z[face] : z;
		std::vector<uint8_t> reply{vanillaUpdateBlock,0,0,0,0};
		const auto confirmBlock=[&](int bx,int by,int bz) {
			if (!loaded(bx,by,bz)) return;
			const auto block=source.getTileAndData(bx,by,bz);
			const auto [id,data]=vanillaBlock(block.id,block.data);
			putBE(reply,uint32_t(bx),4); putBE(reply,uint32_t(bz),4);
			reply.insert(reply.end(),{uint8_t(by),id,uint8_t(0x30|data)});
			++reply[4];
		};
		const auto distance=[](double value,int block) {return value-std::clamp(value,double(block),double(block)+1);};
		const double dx=distance(peer.x,x),dy=distance(peer.y,y),dz=distance(peer.z,z);
		if (survival && placing && face<6 && dx*dx+dy*dy+dz*dz<=25. && level->mayInteract(&remote,x,y,z)) {
			const TilePos pos(x,y,z);
			const auto* tile=source.getTilePtr(pos);
			if (tile==Tile::workBench || tile==Tile::stonecutterBench) {
				closeVanillaContainer(peer,true);
				peer.vanillaStation=pos; peer.vanillaStationUntil=now+minutes(5);
				return; // Vanilla opens its crafting screen locally.
			}
			auto* first=findChest(peer,pos);
			auto* oven=findFurnace(peer,pos);
			if (first || oven) {
				auto* second=first ? first->findPartner(source) : nullptr;
				if (second && findChest(peer,second->pos)!=second) return;
				if (second && (second->pos.x<first->pos.x || second->pos.z<first->pos.z)) std::swap(first,second);
				closeVanillaContainer(peer,true);
				peer.vanillaStationUntil={}; peer.mining={}; remote.stopUsingItem();
				if (peer.vanillaNextWindow>100) peer.vanillaNextWindow=1;
				const uint8_t window=peer.vanillaNextWindow++;
				peer.chest.token=window;
				peer.chest.furnace=oven!=nullptr;
				peer.chest.count=first ? (second ? 2 : 1) : 0;
				peer.chest.halves[0]=first ? Session::ChestView::Half{first->pos,first->runningId} : Session::ChestView::Half{pos,oven->runningId};
				if (second) peer.chest.halves[1]={second->pos,second->runningId};
				if (first) first->startOpen(remote);
				auto view=openedChest(peer);
				Container& opened=oven ? static_cast<Container&>(*oven) : static_cast<Container&>(view);
				Vanilla011::Bytes packet;
				Vanilla011::ContainerOpenPacket{window,uint8_t(oven ? 2 : 0),uint16_t(opened.getContainerSize()),x,y,z}.write(packet);
				queueLevelPacket(peer,packet);
				syncVanillaContainer(peer,opened,oven);
				return;
			}
		}
		if ((creative || survival) && dx*dx+dy*dy+dz*dz<=25.) {
			positionPlayer(peer);
			if (breaking) {
				auto* block=source.getTilePtr(x,y,z);
				const int id=source.getTile(x,y,z);
				const auto m=peer.mining;
				const bool finished=survival && m.id && m.x==x && m.y==y && m.z==z && m.id==RedStoneOreTile::miningId(id) &&
				    m.slot==slot && m.tool==heldStack(&remote,slot) && m.data==source.getData(x,y,z) &&
				    now>=peer.vanillaMiningReady && now<m.expires && miningBlock(peer,m)==block;
				if (finished) peer.mining={};
				inventory.selectedSlot=slot;
				if ((creative || finished) && block && vanillaBlock(id,0).first==id && block->destroyTime>=0.f &&
				    level->mayInteract(&remote,x,y,z) && breakPlayerBlock(remote,source,*block,TilePos(x,y,z),source.getData(x,y,z),
				      creative ? nullptr : inventory.getItem(slot),creative)) return;
			} else if (face<6 && (use.item==Item::minecart->id || loaded(tx,ty,tz)) &&
			           source.getTilePtr(x,y,z) && level->mayInteract(peer.player.get(),x,y,z)) {
				const auto id=use.item, data=use.data;
				const auto [fx,fy,fz]=use.hit;
				const auto allowed=[&](const ItemInstance* item) {
					return item && vanillaInventoryItem(*item) && item->getId()==id && item->getAuxValue()==data && item->item && item->item->isPlaceable(data);
				};
				if (((id>0 && id<248 && vanillaBlock(uint8_t(id),0).first==id) || id==Item::mobPlacer->id || id==Item::minecart->id) &&
				    fx>=0 && fx<=1 && fy>=0 && fy<=1 && fz>=0 && fz<=1) {
					if (creative && std::any_of(Item::creativeList.begin(),Item::creativeList.end(),allowed)) {
						ItemInstance item(int(id),1,int(data));
						if (item.useOn(&remote,x,y,z,face,fx,fy,fz)) return;
					} else if (survival && allowed(inventory.getItem(slot))) {
						peer.mining={};
						if (inventory.getItem(slot)->useOn(&remote,x,y,z,face,fx,fy,fz)) return;
					}
				}
			}
		}
		confirmBlock(x,y,z);
		if (tx!=x || ty!=y || tz!=z) confirmBlock(tx,ty,tz);
		queueLevelPacket(peer,reply);
		if (survival && placing) {
			// An original client can predict consuming the item even if placement fails.
			peer.lastInventory.clear();
			syncVanillaInventory(peer);
		}
	};
	// Portal travel and cross-world respawn both invalidate the previous
	// world's entity IDs, chunk revisions and interactions. Keep transport
	// ordering, player identity and inventory intact while the new view loads.
	const auto switchWorld=[&](Session& peer,Level& target) {
		detachPlayer(peer,*peer.level);
		peer.level=level=&target;
		auto& player=*peer.player;
		player.stopUsingItem();player.region=&target.getTileSource();player.uniqueID=0;
		player.removed=player.isRemoved=false;
		player.motionX=player.motionY=player.motionZ=player.fallDistance=0.f;
		peer.falling=0;peer.grounded=false;peer.mining={};peer.bowSlot=-1;
		peer.initialReady=false;peer.initialChunk=0;peer.chunks.clear();
		// MovePlayer is sequenced independently of ordered dimension changes.
		// A late pose from a nearby portal must not move the player back out.
		++peer.dimensionGeneration;
		peer.sentCartRide=false;player.onGround=false;
		peer.lastDrops.clear();peer.lastHostiles.clear();peer.lastMobNames.clear();peer.lastFireballs.clear();
		peer.lastPlayerSnapshot.clear();peer.lastVisibleArmor.clear();peer.lastSkinSnapshot.clear();peer.sentSkinPixels.clear();
		peer.lastCartControl.clear();peer.lastCartRiders.clear();peer.lastDifficulty=-1;
		peer.portalLatched=true;peer.portalTicks=0;
	};
	const auto sendDimension=[&](Session& peer) {
		std::vector<uint8_t> change{LanProtocol::ChangeDimension,uint8_t(peer.level->isNether())};
		for(float v:{peer.x,peer.y-1.62f,peer.z})putFloat(change,v);
		queuePacket(peer,change);queueTime(peer);syncDifficulty(peer);savePlayer(peer);
	};
	const auto handleWorldPacket=[&](Session& peer,const uint8_t* payload,size_t size,bool sequenced,uint32_t sequence) {
		if (!peer.wire || !peer.wire->batch || !level || !peer.initialReady || !size) return;
		if (payload[0]==LanProtocol::SurvivalRespawn && size==1 && peer.nativeClient && !peer.mayFly && peer.player && !peer.player->isAlive()) {
			if (!acceptInventoryAction(peer,sequence)) return;
			if(level->isNether() && activeLevel && !activeLevel->isNether())switchWorld(peer,*activeLevel);
			auto& p=*peer.player;
			peer.bowSlot=-1;
			auto& source=level->getTileSource();
			const auto spawn=level->getSharedSpawnPos();
			auto safe=spawn;
			bool found=false;
			for (int radius=0;radius<=4 && !found;++radius)
				for (int x=-radius;x<=radius && !found;++x) for (int z=-radius;z<=radius && !found;++z) {
					if (std::max(std::abs(x),std::abs(z))!=radius) continue;
					const int bx=spawn.x+x,bz=spawn.z+z;
					level->getChunkAt(bx,bz);
					const int y=source.getHeightmap(bx,bz)+1;
					if (y>0 && y<127 && source.isSolidBlockingTile(bx,y-1,bz) && source.isEmptyTile(bx,y,bz) && source.isEmptyTile(bx,y+1,bz)) {
						safe=TilePos(bx,y,bz); found=true;
					}
				}
			p.respawn(); p.fire=p.hurtTime=0; p.air=p.airCapacity;
			peer.x=safe.x+.5f; peer.y=safe.y+1.64f; peer.z=safe.z+.5f;
			peer.falling=0.f; peer.grounded=false;
			positionPlayer(peer);
			if(!peer.initialReady)sendDimension(peer);
			syncInventory(peer);
			std::vector<uint8_t> response{LanProtocol::SurvivalRespawn};
			putBE(response,++peer.respawnGeneration,4);
			for (float coord:{peer.x,peer.y,peer.z}) putFloat(response,coord);
			queuePacket(peer,response);
			syncHealth(peer);
			return;
		}
		if (peer.player && !peer.player->isAlive()) return;
		if(payload[0]==LanProtocol::DrinkPotion) {
			if(size!=4 || !peer.nativeClient || peer.mayFly || !peer.playerAttached || !peer.player || peer.chest.token || payload[1]!=peer.selectedSlot || !acceptInventoryAction(peer,sequence))return;
			auto& p=*peer.player;auto* item=p.inventory->getSelectedItem();
			if(!item || item->isNull() || item->getId()!=PotionItem::PotionId || item->getAuxValue()!=getBE(payload+2,2) || (item->getAuxValue()&PotionItem::Splash) || p.isUsingItem())return;
			peer.mining={};peer.bowSlot=-1;item->use(p);return;
		}
		if(payload[0]==LanProtocol::ThrowSplashPotion) {
			if(size!=4 || !peer.nativeClient || peer.mayFly || !peer.playerAttached || !peer.player ||
			   !peer.player->isAlive() || peer.chest.token || now<peer.nextPotionThrow ||
			   payload[1]!=peer.selectedSlot || !acceptInventoryAction(peer,sequence)) return;
			auto* stack=peer.player->inventory->getItem(peer.selectedSlot);
			const auto data=getBE(payload+2,2);
			if(!stack || stack->isNull() || stack->getId()!=PotionItem::PotionId ||
			   !(data&PotionItem::Splash) || uint16_t(stack->getAuxValue())!=data) return;
			positionPlayer(peer);
			if(ThrownItem::launch(*stack,*peer.player)) {
				peer.nextPotionThrow=now+milliseconds(200);
				peer.mining={};peer.bowSlot=-1;
				if(stack->isNull()) peer.player->inventory->setItem(peer.selectedSlot,nullptr);
				syncInventory(peer);
			}
			return;
		}
		if (payload[0]==LanProtocol::UseBow) {
			if (size!=3 || !peer.nativeClient || peer.mayFly || !peer.playerAttached || payload[1]>2 ||
			    !acceptInventoryAction(peer,sequence)) return;
			const int previous=peer.bowSlot;
			peer.bowSlot=-1;
			if (payload[1]==2 || payload[2]!=peer.selectedSlot || peer.chest.token) return;
			auto& player=*peer.player;
			auto* stack=player.inventory->getItem(peer.selectedSlot);
			if (!stack || stack->isNull() || stack->item!=Item::bow || !player.hasResource(Item::arrow->id)) return;
			const auto current=heldStack(&player,peer.selectedSlot);
			if (payload[1]==0) {
				peer.bowSlot=peer.selectedSlot;
				peer.bowStarted=now;
				peer.bowStack=current;
				peer.mining={};
			} else if (previous==peer.selectedSlot && peer.bowStack==current) {
				const int ticks=int(std::min<int64_t>(20,duration_cast<milliseconds>(now-peer.bowStarted).count()/50));
				positionPlayer(peer);
				Item::bow->releaseUsing(stack,&player,BowItem::useDuration-ticks);
				if (stack->isNull()) player.inventory->setItem(peer.selectedSlot,nullptr);
			}
			return;
		}
		if (payload[0]==LanProtocol::AttackHostile || payload[0]==LanProtocol::InteractMob) {
			const bool use=payload[0]==LanProtocol::InteractMob;
			if (size!=22 || !peer.nativeClient || !peer.player || !peer.player->isAlive() ||
			    now<peer.nextAttack || payload[9]!=peer.selectedSlot ||
			    !acceptInventoryAction(peer,sequence)) return;
			peer.nextAttack=now+milliseconds(250);
			const auto raw=getBE(payload+1,8);
			if (!raw || raw>uint64_t(INT64_MAX)) return;
			auto* entity=level->getEntity(EntityUniqueID(raw),false);
			auto* mob=dynamic_cast<SpawnedAnimal*>(entity);
			auto* cart=dynamic_cast<Minecart*>(entity);
			const auto mode=level->getLevelData()->getGameType();
			auto* fireball=dynamic_cast<Fireball*>(entity);
			const bool survival=peer.playerAttached && !peer.mayFly && mode==GameType::Survival;
			const bool creative=peer.mayFly && mode==GameType::Creative;
			if (peer.player->riding || (fireball ? use || !fireball->isExplosive() || (!survival && !creative) : cart ? (!survival && (!creative || use)) || cart->riddenBy :
			    !survival || !mob || (!use && mob->hurtTime) || !SpawnedAnimal::supportsType(mob->getEntityTypeId()))) return;
			if (entity->removed || entity->isRemoved || !entity->isAlive()) return;
			const Vec3 eye(peer.x,peer.y,peer.z), direction(getFloat(payload+10),getFloat(payload+14),getFloat(payload+18));
			const float length=direction.length();
			if (!(length>.99f && length<1.01f)) return;
			const auto hit=entity->bb.clip(eye,eye+direction*(5.f/length));
			if (!hit.isHit() || eye.distanceToSqr(hit.pos)>25.f) return;
			auto& source=level->getTileSource();
			for (int x=int(std::floor(std::min(eye.x,hit.pos.x)));x<=int(std::floor(std::max(eye.x,hit.pos.x)));++x)
				for (int z=int(std::floor(std::min(eye.z,hit.pos.z)));z<=int(std::floor(std::max(eye.z,hit.pos.z)));++z) {
					if (!peer.chunks.count({x>>4,z>>4})) return;
					for (int y=int(std::floor(std::min(eye.y,hit.pos.y)))-1;y<=int(std::floor(std::max(eye.y,hit.pos.y)));++y)
						if (auto* tile=source.getTilePtr(x,y,z); tile && tile->mayPick(source.getData(x,y,z),false) &&
						    tile->clip(&source,x,y,z,eye,hit.pos,false,0).isHit()) return;
				}
			positionPlayer(peer);
			peer.player->inventory->selectSlot(peer.selectedSlot);
			peer.mining={};
			if(fireball) {EntityDamageSource cause(peer.player.get());fireball->hurt(cause,1);}
			else if (cart && use) {
				if (cart->mount(*peer.player)) { peer.falling=0.f; peer.grounded=false; }
			} else if (cart) cart->breakCart(survival);
			else if (use) {
				auto* held=peer.player->inventory->getSelectedItem();
				if (held && mob->interact(*peer.player,*held)) syncInventory(peer);
			} else peer.player->attack(mob);
			return;
		}
		if (payload[0]==LanProtocol::DropHotbarItem) {
			if (size!=6 || !peer.nativeClient || !peer.player || payload[1]>=Inventory::MAX_SELECTION_SIZE ||
			    !acceptInventoryAction(peer,sequence)) return;
			const int slot=payload[1];
			const auto* stack=peer.player->inventory->getItem(slot);
			if (!stack || stack->isNull() || stack->getId()!=getBE(payload+2,2) || uint16_t(stack->getAuxValue())!=getBE(payload+4,2)) return;
			if (peer.mayFly) return;
			positionPlayer(peer);
			if (peer.player->dropOneFromHotbar(slot)) peer.mining={};
			return;
		}
		if (payload[0]==LanProtocol::Armor) {
			if (size!=6 || !peer.nativeClient || !peer.player || level->getLevelData()->getGameType()!=GameType::Survival ||
			    payload[1]>=Inventory::INVENTORY_SIZE+4 || !acceptInventoryAction(peer,sequence)) return;
			const int slot=int(payload[1])-4;
			const auto* item=slot<0 ? peer.player->getArmor(-slot-1) : peer.player->inventory->getItem(slot);
			if (item && item->count==1 && item->getId()==getBE(payload+2,2) && uint16_t(item->getAuxValue())==getBE(payload+4,2) &&
			    peer.player->changeArmor(slot)) peer.mining={};
			return;
		}
		if(payload[0]==LanProtocol::EnchantRequest || payload[0]==LanProtocol::AnvilRequest) {
			const bool anvil=payload[0]==LanProtocol::AnvilRequest;
			if(size<16 || size!=(anvil?16u+payload[15]:16u) || !peer.nativeClient || peer.mayFly || !peer.player || !peer.player->isAlive() || !acceptInventoryAction(peer,sequence)) return;
			const TilePos pos(int32_t(getBE(payload+1,4)),int32_t(getBE(payload+5,4)),int32_t(getBE(payload+9,4)));
			if(pos.y<0 || pos.y>=128 || !peer.chunks.count({pos.x>>4,pos.z>>4}) || !withinChestReach(peer,pos) ||
			   level->getTileSource().getTilePtr(pos)!=(anvil?Tile::anvil:Tile::enchantmentTable) || !level->mayInteract(peer.player.get(),pos.x,pos.y,pos.z)) return;
			if(anvil) {
				const std::string name(reinterpret_cast<const char*>(payload+16),payload[15]);
				if(AnvilRules::apply(*peer.player,pos,payload[13],payload[14]==255?-1:payload[14],name))syncInventory(peer);
				return;
			}
			auto& player=*peer.player;auto& inv=*player.inventory;
			const int gear=payload[13],lapis=payload[14],choice=payload[15];
			if(gear==lapis || choice<1 || choice>3) return;
			auto* item=inv.getItem(gear);auto* material=inv.getItem(lapis);
			if(!item || item->isNull() || !material || material->isNull()) return;
			ItemInstance result=*item;int amount=choice;
			if(material->getId()==EnchantedBookItem::Id) {
				if(choice!=EnchantedBookItem::level(material->getAuxValue()) || !EnchantedBookItem::apply(*material,result)) return;
				amount=1;
			} else {
				if(material->item!=Item::dye_powder || material->getAuxValue()!=4) return;
				const auto offer=EnchantingRules::offer(player,pos,item,choice);
				if(offer.type==ItemInstance::Enchantment::None || player.experienceLevel()<offer.requirement) return;
				if(item->item==Item::book) result=ItemInstance(Item::items[EnchantedBookItem::Id],1,EnchantedBookItem::data(offer.type,offer.level));
				else {result.enchantment=offer.type;result.enchantmentLevel=offer.level;result.unbreakingLevel=offer.unbreaking;}
			}
			if(material->count<amount || !player.spendExperienceLevels(choice)) return;
			inv.setItem(gear,&result); material->remove(amount);if(material->isNull()) inv.setItem(lapis,nullptr);
			syncInventory(peer);return;
		}
		if (payload[0]==LanProtocol::Chest) {
			using namespace LanProtocol;
			if (size<6 || !peer.nativeClient || peer.mayFly || !peer.player || !acceptInventoryAction(peer,sequence)) return;
			const auto token=uint32_t(getBE(payload+2,4));
			if (!token) return;
			if (payload[1]==ChestOpen && size==18) {
				peer.bowSlot=-1;
				const int x=int32_t(getBE(payload+6,4)),y=int32_t(getBE(payload+10,4)),z=int32_t(getBE(payload+14,4));
				releaseChest(peer,*level);
				const TilePos pos(x,y,z);
				auto* chest=findChest(peer,pos);
				if (chest && withinChestReach(peer,pos)) {
					auto* pair=chest->findPartner(level->getTileSource());
					if (pair && findChest(peer,pair->pos)!=pair) { closeChest(peer,token); return; }
					if (pair && (pair->pos.x<chest->pos.x || pair->pos.z<chest->pos.z)) std::swap(chest,pair);
					peer.chest.halves[0]={chest->pos,chest->runningId};
					if (pair) peer.chest.halves[1]={pair->pos,pair->runningId};
					peer.chest.count=pair ? 2 : 1;
					peer.chest.token=token;
					peer.mining={};
					chest->startOpen(*peer.player);
				} else if (auto* furnace=findFurnace(peer,pos)) {
					peer.chest.halves[0]={pos,furnace->runningId};
					peer.chest.token=token;
					peer.chest.furnace=true;
					peer.mining={};
				} else if(auto* stand=findBrewing(peer,pos)) {
					peer.chest.halves[0]={pos,stand->runningId};peer.chest.token=token;
					peer.chest.brewing=true;peer.mining={};
				} else closeChest(peer,token);
				return;
			}
			if (token!=peer.chest.token) return;
			if (payload[1]==ChestClose && size==6) { releaseChest(peer,*level); return; }
			if (payload[1]!=ChestMove || size!=((peer.chest.furnace || peer.chest.brewing) ? 15u : 14u) || payload[6]>1) return;
			auto chest=(peer.chest.furnace || peer.chest.brewing) ? ChestSlotsView{} : openedChest(peer);
			auto* furnace=openedFurnace(peer);
			auto* stand=openedBrewing(peer);
			Container* container=stand ? static_cast<Container*>(stand) : furnace ? static_cast<Container*>(furnace) : chest.count ? &chest : nullptr;
			if (!container) { releaseChest(peer,*level); closeChest(peer,token); return; }
			auto& inventory=*peer.player->inventory;
			const bool deposit=payload[6];
			Container& from=deposit ? static_cast<Container&>(inventory) : *container;
			Container& to=deposit ? *container : static_cast<Container&>(inventory);
			const int slot=payload[7], count=payload[8];
			const auto* stack=slot<from.getContainerSize() ? from.getItem(slot) : nullptr;
			int target=-1;
			if (furnace && deposit) {
				target=payload[14];
				if (!stack || stack->isNull() || !(target==FurnaceTileEntity::SLOT_INGREDIENT ? FurnaceTileEntity::isIngredient(*stack) :
				    target==FurnaceTileEntity::SLOT_FUEL && FurnaceTileEntity::isFuel(*stack))) return;
			}
			if(stand && deposit) {
				target=payload[14];
				if(!stack || stack->isNull() || target<0 || target>3 ||
				   !(target==3 ? BrewingStandTileEntity::isIngredient(*stack) : stack->getId()==PotionItem::PotionId && count==1)) return;
			}
			if (stack && !stack->isNull() && stack->count==payload[9] && stack->getId()==getBE(payload+10,2) &&
			    uint16_t(stack->getAuxValue())==getBE(payload+12,2) && count<=stack->count)
				Container::transfer(from,slot,to,count,target,deposit ? 0 : Inventory::MAX_SELECTION_SIZE);
			return;
		}
		if (payload[0]==LanProtocol::PlayerSkinUpdate && size==2 && peer.nativeClient) {
			if (payload[1]<=uint8_t(PlayerSkin::CustomSlim)) peer.skin=PlayerSkin(payload[1]);
			return;
		}
		if (payload[0]==LanProtocol::Mining && peer.nativeClient && !peer.mayFly && peer.player && (size==5 || size==21)) {
			if (!acceptInventoryAction(peer,sequence)) return;
			const auto gesture=uint32_t(getBE(payload+1,4));
			auto& m=peer.mining;
			if (size==5) { m={}; return; }
			Session::MiningState request;
			request.gesture=gesture;
			request.x=int32_t(getBE(payload+5,4)); request.y=int32_t(getBE(payload+9,4)); request.z=int32_t(getBE(payload+13,4));
			request.slot=payload[17];
			auto* block=miningBlock(peer,request);
			if (!block || RedStoneOreTile::miningId(block->id)!=RedStoneOreTile::miningId(getBE(payload+18,2)) || level->getTileSource().getData(request.x,request.y,request.z)!=payload[20] ||
			    request.slot>=9 || request.slot!=peer.selectedSlot || now<peer.miningCooldown) {
				std::vector<uint8_t> clear{LanProtocol::Mining};
				putBE(clear,gesture,4); clear.push_back(255);
				if (m.id && peer.outgoing.size()<16) queuePacket(peer,clear);
				m={}; return;
			}
			const auto* stack=peer.player->inventory->getItem(request.slot);
			if (stack && !stack->isNull() && dynamic_cast<WeaponItem*>(stack->item)) { m={}; return; }
			request.id=RedStoneOreTile::miningId(block->id);
			request.data=level->getTileSource().getData(request.x,request.y,request.z);
			request.tool=heldStack(peer.player.get(),request.slot);
			request.expires=now+milliseconds(250);
			if (m.gesture==gesture && m.x==request.x && m.y==request.y && m.z==request.z &&
			    m.slot==request.slot && m.id==request.id && m.data==request.data && m.tool==request.tool && now<m.expires)
				{ request.progress=m.progress; request.ticks=m.ticks; }
			else if (block==Tile::redStoneOre) block->attack(peer.player.get(),request.x,request.y,request.z);
			m=request;
			return;
		}
		if (payload[0]==LanProtocol::PlayerSkinPixels && size==2+LanProtocol::SkinPieceBytes && peer.nativeClient) {
			const unsigned index=payload[1];
			if (index>=16 || !peer.skinPixels.empty()) return;
			if (peer.skinUpload.empty()) peer.skinUpload.resize(CustomSkin::Bytes);
			std::memcpy(peer.skinUpload.data()+index*LanProtocol::SkinPieceBytes,payload+2,LanProtocol::SkinPieceBytes);
			peer.skinPieces|=uint16_t(1u<<index);
			if (peer.skinPieces==0xffff) peer.skinPixels=CustomSkin::normalize(std::move(peer.skinUpload));
			return;
		}
		if (payload[0]==0xf5 && size==1 && peer.nativeClient) {
			if (now-peer.swungAt>=milliseconds(260)) { ++peer.swing; peer.swungAt=now; }
			return;
		}
		if (payload[0]==0xf0 && size==2 && peer.nativeClient) {
			peer.flying=peer.mayFly && payload[1]==1;
			if(peer.player)peer.player->abilities.flying=peer.flying;
			return;
		}
		if (payload[0]==0xf3 && size==2 && peer.nativeClient && payload[1]<9) {
			if (!peer.mayFly && !acceptInventoryAction(peer,sequence)) return;
			if (peer.selectedSlot!=payload[1]) { peer.mining={}; peer.bowSlot=-1; }
			peer.selectedSlot=payload[1];
			if (peer.player) peer.player->inventory->selectSlot(peer.selectedSlot);
			return;
		}
		if (payload[0]==LanProtocol::SwapInventorySlot && size==3 && peer.nativeClient && !peer.mayFly && peer.player) {
			if (payload[1]<Inventory::INVENTORY_SIZE && payload[2]<9 && acceptInventoryAction(peer,sequence)) {
				if (payload[1]!=payload[2] && (payload[1]==peer.selectedSlot || payload[2]==peer.selectedSlot)) peer.mining={};
				peer.player->inventory->swapSlots(payload[1],payload[2]);
				if (payload[1]!=payload[2] && (payload[1]==peer.bowSlot || payload[2]==peer.bowSlot)) peer.bowSlot=-1;
			}
			return;
		}
		if (payload[0]==LanProtocol::CraftItem) {
			using namespace CraftingRecipes;
			if (!peer.nativeClient || peer.mayFly || !peer.player || level->getLevelData()->getGameType()!=GameType::Survival ||
			    (size!=6 && size!=18) || payload[1]>uint8_t(Station::Stonecutter)) return;
			const auto station=Station(payload[1]);
			if (size!=(station==Station::Hand ? 6u : 18u) || !acceptInventoryAction(peer,sequence)) return;
			if (station!=Station::Hand) {
				const int x=int32_t(getBE(payload+6,4)),y=int32_t(getBE(payload+10,4)),z=int32_t(getBE(payload+14,4));
				const double dx=double(x)+.5-peer.x,dy=double(y)+.5-peer.y,dz=double(z)+.5-peer.z;
				if (y<0 || y>=LevelChunk::HEIGHT || dx*dx+dy*dy+dz*dz>64. || !peer.chunks.count({x>>4,z>>4}) ||
				    !level->getChunkSource()->getExistingChunk(ChunkPos(x>>4,z>>4))) return;
				const auto* expected=station==Station::Workbench ? Tile::workBench : Tile::stonecutterBench;
				if (level->getTileSource().getTilePtr(x,y,z)!=expected || !level->mayInteract(peer.player.get(),x,y,z)) return;
			}
			const auto key=getBE(payload+2,4);
			const Recipe* match=nullptr;
			for (const auto& recipe:recipes(station)) if (recipeKey(recipe)==key) {
				if (match) return; // Reject ambiguous keys rather than choosing an arbitrary recipe.
				match=&recipe;
			}
			if (match && craft(*peer.player->inventory,*match,true)) peer.mining={};
			return;
		}
		if (payload[0]==0xf1 && size==6 && peer.nativeClient && peer.mayFly && payload[1]<9) {
			const int id=getBE(payload+2,2), data=getBE(payload+4,2);
			const auto found=std::find_if(Item::creativeList.begin(),Item::creativeList.end(),[&](const ItemInstance* item) {
				return item && !item->isNull() && item->getId()==id && item->getAuxValue()==data;
			});
			if (id && found==Item::creativeList.end()) return;
			if (peer.player) peer.player->inventory->setItem(payload[1],id ? *found : nullptr);
			return;
		}
		if (payload[0]==LanProtocol::CartControl) {
			if (!peer.nativeClient || !peer.playerAttached || !peer.player || !peer.player->isAlive() || size!=10 ||
			    !acceptInventoryAction(peer,sequence)) return;
			auto* cart=dynamic_cast<Minecart*>(peer.player->riding);
			if (!cart || cart->riddenBy!=peer.player.get() || getBE(payload+2,8)!=uint64_t(cart->uniqueID)) return;
			if (payload[1]==LanCartControlPacket::Forward) cart->setForwardInput(1.f);
			else if (payload[1]==LanCartControlPacket::Exit) cart->dismount();
			return;
		}
		if (payload[0]==0x9d && size==35 && payload[33]<=2) { // MovePlayer
			if (peer.nativeClient && getBE(payload+1,4)!=peer.respawnGeneration) return;
			if (peer.dimensionMoves && getBE(payload+5,4)!=peer.dimensionGeneration) return;
			if (sequenced && peer.hasMove) {
				const auto advance=(sequence-peer.lastMove)&0xffffff;
				if (!advance || advance>=0x800000) return;
			}
			const float x=getFloat(payload+9), y=getFloat(payload+13), z=getFloat(payload+17), yaw=getFloat(payload+21);
			const float pitch=getFloat(payload+29);
			// Validate the entire pose before consuming the sequence or touching
			// position. A discarded pitch must not leave a new gaze with old aim.
			if (!(std::abs(x)<30000000 && std::abs(z)<30000000 && y>=-64 && y<=256 && std::isfinite(yaw) && std::isfinite(pitch))) return;
			if (peer.nativeClient && peer.player && (peer.player->riding || peer.sentCartRide || payload[33]==2)) {
				peer.yaw=std::fmod(-yaw,360.f);
				peer.pitch=std::clamp(pitch,-90.f,90.f);
				peer.lastMove=sequence; peer.hasMove=true;
				positionPlayer(peer);
				return;
			}
			if (std::hypot(x-peer.x,z-peer.z)>16 || std::abs(y-peer.y)>16) return;
			// Wire yaw increases toward -X; the shared gameplay yaw increases toward +X.
			const float oldY=peer.y;
			peer.x=x; peer.y=y; peer.z=z; peer.yaw=std::fmod(-yaw,360.f);
			peer.pitch=std::clamp(pitch,-90.f,90.f);
			if (sequenced) { peer.hasMove=true; peer.lastMove=sequence; }
			if (peer.nativeClient && !peer.mayFly && peer.player) {
				positionPlayer(peer);
				auto& p=*peer.player;
				auto& source=level->getTileSource();
				const auto feet=p.bb.translated(0,-.06f,0);
				std::vector<AABB> support;
				for (int bx=int(std::floor(feet.x0));bx<=int(std::floor(feet.x1));++bx)
					for (int bz=int(std::floor(feet.z0));bz<=int(std::floor(feet.z1));++bz)
						for (int by=int(std::floor(feet.y0))-1;by<=int(std::floor(p.bb.y0));++by)
							if (auto* tile=source.getTilePtr(bx,by,bz)) tile->addAABBs(&source,bx,by,bz,&feet,support);
				const bool grounded=y<=oldY+.001f && std::any_of(support.begin(),support.end(),[&](const AABB& box) {
					return box.y1<=p.bb.y0+.015f && box.y1>=feet.y0 && box.intersects(feet);
				});
				const auto* foot=source.getTilePtr(int(std::floor(x)),int(std::floor(p.bb.y0)),int(std::floor(z)));
				if (p.isInLava() || LiquidTile::getWaterContact(source,p.bb) || foot==Tile::ladder || foot==Tile::vine) peer.falling=0.f;
				else {
					peer.falling+=std::max(0.f,oldY-y);
					if (y>oldY+.001f) peer.falling=0.f;
					if (const int damage=fallDamagePoints(peer.falling); grounded && !peer.grounded && damage>0) {
						p.playSound(damage>4 ? "damage.fallbig" : "damage.fallsmall",.75f,1.f);
						auto cause=EntityDamageSource::ofCause(5); p.hurt(cause,damage);
					}
				}
				if (grounded) peer.falling=0.f;
				peer.grounded=grounded;
			}
			return;
		}
		const bool placing=payload[0]==0xaa && size>=45;
		const bool breaking=payload[0]==0x9e && size==18;
		if (!placing && !breaking) return;
		const int x=int32_t(getBE(payload+(placing ? 1 : 9),4));
		const int y=placing ? int32_t(getBE(payload+5,4)) : payload[17];
		const int z=int32_t(getBE(payload+(placing ? 9 : 13),4));
		if (y<0 || y>=LevelChunk::HEIGHT || std::hypot(double(x)+.5-peer.x,double(z)+.5-peer.z)>7 || std::abs(y+.5-peer.y)>7) return;
		auto& source=level->getTileSource();
		if (!peer.chunks.count({x>>4,z>>4}) || !level->getChunkSource()->getExistingChunk(ChunkPos(x>>4,z>>4))) return;
		const auto correct=[&](int bx,int by,int bz) {
			if (by<0 || by>=LevelChunk::HEIGHT || !peer.chunks.count({bx>>4,bz>>4}) || peer.outgoing.size()>=32) return;
			const auto block=source.getTileAndData(bx,by,bz);
			std::vector<uint8_t> update{0x9f,0,0,0,1};
			putBE(update,uint32_t(bx),4); putBE(update,uint32_t(bz),4);
			update.push_back(uint8_t(by)); putBE(update,block.id,2); update.push_back(uint8_t(0xb0|block.data));
			queuePacket(peer,update);
		};
		const bool creative=level->getLevelData()->getGameType()==GameType::Creative;
		if (breaking) {
			auto* block=source.getTilePtr(x,y,z);
			if (!creative || !peer.player || !block || block->destroyTime<0.f ||
			    !breakPlayerBlock(*peer.player,source,*block,TilePos(x,y,z),source.getData(x,y,z),nullptr,true)) correct(x,y,z);
			return;
		}
		const int face=payload[13];
		if (face>5) return;
		const int tx=x+Facing::STEP_X[face], ty=y+Facing::STEP_Y[face], tz=z+Facing::STEP_Z[face];
		const int id=getBE(payload+38,2), data=getBE(payload+41,2);
		const auto allowed=[&](const ItemInstance* item) {
			return item && !item->isNull() && item->getId()==id && item->getAuxValue()==data && item->item && item->item->isPlaceable(data);
		};
		const float fx=getFloat(payload+14), fy=getFloat(payload+18), fz=getFloat(payload+22);
		if (!peer.player || id<=0 || size!=45 || getBE(payload+43,2)!=0 ||
		    (id!=Item::minecart->id && id!=Item::minecartChest->id && (!peer.chunks.count({tx>>4,tz>>4}) || !level->getChunkSource()->getExistingChunk(ChunkPos(tx>>4,tz>>4)))) ||
		    !(fx>=0 && fx<=1 && fy>=0 && fy<=1 && fz>=0 && fz<=1) ||
		    (creative && std::none_of(Item::creativeList.begin(),Item::creativeList.end(),allowed))) {
			correct(x,y,z); correct(tx,ty,tz); return;
		}
		auto& remote=*peer.player;
		if (!creative) {
			if (!peer.nativeClient || payload[40]>=9 || !acceptInventoryAction(peer,sequence)) return;
			peer.mining={};
			peer.selectedSlot=payload[40];
		}
		remote.abilities.instabuild=creative;
		positionPlayer(peer);
		remote.inventory->selectSlot(peer.selectedSlot);
		ItemInstance creativeItem;
		auto* item=remote.inventory->getSelectedItem();
		if (creative) { creativeItem=ItemInstance(id,1,data); item=&creativeItem; }
		else if (!allowed(item)) return;
		if (!item || !item->useOn(&remote,x,y,z,face,fx,fy,fz)) { correct(x,y,z); correct(tx,ty,tz); }
	};
	// Send before the entity snapshot can remove a squid killed by the hit.
	for (const auto& ink:squidInkEvents) for (auto& peer:sessions) {
		if (!peer.initialReady || peer.level!=ink.level || peer.outgoing.size()>=32) continue;
		if (peer.wire==&LanProtocol::legacy && peer.vanillaEntities.count(ink.vanillaId)) {
			std::vector<uint8_t> event;
			Vanilla011::EntityEventPacket{ink.vanillaId,Vanilla011::EntityEventPacket::SquidInk}.write(event);
			queueLevelPacket(peer,event);
		} else if (peer.nativeClient) {
			const auto& p=ink.effect.origin;
			const float dx=p.x-peer.x,dy=p.y-peer.y,dz=p.z-peer.z;
			if (dx*dx+dy*dy+dz*dz<48.f*48.f &&
			    peer.chunks.count({int(std::floor(p.x))>>4,int(std::floor(p.z))>>4}))
				queueLevelPacket(peer,ink.effect.write());
		}
	}
	squidInkEvents.clear();
	for (auto& peer : sessions) {
		if (!peer.port) continue;
		level=peer.level?peer.level:activeLevel;
		if (now>=peer.deadline) {
			std::clog << "LAN session: timeout (" << stage(peer) << ")\n";
			if (level) detachPlayer(peer,*level);
			savePlayer(peer); peer={}; continue;
		}
		sockaddr_in to{};
		to.sin_family=AF_INET; to.sin_addr.s_addr=peer.address; to.sin_port=peer.port;
		if (peer.connected) {
			if(peer.nativeClient && secondaryLevel && peer.initialReady && peer.player && peer.player->isAlive() && now>=peer.nextEnvironmentTick && !peer.player->riding) {
				positionPlayer(peer);
				bool touching=false;
				const auto& box=peer.player->bb;
				for(int y=int(std::floor(box.y0));y<=int(std::floor(box.y1));++y)
					for(int z=int(std::floor(box.z0));z<=int(std::floor(box.z1));++z)
						for(int x=int(std::floor(box.x0));x<=int(std::floor(box.x1));++x)
							if(level->getTileSource().getTilePtr(x,y,z)==Tile::netherPortal)touching=true;
				if(!touching){peer.portalTicks=0;peer.portalLatched=false;}
				else if(!peer.portalLatched && ++peer.portalTicks>=(peer.mayFly?1:80) && peer.outgoing.empty()) {
					Level* target=level==activeLevel?secondaryLevel:activeLevel;
					TilePos arrival;
					if(target && NetherPortal::findArrival(target->getTileSource(),target->isNether(),peer.x,peer.z,arrival)) {
						switchWorld(peer,*target);
						peer.x=arrival.x+.5f;peer.y=arrival.y+1.621f;peer.z=arrival.z+.5f;
						positionPlayer(peer);
						sendDimension(peer);
					}
					peer.portalLatched=true;peer.portalTicks=0;
				}
				if(peer.mayFly)peer.nextEnvironmentTick=now+milliseconds(50);
			}
			if (peer.wire==&LanProtocol::legacy && peer.sentCartRide && peer.player) {
				peer.x=peer.player->posX; peer.y=peer.player->bb.y0+1.62f; peer.z=peer.player->posZ;
			}
			if (peer.nativeClient && peer.initialReady && peer.player) {
				auto& p=*peer.player;
				const bool riding=dynamic_cast<Minecart*>(p.riding)!=nullptr;
				if (riding || peer.sentCartRide) {
					peer.x=p.posX; peer.y=p.bb.y0+1.62f; peer.z=p.posZ;
					if (peer.outgoing.size()<16) {
						auto state=LanCartControlPacket{riding,Vec3(p.posX,p.bb.y0,p.posZ),riding ? uint64_t(p.riding->uniqueID) : 0}.write();
						if (state!=peer.lastCartControl) {
							queuePacket(peer,state);
							peer.lastCartControl=std::move(state);
						}
						peer.sentCartRide=riding;
					}
				}
			}
			const auto& format=peer.wire ? *peer.wire : advertisedFormat;
			if (peer.initialReady && !peer.mayFly && peer.player && level) {
				auto& p=*peer.player;
				if (p.isAlive() && now>=peer.nextEnvironmentTick) {
					peer.nextEnvironmentTick=now+milliseconds(50);
					positionPlayer(peer);
					p.tickUsingItem();p.tickPotionEffects();
					if (p.hurtTime>0) --p.hurtTime;
					auto& source=level->getTileSource();
					const auto damage=[&](int kind,int amount) { auto cause=EntityDamageSource::ofCause(kind); p.hurt(cause,amount); };
					if (LiquidTile::getWaterContact(source,p.bb)) p.fire=0;
					if (p.isInLava()) { p.fire=600; if (!p.hurtTime) damage(8,4); }
					else if (p.fire>0 && --p.fire%20==0 && !p.hurtTime) damage(7,1);
					if (!p.waterBreathingTicks && LiquidTile::isWaterAt(source,peer.x,peer.y,peer.z)) {
						if (p.consumeBreathTick()) damage(9,2);
					} else p.air=p.airCapacity;
					if (peer.y<0 && !p.hurtTime) damage(12,4);
				}
				if (!p.isAlive()) {
					peer.mining={};
					peer.bowSlot=-1;
					peer.vanillaSlotEdits.clear();
					if (peer.chest.token) {
						if (peer.wire==&LanProtocol::legacy) closeVanillaContainer(peer,true);
						else { closeChest(peer,peer.chest.token); releaseChest(peer,*level); }
					}
				}
				if (peer.outgoing.size()<16) {
					syncHealth(peer);
					if(peer.nativeClient && now>=peer.nextPotionSync) {
						peer.nextPotionSync=now+milliseconds(250);
						std::vector<uint8_t> effects{LanProtocol::PotionEffects};
						for(int ticks:{p.regenerationTicks,p.speedPotionTicks,p.fireResistanceTicks,p.strengthTicks,p.weaknessTicks,p.slowTicks,p.waterBreathingTicks,p.jumpPotionTicks})putBE(effects,std::clamp(ticks,0,9600),2);
						for(int amp:{p.regenerationAmplifier,p.speedPotionAmplifier,p.strengthAmplifier,p.jumpPotionAmplifier})effects.push_back(uint8_t(std::clamp(amp,0,1)));
						for(int id:{14,16,19,20}) {
							int duration=0,amp=0;for(const auto& effect:p.foodEffects)if(effect.id==id){duration=effect.duration;amp=effect.amplifier;break;}
							putBE(effects,std::clamp(duration,0,9600),2);effects.push_back(uint8_t(std::clamp(amp,0,4)));
						}
						if(effects!=peer.lastPotionEffects){queuePacket(peer,effects);peer.lastPotionEffects=std::move(effects);}
					}
					if (!p.isAlive() && peer.wire==&LanProtocol::legacy) {
						if (!peer.vanillaRespawnOffered) {
							const auto spawn=safeRespawnPosition(*level);
							peer.vanillaRespawnPos=spawn; peer.vanillaRespawnOffered=true;
							Vanilla011::Bytes packet;
							Vanilla011::RespawnPacket{{spawn.x+.5f,spawn.y+1.62f,spawn.z+.5f}}.write(packet);
							queueLevelPacket(peer,packet);
						}
						syncVanillaInventory(peer);
					} else if (!p.isAlive()) syncInventory(peer);
				}
			}
			if (peer.nativeClient && peer.chest.token && peer.outgoing.size()<16) {
				auto& view=peer.chest;
				auto chest=(view.furnace || view.brewing) ? ChestSlotsView{} : openedChest(peer);
				auto* furnace=openedFurnace(peer);
				auto* stand=openedBrewing(peer);
				Container* container=stand ? static_cast<Container*>(stand) : furnace ? static_cast<Container*>(furnace) : chest.count ? &chest : nullptr;
				if (!container) {
					closeChest(peer,view.token);
					releaseChest(peer,*level);
				} else {
					std::vector<uint8_t> packet{LanProtocol::Chest,LanProtocol::ChestContents};
					putBE(packet,view.token,4);
					for (int slot=0;slot<container->getContainerSize();++slot) {
						const auto* item=container->getItem(slot);
						const bool present=item && !item->isNull();
						putBE(packet,present ? item->getId() : 0,2);
						putBE(packet,present ? item->getAuxValue() : 0,2);
						packet.push_back(present ? item->count : 0);
					}
					if (furnace) {
						packet.push_back(furnace->isLit() ? std::clamp(furnace->getBurnProgress(14)+2,2,16) : 0);
						packet.push_back(std::clamp(furnace->getLitProgress(24),0,24));
					}
					if(stand) putBE(packet,stand->remainingTicks(),2);
					if (packet!=view.snapshot) { queuePacket(peer,packet); view.snapshot=std::move(packet); }
				}
			}
			if (peer.nativeClient && peer.mining.id && now>=peer.nextMiningTick) {
				peer.nextMiningTick=now+milliseconds(50);
				auto& m=peer.mining;
				const auto feedback=[&](int stage) {
					std::vector<uint8_t> p{LanProtocol::Mining};
					putBE(p,m.gesture,4); p.push_back(uint8_t(stage));
					sendFrame(peer,to,p,false);
				};
				auto* block=now<m.expires && m.slot==peer.selectedSlot && m.tool==heldStack(peer.player.get(),m.slot) ? miningBlock(peer,m) : nullptr;
				if (!block || RedStoneOreTile::miningId(block->id)!=m.id || level->getTileSource().getData(m.x,m.y,m.z)!=m.data) {
					feedback(255); m={};
				} else {
					auto& remote=*peer.player;
					positionPlayer(peer);
					remote.inventory->selectSlot(m.slot);
					m.progress+=block->destroyTime==0.f ? 1.f : block->getDestroyProgress(&remote);
					const auto tick=m.ticks++;
					if (tick%4==0 && (tick || m.progress<1.f) && block->soundType && block->soundType->getVolume()>0.f) {
						const auto& sound=*block->soundType;
						level->playSound(m.x+.5f,m.y+.5f,m.z+.5f,sound.getStepSound(),(sound.getVolume()+1.f)*.125f,sound.getPitch()*.5f);
					}
					if (m.progress>=1.f) {
						const bool harvest=remote.canDestroy(block);
						if(breakPlayerBlock(remote,level->getTileSource(),*block,TilePos(m.x,m.y,m.z),m.data,remote.inventory->getSelectedItem(),false) && harvest) {
							switch(m.id) {case 16:case 21:case 56:case 73:case 129:case 153: remote.gainExperience(m.id==56||m.id==129?5:2);break;}
						}
						feedback(255); m={}; peer.miningCooldown=now+milliseconds(250);
					} else {
						feedback(std::clamp(int(m.progress*10),0,9));
					}
				}
			}
			if (peer.loggedIn && level && peer.outgoing.empty()) {
				if (peer.initialChunk<initialDiameter*initialDiameter) {
					const int i=peer.initialChunk++;
					const TilePos spawn(int(std::floor(peer.x)),int(std::floor(peer.y)),int(std::floor(peer.z)));
					const auto* chunk=level->getChunkAt(((spawn.x>>4)+i%initialDiameter-viewRadius)*16,((spawn.z>>4)+i/initialDiameter-viewRadius)*16);
					if (chunk && !chunk->terrainReadFailed) queueChunk(peer,*chunk);
				} else if (!peer.initialReady) {
					peer.initialReady=true;
					if (!peer.mayFly && peer.player) {
						positionPlayer(peer);
						level->addEntity(peer.player.get());
						peer.playerAttached=true;
					}
					if (&format==&LanProtocol::legacy) {
						// StartGame has no angles. Apply the saved pose before PlayerSpawn.
						Vanilla011::Bytes pose;
						Vanilla011::MovePlayerPacket{peer.vanillaEntityId,{peer.x,peer.y,peer.z},-peer.yaw,-peer.yaw,peer.pitch,1}.write(pose);
						queueLevelPacket(peer,pose);
					}
					queuePacket(peer,{format.status,0,0,0,3});
					std::clog << "LAN session: initial chunk transfer finished; queued spawn status\n";
				} else if (&format==&LanProtocol::legacy) {
					syncDifficulty(peer);
					if (!peer.vanillaSlotEdits.empty() && now>=peer.vanillaSlotDeadline) {
						peer.vanillaSlotEdits.clear(); peer.lastInventory.clear();
						peer.vanillaContainerData.clear();
					}
					if (peer.player && !peer.mayFly && peer.player->isAlive()) {
						positionPlayer(peer);
						if (peer.player->isUsingItem() && now>peer.vanillaUseReady+seconds(3)) peer.player->stopUsingItem();
						const auto reach=peer.player->bb.grow(1.f,.5f,1.f);
						for (auto* entity:level->getEntities()) {
							auto* drop=dynamic_cast<ItemEntity*>(entity);
							if (!drop || drop->removed || drop->isRemoved || !reach.intersects(drop->bb) || !vanillaInventoryItem(drop->item) ||
							    !(std::abs(drop->posX)<30000000 && std::abs(drop->posZ)<30000000) ||
							    !peer.chunks.count({int(std::floor(drop->posX/16.f)),int(std::floor(drop->posZ/16.f))})) continue;
							// The original TakeItemEntity handler also inserts the stack client-side.
							// Send authoritative contents followed by entity removal instead.
							const auto count=drop->item.count;
							drop->playerTouch(peer.player.get());
							if (drop->removed || count!=drop->item.count) peer.vanillaSlotEdits.clear();
						}
						syncVanillaInventory(peer);
					}
					if (peer.chest.token && peer.outgoing.empty()) {
						auto chest=openedChest(peer);
						if (auto* furnace=openedFurnace(peer)) syncVanillaContainer(peer,*furnace,furnace);
						else if (chest.count) syncVanillaContainer(peer,chest,nullptr);
						else closeVanillaContainer(peer,true);
					}
					if (peer.outgoing.empty()) streamVanillaChunks(peer);
					if (peer.outgoing.empty()) syncVanillaBlocks(peer);
					if (peer.outgoing.empty()) syncVanillaPlayers(peer);
					if (peer.outgoing.empty()) syncVanillaEntities(peer);
				} else if (format.batch) {
					if (peer.nativeClient) syncDifficulty(peer);
					if (peer.nativeClient && now>=peer.nextTime) queueTime(peer);
					const int cx=int(std::floor(peer.x))>>4, cz=int(std::floor(peer.z))>>4;
					for (auto it=peer.chunks.begin();it!=peer.chunks.end();) {
						if (std::abs(it->first.first-cx)>viewRadius || std::abs(it->first.second-cz)>viewRadius) it=peer.chunks.erase(it);
						else ++it;
					}
					for (int z=cz-viewRadius;z<=cz+viewRadius && peer.outgoing.empty();++z)
						for (int x=cx-viewRadius;x<=cx+viewRadius && peer.outgoing.empty();++x) {
							if (peer.chunks.count({x,z})) continue;
							const auto* chunk=level->getChunkAt(x*16,z*16);
							if (chunk && !chunk->terrainReadFailed) queueChunk(peer,*chunk);
						}
					for (auto& [pos,sent] : peer.chunks) {
						if (!peer.outgoing.empty()) break;
						const auto* chunk=level->getChunkSource()->getExistingChunk(ChunkPos(pos.first,pos.second));
						if (!chunk || sent.revision==chunkRevision(*chunk)) continue;
						std::vector<uint8_t> update{0x9f,0,0,0,0};
						unsigned changes=0;
						for (int j=0;j<LevelChunk::BLOCK_COUNT && changes<64;++j) {
							const int shift=(j&1)*4;
							const auto id=chunk->tileData[j];
							const uint8_t data=(chunk->dataArray[j/2]>>shift)&15;
							if (id==sent.tiles[j] && data==((sent.data[j/2]>>shift)&15)) continue;
							++changes;
							putBE(update,uint32_t(pos.first*16+(j>>11)),4);
							putBE(update,uint32_t(pos.second*16+((j>>7)&15)),4);
							update.push_back(uint8_t(j&127)); putBE(update,id,2); update.push_back(uint8_t(0xb0|data));
							sent.tiles[j]=id; sent.data[j/2]=(sent.data[j/2]&~(15<<shift))|(data<<shift);
						}
						if (changes) { update[4]=changes; queuePacket(peer,update); }
						if (changes>=64) continue;
						if (peer.nativeClient && (!std::equal(sent.skyLight.begin(),sent.skyLight.end(),std::begin(chunk->skyLight)) ||
						    !std::equal(sent.blockLight.begin(),sent.blockLight.end(),std::begin(chunk->blockLight)))) {
							std::vector<uint8_t> lighting{LanProtocol::ChunkLighting};
							putBE(lighting,uint32_t(pos.first),4); putBE(lighting,uint32_t(pos.second),4);
							sent.skyLight.assign(std::begin(chunk->skyLight),std::end(chunk->skyLight));
							sent.blockLight.assign(std::begin(chunk->blockLight),std::end(chunk->blockLight));
							lighting.insert(lighting.end(),sent.skyLight.begin(),sent.skyLight.end());
							lighting.insert(lighting.end(),sent.blockLight.begin(),sent.blockLight.end());
							queuePacket(peer,encodeBatch(format.batch,lighting));
						}
						sent.revision=chunkRevision(*chunk);
					}
					if (peer.nativeClient && peer.player && !peer.mayFly && peer.outgoing.size()<16) {
						auto& remote=*peer.player;
						positionPlayer(peer);
						const auto pickup=remote.bb.grow(1.f,.5f,1.f);
						std::vector<uint8_t> drops{LanProtocol::DroppedItems,0};
						for (auto* entity:level->getEntities()) {
							if (!entity || entity->removed || entity->isRemoved || !entity->isItemEntity()) continue;
							auto& drop=static_cast<ItemEntity&>(*entity);
							if (drop.item.isNull() || !std::isfinite(drop.posX) || !(drop.posY>=-64 && drop.posY<=256) || !std::isfinite(drop.posZ) ||
							    std::abs(drop.posX)>30000000 || std::abs(drop.posZ)>30000000 || !peer.chunks.count({int(std::floor(drop.posX))>>4,int(std::floor(drop.posZ))>>4})) continue;
							if (remote.isAlive() && pickup.intersects(drop.bb)) drop.playerTouch(&remote);
							if (drop.removed || drop.isRemoved || drop.item.isNull() || drops[1]>=LanProtocol::MaxDrops) continue;
							++drops[1];
							for (float v:{drop.posX,drop.posY,drop.posZ}) putFloat(drops,v);
							putBE(drops,drop.item.getId(),2); putBE(drops,drop.item.getAuxValue(),2);
						}
						syncInventory(peer);
						if (drops!=peer.lastDrops) { queuePacket(peer,drops); peer.lastDrops=std::move(drops); }
					}
				}
			}
			unsigned window=0;
			for (auto& packet : peer.outgoing) {
				if (++window>16) break;
				if (now<packet.retry) continue;
				if (packet.attempts>=8) {
					std::clog << "LAN session: no ACK for datagram " << packet.sequence << '\n';
					peer.deadline=now; break;
				}
				send(to,packet.frame);
				packet.retry=now+milliseconds(400);
				++packet.attempts;
			}
			// Send pings after the initial reliable queue drains so the ping's
			// datagram sequence doesn't overtake a large queue of split chunks.
			if (peer.initialReady && peer.outgoing.empty() && now>=peer.nextPing) {
				std::vector<uint8_t> ping{0};
				putBE(ping,time,8);
				sendFrame(peer,to,ping,false);
				peer.nextPing=now+seconds(3);
			}
			if (peer.nativeClient && peer.initialReady && peer.outgoing.size()<16) {
				std::vector<uint8_t> roster{LanProtocol::PlayerRoster,0};
				const auto addName=[&](std::string_view name) {
					if (!LanProtocol::validUsername(name)) name="Steve";
					++roster[1]; roster.push_back(uint8_t(name.size()));
					roster.insert(roster.end(),name.begin(),name.end());
				};
				if (host) addName(host->getName());
				for (const auto& other:sessions) if (&other!=&peer && other.initialReady) addName(other.username);
				if (roster!=peer.lastRoster) {
					queuePacket(peer,roster); peer.lastRoster=std::move(roster);
				}
				std::vector<uint8_t> hostiles{LanProtocol::Hostiles,0,0};
				std::vector<uint8_t> names{LanProtocol::MobNames,0};
				std::set<const Entity*> visibleCarts;
				const auto visible=[&](float x,float y,float z) {
					return std::abs(x-peer.x)<48.f && std::abs(z-peer.z)<48.f && y>=-64.f && y<=256.f &&
					       peer.chunks.count({int(std::floor(x))>>4,int(std::floor(z))>>4});
				};
				if (level) {
					for (auto* entity:level->getEntities()) {
						if (hostiles[1]>=LanProtocol::MaxHostiles) break;
						auto* mob=dynamic_cast<SpawnedAnimal*>(entity);
						if(mob && mob->isPotionInvisible())continue;
						const bool cart=dynamic_cast<Minecart*>(entity)!=nullptr;
						if ((!mob && !cart) || entity->removed || entity->isRemoved || !entity->isAlive() ||
						    !std::isfinite(entity->posX) || !std::isfinite(entity->posZ) ||
						    !visible(entity->posX,entity->bb.y0,entity->posZ) || !std::isfinite(entity->yRot)) continue;
						const int type=entity->getEntityTypeId();
						if (!cart && !SpawnedAnimal::supportsType(type)) continue;
						if (cart) visibleCarts.insert(entity);
						++hostiles[1];
						hostiles.push_back(uint8_t(type));
						const bool action=mob && (type==13 ? mob->getGrazingTicks()>0 : type==17 ? mob->isInWater : mob->isAimingBow() || mob->isChargingFireball() || mob->isAngryEnderman());
						const int appearance=cart?0:type==SpawnedAnimal::EndermanType?mob->getCarriedBlockCode()<<2:
							(mob->isBaby()?128:0) | (type==13 ? (mob->getWoolColor()<<2)|(mob->isSheared()?64:0) :
							 type==SpawnedAnimal::RabbitType ? mob->getRabbitSkin()<<2 : type==SpawnedAnimal::MagmaCubeType ? mob->getCubeSize()<<2 : 0);
						hostiles.push_back(cart?0:uint8_t((mob->hurtTime>0?1:0)|(action?LanProtocol::MobActionFlag:0)|appearance));
						for (float v:{entity->posX,entity->bb.y0,entity->posZ,entity->yRot}) putFloat(hostiles,v);
						putBE(hostiles,entity->uniqueID,8);
						if(mob && !mob->getNameTag().empty()) {
							const auto& text=mob->getNameTag();
							++names[1];putBE(names,entity->uniqueID,8);
							names.push_back(uint8_t(std::clamp(int(std::lround((mob->bb.y1-mob->bb.y0)*32)),1,255)));
							names.push_back(uint8_t(text.size()));names.insert(names.end(),text.begin(),text.end());
						}
					}
					for (auto* entity:level->getEntities()) {
						if (hostiles[2]>=LanProtocol::MaxHostiles) break;
						const auto* arrow=dynamic_cast<const Arrow*>(entity);
						if (!arrow || arrow->removed || arrow->isRemoved || !visible(arrow->posX,arrow->posY,arrow->posZ)) continue;
						const auto direction=arrow->getDirection();
						++hostiles[2];
						for (float v:{arrow->posX,arrow->posY,arrow->posZ,direction.x,direction.y,direction.z}) putFloat(hostiles,v);
					}
				}
				if (hostiles!=peer.lastHostiles) {
					queuePacket(peer,hostiles);
					peer.lastHostiles=std::move(hostiles);
				}
				if(names!=peer.lastMobNames) {
					if(names[1] || !peer.lastMobNames.empty())queuePacket(peer,names);
					peer.lastMobNames=std::move(names);
				}
				std::vector<uint8_t> fireballs{LanProtocol::Fireballs,0};
				if(level)for(const auto* entity:level->getEntities()) {
					const auto* ball=dynamic_cast<const Fireball*>(entity);
					if(!ball || ball->removed || ball->isRemoved || !visible(ball->posX,ball->posY,ball->posZ))continue;
					if(fireballs[1]>=LanProtocol::MaxHostiles)break;
					++fireballs[1];for(float v:{ball->posX,ball->posY,ball->posZ})putFloat(fireballs,v);
					fireballs.push_back(uint8_t(ball->isExplosive()));putBE(fireballs,ball->uniqueID,8);
				}
				if(fireballs!=peer.lastFireballs){queuePacket(peer,fireballs);peer.lastFireballs=std::move(fireballs);}
				std::vector<uint8_t> snapshot{LanProtocol::PlayerSnapshot,0};
				LanCartRidersPacket cartRiders;
				std::vector<uint8_t> skins{LanProtocol::PlayerSkinUpdate};
				std::vector<uint8_t> armor{LanProtocol::Armor,1};
				const auto append=[&](LanPlayerView pose,const Player* player) {
					if (player && visibleCarts.count(player->riding) && player->riding->riddenBy==player)
						cartRiders.riders.emplace(pose.id,uint64_t(player->riding->uniqueID));
					++snapshot[1];
					putBE(snapshot,pose.id,4); putBE(snapshot,pose.swing,4);
					for (float value : {pose.x,pose.y,pose.z,pose.yaw,pose.pitch}) putFloat(snapshot,value);
					putBE(snapshot,pose.heldId,2); putBE(snapshot,pose.heldData,2);
					putBE(skins,pose.id,4); skins.push_back(uint8_t(pose.skin));
					putBE(armor,pose.id,4);
					for (int i=0;i<4;++i) {
						const auto* stack=player ? player->getArmor(i) : nullptr;
						putBE(armor,stack ? stack->getId() : 0,2);
					}
				};
				if (host && host->isAlive() && host->getLevel()==level) {
					const auto* held=host->inventory ? host->inventory->getSelectedItem() : nullptr;
					append({host->posX,host->bb.y0,host->posZ,host->yRot,host->xRot,0,hostSwing,{},
					        uint16_t(held && !held->isNull() ? held->getId() : 0),uint16_t(held ? held->getAuxValue() : 0),hostSkin},host);
				}
				for (const auto& other:sessions) if (&peer!=&other && other.level==level && other.initialReady && (!other.player || other.player->isAlive())) {
					const auto held=heldStack(other.player.get(),other.selectedSlot);
					append({other.x,other.y-1.62f,other.z,other.yaw,other.pitch,other.viewId,other.swing,{},held[0],held[1],other.skin},other.player.get());
				}
				if (snapshot!=peer.lastPlayerSnapshot) {
					queuePacket(peer,snapshot);
					peer.lastPlayerSnapshot=std::move(snapshot);
				}
				auto links=cartRiders.write();
				if (links!=peer.lastCartRiders) {
					queuePacket(peer,links);
					peer.lastCartRiders=std::move(links);
				}
				if (skins!=peer.lastSkinSnapshot) {
					queuePacket(peer,skins);
					peer.lastSkinSnapshot=std::move(skins);
				}
				if (armor!=peer.lastVisibleArmor) { queuePacket(peer,armor); peer.lastVisibleArmor=std::move(armor); }
				const auto sendSkin=[&](uint32_t id,std::string_view pixels) {
					if (pixels.size()!=CustomSkin::Bytes || peer.outgoing.size()>=16) return;
					auto& sent=peer.sentSkinPixels[id];
					if (sent==pixels) return;
					std::vector<uint8_t> packet{LanProtocol::PlayerSkinPixels};
					putBE(packet,id,4); packet.insert(packet.end(),pixels.begin(),pixels.end());
					queuePacket(peer,encodeBatch(format.batch,packet));
					sent=pixels;
				};
				for (auto it=peer.sentSkinPixels.begin();it!=peer.sentSkinPixels.end();) {
					if (it->first && std::none_of(sessions.begin(),sessions.end(),[&](const Session& s) {
						return s.level==level && s.initialReady && s.player && s.player->isAlive() && s.viewId==it->first;
					})) it=peer.sentSkinPixels.erase(it);
					else ++it;
				}
				if (host && host->isAlive() && host->getLevel()==level && customSkin(hostSkin)) sendSkin(0,hostPixels);
				else peer.sentSkinPixels.erase(0);
				for (const auto& other:sessions) if (&peer!=&other && other.level==level && other.initialReady && other.nativeClient && other.player && other.player->isAlive() && customSkin(other.skin)) sendSkin(other.viewId,other.skinPixels);
			}
			continue;
		}
		if (!peer.accepted || now<peer.nextReply) continue;
		// RakPeer::OnConnectionRequest @ 0x328e5c: peer address, slot,
		// ten internal addresses, request time and server time.
		std::vector<uint8_t> reply{16};
		putAddress(reply,peer.address,peer.port);
		putBE(reply,&peer-sessions.data(),2);
		for (int a=0;a<10;++a) putAddress(reply,0,0);
		reply.insert(reply.end(),peer.requestTime.begin(),peer.requestTime.end());
		putBE(reply,peer.serverTime,8);
		sendFrame(peer,to,reply,true);
		peer.nextReply=now+milliseconds(500);
	}
	level=activeLevel;
	// ProcessOfflineNetworkPacket @ 0x32ac78: ID, echoed 64-bit time,
	// 64-bit GUID, offline magic, and the RakString announcement.
	for (const auto& effect:worldEffects) for (auto& peer:sessions) {
		if (!peer.initialReady || !peer.nativeClient || peer.level!=effect.level) continue;
		const float dx=peer.x-effect.x,dy=peer.y-effect.y,dz=peer.z-effect.z;
		if (dx*dx+dy*dy+dz*dz>=effect.range*effect.range) continue;
		sockaddr_in to{};
		to.sin_family=AF_INET; to.sin_addr.s_addr=peer.address; to.sin_port=peer.port;
		if ((effect.packet.front()==LanProtocol::BlockBreakEffect || effect.packet.front()==LanProtocol::DrowningBubbles) && peer.outgoing.size()<32)
			queuePacket(peer,effect.packet);
		else sendFrame(peer,to,effect.packet,false);
	}
	worldEffects.clear();
	for (int i=0;i<16;++i) {
		std::array<uint8_t,1473> ping{};
		sockaddr_in from{};
		const auto count=LanSocket::receive(socketFd,ping.data(),ping.size(),from);
		if (count<0) break;
		if (worldName.empty()) continue;
		const auto magicAt=[&](int offset) {
			return count>=offset+16 && std::equal(offlineMagic.begin(),offlineMagic.end(),ping.begin()+offset);
		};
		if (discoveryOnly && ping[0]!=unconnectedPing && ping[0]!=2) continue;
		if (ping[0]==5 && count>=18 && count<=1472 && magicAt(1)) {
			const bool compatible=allowVersionMismatch || advertisedFormat.acceptsTransport(ping[17]);
			if (!compatible)
				std::clog << "LAN handshake: client RakNet " << unsigned(ping[17])
				          << ", server expects " << unsigned(advertisedFormat.transport)
				          << (advertisedFormat.alternateTransport ? " or " + std::to_string(advertisedFormat.alternateTransport) : "") << '\n';
			std::vector<uint8_t> reply{uint8_t(compatible ? 6 : 25)};
			if (!compatible) reply.push_back(advertisedFormat.transport);
			reply.insert(reply.end(),offlineMagic.begin(),offlineMagic.end());
			putBE(reply,guid,8);
			if (compatible) { reply.push_back(0); putBE(reply,count+28,2); }
			send(from,reply);
			if (compatible) std::clog << "LAN handshake: reply 1 sent, RakNet " << unsigned(ping[17]) << ", MTU " << count+28 << '\n';
			continue;
		}
		auto peer=std::find_if(sessions.begin(),sessions.end(),[&](const Session& p) {
			return p.port==from.sin_port && p.address==from.sin_addr.s_addr;
		});
		level=peer!=sessions.end() && peer->level?peer->level:activeLevel;
		if ((ping[0]&0xc0)==0xc0 && peer!=sessions.end() && peer->connected) {
			// ACK headers can include a four-byte bandwidth estimate.
			int cursor=(ping[0]&0x20) ? 5 : 1;
			if (count-cursor<2) continue;
			const auto ranges=getBE(ping.data()+cursor,2);
			cursor+=2;
			const auto queued=peer->outgoing.size();
			for (unsigned range=0;range<ranges && count-cursor>=4;++range) {
				const auto single=ping[cursor++];
				if (single>1 || count-cursor<(single ? 3 : 6)) break;
				const auto first=get24(ping.data()+cursor);
				const auto last=single ? first : get24(ping.data()+cursor+3);
				cursor+=single ? 3 : 6;
				peer->outgoing.erase(std::remove_if(peer->outgoing.begin(),peer->outgoing.end(),[&](const Outgoing& p) {
					return p.attempts && p.sequence>=first && p.sequence<=last;
				}),peer->outgoing.end());
			}
			if (peer->loggedIn && peer->outgoing.size()!=queued) peer->deadline=now+seconds(20);
			continue;
		}
		if (ping[0]==7 && magicAt(1)) {
			if (count!=34 || ping[17]!=4) {
				std::clog << "LAN handshake: unsupported request 2 (" << count << " bytes, address type " << unsigned(ping[17]) << ")\n";
				continue;
			}
			const auto mtu=getBE(ping.data()+24,2), remoteGuid=getBE(ping.data()+26,8);
			if (mtu<400 || mtu>1500) {
				std::clog << "LAN handshake: invalid MTU " << mtu << '\n';
				continue;
			}
			if (peer==sessions.end()) peer=std::find_if(sessions.begin(),sessions.end(),[](const Session& p) { return !p.port; });
			if (peer==sessions.end() || (peer->port && (peer->clientGuid!=remoteGuid || peer->connected))) continue;
			peer->address=from.sin_addr.s_addr; peer->port=from.sin_port;
			peer->mtu=mtu; peer->clientGuid=remoteGuid;
			peer->deadline=now+seconds(5);
			std::vector<uint8_t> reply{8};
			reply.insert(reply.end(),offlineMagic.begin(),offlineMagic.end());
			putBE(reply,guid,8);
			putAddress(reply,peer->address,peer->port);
			putBE(reply,mtu,2);
			reply.push_back(0);
			send(from,reply);
			std::clog << "LAN handshake: reply 2 sent, MTU " << mtu << '\n';
			continue;
		}
		if ((ping[0]&0xe0)==0x80 && peer!=sessions.end() && count>=8 && count<=peer->mtu-28) {
			// Validate the complete datagram before acknowledging or dispatching frames.
			size_t cursor=4;
			bool valid=true;
			Frame frame{};
			while (cursor<size_t(count)) {
				if (!readFrame(ping.data(),count,cursor,frame)) { valid=false; break; }
			}
			if (!valid) {
				if (!peer->badFrameLogged) std::clog << "LAN session: unsupported encapsulated frame (" << count << " bytes, " << stage(*peer) << ")\n";
				peer->badFrameLogged=true;
				continue;
			}
			const std::array<uint8_t,7> ack{0xc0,0,1,1,ping[1],ping[2],ping[3]};
			send(from,ack);
			if (peer->loggedIn) peer->deadline=now+seconds(20);
			for (cursor=4;cursor<size_t(count) && readFrame(ping.data(),count,cursor,frame);) {
				// Original PlayerInput has two RakNet boolean bits after its floats.
				if (frame.bits%8 && !(frame.bits==74 && !frame.parts && peer->loggedIn &&
				    peer->wire==&LanProtocol::legacy && frame.payload[0]==Vanilla011::PlayerInputPacket::Id)) continue;
				size_t size=frame.size;
				const auto* payload=frame.payload;
				std::vector<uint8_t> joined;
				if (frame.parts) {
					const auto parts=frame.parts, index=frame.index;
					const auto split=frame.splitId;
					if (!level || !peer->connected || peer->loggedIn || parts<2 || parts>64 || index>=parts) continue;
					if (peer->loginParts.empty()) { peer->loginSplitId=split; peer->loginParts.resize(parts); }
					if (peer->loginSplitId!=split || peer->loginParts.size()!=parts) continue;
					auto& fragment=peer->loginParts[index];
					if (!fragment.empty() || peer->loginBytes+size>17000) continue;
					fragment.assign(payload,payload+size);
					peer->loginBytes+=size;
					if (std::any_of(peer->loginParts.begin(),peer->loginParts.end(),[](const auto& p){return p.empty();})) continue;
					joined.reserve(peer->loginBytes);
					for (const auto& p : peer->loginParts) joined.insert(joined.end(),p.begin(),p.end());
					peer->loginParts.clear(); peer->loginBytes=0;
					payload=joined.data(); size=joined.size();
				}
				auto loginProfile=profile;
				std::vector<uint8_t> vanillaLogin;
				if (peer->wire) loginProfile.format=peer->wire;
				else if (advertisedProtocol==LanProtocol::NativeProtocol && peer->connected && level) {
					if (payload[0]==vanillaBatch) {
						if (!decodeBatch(payload,size,vanillaLogin,false) || vanillaLogin[0]!=LanProtocol::legacy.login) {
							std::clog << "LAN login: invalid original 0.11.1 batch (" << size << " bytes)\n";
							continue;
						}
						payload=vanillaLogin.data(); size=vanillaLogin.size();
					}
					if (payload[0]==LanProtocol::legacy.login) loginProfile.format=&LanProtocol::legacy;
				}
				const auto& format=*loginProfile.format;
				std::vector<uint8_t> batch;
				if (format.batch && payload[0]==format.batch && peer->connected && level) {
					if (!decodeBatch(payload,size,batch)) {
						if (!peer->unexpectedPacketLogged) std::clog << "LAN session: invalid batch (" << size << " bytes)\n";
						peer->unexpectedPacketLogged=true;
						continue;
					}
					const uint8_t* login=nullptr;
					for (size_t offset=0;offset<batch.size();) {
						const size_t bytes=getBE(batch.data()+offset,4);
						offset+=4;
						if (peer->loggedIn) handleWorldPacket(*peer,batch.data()+offset,bytes,false,0);
						else if (batch[offset]==format.login) {
							if (login) { login=nullptr; break; }
							login=batch.data()+offset; size=bytes;
						}
						offset+=bytes;
					}
					if (!login) continue;
					payload=login;
				}
				if (payload[0]==9 && size==18 && !peer->accepted && payload[17]==0 && getBE(payload+1,8)==peer->clientGuid) {
					std::copy_n(payload+9,8,peer->requestTime.begin());
					peer->serverTime=time;
					peer->accepted=true;
					std::clog << "LAN session: connection request accepted\n";
				} else if (payload[0]==19 && size==94 && peer->accepted && !peer->connected && payload[1]==4 &&
				           (std::equal(peer->requestTime.begin(),peer->requestTime.end(),payload+78) ||
				            getBE(payload+78,8)==peer->serverTime)) {
					// The 0.11.1 client (RakPeer receive path, class_RakNet_part2.c)
					// writes the second timestamp from CONNECTION_REQUEST_ACCEPTED
					// first. Some peers echo the original request timestamp instead.
					peer->connected=true; peer->deadline=now+seconds(10);
					std::clog << "LAN session: connection confirmed; waiting for game login\n";
				} else if (payload[0]==0 && size==9 && peer->connected) {
					std::vector<uint8_t> reply{3};
					reply.insert(reply.end(),payload+1,payload+9);
					putBE(reply,time,8);
					sendFrame(*peer,from,reply,false);
					if (!peer->loggedIn) peer->deadline=now+seconds(10);
				} else if (payload[0]==3 && size==17 && peer->connected) {
					// Valid connected pong; receive-side activity above refreshes the session.
				} else if (payload[0]==format.login && peer->connected && level && !peer->loggedIn && peer->outgoing.empty()) {
					const bool vanilla=&format==&LanProtocol::legacy;
					const int status=loginStatus(payload,size,loginProfile,!vanilla && allowVersionMismatch);
					if (status<0) {
						std::clog << "LAN login: invalid login packet (" << size << " bytes)\n";
						continue;
					}
					if (status!=0) { queuePacket(*peer,{format.status,0,0,0,uint8_t(status)}); continue; }
					const size_t nameSize=getBE(payload+1,2);
					if (format.extendedLogin) {
						const auto* uuid=payload+3+nameSize+16;
						const auto* address=uuid+16;
						constexpr std::string_view marker=LanProtocol::NativeLoginMarker;
						peer->nativeClient=getBE(address,2)==marker.size() &&
						    std::string_view(reinterpret_cast<const char*>(address+2),marker.size())==marker;
						if(peer->nativeClient) {
							// loginStatus already bounded both length-prefixed strings.
							const auto* capabilities=address+2+marker.size();
							peer->dimensionMoves=getBE(capabilities,2)==1 && (capabilities[2]&LanProtocol::DimensionMoveCounter);
						}
						if (std::all_of(uuid,uuid+16,[](uint8_t b){return b==0;})) {
							queuePacket(*peer,{format.status,0,0,0,2}); continue;
						}
						peer->identity="uuid-";
						constexpr char hex[]="0123456789abcdef";
						for (int i=0;i<16;++i) { peer->identity+=hex[uuid[i]>>4]; peer->identity+=hex[uuid[i]&15]; }
					} else {
						peer->identity="name-";
						for (size_t i=0;i<nameSize;++i) {
							const char c=payload[3+i]; peer->identity+=c>='A' && c<='Z' ? char(c+32) : c;
						}
					}
					if (!peer->nativeClient && !vanilla) {
						queuePacket(*peer,{format.status,0,0,0,2}); continue;
					}
					if (std::any_of(sessions.begin(),sessions.end(),[&](const Session& other){return other.loggedIn && other.identity==peer->identity;})) {
						queuePacket(*peer,{format.status,0,0,0,2}); continue;
					}
					if(vanilla && level->isNether()) {queuePacket(*peer,{format.status,0,0,0,2});continue;}
					peer->wire=&format;
					peer->level=level;
					peer->loggedIn=true;
					peer->viewId=nextViewId++;
					peer->username.assign(reinterpret_cast<const char*>(payload+3),nameSize);
					queuePacket(*peer,{format.status,0,0,0,0});
					std::clog << "LAN login: " << (vanilla ? "vanilla " : "") << "protocol " << profile.number << " accepted\n";
					peer->deadline=now+seconds(20);
					auto spawn=level->getSharedSpawnPos();
					peer->x=spawn.x+.5f; peer->y=spawn.y+1.62f; peer->z=spawn.z+.5f;
					peer->mayFly=level->getLevelData()->getGameType()==GameType::Creative;
					if (vanilla) {
						const auto* fields=payload+3+nameSize;
						peer->skin=fields[12] ? PlayerSkin::Alex : PlayerSkin::Steve;
						peer->skinPixels.assign(reinterpret_cast<const char*>(fields+15),size-(3+nameSize+15));
					}
					peer->player=std::make_unique<Player>(*level,false);
					loadPlayer(*peer);
					// Loading a saved Nether session can replace the Player object.
					// Derive permissions from the host, not from saved abilities.
					auto& abilities=peer->player->abilities;
					abilities.instabuild=abilities.invulnerable=abilities.mayfly=peer->mayFly;
					abilities.flying=peer->flying;
					level=peer->level;spawn=level->getSharedSpawnPos();
					const uint64_t entityId=vanilla ? vanillaHostEntity+peer->viewId : format.zeroSelfId ? 0 : 0x10000+uint64_t(peer-sessions.begin());
					if (vanilla) peer->vanillaEntityId=entityId;
					queueLevelPacket(*peer,startGame(*level,entityId,format,peer->x,peer->y-1.62f,peer->z));
					std::vector<uint8_t> spawnPacket{format.spawn};
					for (int xyz : {spawn.x,spawn.y,spawn.z}) putBE(spawnPacket,uint32_t(xyz),4);
					queueLevelPacket(*peer,spawnPacket);
					queueTime(*peer);
					if (vanilla || peer->nativeClient) syncDifficulty(*peer);
					if (vanilla) {
						queueLevelPacket(*peer,{0xac,0,0,0,uint8_t(peer->mayFly ? 0x80 : 0)});
						if (peer->mayFly) queueLevelPacket(*peer,{0xa1,0,0,0,20});
						else syncHealth(*peer);
						syncVanillaInventory(*peer);
					}
					if (peer->nativeClient) {
						queuePacket(*peer,{0xf0,uint8_t(peer->flying)});
						queuePacket(*peer,{0xf3,peer->selectedSlot});
						syncInventory(*peer);
						syncHealth(*peer);
						std::vector<uint8_t> rotation{0xf2};
						putFloat(rotation,peer->yaw); putFloat(rotation,peer->pitch); queuePacket(*peer,rotation);
					}
				} else if (payload[0]==21 && size==1) {
					std::clog << "LAN session: client disconnected (" << stage(*peer) << ")\n";
					if (level) detachPlayer(*peer,*level);
					savePlayer(*peer); *peer={}; break;
				} else if (peer->loggedIn && peer->wire==&LanProtocol::legacy) {
					const auto sequence=get24(ping.data()+1);
					if (payload[0]==vanillaMovePlayer) handleVanillaMove(*peer,payload,size,sequence);
					else handleVanillaBlockAction(*peer,payload,size,sequence);
				} else if (peer->loggedIn) {
					handleWorldPacket(*peer,payload,size,peer->nativeClient || frame.sequenced,
					                  peer->nativeClient ? get24(ping.data()+1) : frame.sequence);
				} else if (!peer->unexpectedPacketLogged) {
					std::clog << "LAN session: unexpected packet " << unsigned(payload[0]) << " (" << size << " bytes, " << stage(*peer) << ")\n";
					peer->unexpectedPacketLogged=true;
				}
			}
			continue;
		}
		const bool newer=advertisedFormat.transport!=LanProtocol::legacy.transport || discoveryOnly;
		const bool discoveryPing = ping[0]==unconnectedPing || (newer && ping[0]==2);
		const bool validLength = count==25 || (newer && count==33);
		if (!discoveryPing || !validLength || !magicAt(9)) continue;
		std::string announcement="MCPE;";
		auto title=customAnnouncement.empty() ? worldName : customAnnouncement;
		if (title.size()>96) {
			size_t end=96;
			while (end && (static_cast<unsigned char>(title[end])&0xc0)==0x80) --end;
			title=title.substr(0,end);
		}
		for (const unsigned char c : title) {
			if (c==';' || c=='\\') announcement+='\\';
			if (c>=32 && c!=127) announcement+=char(c);
		}
		// Advertise zero available slots until login and chunk streaming are implemented.
		if (discoveryOnly) announcement+=" [Discovery test]";
		const auto players=1+std::count_if(sessions.begin(),sessions.end(),[](const Session& p){return p.loggedIn;});
		announcement+=";"+std::to_string(profile.number)+";"+profile.version+";"+std::to_string(players)+";"+
		              std::to_string(discoveryOnly ? 5 : 1+sessions.size());
		std::array<uint8_t,256> pong{};
		pong[0]=unconnectedPong;
		std::copy_n(ping.begin()+1,8,pong.begin()+1);
		for (int b=0;b<8;++b) pong[9+b]=guid>>(56-8*b);
		std::copy(offlineMagic.begin(),offlineMagic.end(),pong.begin()+17);
		// Escaping may double the name length; limit the encoded payload as well.
		if (announcement.size()>pong.size()-35) continue;
		pong[33]=announcement.size()>>8;
		pong[34]=announcement.size();
		std::copy(announcement.begin(),announcement.end(),pong.begin()+35);
		LanSocket::send(socketFd,pong.data(),35+announcement.size(),from);
	}
}
