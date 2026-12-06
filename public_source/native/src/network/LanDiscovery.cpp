#include "LanDiscovery.h"
#include "client/CustomSkin.h"
#include "world/entity/item/ItemEntity.h"
#include "client/LanProtocol.h"
#include "world/level/Level.h"
#include "world/level/LevelChunk.h"
#include "world/level/ChunkSource.h"
#include "world/level/TileSource.h"
#include "world/entity/player/Player.h"
#include "world/item/ItemInstance.h"
#include "world/item/Item.h"
#include "world/entity/player/Inventory.h"
#include "world/ContainerNbt.h"
#include "world/level/tile/Tile.h"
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
#include <netinet/in.h>
#include <random>
#include <string>
#include <system_error>
#include <sys/socket.h>
#include <unistd.h>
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

// The batch contains a BE compressed length followed by a zlib stream of
// BE length-prefixed game packets.
bool decodeBatch(const uint8_t* payload,size_t size,std::vector<uint8_t>& decoded)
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
	for (size_t offset=0;offset<decodedSize;) {
		if (decodedSize-offset<4) return false;
		const size_t length=getBE(decoded.data()+offset,4);
		offset+=4;
		if (!length || length>decodedSize-offset) return false;
		offset+=length;
	}
	decoded.resize(decodedSize);
	return !decoded.empty();
}

std::vector<uint8_t> encodeBatch(uint8_t id,const std::vector<uint8_t>& packet)
{
	std::vector<uint8_t> plain;
	putBE(plain,packet.size(),4);
	plain.insert(plain.end(),packet.begin(),packet.end());
	uLongf size=compressBound(plain.size());
	std::vector<uint8_t> compressed(size);
	if (compress2(compressed.data(),&size,plain.data(),plain.size(),1)!=Z_OK) return packet;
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

std::vector<uint8_t> fullChunk(const LevelChunk& chunk,const LanProtocol::PacketFormat& format)
{
	// FullChunkDataPacket::read @ 0x19b518 / LevelChunk::deserializeTerrain @ 0x1d5964.
	std::vector<uint8_t> packet{format.chunk};
	putBE(packet,uint32_t(chunk.chunkX),4);
	putBE(packet,uint32_t(chunk.chunkZ),4);
	if (format.columnOrder) packet.push_back(0);
	putBE(packet,LevelChunk::BLOCK_COUNT+3*LevelChunk::NIBBLE_COUNT+256+1024+(format.columnOrder ? 4 : 0),4);
	const auto append=[&](const auto& bytes) { packet.insert(packet.end(),std::begin(bytes),std::end(bytes)); };
	append(chunk.tileData); append(chunk.dataArray); append(chunk.skyLight); append(chunk.blockLight);
	for (int z=0;z<16;++z) for (int x=0;x<16;++x) packet.push_back(uint8_t(chunk.getHeightmap(x,z)+1));
	for (int z=0;z<16;++z) for (int x=0;x<16;++x) {
		const auto id=chunk.getBiomeId(x,z);
		putBE(packet,0x0080bc52u|(uint32_t(id==LevelChunk::UnknownBiome ? 1 : id)<<24),4);
	}
	if (format.columnOrder) putBE(packet,0,4); // Empty extra block data (LE zero).
	return packet;
}
}

LanDiscovery::LanDiscovery(bool allowVersionMismatch,int advertisedProtocol)
	: allowVersionMismatch(allowVersionMismatch), advertisedProtocol(LanProtocol::byNumber(advertisedProtocol).number)
{
	std::random_device random;
	guid=uint64_t(random())<<32 | random();
	socketFd=::socket(AF_INET,SOCK_DGRAM|SOCK_NONBLOCK|SOCK_CLOEXEC,0);
	if (socketFd<0) throw std::system_error(errno,std::generic_category(),"LAN discovery socket");
	sockaddr_in local{};
	local.sin_family=AF_INET;
	local.sin_port=htons(19132);
	if (::bind(socketFd,reinterpret_cast<const sockaddr*>(&local),sizeof(local))<0) {
		const int error=errno;
		::close(socketFd);
		throw std::system_error(error,std::generic_category(),"LAN discovery bind UDP 19132");
	}
}

LanDiscovery::~LanDiscovery()
{
	for (auto& peer : sessions) if (peer.connected) {
		sockaddr_in to{};
		to.sin_family=AF_INET; to.sin_addr.s_addr=peer.address; to.sin_port=htons(peer.port);
		std::vector<uint8_t> frame{0x84};
		put24(frame,peer.sequence++);
		frame.insert(frame.end(),{0,0,8,21}); // Unordered RakNet disconnect notification.
		::sendto(socketFd,frame.data(),frame.size(),0,reinterpret_cast<const sockaddr*>(&to),sizeof(to));
	}
	savePlayers();
	::close(socketFd);
}

void LanDiscovery::savePlayer(const Session& peer) const
{
	if (!peer.loggedIn || peer.identity.empty() || playerDirectory.empty()) return;
	if (::mkdir(playerDirectory.c_str(),0700)!=0 && errno!=EEXIST) {
		std::clog << "LAN: could not create player data directory\n";
		return;
	}
	CompoundTag tag;
	tag.putFloat("X",peer.x); tag.putFloat("FeetY",peer.y-1.62f); tag.putFloat("Z",peer.z);
	tag.putFloat("Yaw",peer.yaw); tag.putFloat("Pitch",peer.pitch);
	tag.putBoolean("Flying",peer.flying && peer.mayFly);
	tag.putInt("SelectedSlot",peer.selectedSlot);
	if (peer.player) {
		auto inventory=std::make_unique<CompoundTag>();
		ContainerNbt::save(*peer.player->inventory,*inventory);
		tag.putCompound("Inventory",std::move(inventory));
	}
	if (!StorageNbt::replaceFile(playerDirectory+"/"+peer.identity+".dat",StorageNbt::write(tag)))
		std::clog << "LAN: could not save player data\n";
}

void LanDiscovery::savePlayers() const { for (const auto& peer : sessions) savePlayer(peer); }

void LanDiscovery::loadPlayer(Session& peer) const
{
	if (playerDirectory.empty()) return;
	std::string storage;
	if (!StorageNbt::readFile(playerDirectory+"/"+peer.identity+".dat",storage) || storage.size()>65536) return;
	std::string_view bytes=storage;
	const auto tag=StorageNbt::read(bytes);
	if (!tag || !bytes.empty()) return;
	const float x=tag->getFloat("X"), y=tag->getFloat("FeetY"), z=tag->getFloat("Z");
	if (tag->contains("FeetY",Tag::TAG_Float) && std::abs(x)<30000000 && std::abs(z)<30000000 && y>=0 && y<=256) {
		peer.x=x; peer.y=y+1.62f; peer.z=z;
		const float yaw=tag->getFloat("Yaw"), pitch=tag->getFloat("Pitch");
		if (std::isfinite(yaw) && std::isfinite(pitch)) { peer.yaw=yaw; peer.pitch=std::clamp(pitch,-90.f,90.f); }
	}
	peer.flying=peer.mayFly && tag->getBoolean("Flying");
	peer.selectedSlot=std::clamp(tag->getInt("SelectedSlot"),0,8);
	if (peer.player) if (const auto* inventory=tag->getCompound("Inventory")) ContainerNbt::load(*peer.player->inventory,*inventory);
}

static std::array<uint16_t,2> heldStack(const Player* player,int slot)
{
	const auto* stack=player ? player->inventory->getItem(slot) : nullptr;
	if (!stack || stack->isNull()) return {};
	return {uint16_t(stack->getId()),uint16_t(stack->getAuxValue())};
}

std::vector<LanPlayerView> LanDiscovery::playerViews() const
{
	std::vector<LanPlayerView> views;
	for (const auto& peer : sessions) if (peer.initialReady) {
		const auto held=heldStack(peer.player.get(),peer.selectedSlot);
		views.push_back({peer.x,peer.y-1.62f,peer.z,peer.yaw,peer.pitch,peer.viewId,peer.swing,peer.swungAt,held[0],held[1],peer.skin,peer.skinPixels});
	}
	return views;
}

void LanDiscovery::poll(std::string_view worldName,Level* level,std::string_view customAnnouncement,std::string_view saveDirectory,Player* host,uint32_t hostSwing,PlayerSkin hostSkin,std::string_view hostPixels)
{
	const auto profile=LanProtocol::byNumber(advertisedProtocol);
	const bool discoveryOnly=!profile.format;
	const auto& format=profile.format ? *profile.format : LanProtocol::legacy;
	using namespace std::chrono;
	const auto folder=saveDirectory.empty() ? std::string{} : std::string(saveDirectory)+"/lan-players";
	if (world != worldName || activeLevel!=level || playerDirectory!=folder) {
		savePlayers(); world=worldName; activeLevel=level; playerDirectory=folder; sessions={};
	}
	const auto now=steady_clock::now();
	if (now>=nextSave) { savePlayers(); nextSave=now+seconds(20); }
	const auto time=duration_cast<milliseconds>(now.time_since_epoch()).count();
	const auto send=[&](const sockaddr_in& to,const auto& bytes) {
		::sendto(socketFd,bytes.data(),bytes.size(),0,reinterpret_cast<const sockaddr*>(&to),sizeof(to));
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
	const auto queueChunk=[&](Session& peer,const LevelChunk& chunk) {
		const auto packet=fullChunk(chunk,format);
		queuePacket(peer,format.batch ? encodeBatch(format.batch,packet) : packet);
		if (format.batch) {
			auto& sent=peer.chunks[{chunk.chunkX,chunk.chunkZ}];
			sent.revision=chunkRevision(chunk);
			sent.tiles.assign(std::begin(chunk.tileData),std::end(chunk.tileData));
			sent.data.assign(std::begin(chunk.dataArray),std::end(chunk.dataArray));
			sent.skyLight.assign(std::begin(chunk.skyLight),std::end(chunk.skyLight));
			sent.blockLight.assign(std::begin(chunk.blockLight),std::end(chunk.blockLight));
		}
	};
	const auto queueTime=[&](Session& peer) {
		const auto stop=level->getLevelData()->getStopTime();
		const auto time=stop<0 ? level->getTime() : stop;
		std::vector<uint8_t> packet{format.time};
		putBE(packet,uint32_t(format.dayLength==24000 ? time : (time%24000+24000)%24000*format.dayLength/24000),4);
		packet.push_back(stop<0 ? (format.byteTimeFlag ? 1 : 0x80) : 0);
		queuePacket(peer,packet);
		peer.nextTime=now+seconds(5);
	};
	constexpr int viewRadius=2, initialDiameter=viewRadius*2+1;
	const int initialCount=format.batch ? initialDiameter*initialDiameter : 9;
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
		}
	};
	const auto acceptInventoryAction=[](Session& peer,uint32_t sequence) {
		const auto advance=(sequence-peer.lastInventoryAction)&0xffffff;
		if (peer.hasInventoryAction && (!advance || advance>=0x800000)) return false;
		peer.hasInventoryAction=true;
		peer.lastInventoryAction=sequence;
		return true;
	};
	const auto handleWorldPacket=[&](Session& peer,const uint8_t* payload,size_t size,bool sequenced,uint32_t sequence) {
		if (!format.batch || !level || !peer.initialReady || !size) return;
		if (payload[0]==LanProtocol::PlayerSkinUpdate && size==2 && peer.nativeClient) {
			if (payload[1]<=uint8_t(PlayerSkin::CustomSlim)) peer.skin=PlayerSkin(payload[1]);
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
			return;
		}
		if (payload[0]==0xf3 && size==2 && peer.nativeClient && payload[1]<9) {
			if (!peer.mayFly && !acceptInventoryAction(peer,sequence)) return;
			peer.selectedSlot=payload[1];
			return;
		}
		if (payload[0]==LanProtocol::SwapInventorySlot && size==3 && peer.nativeClient && !peer.mayFly && peer.player) {
			if (payload[1]<Inventory::INVENTORY_SIZE && payload[2]<9 && acceptInventoryAction(peer,sequence))
				peer.player->inventory->swapSlots(payload[1],payload[2]);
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
		if (payload[0]==0x9d && size==35 && payload[33]<=2) { // MovePlayer
			if (sequenced && peer.hasMove) {
				const auto advance=(sequence-peer.lastMove)&0xffffff;
				if (!advance || advance>=0x800000) return;
			}
			const float x=getFloat(payload+9), y=getFloat(payload+13), z=getFloat(payload+17), yaw=getFloat(payload+21);
			if (!(std::abs(x)<30000000 && std::abs(z)<30000000 && y>=-64 && y<=256 && std::isfinite(yaw))) return;
			if (std::hypot(x-peer.x,z-peer.z)>16 || std::abs(y-peer.y)>16) return;
			// Wire yaw increases toward -X; the shared gameplay yaw increases toward +X.
			peer.x=x; peer.y=y; peer.z=z; peer.yaw=std::fmod(-yaw,360.f);
			const float pitch=getFloat(payload+29);
			if (std::isfinite(pitch)) peer.pitch=std::clamp(pitch,-90.f,90.f);
			if (sequenced) { peer.hasMove=true; peer.lastMove=sequence; }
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
			update.insert(update.end(),{uint8_t(by),uint8_t(block.id),uint8_t(0xb0|block.data)});
			queuePacket(peer,update);
		};
		const bool creative=level->getLevelData()->getGameType()==GameType::Creative;
		if (breaking) {
			const auto* block=source.getTilePtr(x,y,z);
			if (!creative || block==Tile::unbreakable || !source.removeTile(x,y,z)) correct(x,y,z);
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
		    !peer.chunks.count({tx>>4,tz>>4}) || !level->getChunkSource()->getExistingChunk(ChunkPos(tx>>4,tz>>4)) ||
		    !(fx>=0 && fx<=1 && fy>=0 && fy<=1 && fz>=0 && fz<=1) ||
		    (creative && std::none_of(Item::creativeList.begin(),Item::creativeList.end(),allowed))) {
			correct(x,y,z); correct(tx,ty,tz); return;
		}
		auto& remote=*peer.player;
		if (!creative) {
			if (!peer.nativeClient || payload[40]>=9 || !acceptInventoryAction(peer,sequence)) return;
			peer.selectedSlot=payload[40];
		}
		remote.abilities.instabuild=creative;
		remote.setPos(peer.x,peer.y-1.62f+remote.yOffset-remote.stepHeight,peer.z); remote.setRot(peer.yaw,peer.pitch);
		remote.inventory->selectSlot(peer.selectedSlot);
		ItemInstance creativeItem;
		auto* item=remote.inventory->getSelectedItem();
		if (creative) { creativeItem=ItemInstance(id,1,data); item=&creativeItem; }
		else if (!allowed(item)) return;
		if (!item || !item->useOn(&remote,x,y,z,face,fx,fy,fz)) { correct(x,y,z); correct(tx,ty,tz); }
	};
	for (auto& peer : sessions) {
		if (!peer.port) continue;
		if (now>=peer.deadline) {
			std::clog << "LAN session: timeout (" << stage(peer) << ")\n";
			savePlayer(peer); peer={}; continue;
		}
		sockaddr_in to{};
		to.sin_family=AF_INET; to.sin_addr.s_addr=peer.address; to.sin_port=peer.port;
		if (peer.connected) {
			if (peer.loggedIn && level && peer.outgoing.empty()) {
				if (peer.initialChunk<initialCount) {
					const int i=peer.initialChunk++;
					const TilePos spawn(int(std::floor(peer.x)),int(std::floor(peer.y)),int(std::floor(peer.z)));
					const int radius=format.batch ? viewRadius : 1, width=2*radius+1;
					const auto* chunk=level->getChunkAt(((spawn.x>>4)+i%width-radius)*16,((spawn.z>>4)+i/width-radius)*16);
					if (chunk && !chunk->terrainReadFailed) queueChunk(peer,*chunk);
				} else if (!peer.initialReady) {
					peer.initialReady=true;
					queuePacket(peer,{format.status,0,0,0,3});
					std::clog << "LAN session: initial chunk transfer finished; queued spawn status\n";
				} else if (format.batch) {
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
							const uint8_t id=chunk->tileData[j], data=(chunk->dataArray[j/2]>>shift)&15;
							if (id==sent.tiles[j] && data==((sent.data[j/2]>>shift)&15)) continue;
							++changes;
							putBE(update,uint32_t(pos.first*16+(j>>11)),4);
							putBE(update,uint32_t(pos.second*16+((j>>7)&15)),4);
							update.insert(update.end(),{uint8_t(j&127),id,uint8_t(0xb0|data)});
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
						remote.setPos(peer.x,peer.y-1.62f+remote.yOffset-remote.stepHeight,peer.z);
						const auto pickup=remote.bb.grow(1.f,.5f,1.f);
						std::vector<uint8_t> drops{LanProtocol::DroppedItems,0};
						for (auto* entity:level->getEntities()) {
							if (!entity || entity->removed || entity->isRemoved || !entity->isItemEntity()) continue;
							auto& drop=static_cast<ItemEntity&>(*entity);
							if (drop.item.isNull() || !std::isfinite(drop.posX) || !(drop.posY>=-64 && drop.posY<=256) || !std::isfinite(drop.posZ) ||
							    std::abs(drop.posX)>30000000 || std::abs(drop.posZ)>30000000 || !peer.chunks.count({int(std::floor(drop.posX))>>4,int(std::floor(drop.posZ))>>4})) continue;
							if (pickup.intersects(drop.bb)) drop.playerTouch(&remote);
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
				std::vector<uint8_t> snapshot{LanProtocol::PlayerSnapshot,0};
				std::vector<uint8_t> skins{LanProtocol::PlayerSkinUpdate};
				const auto append=[&](LanPlayerView pose) {
					++snapshot[1];
					putBE(snapshot,pose.id,4); putBE(snapshot,pose.swing,4);
					for (float value : {pose.x,pose.y,pose.z,pose.yaw,pose.pitch}) putFloat(snapshot,value);
					putBE(snapshot,pose.heldId,2); putBE(snapshot,pose.heldData,2);
					putBE(skins,pose.id,4); skins.push_back(uint8_t(pose.skin));
				};
				if (host && host->isAlive()) {
					const auto* held=host->inventory ? host->inventory->getSelectedItem() : nullptr;
					append({host->posX,host->bb.y0,host->posZ,host->yRot,host->xRot,0,hostSwing,{},
					        uint16_t(held && !held->isNull() ? held->getId() : 0),uint16_t(held ? held->getAuxValue() : 0),hostSkin});
				}
				for (const auto& other:sessions) if (&peer!=&other && other.initialReady) {
					const auto held=heldStack(other.player.get(),other.selectedSlot);
					append({other.x,other.y-1.62f,other.z,other.yaw,other.pitch,other.viewId,other.swing,{},held[0],held[1],other.skin});
				}
				if (snapshot!=peer.lastPlayerSnapshot) {
					queuePacket(peer,snapshot);
					peer.lastPlayerSnapshot=std::move(snapshot);
				}
				if (skins!=peer.lastSkinSnapshot) {
					queuePacket(peer,skins);
					peer.lastSkinSnapshot=std::move(skins);
				}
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
					if (it->first && std::none_of(sessions.begin(),sessions.end(),[&](const Session& s) { return s.initialReady && s.viewId==it->first; })) it=peer.sentSkinPixels.erase(it);
					else ++it;
				}
				if (host && host->isAlive() && customSkin(hostSkin)) sendSkin(0,hostPixels);
				else peer.sentSkinPixels.erase(0);
				for (const auto& other:sessions) if (&peer!=&other && other.initialReady && customSkin(other.skin)) sendSkin(other.viewId,other.skinPixels);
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
	// ProcessOfflineNetworkPacket @ 0x32ac78: ID, echoed 64-bit time,
	// 64-bit GUID, offline magic, and the RakString announcement.
	for (int i=0;i<16;++i) {
		std::array<uint8_t,1473> ping{};
		sockaddr_in from{};
		socklen_t length=sizeof(from);
		const auto count=::recvfrom(socketFd,ping.data(),ping.size(),0,reinterpret_cast<sockaddr*>(&from),&length);
		if (count<0) break;
		if (worldName.empty()) continue;
		const auto magicAt=[&](int offset) {
			return count>=offset+16 && std::equal(offlineMagic.begin(),offlineMagic.end(),ping.begin()+offset);
		};
		if (discoveryOnly && ping[0]!=unconnectedPing && ping[0]!=2) continue;
		if (ping[0]==5 && count>=18 && count<=1472 && magicAt(1)) {
			const bool compatible=allowVersionMismatch || format.acceptsTransport(ping[17]);
			if (!compatible)
				std::clog << "LAN handshake: client RakNet " << unsigned(ping[17])
				          << ", server expects " << unsigned(format.transport)
				          << (format.alternateTransport ? " or " + std::to_string(format.alternateTransport) : "") << '\n';
			std::vector<uint8_t> reply{uint8_t(compatible ? 6 : 25)};
			if (!compatible) reply.push_back(format.transport);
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
				if (frame.bits%8) continue; // Control and login payloads are byte-aligned.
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
					const int status=loginStatus(payload,size,profile,allowVersionMismatch);
					if (status<0) {
						std::clog << "LAN login: invalid login packet (" << size << " bytes)\n";
						continue;
					}
					if (status!=0) { queuePacket(*peer,{format.status,0,0,0,uint8_t(status)}); continue; }
					const size_t nameSize=getBE(payload+1,2);
					if (format.extendedLogin) {
						const auto* uuid=payload+3+nameSize+16;
						const auto* address=uuid+16;
						constexpr std::string_view marker="ReMCPE-LAN";
						peer->nativeClient=getBE(address,2)==marker.size() &&
						    std::string_view(reinterpret_cast<const char*>(address+2),marker.size())==marker;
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
					if (!LanProtocol::CrossVersionEnabled && !peer->nativeClient) {
						queuePacket(*peer,{format.status,0,0,0,2}); continue;
					}
					if (std::any_of(sessions.begin(),sessions.end(),[&](const Session& other){return other.loggedIn && other.identity==peer->identity;})) {
						queuePacket(*peer,{format.status,0,0,0,2}); continue;
					}
					peer->loggedIn=true;
					peer->viewId=nextViewId++;
					queuePacket(*peer,{format.status,0,0,0,0});
					std::clog << "LAN login: protocol " << profile.number << " accepted\n";
					peer->deadline=now+seconds(20);
					const auto spawn=level->getSharedSpawnPos();
					peer->x=spawn.x+.5f; peer->y=spawn.y+1.62f; peer->z=spawn.z+.5f;
					peer->mayFly=level->getLevelData()->getGameType()==GameType::Creative;
					peer->player=std::make_unique<Player>(*level,false);
					loadPlayer(*peer);
					queuePacket(*peer,startGame(*level,format.zeroSelfId ? 0 : 0x10000+uint64_t(peer-sessions.begin()),format,peer->x,peer->y-1.62f,peer->z));
					std::vector<uint8_t> spawnPacket{format.spawn};
					for (int xyz : {spawn.x,spawn.y,spawn.z}) putBE(spawnPacket,uint32_t(xyz),4);
					queuePacket(*peer,spawnPacket);
					queueTime(*peer);
					if (peer->nativeClient) {
						queuePacket(*peer,{0xf0,uint8_t(peer->flying)});
						queuePacket(*peer,{0xf3,peer->selectedSlot});
						syncInventory(*peer);
						std::vector<uint8_t> rotation{0xf2};
						putFloat(rotation,peer->yaw); putFloat(rotation,peer->pitch); queuePacket(*peer,rotation);
					}
				} else if (payload[0]==21 && size==1) {
					std::clog << "LAN session: client disconnected (" << stage(*peer) << ")\n";
					savePlayer(*peer); *peer={}; break;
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
		const bool newer=format.transport!=LanProtocol::legacy.transport || discoveryOnly;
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
		::sendto(socketFd,pong.data(),35+announcement.size(),0,reinterpret_cast<const sockaddr*>(&from),length);
	}
}
