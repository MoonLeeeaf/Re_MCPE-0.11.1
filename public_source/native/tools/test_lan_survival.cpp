// Linux loopback test. Link native sources with -Wl,--wrap=bind -pthread -lz.
#include "client/LanProtocol.h"
#include "client/LanMobNames.h"
#include "client/MinecraftClient.h"
#include "client/WorldRenderer.h"
#include "client/gui/GuiRenderContext.h"
#include "client/gui/CreativeInventoryScreen.h"
#include "client/gui/ChestScreen.h"
#include "client/gui/EnchantScreen.h"
#include "client/gui/AnvilScreen.h"
#include "world/item/AnvilRules.h"
#include "client/gui/FurnaceScreen.h"
#include "client/gui/MenuSettingsScreen.h"
#include "client/gui/Button.h"
#include "client/player/LocalPlayer.h"
#include "platform/AppPlatform.h"
#include "nbt/CompoundTag.h"
#include "network/LanClient.h"
#include "network/LanDiscovery.h"
#include "network/LanCartRidersPacket.h"
#include "network/LanCartControlPacket.h"
#include "network/LanDrowningBubblesPacket.h"
#include "world/entity/item/ItemEntity.h"
#include "world/entity/FallDamage.h"
#include "world/entity/item/Minecart.h"
#include "world/entity/item/Boat.h"
#include "world/entity/SpawnedAnimal.h"
#include "world/entity/item/FishingHook.h"
#include "world/entity/EntityDamageSource.h"
#include "world/entity/item/Arrow.h"
#include "world/entity/player/Inventory.h"
#include "world/item/Item.h"
#include "world/item/PotionItem.h"
#include "world/item/EnchantedBookItem.h"
#include "world/entity/item/ThrownItem.h"
#include "client/gui/ItemLabel.h"
#include "client/renderer/JavaResourcePack.h"
#include "client/renderer/JavaBlockModel.h"
#include "client/renderer/PNG.h"
#include "client/renderer/TGA.h"
#include "world/item/TileItem.h"
#include "world/inventory/CraftingRecipes.h"
#include "world/level/Level.h"
#include "world/level/NetherPortal.h"
#include "world/level/NetherFortress.h"
#include "world/level/BiomeSpawns.h"
#include "world/level/NetherGenerator.h"
#include "world/level/storage/NetherVersionFile.h"
#include "world/level/NetherDecoration.h"
#include "world/entity/item/Fireball.h"
#include "world/level/BreakBlock.h"
#include "world/level/ChunkSource.h"
#include "world/level/Original011Mineshaft.h"
#include "world/level/Original011Village.h"
#include "world/level/BiomeLayers.h"
#include "world/level/tile/entity/MobSpawnerTileEntity.h"
#include "world/level/RandomTerrain.h"
#include "world/level/storage/StorageNbt.h"
#include "world/level/LevelChunk.h"
#include "world/level/LightLayer.h"
#include "world/level/LightUpdate.h"
#include "world/level/TileSource.h"
#include "world/level/TileTickingQueue.h"
#include "world/level/material/Material.h"
#include "world/level/tile/Tile.h"
#include "world/level/tile/DoorTile.h"
#include "world/level/tile/FenceTile.h"
#include "world/level/tile/LiquidTile.h"
#include "world/level/tile/entity/ChestTileEntity.h"
#include "world/level/tile/entity/BrewingStandTileEntity.h"
#include "world/level/tile/entity/FurnaceTileEntity.h"
#include "world/level/storage/LevelStorageSource.h"
#include "world/level/storage/OriginalChunkStorage.h"
#include <algorithm>
#include <array>
#include <charconv>
#include <cmath>
#include <cstdlib>
#include <sstream>
#include <stdexcept>
#include <cassert>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <limits>
#include <map>
#include <netinet/in.h>
#include <optional>
#include <set>
#include <thread>
#include <tuple>
#include <unistd.h>
#include <zlib.h>
#include <iostream>

static uint16_t port;
extern "C" int __real_bind(int,const sockaddr*,socklen_t);
extern "C" int __wrap_bind(int fd,const sockaddr*,socklen_t) {
	sockaddr_in a{};
	a.sin_family=AF_INET; a.sin_addr.s_addr=htonl(INADDR_LOOPBACK);
	if (const int error=__real_bind(fd,reinterpret_cast<sockaddr*>(&a),sizeof(a)); error) return error;
	socklen_t len=sizeof(a);
	if (getsockname(fd,reinterpret_cast<sockaddr*>(&a),&len)) return -1;
	port=ntohs(a.sin_port);
	return 0;
}

// Independent raw game login over the RakNet loopback, without the Re: MCPE marker.
static void checkVanilla011(LanDiscovery& server,Level& level,const char* folder,bool creative,bool reconnect=false) {
	using Bytes=std::vector<uint8_t>;
	Player host(level,false);
	host.setName("PreviewHost");
	host.setPos(.5f,5.62f,.5f);
	server.setVanillaDefaultSkin(std::string(8192,'\xff'));
	BiomeTint::Palette palette{};
	palette[6][0]=0x697f37;
	server.setBiomeColors(palette);
	auto* tintChunk=level.getChunkAt(0,0);
	tintChunk->setBiomeId(3,5,6);
	tintChunk->setGrassColor(3,5,0x326b49);
	tintChunk->setBiomeId(4,5,6);
	bool hostVisible=true;
	const auto poll=[&] { server.poll("survival",&level,{},folder,hostVisible ? &host : nullptr); };
	const int fd=socket(AF_INET,SOCK_DGRAM|SOCK_NONBLOCK,0);
	assert(fd>=0);
	sockaddr_in to{};
	to.sin_family=AF_INET; to.sin_addr.s_addr=htonl(INADDR_LOOPBACK); to.sin_port=htons(port);
	assert(connect(fd,reinterpret_cast<sockaddr*>(&to),sizeof(to))==0);
	const auto sendPacket=[&](const Bytes& bytes){ assert(send(fd,bytes.data(),bytes.size(),0)==ssize_t(bytes.size())); };
	const Bytes magic{0,255,255,0,254,254,254,254,253,253,253,253,0x12,0x34,0x56,0x78};
	uint8_t seq=0;
	const auto frame=[&](const Bytes& payload,bool split=false,int part=0,int total=0,unsigned padding=0) {
		const auto bits=payload.size()*8-padding;
		Bytes bytes{0x84,seq++,0,0,uint8_t(split?0x70:0),uint8_t(bits>>8),uint8_t(bits)};
		if (split) bytes.insert(bytes.end(),{uint8_t(part),0,0,0,0,0,0,0,0,0,uint8_t(total),0,1,0,0,0,uint8_t(part)});
		bytes.insert(bytes.end(),payload.begin(),payload.end()); sendPacket(bytes);
	};
	Bytes first{5}; first.insert(first.end(),magic.begin(),magic.end()); first.push_back(5); first.resize(reconnect ? 548 : 1200); sendPacket(first);
	bool accepted=false,started=false,ready=false;
	bool sawSpawnPose=false;
	bool sawHardDifficulty=false;
	bool droppedSpawnPose=false, pendingSpawnStatus=false;
	std::optional<std::array<uint8_t,3>> lostPoseSequence;
	std::unique_ptr<LanClient> mixedClient;
	bool mixedRoster=false;
	uint64_t entityId=0;
	int movementStage=0;
	std::set<std::pair<int,int>> chunks;
	std::map<std::tuple<int,int,int>,std::pair<int,int>> expectedBlocks;
	unsigned updatePackets=0;
	int playerStage=0;
	uint64_t hostGuid=0, hostId=0;
	int actionStage=0;
	int entityStage=0;
	int inventoryUpdates=0, pickupStage=0;
	int survivalBlocks=0;
	int editStage=0;
	bool dropped=false;
	int interactionStage=0;
	bool sawDeath=false;
	std::chrono::steady_clock::time_point releaseBow{};
	uint8_t window=0;
	ChestTileEntity* testChest=nullptr;
	std::chrono::steady_clock::time_point finishMining{};
	uint64_t pickupId=0;
	ItemEntity* pickup=nullptr;
	uint64_t skeletonId=0, dropId=0;
	uint64_t sheepId=0;
	uint64_t squidId=0;
	uint64_t cartId=0;
	Minecart* vanillaCart=nullptr;
	bool sawCartLink=false, sawCartUnlink=false;
	float guestCartStart=0.f;
	bool sawInk=false;
	int grazingEvents=0, grazingPolls=0;
	SpawnedAnimal* skeleton=nullptr;
	SpawnedAnimal* sheep=nullptr;
	SpawnedAnimal* squid=nullptr;
	ItemEntity* drop=nullptr;
	auto& source=level.getTileSource();
	if (creative) level.setSquidInkListener([&server](const Entity& entity) { server.squidInk(entity); });
	level.getLevelData()->setGameType(creative ? GameType::Creative : GameType::Survival);
	if (!reconnect) {
		if (creative) {
			assert(source.setTileAndDataNoUpdate(-19,4,4,TileID(Tile::rail->id),1));
			assert(source.setTileAndData(-20,4,0,TileID(Tile::door_wood->id),1,2));
			assert(source.setTileAndData(-20,5,0,TileID(Tile::door_wood->id),8,2));
			assert(source.setTile(-19,3,3,TileID(Tile::grass->id),2) || source.getTile(-19,3,3)==Tile::grass->id);
		}
		assert(source.setTile(-17,4,2,TileID(Tile::rock->id),2));
		assert(source.setTile(-1,110,0,TileID(Tile::rock->id),2));
		assert(source.setTileAndData(-2,110,0,TileID(Tile::cloth->id),1,2));
		assert(source.setTileAndData(8,110,0,TileID(256),5,2));
	} else {
		assert(source.setTile(-17,4,2,TileID(Tile::chest->id),2));
		testChest=dynamic_cast<ChestTileEntity*>(source.getTileEntity(-17,4,2));
		assert(testChest);
		ItemInstance log(Tile::log,1,0); testChest->setItem(0,&log);
	}
	const auto move=[&](uint64_t id,float x,float z) {
		Bytes packet{0x8f};
		for (int i=7;i>=0;--i) packet.push_back(uint8_t(id>>(8*i)));
		for (float value:{x,5.62f,z,90.f,90.f,15.f}) {
			uint32_t bits; std::memcpy(&bits,&value,sizeof(bits));
			for (int i=3;i>=0;--i) packet.push_back(uint8_t(bits>>(8*i)));
		}
		packet.insert(packet.end(),{0,1});
		frame(packet);
	};
	const auto appendBE=[](Bytes& bytes,uint64_t value,int size) {
		for (int i=size-1;i>=0;--i) bytes.push_back(uint8_t(value>>(8*i)));
	};
	const auto place=[&](int id,int data,TilePos pos=TilePos(-17,4,2)) {
		Bytes use{0x9b};
		for (int value:{pos.x,pos.y,pos.z}) appendBE(use,uint32_t(value),4);
		use.push_back(1);
		appendBE(use,id,2); appendBE(use,data,2); appendBE(use,entityId,8);
		for (uint32_t bits:{0x3f000000u,0x3f800000u,0x3f000000u,0u,0u,0u}) appendBE(use,bits,4);
		frame(use);
	};
	const auto mine=[&](int action) {
		Bytes packet{0x9c}; appendBE(packet,entityId,8);
		for (int value:{action,-17,5,2,1}) appendBE(packet,uint32_t(value),4);
		frame(packet);
	};
	const auto remove=[&](int x,int y,int z) {
		Bytes packet{0x90};
		appendBE(packet,entityId,8); appendBE(packet,uint32_t(x),4); appendBE(packet,uint32_t(z),4);
		packet.push_back(uint8_t(y)); frame(packet);
	};
	std::vector<Bytes> fragments;
	for (int i=0;i<4000 && (reconnect ? interactionStage<10 || !mixedRoster : actionStage<3 || !expectedBlocks.empty() || playerStage<3 || entityStage<(creative ? 16 : 4) || (!creative && (!dropped || editStage<4)));++i) {
		poll();
		if (creative && entityStage==13) vanillaCart->tick(source);
		if (mixedClient) {
			mixedClient->poll();
			assert(!mixedClient->failed);
			const Bytes roster{LanProtocol::PlayerRoster,2,11,'P','r','e','v','i','e','w','H','o','s','t',6,'L','e','g','a','c','y'};
			for (const auto& packet:mixedClient->inbox) if (packet==roster) mixedRoster=true;
			mixedClient->inbox.clear();
		}
		uint8_t bytes[1500];
		for (ssize_t n;(n=recv(fd,bytes,sizeof(bytes),0))>0;) {
			if (bytes[0]==6) {
				assert(n==28);
				Bytes second{7}; second.insert(second.end(),magic.begin(),magic.end());
				second.insert(second.end(),{4,128,255,255,254,uint8_t(port>>8),uint8_t(port),bytes[26],bytes[27],0,0,0,0,0,0,0,42});
				sendPacket(second);
			} else if (bytes[0]==8) {
				frame({9,0,0,0,0,0,0,0,42,0,0,0,0,0,0,0,1,0});
			} else if (bytes[0]==0x84 && n>=7) {
				const bool split=bytes[4]==0x70;
				auto* payload=bytes+(bytes[4]==0 ? 7 : split ? 24 : 14);
				assert(payload<bytes+n);
				Bytes packet(payload,bytes+n);
				if (reconnect && !droppedSpawnPose && !split && packet.size()>5 && packet[0]==0xb1) {
					std::array<uint8_t,35> pose{};
					uLongf length=pose.size();
					if (uncompress(pose.data(),&length,packet.data()+5,packet.size()-5)==Z_OK &&
					    length==pose.size() && pose[0]==0x8f && pose[33]==1) {
						droppedSpawnPose=true;
						lostPoseSequence=std::array<uint8_t,3>{bytes[1],bytes[2],bytes[3]};
						continue; // Simulate losing the datagram before RakNet can ACK it.
					}
				}
				sendPacket({0xc0,0,1,1,bytes[1],bytes[2],bytes[3]});
				if (split) {
					const unsigned count=bytes[17], index=bytes[23];
					assert(count>1 && index<count);
					if (fragments.empty()) fragments.resize(count);
					assert(fragments.size()==count);
					fragments[index]=std::move(packet);
					if (std::any_of(fragments.begin(),fragments.end(),[](const Bytes& p){return p.empty();})) continue;
					packet.clear();
					for (const auto& part:fragments) packet.insert(packet.end(),part.begin(),part.end());
					fragments.clear();
				}
				if (packet[0]==16 && !accepted) {
					assert(packet.size()==96);
					accepted=true;
					Bytes confirm(94); confirm[0]=19; confirm[1]=4; confirm[85]=1;
					frame(confirm);
					Bytes login{0x82,0,6,'L','e','g','a','c','y',0,0,0,27,0,0,0,27,0,0,0,42,0,32,0};
					login.resize(login.size()+8192);
					if (reconnect) {
						// Use a nonuniform skin so the compressed login still needs RakNet fragmentation.
						uint32_t random=103;
						for (size_t i=login.size()-8192;i<login.size();++i) {
							random=random*1664525u+1013904223u;
							login[i]=uint8_t(random>>24);
						}
						uLongf length=compressBound(login.size());
						Bytes batch(5+length);
						assert(compress2(batch.data()+5,&length,login.data(),login.size(),1)==Z_OK);
						batch.resize(5+length); batch[0]=0xb1;
						for (int j=0;j<4;++j) batch[1+j]=uint8_t(length>>(24-8*j));
						login=std::move(batch);
					}
					const int size=reconnect ? 500 : 1000, total=(login.size()+size-1)/size;
					for (int part=0;part<total;++part)
						frame(Bytes(login.begin()+part*size,login.begin()+std::min(login.size(),size_t((part+1)*size))),true,part,total);
				} else if (packet[0]==0x83) {
					assert(packet.size()==5);
					if (packet[4]==3) {
						if (sawSpawnPose) ready=true;
						else { assert(lostPoseSequence); pendingSpawnStatus=true; }
					}
					else assert(packet[4]==0);
				} else if (packet[0]==0xb1) {
					const auto be=[](const uint8_t* p){return uint32_t(p[0])<<24 | uint32_t(p[1])<<16 | uint32_t(p[2])<<8 | p[3];};
					const auto be64=[&](const uint8_t* p){return uint64_t(be(p))<<32 | be(p+4);};
					Bytes plain(100000); uLongf len=plain.size();
					assert(packet.size()>5 && be(packet.data()+1)==packet.size()-5);
					assert(uncompress(plain.data(),&len,packet.data()+5,packet.size()-5)==Z_OK);
					if (plain[0]==0x87) {
						assert(len==45); started=true;
						entityId=uint64_t(be(plain.data()+13))<<32 | be(plain.data()+17);
						assert(entityId);
						if (reconnect) assert(be(plain.data()+33)==0xc1840000); // X = -16.5
					}
					else if (plain[0]==0xaf) {
						assert(started && len>=13+0x8000+3*0x4000+1280 && be(plain.data()+9)==len-13);
						const int x=int32_t(be(plain.data()+1)), z=int32_t(be(plain.data()+5));
						if (x==0 && z==0) {
							if (creative) {
								const auto index=LevelChunk::index(8,110,0);
								assert(plain[13+index]==248 && ((plain[13+LevelChunk::BLOCK_COUNT+index/2]>>((index&1)*4))&15)==0);
							}
							constexpr size_t columns=13+0x8000+3*0x4000+256;
							assert(be(plain.data()+columns+4*(5*16+3))==0x06326b49);
							assert(be(plain.data()+columns+4*(5*16+4))==0x06697f37);
						}
						assert(chunks.emplace(x,z).second);
						if (!ready) assert(x>=(reconnect ? -4 : -2) && x<=(reconnect ? 0 : 2) && z>=-2 && z<=2);
						else if (movementStage==1) assert(x==-3 && z>=-2 && z<=2);
						else if (movementStage==2) assert(x==-4 && z>=-2 && z<=2);
						else assert(false);
					} else if (creative && entityStage==14 && plain[0]==0x8f && len==35 && be64(plain.data()+1)==entityId) {
						assert(plain[33]==1 && !vanillaCart->riddenBy);
						std::this_thread::sleep_for(std::chrono::milliseconds(260));
						Bytes attack{0x9a,2}; appendBE(attack,cartId,8); frame(attack);
						entityStage=15;
					} else if (plain[0]==0x8f && len==35 && be64(plain.data()+1)==entityId) {
						assert(!ready && !sawSpawnPose && plain[33]==1 && chunks.size()==25);
						if (reconnect) {
							assert((lostPoseSequence==std::array<uint8_t,3>{bytes[1],bytes[2],bytes[3]}));
							assert(be(plain.data()+9)==0xc1840000);
							assert(be(plain.data()+21)==0x42b40000 && be(plain.data()+25)==0x42b40000);
							assert(be(plain.data()+29)==0x41700000);
						}
						sawSpawnPose=true;
						if (pendingSpawnStatus) ready=true; // Reliable-ordered delivery waits for the missing pose.
					} else if (reconnect && plain[0]==0xa6) {
						assert(interactionStage==1 && len==17 && plain[1] && plain[2]==0 && plain[4]==27);
						window=plain[1];
					} else if (reconnect && plain[0]==0xaa && plain[1]) {
						assert(window==plain[1] && len==141);
						if (interactionStage==1) {
							assert(plain[5]==Tile::log->id && plain[6]==1);
							frame({0xa8,0,0,0,0,uint8_t(Tile::log->id),1,0,0});
							frame({0xa8,window,0,0,0,0,0,0,0});
							interactionStage=2;
						} else {
							assert(interactionStage==2 && plain[6]==0 && !testChest->getItem(0));
							frame({0xa7,window});
							frame({0xa8,0,0,0,0,uint8_t(Tile::wood->id),4,0,0});
							interactionStage=3;
						}
					} else if (reconnect && interactionStage==5 && (plain[0]==0x8a || plain[0]==0x8c)) {
						for (size_t offset=0;offset<len;) {
							const auto* entry=plain.data()+offset;
							if (entry[0]==0x8c && len-offset>=38) { offset+=38; continue; }
							if (entry[0]!=0x8a || len-offset<48) break;
							if (be(entry+9)==32) {
								Bytes attack{0x9a,2}; appendBE(attack,be64(entry+1),8); frame(attack);
								interactionStage=6; break;
							}
							offset+=48;
						}
					} else if (reconnect && ready && plain[0]==0xa1) {
						assert(len==5);
						if (be(plain.data()+1)==0) sawDeath=true;
						else if (interactionStage==9) { assert(sawDeath && be(plain.data()+1)==20); interactionStage=10; }
					} else if (reconnect && interactionStage==8 && plain[0]==0xa4) {
						assert(len==13 && sawDeath);
						Bytes respawn{0x9c}; appendBE(respawn,entityId,8);
						for (int value:{7,0,0,0,-1}) appendBE(respawn,uint32_t(value),4);
						frame(respawn); interactionStage=9;
					} else if (reconnect && ready && plain[0]!=0xaa) {
						// Existing world entities may arrive while the container is open.
					} else if (plain[0]==0x88) {
						if (creative && entityStage==10) {
							assert(be64(plain.data()+22)==hostId && host.riding==vanillaCart);
							continue;
						}
						assert(ready && playerStage==0 && len==11+11+8+36+4+3+8192+1);
						assert(std::string(plain.begin()+11,plain.begin()+22)=="PreviewHost" && plain[len-1]==0x7f);
						hostGuid=be64(plain.data()+1); hostId=be64(plain.data()+22);
						assert(hostId && hostId!=entityId);
						host.setPos(1.5f,5.62f,.5f);
						host.setRot(90.f,15.f);
						playerStage=1;
					} else if (plain[0]==0x8f) {
						if (creative && entityStage>=10) {
							assert(len==35 && be64(plain.data()+1)==hostId);
							continue;
						}
						assert(playerStage==1 && len==35 && be64(plain.data()+1)==hostId && be(plain.data()+9)==0x3fc00000);
						assert(be(plain.data()+21)==0xc2b40000 && be(plain.data()+25)==0xc2b40000 && be(plain.data()+29)==0x41700000);
						hostVisible=false;
						playerStage=2;
					} else if (plain[0]==0x89) {
						assert(playerStage==2 && len==17 && be64(plain.data()+1)==hostId && be64(plain.data()+9)==hostGuid);
						playerStage=3;
					} else if (plain[0]==0xaa) {
						assert(!creative && len==222 && plain[1]==0 && plain[2]==0 && plain[3]==36);
						assert(plain[184]==0 && plain[185]==9);
						++inventoryUpdates;
						if (reconnect && interactionStage>=5) {
							// Combat updates inventory independently of crafting.
						} else if (reconnect) {
							assert(plain[60]==Tile::cloth->id && plain[61]==1 && plain[63]==9);
							assert(be(plain.data()+186+4*4)==20);
							if (inventoryUpdates==1) assert(!ready && plain[6]==0);
							else if (inventoryUpdates==2) assert(plain[5]==Tile::log->id && plain[6]==1);
							else {
								assert(inventoryUpdates==3 && interactionStage==3 && plain[5]==Tile::wood->id && plain[6]==4);
								interactionStage=5;
							}
						} else if (inventoryUpdates==1) {
							assert(!ready && std::all_of(plain.begin()+4,plain.begin()+184,[](uint8_t v){return v==0;}));
							assert(be(plain.data()+186)==0xffffffffu);
						} else if (inventoryUpdates==2) {
							assert(inventoryUpdates==2 && pickupStage==2 && pickup->removed);
							assert(plain[4]*256+plain[5]==Tile::cloth->id && plain[6]==3 && plain[7]==0 && plain[8]==9);
							assert(be(plain.data()+186)==9);
						} else if (editStage==0 || editStage==1) {
							assert(plain[5]==Tile::cloth->id && plain[6]==2 && plain[8]==9 && plain[61]==0);
						} else {
							assert(plain[60]==Tile::cloth->id && plain[61]==1 && plain[63]==9);
							assert(plain[6]==(editStage==4 ? 0 : 1));
							if (editStage>=3) assert(be(plain.data()+186+4*4)==20);
						}
					} else if (editStage>=1 && plain[0]==0x8c) {
						// The wool mined in stage eight may already have a visible drop.
						assert(len==38);
						if (editStage==4 && plain[11]==1 && be(plain.data()+14)==0xc1840000) dropped=true;
					} else if (plain[0]==0x8c && pickupStage==1) {
						assert(len==38 && !pickup->removed && inventoryUpdates==1);
						pickupId=be64(plain.data()+1);
						pickup->setPos(-16.5f,4.3f,.5f);
						pickupStage=2;
					} else if (creative && entityStage==5 && plain[0]==0x8a) {
						assert(len>=48 && be(plain.data()+9)==13 && !sheepId);
						sheepId=be64(plain.data()+1);
					} else if (creative && entityStage==7 && plain[0]==0x8a) {
						assert(len==48 && be(plain.data()+9)==17);
						squidId=be64(plain.data()+1);
						EntityDamageSource attack(&host);
						assert(squid->hurt(attack,1));
						squid->remove();
						entityStage=8;
					} else if (creative && plain[0]==0x96) {
						assert(len==10);
						if (entityStage==8) {
							assert(!sawInk && be64(plain.data()+1)==squidId && plain[9]==15);
							sawInk=true;
						} else {
							assert(entityStage==5 && sheepId && be64(plain.data()+1)==sheepId && plain[9]==10);
							++grazingEvents;
						}
					} else if (creative && entityStage==9 && plain[0]==0x8a) {
						assert(len==48 && be(plain.data()+9)==84);
						vanillaCart=dynamic_cast<Minecart*>(level.getEntities().back());
						assert(vanillaCart);
						cartId=be64(plain.data()+1);
						assert(vanillaCart->mount(host));
						hostVisible=true;
						entityStage=10;
					} else if (creative && plain[0]==0xa0) {
						assert(len==18 && be64(plain.data()+1)==cartId);
						const auto riderId=be64(plain.data()+9);
						if (riderId==entityId) {
							if (entityStage==12) {
								assert(plain[17]==1 && vanillaCart->riddenBy && vanillaCart->riddenBy!=&host);
								vanillaCart->motionX=0.f;
								guestCartStart=vanillaCart->posX;
								Bytes input{0xae}; appendBE(input,0,4); appendBE(input,0x3f800000,4);
								input.push_back(0); frame(input,false,0,0,6);
								entityStage=13;
							} else {
								assert(entityStage==14 && plain[17]==0 && !vanillaCart->riddenBy);
							}
						} else if (plain[17]==1) {
							assert(riderId==hostId);
							assert(entityStage==10 && !sawCartLink);
							sawCartLink=true;
							host.setRot(0.f,0.f); // Looking across an east/west track.
							vanillaCart->setForwardInput(1.f);
							vanillaCart->tick(source);
							assert(std::abs(vanillaCart->posX+18.5f)>.01f);
						} else {
							assert(riderId==hostId);
							assert(plain[17]==0 && entityStage==11 && !sawCartUnlink);
							sawCartUnlink=true;
							move(entityId,-16.5f,.5f);
							Bytes mount{0x9a,1}; appendBE(mount,cartId,8); frame(mount);
							entityStage=12;
						}
					} else if (creative && entityStage==10 && plain[0]==0x8e) {
						assert(len==37 && be(plain.data()+1)==1 && be64(plain.data()+5)==cartId);
						assert(sawCartLink && vanillaCart->dismount());
						entityStage=11;
					} else if (creative && entityStage==13 && plain[0]==0x8e) {
						assert(len==37 && be64(plain.data()+5)==cartId && std::abs(vanillaCart->posX-guestCartStart)>.01f);
						Bytes exit{0x9a,3}; appendBE(exit,cartId,8); frame(exit);
						entityStage=14;
					} else if (creative && (entityStage==14 || entityStage==15) && plain[0]==0x8e) {
						// A final cart position can already be queued when the guest dismounts.
						assert(len==37 && be(plain.data()+1)==1 && be64(plain.data()+5)==cartId);
					} else if (creative && entityStage==15 && plain[0]==0x8b) {
						assert(len==9 && be64(plain.data()+1)==cartId);
						assert(vanillaCart->removed && level.getEntities().back()==vanillaCart);
						entityStage=16;
					} else if (plain[0]==0x8a || plain[0]==0x8c) {
						assert(entityStage==1 && len==48+38);
						for (size_t offset=0;offset<len;) {
							const auto* p=plain.data()+offset;
							if (p[0]==0x8a) {
								assert(len-offset>=48 && !skeletonId && be(p+9)==34 && p[45]==0x7f && p[46]==0 && p[47]==0);
								skeletonId=be64(p+1); offset+=48;
							} else {
								assert(p[0]==0x8c && len-offset>=38 && !dropId);
								assert((p[9]*256+p[10])==Tile::cloth->id && p[11]==2 && p[12]==0 && p[13]==9);
								dropId=be64(p+1); offset+=38;
							}
						}
						assert(skeletonId && dropId && skeletonId!=dropId && skeletonId!=entityId && dropId!=hostId);
						skeleton->setPos(-18.f,4.f,1.f);
						drop->setPos(-19.f,5.f,2.f);
						entityStage=2;
					} else if (plain[0]==0x8e) {
						assert(entityStage==2 && len==69 && be(plain.data()+1)==2);
						std::map<uint64_t,uint32_t> positions;
						for (const auto offset:{5,37}) positions.emplace(be64(plain.data()+offset),be(plain.data()+offset+8));
						assert(positions.at(skeletonId)==0xc1900000 && positions.at(dropId)==0xc1980000);
						skeleton->setPos(17.f,4.f,1.f); // Leaves the subscribed chunk window.
						drop->remove();
						entityStage=3;
					} else if (creative && entityStage==6 && plain[0]==0x8b) {
						assert(len==9 && be64(plain.data()+1)==sheepId);
						assert(SpawnedAnimal::spawn(source,17,-18.5f,4.f,3.5f));
						squid=static_cast<SpawnedAnimal*>(level.getEntities().back());
						entityStage=7;
					} else if (creative && entityStage==8 && plain[0]==0x8b) {
						assert(sawInk && len==9 && be64(plain.data()+1)==squidId);
						place(Item::minecart->id,0,TilePos(-19,4,4));
						entityStage=9;
					} else if (plain[0]==0x8b && pickupStage==2) {
						assert(len==9 && be64(plain.data()+1)==pickupId && inventoryUpdates==2);
						pickupStage=3;
					} else if (plain[0]==0x8b) {
						assert(entityStage==3 && len==18 && plain[9]==0x8b);
						assert((std::set<uint64_t>{be64(plain.data()+1),be64(plain.data()+10)}==std::set<uint64_t>{skeletonId,dropId}));
						skeleton->remove();
						entityStage=4;
					} else if (plain[0]==0x91) {
						assert(movementStage==3 && len>=5);
						const auto count=be(plain.data()+1);
						assert(count>0 && count<=64 && len==5+11*count);
						++updatePackets;
						for (unsigned j=0;j<count;++j) {
							const auto* record=plain.data()+5+11*j;
							const auto it=expectedBlocks.find({int32_t(be(record)),record[8],int32_t(be(record+4))});
							assert(it!=expectedBlocks.end() && (record[10]>>4)==3);
							assert(it->second.first==record[9] && it->second.second==(record[10]&15));
							expectedBlocks.erase(it);
						}
					} else if (plain[0]==0xb0) {
						assert(len==5 && be(plain.data()+1)<=3);
						sawHardDifficulty|=be(plain.data()+1)==3;
					} else assert(plain[0]==0xa2 || plain[0]==0x86 || plain[0]==0xac || plain[0]==0xa1);
				} else if (packet[0]!=0 && packet[0]!=16) {
					std::fprintf(stderr,"unexpected vanilla packet %u at interaction stage %d\n",unsigned(packet[0]),interactionStage);
					assert(false);
				}
			}
		}
		if (reconnect) {
			if (ready && !mixedClient) {
				mixedClient=std::make_unique<LanClient>();
				assert(mixedClient->join({htonl(INADDR_LOOPBACK),port,"survival",LanProtocol::NativeProtocol},{21},"MixedGuest"));
			}
			if (ready && interactionStage==0) { place(0,0); interactionStage=1; }
			if (interactionStage==5 && !skeleton) {
				assert(SpawnedAnimal::spawn(source,32,-19.5f,4.f,.5f));
				skeleton=dynamic_cast<SpawnedAnimal*>(level.getEntities().back());
			}
			if (interactionStage==6 && skeleton->health<skeleton->getMaxHealth()) {
				auto& inventory=*level.players.front()->inventory;
				ItemInstance bow(Item::bow), arrows(Item::arrow,2); inventory.setItem(2,&bow); inventory.setItem(3,&arrows);
				Bytes equipment{0x98}; appendBE(equipment,entityId,8);
				appendBE(equipment,Item::bow->id,2); appendBE(equipment,0,2); equipment.insert(equipment.end(),{11,2}); frame(equipment);
				Bytes use{0x9b}; use.resize(14); use[13]=255;
				appendBE(use,Item::bow->id,2); appendBE(use,0,2); appendBE(use,entityId,8); use.resize(50); frame(use);
				releaseBow=std::chrono::steady_clock::now()+std::chrono::milliseconds(550);
				interactionStage=7;
			}
			if (interactionStage==7 && releaseBow!=std::chrono::steady_clock::time_point{} && std::chrono::steady_clock::now()>=releaseBow) {
				Bytes release{0x9c}; appendBE(release,entityId,8);
				for (int value:{5,0,0,0,-1}) appendBE(release,uint32_t(value),4);
				frame(release); releaseBow={};
			}
			if (interactionStage==7 && std::any_of(level.getEntities().begin(),level.getEntities().end(),[](auto* e){return dynamic_cast<Arrow*>(e)!=nullptr;})) {
				auto* player=level.players.front();
				assert(player->inventory->getItem(3)->count==1 && player->inventory->getItem(2)->getAuxValue()==1);
				auto cause=EntityDamageSource::ofCause(12); player->hurt(cause,100);
				interactionStage=8;
			}
			std::this_thread::sleep_for(std::chrono::milliseconds(2));
			continue;
		}
		if (ready && movementStage==0) {
			assert(chunks.size()==25);
			// Invalid positions and IDs must not shift the window, even with an empty reliable queue.
			move(entityId+1,16.5f,.5f);
			move(entityId,16.5f,std::numeric_limits<float>::quiet_NaN());
			move(entityId,8192.f,.5f);
			for (int step=0;step<4;++step) poll();
			move(entityId,-.5f,.5f);
			movementStage=1;
		} else if (movementStage==1 && chunks.size()==30) {
			move(entityId,-16.5f,.5f);
			movementStage=2;
		} else if (movementStage==2 && chunks.size()==35) {
			movementStage=3;
			if (creative) {
				level.getLevelData()->setDifficulty(3);
				Entity zombie(&source,false);
				zombie.setPos(-19.5f,4.f+zombie.yOffset-zombie.stepHeight,.5f);
				BreakDoorGoal goal;
				for (int tick=0;tick<240;++tick) assert(goal.tick(source,zombie,TilePos(-20,4,0)));
				expectedBlocks[{-20,4,0}]={0,0};
				expectedBlocks[{-20,5,0}]={0,0};
			}
			assert(source.setTile(-1,110,0,TileID::AIR,2));
			expectedBlocks[{-1,110,0}]={0,0};
			assert(source.setTileAndData(-2,110,0,TileID(Tile::cloth->id),9,2));
			expectedBlocks[{-2,110,0}]={Tile::cloth->id,9};
			assert(source.setTileAndData(-3,110,0,TileID(Tile::observer->id),3,2));
			expectedBlocks[{-3,110,0}]={248,0};
			assert(source.setTile(-4,109,0,TileID(Tile::rock->id),4));
			expectedBlocks[{-4,109,0}]={Tile::rock->id,0};
			assert(source.setTileAndData(-4,110,0,TileID(Tile::detectorRail->id),9,4));
			expectedBlocks[{-4,110,0}]={248,0};
			assert(source.setTileAndData(-5,110,0,TileID(257),7,2));
			expectedBlocks[{-5,110,0}]={248,0};
			assert(source.setTile(16,110,0,TileID(Tile::rock->id),2)); // Outside the current window.
			for (int x=-64;x<-59;++x) for (int z=0;z<14;++z) {
				assert(source.setTile(x,111,z,TileID(Tile::rock->id),2));
				expectedBlocks[{x,111,z}]={Tile::rock->id,0};
			}
		}
		if (movementStage==3 && expectedBlocks.empty()) {
			if (actionStage==0 && !creative) {
				expectedBlocks[{-17,4,2}]={Tile::rock->id,0};
				remove(-17,4,2); actionStage=3;
			} else if (actionStage==0) {
				expectedBlocks[{-17,5,2}]={Tile::rock->id,0};
				place(Tile::rock->id,0); ++actionStage;
			} else if (actionStage==1) {
				assert(source.getTile(-17,5,2)==Tile::rock->id);
				expectedBlocks[{-17,5,2}]={0,0};
				remove(-17,5,2); ++actionStage;
			} else if (actionStage==2) {
				assert(source.getTile(-17,5,2)==TileID::AIR);
				expectedBlocks[{-64,111,0}]={Tile::rock->id,0};
				remove(-64,111,0); ++actionStage;
			} else if (playerStage==3 && entityStage==0) {
				assert(SpawnedAnimal::spawn(source,SpawnedAnimal::SkeletonType,-18.5f,6.f,1.5f));
				skeleton=dynamic_cast<SpawnedAnimal*>(level.getEntities().back());
				assert(skeleton);
				auto item=std::make_unique<ItemEntity>(&source,-17.f,5.f,2.f,ItemInstance(Tile::cloth,2,9));
				drop=item.get(); level.addOwnedEntity(std::move(item));
				entityStage=1;
			} else if (creative && entityStage==4) {
				assert(SpawnedAnimal::spawn(source,13,-18.5f,4.f,3.5f));
				sheep=static_cast<SpawnedAnimal*>(level.getEntities().back());
				int seed=0;
				for (Random probe(seed);probe.nextInt(1000)!=0;) probe.setSeed(++seed);
				level.getRandom().setSeed(seed);
				sheep->onGround=true;
				sheep->tick(source);
				assert(sheep->getGrazingTicks()>0);
				entityStage=5;
			} else if (creative && entityStage==5 && grazingEvents && ++grazingPolls==20) {
				sheep->remove();
				entityStage=6;
			} else if (!creative && entityStage==4 && pickupStage==0) {
				auto item=std::make_unique<ItemEntity>(&source,-16.5f,4.3f,4.5f,ItemInstance(Tile::cloth,3,9));
				pickup=item.get(); level.addOwnedEntity(std::move(item));
				pickupStage=1;
			} else if (!creative && pickupStage==3) {
				if (survivalBlocks==0) {
					Bytes equipment{0x98}; appendBE(equipment,entityId,8);
					appendBE(equipment,Tile::cloth->id,2); appendBE(equipment,9,2);
					equipment.insert(equipment.end(),{9,0}); frame(equipment);
					expectedBlocks[{-17,5,2}]={Tile::cloth->id,9};
					place(Tile::cloth->id,9); ++survivalBlocks;
				} else if (survivalBlocks==1 && inventoryUpdates==3) {
					assert(source.getTile(-17,5,2)==Tile::cloth->id);
					expectedBlocks[{-17,5,2}]={Tile::cloth->id,9};
					mine(0); remove(-17,5,2);
					finishMining=std::chrono::steady_clock::now()+std::chrono::milliseconds(1500);
					++survivalBlocks;
				} else if (survivalBlocks==2 && std::chrono::steady_clock::now()>=finishMining) {
					assert(source.getTile(-17,5,2)==Tile::cloth->id);
					expectedBlocks[{-17,5,2}]={0,0};
					remove(-17,5,2); ++survivalBlocks;
				} else if (survivalBlocks==3) {
					assert(source.getTile(-17,5,2)==TileID::AIR);
					for (auto* entity:level.getEntities()) if (entity->isItemEntity()) entity->remove();
					frame({0xa8,0,0,11,0,uint8_t(Tile::cloth->id),1,0,9});
					editStage=1;
					++survivalBlocks;
				} else if (editStage==1 && inventoryUpdates==4) {
					frame({0xa8,0,0,11,0,uint8_t(Tile::cloth->id),1,0,9});
					frame({0xa8,0,0,0,0,uint8_t(Tile::cloth->id),1,0,9});
					editStage=2;
				} else if (editStage==2 && inventoryUpdates==5) {
					Bytes links{0xaa,0,0,0,0,9};
					for (int i=0;i<9;++i) appendBE(links,i==0 ? 9u : i==4 ? 20u : 0xffffffffu,4);
					frame(links); editStage=3;
				} else if (editStage==3 && inventoryUpdates==6) {
					Bytes packet{0xa5}; appendBE(packet,entityId,8);
					packet.insert(packet.end(),{0,0,uint8_t(Tile::cloth->id),1,0,9});
					frame(packet); editStage=4;
				}
			}
		}
		std::this_thread::sleep_for(std::chrono::milliseconds(2));
	}
	if (reconnect) {
		if (interactionStage!=10) std::fprintf(stderr,"vanilla combat stalled at stage %d, death=%d\n",interactionStage,sawDeath);
		assert(ready && interactionStage==10 && level.players.front()->isAlive());
		assert(droppedSpawnPose && mixedRoster);
		frame({21}); poll(); close(fd); return;
	}
	assert(accepted && started && ready && movementStage==3 && chunks.size()==35);
	if (creative) assert(sawHardDifficulty);
	assert(expectedBlocks.empty() && updatePackets>=2);
	assert(playerStage==3);
	assert(creative ? entityStage==16 && grazingEvents==1 && sawInk && sawCartLink && sawCartUnlink : entityStage==4);
	if (creative) level.setSquidInkListener({});
	assert(creative ? inventoryUpdates==0 : inventoryUpdates==7 && pickupStage==3 && survivalBlocks==4 && dropped);
	assert(actionStage==3 && source.getTile(-64,111,0)==Tile::rock->id);
	assert(source.getTile(-3,110,0)==Tile::observer->id && source.getData(-3,110,0)==3);
	assert(source.getTile(-5,110,0)==257 && source.getData(-5,110,0)==7);
	assert(server.playerViews().size()==1 && level.players.size()==(creative ? 0u : 1u));
	assert(server.playerViews().front().yaw==-90.f);
	frame({21});
	poll();
	assert(server.playerViews().empty());
	assert(std::filesystem::exists(std::filesystem::path(folder)/"lan-players"/"name-legacy.dat"));
	level.getLevelData()->setGameType(GameType::Survival);
	close(fd);
}

// The generator queues rolls before publishing tile entities. Replay writes
// rather than sorting the loot: two rolls may overwrite the very same slot.
enum class SmithySample { Unloaded,Missing,Empty,Match,Different };
static SmithySample inspectSmithy(std::ostream& out,const LevelChunk::SmithyChest& plan,const LevelChunk* saved) {
	const auto& pos=plan.pos;
	out<<"    smithy_chest="<<pos.x<<','<<pos.y<<','<<pos.z;
	if(!saved || !saved->contains(pos.x,pos.y,pos.z)) {
		out<<" status=unloaded\n";return SmithySample::Unloaded;
	}
	if(saved->getTile(pos.x&15,pos.y,pos.z&15)!=54) {
		out<<" status=missing_chest\n";return SmithySample::Missing;
	}
	auto* chest=dynamic_cast<ChestTileEntity*>(saved->getTileEntity(pos.x,pos.y,pos.z));
	if(!chest) {out<<" status=missing_entity\n";return SmithySample::Missing;}
	std::array<const LevelChunk::SmithyRoll*,27> slots{};
	for(const auto& roll:plan.rolls)slots.at(roll.slot)=&roll;
	unsigned occupied=0,expected=0,matches=0,diffs=0;
	std::ostringstream details;
	for(int slot=0;slot<chest->getContainerSize();++slot) {
		const auto* roll=slots.at(slot);
		const auto* item=chest->getItem(slot);
		if(!item && !roll)continue;
		occupied+=item!=nullptr;expected+=roll!=nullptr;
		const bool same=item && roll && item->getId()==roll->id && item->count==roll->count && item->getAuxValue()==0;
		matches+=same;diffs+=!same;
		details<<"      slot="<<slot<<" generated=";
		if(roll)details<<roll->id<<":0*"<<roll->count;else details<<"empty";
		details<<" saved=";
		if(item)details<<item->getId()<<':'<<item->getAuxValue()<<'*'<<int(item->count);else details<<"empty";
		details<<(same?" match":" diff")<<'\n';
	}
	// OriginalChunkStorage creates an empty entity even without a saved
	// Items tag. Empty or looted chests cannot validate the random stream.
	if(!occupied){out<<" status=empty_or_no_items\n";return SmithySample::Empty;}
	out<<" status="<<(diffs?"different":"match")<<" rolls="<<plan.rolls.size()
	   <<" generated="<<expected<<" saved="<<occupied<<" match/union="<<matches<<'/'<<matches+diffs
	   <<" diff="<<diffs<<'\n'<<details.str();
	return diffs?SmithySample::Different:SmithySample::Match;
}

static std::pair<int,int> villageLocal(const Original011VillageLayout::Piece& piece,int u,int w) {
	const auto& b=piece.box;
	const int x=piece.direction==1?b.maxX-w:piece.direction==3?b.minX+w:b.minX+u;
	const int z=piece.direction==2?b.maxZ-w:piece.direction==0?b.minZ+w:b.minZ+u;
	return {x,z};
}

// Classify by the chest's post-process window, not the chunk containing
// the well or the front door. Even one intersecting border column counts.
static int smithyFarmDraws(const Original011VillageLayout& layout,int x,int z) {
	int draws=0;
	for(const auto& piece:layout.pieces) {
		if(piece.kind==7 && villageLocal(piece,5,5)==std::pair<int,int>{x,z})return draws;
		if(piece.kind!=5 && piece.kind!=6)continue;
		const auto& b=piece.box;
		if((b.minX>>4)>(x>>4) || (b.maxX>>4)<(x>>4) || (b.minZ>>4)>(z>>4) || (b.maxZ>>4)<(z>>4))continue;
		draws+=piece.kind==5?56:28;
	}
	throw std::logic_error("smithy chest outside its village layout");
}

struct NearbySmithy {
	TilePos spawn;
	int direction,farmDraws;
	LevelChunk::SmithyChest plan;
};

static std::vector<NearbySmithy> nearbySmithies(Level& world,int seed) {
	std::vector<NearbySmithy> results;
	RandomTerrain terrain(seed,RandomTerrain::Version::VillageSmithyDetails011);
	const auto spawn=terrain.findSpawn();
	const BiomeLayers biomes(seed,false,true);
	// The feature seed depends on the candidate's actual coordinates.
	// A branch can put a smithy nearer to spawn than its own well.
	constexpr int radius=6+10; // 96 blocks plus the generator's start search
	for(int cx=(spawn.x>>4)-radius;cx<=(spawn.x>>4)+radius;++cx)
	for(int cz=(spawn.z>>4)-radius;cz<=(spawn.z>>4)+radius;++cz) {
		const auto layout=original011VillageLayout(seed,cx,cz,biomes);
		if(!layout)continue;
		for(const auto& piece:layout->pieces)if(piece.kind==7) {
			const auto [x,z]=villageLocal(piece,5,5);
			if(std::max(std::abs(x-spawn.x),std::abs(z-spawn.z))>96)continue;
			LevelChunk chunk(world,ChunkPos(x>>4,z>>4),false);
			terrain.generate(chunk);
			for(const auto& plan:chunk.generatedSmithyChests)if(plan.pos.x==x && plan.pos.z==z) {
				results.push_back({spawn,piece.direction,smithyFarmDraws(*layout,x,z),plan});
			}
		}
	}
	return results;
}

static int findSmithies(int first,int count) {
	MinecraftClient registries;
	registries.init();
	Level world(false);
	unsigned without=0,with=0;
	for(int seed=first;seed<first+count;++seed)for(const auto& sample:nearbySmithies(world,seed)) {
		const auto& spawn=sample.spawn;
		const auto& plan=sample.plan;
		if(sample.farmDraws>0)++with;else ++without;
		std::cout<<"seed="<<seed<<" spawn="<<spawn.x<<','<<spawn.y<<','<<spawn.z
		         <<" chest="<<plan.pos.x<<','<<plan.pos.y<<','<<plan.pos.z<<" direction="<<sample.direction
		         <<" farm_draws="<<sample.farmDraws<<" rolls="<<plan.rolls.size()<<" writes=";
		for(size_t i=0;i<plan.rolls.size();++i) {
			const auto& roll=plan.rolls[i];
			if(i)std::cout<<',';
			std::cout<<roll.slot<<':'<<roll.id<<'*'<<roll.count;
		}
		std::cout<<'\n';
	}
	std::cout<<"checked="<<count<<" without_farm="<<without<<" with_farm="<<with<<'\n';
	return 0;
}

int main(int argc,char** argv) {
	if(argc>=2 && std::string_view(argv[1])=="--find-smithies") {
		const auto parse=[](std::string_view text,int& value) {
			const auto result=std::from_chars(text.data(),text.data()+text.size(),value);
			return result.ec==std::errc{} && result.ptr==text.data()+text.size();
		};
		int first=0,count=0;
		if(argc!=4 || !parse(argv[2],first) || !parse(argv[3],count) || first<1 || count<1 || count>4096 || first>std::numeric_limits<int>::max()-count) {
			std::cerr<<"usage: --find-smithies FIRST_POSITIVE_SEED COUNT(1..4096)\n";return 2;
		}
		return findSmithies(first,count);
	}
	if (argc==4 && std::string_view(argv[1])=="--inspect-resource-pack") {
		struct PackPlatform final : AppPlatform {
			std::string assets,root;
			std::string getDataPath() const override { return root; }
			std::string readAssetFile(const std::string& name) override {
				std::ifstream f(assets+"/"+name,std::ios::binary);
				return {std::istreambuf_iterator<char>(f),std::istreambuf_iterator<char>()};
			}
		} p;
		p.assets=argv[2]; p.root=argv[3];
		const auto packs=JavaResourcePack::list(&p);
		assert(packs.size()>1);
		if(std::find(packs.begin(),packs.end(),"sound-event.zip")!=packs.end()) {
			assert(!JavaResourcePack::sound(&p,"sound-event.zip","sounds/random/click.ogg").empty());
			assert(JavaResourcePack::sound(&p,"sound-event.zip","sounds/random/hurt.ogg").empty());
		}
		for(bool items:{false,true}) {
			PNGImage original;
			assert(items ? loadPNGFile(p.assets+"/images/items-opaque.png",original) : loadTGAFile(p.assets+"/images/terrain-atlas.tga",original));
			auto fallback=original;
			assert(JavaResourcePack::compose(&p,"",items,fallback)==0);
			if(!items) {
				auto animated=original;std::vector<JavaResourcePack::Animation> animations;
				JavaResourcePack::compose(&p,"",false,animated,1,&animations);
				const auto portal=std::find_if(animations.begin(),animations.end(),[](const auto& a){return a.x==0 && a.y==240;});
				assert(portal!=animations.end() && portal->order.size()==32 && portal->frame(0)!=portal->frame(1));
			}
			if(!items) for(int y=240;y<256;++y) for(int x=0;x<16;++x)
				std::copy_n(original.pixels.data()+(y*512+x)*4,4,fallback.pixels.data()+(y*512+x)*4);
			assert(fallback.pixels==original.pixels);
			for(size_t i=1;i<packs.size();++i) {
				if(packs[i]=="model-test.zip") {
					std::vector<AABB> models;assert(JavaBlockModel::load(&p,packs[i],"stone","normal",models));
					assert(models.size()==1 && models[0].y1==.5f);continue;
				}
				if(packs[i]=="sound-event.zip") continue;
				auto combined=original;
				std::vector<JavaResourcePack::Animation> animations;
				const int count=JavaResourcePack::compose(&p,packs[i],items,combined,8,&animations);
				std::cout<<packs[i]<<" "<<(items?"items":"terrain")<<": "<<count<<" frames, "<<combined.width<<"x"<<combined.height<<", "<<animations.size()<<" animations\n";
				assert(count>0);
				if(packs[i]=="hd-animation.zip" && !items) {
					assert(combined.width==1024);
					const auto it=std::find_if(animations.begin(),animations.end(),[](const auto& a){return a.y!=480;});assert(it!=animations.end());
					const auto& a=*it;
					assert(a.frame(0)[2]==255 && a.frame(2)[2]==255 && a.frame(3)[0]==255 && a.frame(5)[2]==255);
				}
			}
		}
		return 0;
	}
	if (argc>=2 && std::string_view(argv[1])=="--inspect-villages") {
		if(argc!=3 && argc!=5){std::cerr<<"usage: --inspect-villages WORLD [BLOCK_X BLOCK_Z]\n";return 2;}
		MinecraftClient registries;
		registries.init();
		const std::string path=argv[2];
		std::string bytes;
		if (!StorageNbt::readFile(path+"/level.dat",bytes) || bytes.size()<8) return 1;
		std::string_view payload(bytes.data()+8,bytes.size()-8);
		const auto tag=StorageNbt::read(payload);
		if (!tag || !tag->contains("RandomSeed",Tag::TAG_Long)) return 1;
		const LevelData data(*tag);
		const auto spawn=data.getSpawn();
		const BiomeLayers biomes(data.getSeed(),false,true);
		OriginalChunkStorage original(path);
		if(!original.usable() || !original.hasOriginalTerrain()) {
			std::cerr<<"cannot read original PE terrain; supply a closed world with db/ or chunks.dat\n";return 1;
		}
		Level world(false);
		RandomTerrain generator(data.getSeed(),RandomTerrain::Version::VillageSmithyDetails011);
		std::map<std::pair<int,int>,std::unique_ptr<LevelChunk>> saved;
		unsigned loaded=0,errors=0,pathColumns=0,candidates=0;
		constexpr int radius=24;
		int sx=spawn.x>>4,sz=spawn.z>>4;
		if(argc==5) {
			const auto parse=[](std::string_view text,int& center) {
				int block=0;
				const auto result=std::from_chars(text.data(),text.data()+text.size(),block);
				if(result.ec!=std::errc{} || result.ptr!=text.data()+text.size() || block<-30000000 || block>30000000)return false;
				center=block>>4;return true;
			};
			if(!parse(argv[3],sx) || !parse(argv[4],sz)){std::cerr<<"invalid village block coordinates\n";return 2;}
		}
		unsigned smithies=0,compared=0,exact=0;
		for (int x=sx-radius;x<=sx+radius;++x) for (int z=sz-radius;z<=sz+radius;++z) {
			auto chunk=std::make_unique<LevelChunk>(world,ChunkPos(x,z),false);
			const auto status=original.load(*chunk);
			if (status!=LocalChunkStorage::LoadResult::Loaded) { errors+=status==LocalChunkStorage::LoadResult::Error; continue; }
			++loaded;
			unsigned paths=0;
			for (int lx=0;lx<16;++lx) for (int lz=0;lz<16;++lz)
				for (int y=0;y<128;++y) if (chunk->getTile(lx,y,lz)==198) { ++paths; break; }
			if (paths) std::cout<<"saved paths "<<x<<','<<z<<" columns="<<paths<<'\n';
			pathColumns+=paths;
			saved.emplace(std::make_pair(x,z),std::move(chunk));
		}
		for (int x=sx-radius;x<=sx+radius;++x) for (int z=sz-radius;z<=sz+radius;++z) {
			const auto start=original011VillageStart(data.getSeed(),x,z,biomes);
			if (!start) continue;
			++candidates;
			std::cout<<"candidate "<<x<<','<<z<<" well="<<start->wellX<<','<<start->wellZ
			         <<" direction="<<start->direction<<" desert="<<start->desert<<" saved="<<saved.count({x,z})<<'\n';
			std::map<std::pair<int,int>,std::unique_ptr<LevelChunk>> generated;
			const auto rebuilt=[&](int cx,int cz) -> LevelChunk& {
				auto& chunk=generated[{cx,cz}];
				if (!chunk) {
					chunk=std::make_unique<LevelChunk>(world,ChunkPos(cx,cz),false);
					generator.generate(*chunk);
				}
				return *chunk;
			};
			if (const auto it=saved.find({x,z}); it!=saved.end()) {
				const auto& well=rebuilt(x,z);
				unsigned matchedWater=0,generatedWater=0;
				for (int lx=4;lx<=5;++lx) for (int lz=4;lz<=5;++lz) for (int y=0;y<128;++y)
					if (well.getTile(lx,y,lz)==9) {
						++generatedWater;
						matchedWater+=it->second->getTile(lx,y,lz)==9;
					}
				std::cout<<"  well water match/generated="<<matchedWater<<'/'<<generatedWater<<'\n';
			}
			const auto layout=original011VillageLayout(data.getSeed(),x,z,biomes);
			unsigned branch=0;
			for (const auto& piece:layout->pieces) {
				const auto& road=piece.box;
				if (piece.kind!=10) {
					std::cout<<"  lot kind="<<piece.kind<<" "<<road.minX<<','<<road.minZ<<" -> "<<road.maxX<<','<<road.maxZ<<'\n';
					if (piece.kind==1 || piece.kind==2 || piece.kind==7) {
						// Compare both directions, including air, metadata and the overhang.
						const bool book=piece.kind==2,forge=piece.kind==7;
						const int dx=book && piece.direction%2,dz=book && !dx;
						const auto local=[&](int u,int w){return villageLocal(piece,u,w);};
						const int door=book?1:forge?6:2;
						const auto [x0,z0]=forge?local(5,5):local(door,0);
						int floor=-1;
						const auto& entry=rebuilt(x0>>4,z0>>4);
						if(forge) {
							++smithies;
							std::cout<<"    farm_draws="<<smithyFarmDraws(*layout,x0,z0)<<'\n';
							for(const auto& plan:entry.generatedSmithyChests)if(plan.pos.x==x0 && plan.pos.z==z0) {
								floor=plan.pos.y-1;
								const auto it=saved.find({x0>>4,z0>>4});
								const auto result=inspectSmithy(std::cout,plan,it==saved.end()?nullptr:it->second.get());
								compared+=(result==SmithySample::Match || result==SmithySample::Different);
								exact+=result==SmithySample::Match;
								break;
							}
						} else for(int y=1;y<127;++y)if(entry.getTile(x0&15,y,z0&15)==64){floor=y-1;break;}
						if(floor<0){std::cout<<"    missing generated door/chest\n";continue;}
						unsigned same=0,total=0,solid=0,solidSame=0;
						unsigned steps=0,stepMatches=0,footings=0,footingMatches=0;
						const auto compare=[&](int x,int y,int z,unsigned& matches,unsigned& covered) {
							const auto it=saved.find({x>>4,z>>4});
							if(it==saved.end() || y<0 || y>=128)return;
							const auto& generated=rebuilt(x>>4,z>>4);
							const auto& original=*it->second;
							++covered;
							matches+=generated.getTile(x&15,y,z&15)==original.getTile(x&15,y,z&15) &&
							         generated.getData(x&15,y,z&15)==original.getData(x&15,y,z&15);
						};
						for(int u=door;u<door+(forge?3:1);++u) {
							const auto [wx,wz]=local(u,-1);
							compare(wx,floor,wz,stepMatches,steps);
						}
						for(int wx=road.minX-dx;wx<=road.maxX+dx;++wx)for(int wz=road.minZ-dz;wz<=road.maxZ+dz;++wz) {
							const auto it=saved.find({wx>>4,wz>>4});
							if(it==saved.end())continue;
							const auto& predicted=rebuilt(wx>>4,wz>>4);
							const int lx=wx&15,lz=wz&15;
							const bool eave=wx<road.minX || wx>road.maxX || wz<road.minZ || wz>road.maxZ;
							// A fixed two-layer band includes both filled supports and
							// their contact with terrain. Keep it separate from the shell.
							if(!eave)for(int y=floor-2;y<floor;++y)compare(wx,y,wz,footingMatches,footings);
							for(int y=floor+(eave?5:0);y<128 && y<=floor+(eave?5:book?8:forge?5:11);++y) {
								const int id=predicted.getTile(lx,y,lz);
								const bool match=id==it->second->getTile(lx,y,lz) && predicted.getData(lx,y,lz)==it->second->getData(lx,y,lz);
								++total;same+=match;
								if(id){++solid;solidSame+=match;}
								if(!match && total-same<=6)std::cout<<"    diff "<<wx<<','<<y<<','<<wz<<" generated="<<id<<':'<<int(predicted.getData(lx,y,lz))<<" saved="<<int(it->second->getTile(lx,y,lz))<<':'<<int(it->second->getData(lx,y,lz))<<'\n';
							}
						}
						std::cout<<"    "<<(book?"BookHouse":forge?"Smithy":"SmallTemple")<<" base="<<floor<<" match/covered="<<same<<'/'<<total<<" solid="<<solidSame<<'/'<<solid
						         <<" steps="<<stepMatches<<'/'<<steps<<" below="<<footingMatches<<'/'<<footings<<'\n';
					}
					if (piece.kind==5 || piece.kind==6) {
						unsigned matches=0,total=0;
						unsigned crops=0,ages=0;
						std::map<int,unsigned> heightOffsets;
						for (int wx=road.minX;wx<=road.maxX;++wx) for (int wz=road.minZ;wz<=road.maxZ;++wz) {
							const auto it=saved.find({wx>>4,wz>>4});
							if (it==saved.end()) continue;
							const auto& predicted=rebuilt(wx>>4,wz>>4);
							for (int y=0;y<128;++y) if (predicted.getTile(wx&15,y,wz&15)==60) {
								++total;
								matches+=it->second->getTile(wx&15,y,wz&15)==60;
								const int crop=y<127?predicted.getTile(wx&15,y+1,wz&15):0;
								if((crop==59 || crop==141 || crop==142) && crop==it->second->getTile(wx&15,y+1,wz&15)) {
									++crops;ages+=predicted.getData(wx&15,y+1,wz&15)==it->second->getData(wx&15,y+1,wz&15);
								}
								for (int sy=0;sy<128;++sy) if (it->second->getTile(wx&15,sy,wz&15)==60) ++heightOffsets[sy-y];
							}
						}
						std::cout<<"    farmland match/generated="<<matches<<'/'<<total<<" age/same_crop="<<ages<<'/'<<crops;
						for (const auto& [offset,count]:heightOffsets) std::cout<<" dy="<<offset<<':'<<count;
						std::cout<<'\n';
					}
					continue;
				}
				unsigned covered=0,paths=0,sameY=0;
				for (int wx=road.minX;wx<=road.maxX;++wx) for (int wz=road.minZ;wz<=road.maxZ;++wz) {
					const auto it=saved.find({wx>>4,wz>>4});
					if (it==saved.end()) continue;
					++covered;
					const auto& predicted=rebuilt(wx>>4,wz>>4);
					for (int y=0;y<128;++y) if (it->second->getTile(wx&15,y,wz&15)==198) {
						++paths;
						sameY+=predicted.getTile(wx&15,y,wz&15)==198;
						break;
					}
				}
				std::cout<<(branch++<4 ? "  road " : "  branch ")<<road.minX<<','<<road.minZ<<" -> "<<road.maxX<<','<<road.maxZ
				         <<" same_y/grass_path/saved/total="<<sameY<<'/'<<paths<<'/'<<covered<<'/'<<(road.maxX-road.minX+1)*(road.maxZ-road.minZ+1)<<'\n';
			}
		}
		std::cout<<"smithies="<<smithies<<" loot_compared="<<compared<<" loot_exact="<<exact<<'\n';
		std::cout<<"seed="<<data.getSeed()<<" loaded="<<loaded<<" candidates="<<candidates<<" grass_path_columns="<<pathColumns<<" read_errors="<<errors<<'\n';
		return !loaded || errors ? 1 : 0;
	}
	if (argc==3 && std::string_view(argv[1])=="--inspect-mineshafts") {
		MinecraftClient registries;
		registries.init();
		const std::string path=argv[2];
		std::string bytes;
		if (!StorageNbt::readFile(path+"/level.dat",bytes) || bytes.size()<8) return 1;
		std::string_view payload(bytes.data()+8,bytes.size()-8);
		const auto tag=StorageNbt::read(payload);
		if (!tag || !tag->contains("RandomSeed",Tag::TAG_Long)) return 1;
		const LevelData data(*tag);
		const auto spawn=data.getSpawn();
		const Original011Mineshaft finder(data.getSeed());
		OriginalChunkStorage original(path);
		Level world(false);
		RandomTerrain withSpawners(data.getSeed(),RandomTerrain::Version::MineshaftLoot011);
		unsigned originalCages=0,generatedCages=0,matchingCages=0;
		unsigned loaded=0,errors=0,candidates=0,marked=0;
		constexpr int radius=12;
		for (int x=(spawn.x>>4)-radius;x<=(spawn.x>>4)+radius;++x)
			for (int z=(spawn.z>>4)-radius;z<=(spawn.z>>4)+radius;++z) {
				const auto room=finder.startRoom(x,z);
				if (room) {
					++candidates;
					std::cout<<"candidate "<<x<<','<<z<<" room before shift: "<<room->minX<<','<<room->minY<<','<<room->minZ
					         <<" -> "<<room->maxX<<','<<room->maxY<<','<<room->maxZ<<'\n';
				}
				LevelChunk chunk(world,ChunkPos(x,z),false);
				const auto status=original.load(chunk);
				if (status!=LocalChunkStorage::LoadResult::Loaded) { errors+=status==LocalChunkStorage::LoadResult::Error; continue; }
				++loaded;
				if (room) {
					const auto layout=finder.layout(x,z,(chunk.getBiomeId(0,0)&127)>=37 && (chunk.getBiomeId(0,0)&127)<=39);
					const auto& placed=layout.pieces.front().box;
					unsigned floor=0,air=0;
					for (int wx=placed.minX;wx<=placed.maxX;++wx) for (int wz=placed.minZ;wz<=placed.maxZ;++wz) {
						floor+=chunk.getTile(wx&15,placed.minY,wz&15)==3;
						air+=chunk.getTile(wx&15,placed.minY+1,wz&15)==0;
					}
					std::cout<<"layout "<<x<<','<<z<<" pieces="<<layout.pieces.size()<<" room_y="<<placed.minY
					         <<" original_floor_dirt="<<floor<<" original_air_above="<<air<<'\n';
				}
				unsigned rails=0,webs=0,fences=0;
				for (int lx=0;lx<16;++lx) for (int lz=0;lz<16;++lz) for (int y=0;y<63;++y) {
					const int id=chunk.getTile(lx,y,lz);
					rails+=id==66; webs+=id==30; fences+=id==85;
				}
				if (rails || (webs && fences)) {
					++marked;
					std::cout<<"possible mineshaft blocks "<<x<<','<<z<<": rails="<<rails<<" webs="<<webs<<" fences="<<fences<<'\n';
				}
				LevelChunk rebuilt(world,ChunkPos(x,z),false);
				withSpawners.generate(rebuilt);
				for (const auto& loot:rebuilt.generatedLootCarts)
					if (rebuilt.getTile(loot.pos.x&15,loot.pos.y,loot.pos.z&15)==66)
						std::cout<<"v15 loot cart "<<loot.pos.x<<','<<loot.pos.y<<','<<loot.pos.z<<'\n';
				const auto isCaveSpiderCage=[](const TileEntity* entity) {
					const auto* cage=dynamic_cast<const MobSpawnerTileEntity*>(entity);
					return cage && cage->getEntityId()==SpawnedAnimal::CaveSpiderType;
				};
				for (const auto& entry:chunk.tileEntities) originalCages+=isCaveSpiderCage(entry.second);
				for (const auto& entry:rebuilt.tileEntities) if (isCaveSpiderCage(entry.second)) {
					++generatedCages;
					const auto it=chunk.tileEntities.find(entry.first);
					matchingCages+=it!=chunk.tileEntities.end() && isCaveSpiderCage(it->second);
				}
			}
		std::cout<<"seed="<<data.getSeed()<<" loaded="<<loaded<<" candidates="<<candidates<<" marked="<<marked<<" read_errors="<<errors<<'\n';
		std::cout<<"cave_spider_spawners match/original/generated="<<matchingCages<<'/'<<originalCages<<'/'<<generatedCages<<'\n';
		return !loaded || errors ? 1 : 0;
	}
	if (argc==3 && std::string_view(argv[1])=="--compare-terrain") {
		MinecraftClient registries;
		registries.init(); // v12 uses the same opacity/solidity tables as gameplay.
		const std::string path=argv[2];
		std::string bytes;
		if (!StorageNbt::readFile(path+"/level.dat",bytes) || bytes.size()<8) return 1;
		std::string_view payload(bytes.data()+8,bytes.size()-8);
		const auto tag=StorageNbt::read(payload);
		if (!tag || !tag->contains("RandomSeed",Tag::TAG_Long)) return 1;
		const LevelData data(*tag);
		const auto spawn=data.getSpawn();
		OriginalChunkStorage original(path);
		Level world(false);
		RandomTerrain baseline(data.getSeed(),RandomTerrain::Version::Surface);
		RandomTerrain reconstruction(data.getSeed(),RandomTerrain::Version::Original011);
		RandomTerrain decorated(data.getSeed(),RandomTerrain::Version::Decorated011);
		RandomTerrain structures(data.getSeed(),RandomTerrain::Version::Structures011);
		RandomTerrain refined(data.getSeed(),RandomTerrain::Version::RefinedStructures011);
		RandomTerrain chunkDecorated(data.getSeed(),RandomTerrain::Version::ChunkDecoratedStructures011);
		RandomTerrain spawners(data.getSeed(),RandomTerrain::Version::MineshaftSpawners011);
		std::array<RandomTerrain*,7> generators{&baseline,&reconstruction,&decorated,&structures,&refined,&chunkDecorated,&spawners};
		struct Score { size_t blocks=0,biomes=0,heights=0,heightError=0,ores=0,plants=0; std::array<size_t,5> mining{},placed{}; } scores[7];
		std::array<size_t,5> originalMining{};
		const auto marker=[](int id){return id==85 ? 0 : id==66 ? 1 : id==30 ? 2 : id==50 ? 3 : id==52 ? 4 : -1;};
		size_t originalOres=0,originalPlants=0;
		const auto ore=[](int id){return id==14 || id==15 || id==16 || id==21 || id==56 || id==73 || id==129;};
		const auto plant=[](int id){return id==17 || id==18 || id==31 || id==32 || id==37 || id==38 || id==81 || id==161 || id==162 || id==175;};
		std::map<std::pair<int,int>,size_t> biomePairs;
		size_t loaded=0,errors=0;
		const auto ground=[](const LevelChunk& chunk,int x,int z) {
			for (int y=127;y>=0;--y) switch (chunk.getTile(x,y,z)) {
			case 1: case 2: case 3: case 7: case 12: case 13: case 24: case 82: case 110: case 159: case 172: case 243: return y;
			}
			return 0;
		};
		for (int dx=-4;dx<=4;++dx) for (int dz=-4;dz<=4;++dz) {
			const ChunkPos pos((spawn.x>>4)+dx,(spawn.z>>4)+dz);
			LevelChunk target(world,pos,false);
			const auto status=original.load(target);
			if (status!=LocalChunkStorage::LoadResult::Loaded) { errors+=status==LocalChunkStorage::LoadResult::Error; continue; }
			++loaded;
			for (size_t i=0;i<LevelChunk::BLOCK_COUNT;++i) {
				const int id=target.tileData[i];
				originalOres+=ore(id); originalPlants+=plant(id);
				if (i%128<63) if (const int m=marker(id); m>=0) ++originalMining[m];
			}
			for (size_t mode=0;mode<generators.size();++mode) {
				LevelChunk chunk(world,pos,false);
				generators[mode]->generate(chunk);
				auto& score=scores[mode];
				for (int i=0;i<LevelChunk::BLOCK_COUNT;++i) {
					const bool match=target.tileData[i]==chunk.tileData[i];
					if (match) { ++score.blocks; score.ores+=ore(target.tileData[i]); score.plants+=plant(target.tileData[i]); }
					if (i%128<63) if (const int m=marker(chunk.tileData[i]); m>=0) { ++score.placed[m]; score.mining[m]+=match; }
				}
				for (int x=0;x<16;++x) for (int z=0;z<16;++z) {
					score.biomes+=target.getBiomeId(x,z)==chunk.getBiomeId(x,z);
					if (mode==2) ++biomePairs[{target.getBiomeId(x,z),chunk.getBiomeId(x,z)}];
					const int error=std::abs(ground(target,x,z)-ground(chunk,x,z));
					score.heights+=error==0; score.heightError+=error;
				}
			}
		}
		std::cout<<"seed="<<data.getSeed()<<" spawn="<<spawn.x<<','<<spawn.z<<" chunks="<<loaded<<" read_errors="<<errors<<'\n';
		const auto generatedSpawn=decorated.findSpawn();
		std::cout<<"v10 generated spawn="<<generatedSpawn.x<<','<<generatedSpawn.y<<','<<generatedSpawn.z<<'\n';
		if (!loaded) return 1;
		const char* labels[]={"terrain-v7","0.11.1 v9","0.11.1 v10","0.11.1 v11","0.11.1 v12","0.11.1 v13","0.11.1 v14"};
		for (size_t i=0;i<generators.size();++i) {
			const auto& s=scores[i];
			std::cout<<labels[i]<<": block match="<<100.*s.blocks/(loaded*LevelChunk::BLOCK_COUNT)
			    <<"% biome match="<<100.*s.biomes/(loaded*256)<<"% ground-height match="<<100.*s.heights/(loaded*256)
			    <<"% mean ground-height error="<<double(s.heightError)/(loaded*256)
			    <<" ore hits="<<s.ores<<'/'<<originalOres<<" plant hits="<<s.plants<<'/'<<originalPlants<<'\n';
			if (i>=3) {
				const char* names[]={"fence","rail","web","torch","spawner"};
				std::cout<<"  underground (match/original/generated):";
				for (int m=0;m<5;++m) std::cout<<' '<<names[m]<<'='<<s.mining[m]<<'/'<<originalMining[m]<<'/'<<s.placed[m];
				std::cout<<'\n';
			}
		}
		for (const auto& [pair,count]:biomePairs)
			std::cout<<"biome "<<pair.first<<" -> "<<pair.second<<": "<<count<<'\n';
		return errors ? 1 : 0;
	}
	struct TestPlatform : AppPlatform {
		std::string path;
		std::string getDataPath() const override { return path; }
		bool supportsLocalServer() const override { return true; }
	} platform;
	char folder[]="/tmp/re_mcpe_eleven-lan-survival-XXXXXX";
	assert(mkdtemp(folder));
	platform.path=folder;
	{
		const auto pack=std::filesystem::path(folder)/"resourcepacks"/"sound-options";
		std::filesystem::create_directories(pack/"assets/minecraft");
		std::ofstream(pack/"pack.mcmeta")<<R"({"pack":{"pack_format":3,"description":"sound metadata"}})";
		std::ofstream(pack/"assets/minecraft/sounds.json")<<R"({
			"ui.button.click":{"sounds":[{"name":"first","weight":2},{"name":"nested","type":"event","volume":0.5,"pitch":1.5}]},
			"nested":{"sounds":[{"name":"minecraft:gui/second","volume":0.5,"pitch":0.5}]},
			"entity.player.hurt":{"sounds":[{"name":"entity.player.hurt","type":"event"},"../escape","fallback"]}
		})";
		JavaResourcePack::SoundEvents events;
		const std::string click="sounds/random/click.ogg";
		for(unsigned draw:{0u,1u,3u})assert(events.choose(&platform,"sound-options",click,draw).asset=="sounds/first.ogg");
		const auto nested=events.choose(&platform,"sound-options",click,2);
		assert(nested.asset=="sounds/gui/second.ogg" && nested.pitch==.75f && nested.volume==.25f);
		assert(events.choose(&platform,"sound-options","sounds/random/hurt.ogg",0).asset=="sounds/fallback.ogg");
		assert(events.choose(&platform,"sound-options","sounds/../outside.ogg",0).asset.empty());
		assert(events.choose(&platform,"missing",click,1).asset==click);
		const auto assets=pack/"assets/minecraft";
		std::filesystem::create_directories(assets/"blockstates");
		std::filesystem::create_directories(assets/"models/block");
		std::filesystem::create_directories(assets/"models/item");
		std::ofstream(assets/"models/item/base_tool.json")<<R"({"parent":"item/handheld","textures":{"layer0":"#blade","blade":"items/iron_sword"}})";
		std::ofstream(assets/"models/item/diamond_sword.json")<<R"({"parent":"minecraft:item/base_tool","textures":{"blade":"minecraft:item/golden_sword"}})";
		const auto swordTexture=[&] {return JavaResourcePack::itemLayerTexture(&platform,"sound-options","diamond_sword");};
		assert(swordTexture()=="assets/minecraft/textures/items/golden_sword.png");
		std::ofstream(assets/"models/item/diamond_sword.json")<<R"({"parent":"item/base_tool","textures":{"blade":"#layer0"}})";
		assert(swordTexture().empty());
		std::ofstream(assets/"models/item/diamond_sword.json")<<R"({"textures":{"layer0":"../private"}})";
		assert(swordTexture().empty());
		std::ofstream(assets/"models/item/diamond_sword.json")<<R"({"parent":"item/diamond_sword","textures":{"layer0":"items/apple"}})";
		assert(swordTexture().empty());
		assert(JavaResourcePack::itemLayerTexture(&platform,"sound-options","../outside").empty());
		{
			struct AtlasPlatform : TestPlatform {
				std::string readAssetFile(const std::string& path) override {
					return path=="resourcepacks/pe-default/atlas-map.txt" ?
						"items 0 0 16 16 assets/minecraft/textures/items/diamond_sword.png -\n":"";
				}
			} fixture;
			fixture.path=platform.path;
			const auto textures=assets/"textures/items";
			std::filesystem::create_directories(textures);
			const auto pixel=[&](const char* name,unsigned char red,unsigned char blue,unsigned char alpha,int width=1,int height=1) {
				std::ofstream out(textures/name,std::ios::binary);
				const auto put=[&](uint32_t n){for(int shift:{24,16,8,0})out.put(char(n>>shift));};
				const auto chunk=[&](const std::string& tag,const std::string& bytes) {
					const auto raw=tag+bytes;put(bytes.size());out<<raw;
					put(crc32(0,reinterpret_cast<const Bytef*>(raw.data()),raw.size()));
				};
				out.write("\x89PNG\r\n\x1a\n",8);
				std::string header(13,0);header[3]=char(width);header[7]=char(height);header[8]=8;header[9]=6;
				chunk("IHDR",header);
				std::vector<unsigned char> raw;
				for(int y=0;y<height;++y) {
					raw.push_back(0);
					for(int x=0;x<width;++x)raw.insert(raw.end(),{red,0,blue,static_cast<unsigned char>(x>=16?0:alpha)});
				}
				uLongf n=compressBound(raw.size());std::vector<unsigned char> compressed(n);
				const int result=compress(compressed.data(),&n,raw.data(),raw.size());assert(result==Z_OK);
				chunk("IDAT",std::string(reinterpret_cast<const char*>(compressed.data()),n));chunk("IEND",{});
			};
			pixel("base.png",255,0,128);pixel("overlay.png",0,255,128);
			std::ofstream(assets/"models/item/diamond_sword.json")<<R"({"parent":"item/generated","textures":{"layer0":"items/base","layer1":"items/overlay"}})";
			PNGImage atlas;atlas.width=atlas.height=256;atlas.pixels.resize(256*256*4);
			assert(JavaResourcePack::compose(&fixture,"sound-options",true,atlas)==1);
			assert(atlas.pixels[0]==85 && atlas.pixels[1]==0 && atlas.pixels[2]==170 && atlas.pixels[3]==192);
			pixel("overlay.png",0,255,128,32,32);
			PNGImage hd;hd.width=hd.height=256;hd.pixels.resize(256*256*4);
			assert(JavaResourcePack::compose(&fixture,"sound-options",true,hd,2)==1 && hd.width==512);
			assert(hd.pixels[0]==85 && hd.pixels[2]==170 && hd.pixels[3]==192);
			assert(hd.pixels[16*4]==255 && hd.pixels[16*4+2]==0 && hd.pixels[16*4+3]==128);
			pixel("overlay.png",0,255,128,1,2); // Animated strips are not static layers.
			pixel("diamond_sword.png",3,4,255);
			assert(JavaResourcePack::compose(&fixture,"sound-options",true,atlas)==1);
			assert(atlas.pixels[0]==3 && atlas.pixels[2]==4 && atlas.pixels[3]==255);
			std::filesystem::remove(textures/"overlay.png");
			pixel("diamond_sword.png",1,2,255);
			assert(JavaResourcePack::compose(&fixture,"sound-options",true,atlas)==1);
			assert(atlas.pixels[0]==1 && atlas.pixels[2]==2 && atlas.pixels[3]==255);
			// Read animation fields only from the animation object. Repeated and
			// out-of-order frames are legal, and an empty list means all frames.
			std::ofstream(assets/"models/item/diamond_sword.json")<<R"({"textures":{"layer0":"items/strip"}})";
			pixel("strip.png",255,0,255,1,3);
			const auto animate=[&](const std::string& metadata) {
				std::ofstream(textures/"strip.png.mcmeta")<<metadata;
				std::vector<JavaResourcePack::Animation> result;
				assert(JavaResourcePack::compose(&fixture,"sound-options",true,atlas,1,&result)==1);
				return result;
			};
			auto frames=animate(R"({"other":{"frames":[2],"interpolate":true},"animation":{"frametime":4,"frames":[1,{"time":2,"index":0},1,99,-1]}})");
			assert(frames.size()==1 && !frames[0].interpolate);
			assert(frames[0].order==std::vector<unsigned>({1,0,1}) && frames[0].durations==std::vector<unsigned>({4,2,4}));
			frames=animate(R"({"animation":{"frames":[],"interpolate":true,"frametime":2}})");
			assert(frames.size()==1 && frames[0].interpolate && frames[0].order==std::vector<unsigned>({0,1,2}));
			assert(frames[0].frame(0) && frames[0].frame(6)==frames[0].frame(0));
			assert(animate(R"({"name":"animation","frames":[2,1]})").empty());
			assert(animate(R"({"animation":{"frames":[1.5,"2",{"index":-1},3]}})").empty());
			assert(animate(R"({"animation":{"frames":[1,2]})").empty());
			std::filesystem::remove(assets/"models/item/diamond_sword.json");
		}
		std::ofstream(assets/"blockstates/stone.json")<<R"({"variants":{"normal":[{"model":"block/low","weight":1},{"model":"block/high","weight":3},{"model":"block/ignored","weight":0}]}})";
		std::ofstream(assets/"models/block/low.json")<<R"({"elements":[{"from":[0,0,0],"to":[16,4,16]}]})";
		std::ofstream(assets/"models/block/high.json")<<R"({"elements":[{"from":[0,0,0],"to":[16,12,16]}]})";
		JavaBlockModel::State state;
		assert(JavaBlockModel::loadState(&platform,"sound-options","stone","normal",state));
		assert(state.parts.size()==1 && state.parts.front().size()==2);
		std::vector<AABB> chosen;
		state.select(0,0,0,chosen);assert(chosen.size()==1 && chosen.front().y1==.25f);
		bool different=false;
		for(int x=-32;x<32;++x) {
			state.select(x,70,-3,chosen);assert(chosen.size()==1);
			const float height=chosen.front().y1;different|=height==.75f;
			state.select(x,70,-3,chosen);assert(chosen.size()==1 && chosen.front().y1==height);
		}
		assert(different);
		std::ofstream(assets/"models/block/partial.json")<<R"({"elements":[
			{"from":[0,0,0],"to":[4,8,16],"faces":{"north":{"texture":"#side","cullface":"up","uv":[2,4,10,12],"rotation":90},"up":{"texture":"#top","uv":[16,0,0,16]}}},
			{"from":[4,0,0],"to":[8,8,16],"faces":{"west":{"rotation":180}}}
		]})";
		std::ofstream(assets/"blockstates/iron_bars.json")<<R"({"multipart":[
			{"apply":{"model":"block/low"}},
			{"when":{"west":true},"apply":{"model":"block/partial","x":90,"y":90}}
		]})";
		std::vector<JavaBlockModel::ElementFaces> faces;
		assert(JavaBlockModel::loadState(&platform,"sound-options","iron_bars",JavaBlockModel::fenceProperties(1),state));
		state.select(-17,63,16,chosen,&faces);
		// X then Y: north -> down, up -> east, west -> north.
		assert(chosen.size()==3 && faces.size()==3 && faces[0].mask==63 && faces[1].mask==33 && faces[2].mask==4);
		assert(faces[0].cull[0]==JavaBlockModel::ElementFaces::Automatic);
		assert(faces[1].cull[0]==5 && faces[1].cull[5]==JavaBlockModel::ElementFaces::AlwaysDraw);
		float u=0,v=0;
		faces[1].uv[0].map(0,u,v);assert(u==.625f && v==.25f);
		faces[1].uv[0].map(3,u,v);assert(u==.125f && v==.75f);
		faces[1].uv[5].map(1,u,v);assert(u==1.f && v==0.f);
		faces[1].uv[5].map(7,u,v);assert(u==0.f && v==1.f);
		assert(faces[2].uv[2].custom && faces[2].uv[2].v0==.5f && faces[2].uv[2].v1==1.f);
		assert(JavaBlockModel::loadState(&platform,"sound-options","iron_bars",JavaBlockModel::fenceProperties(0),state));
		state.select(-17,63,16,chosen,&faces);
		assert(chosen.size()==1 && faces.size()==1 && faces.front().mask==63 && !faces.front().uv[0].custom);
		std::ofstream(assets/"blockstates/locked.json")<<R"({"variants":{"normal":{"model":"block/partial","x":90,"y":90,"uvlock":true}}})";
		assert(JavaBlockModel::loadState(&platform,"sound-options","locked","normal",state));
		state.select(0,0,0,chosen,&faces);assert(faces.size()==2 && faces.front().mask==33);
		const auto lockedState=state;
		// Each face resolves its material through the final child bindings, not
		// the parent in which the element or the alias was first declared.
		struct ModelPlatform : TestPlatform {
			std::string readAssetFile(const std::string& name) override {
				if(name!="resourcepacks/pe-default/atlas-map.txt")return {};
				return "terrain 304 0 16 16 assets/minecraft/textures/blocks/stone.png -\n"
				       "terrain 144 48 16 16 assets/minecraft/textures/blocks/gold_block.png -\n"
				       "items 0 0 16 16 assets/minecraft/textures/items/egg.png -\n"
				       "terrain 513 0 16 16 assets/minecraft/textures/blocks/invalid.png -\n";
			}
		} modelPlatform;
		modelPlatform.path=platform.path;
		const auto cells=JavaBlockModel::terrainCells(&modelPlatform);
		assert(cells.at("blocks/stone")==19 && cells.at("blocks/gold_block")==105 && cells.at("blocks/portal")==480);
		assert(!cells.count("items/egg") && !cells.count("blocks/invalid"));
		std::ofstream(assets/"models/block/material_root.json")<<R"({"textures":{"side":"#base","base":"blocks/stone","cycle":"#loop","loop":"#cycle"},
			"elements":[{"from":[0,0,0],"to":[16,16,16],"faces":{
				"north":{"texture":"#side","uv":[0,4,16,8]},"up":{"texture":"minecraft:blocks/stone"},
				"down":{"texture":"#cycle"},"south":{"texture":"other:blocks/stone"},"west":{"texture":"#missing"},"east":{"texture":"#base"}}}]})";
		std::ofstream(assets/"models/block/material_child.json")<<R"({"parent":"minecraft:block/material_root","textures":{"base":"minecraft:block/gold_block"}})";
		std::ofstream(assets/"blockstates/materials.json")<<R"({"variants":{"normal":{"model":"block/material_child","y":90,"uvlock":true}}})";
		assert(JavaBlockModel::loadState(&modelPlatform,"sound-options","materials","normal",state,&cells));
		state.select(0,0,0,chosen,&faces);assert(faces.size()==1 && faces[0].mask==63);
		const auto& mapped=faces[0].uv;
		assert(mapped[5].cell==105 && mapped[5].custom && mapped[5].v0==.25f && mapped[5].v1==.5f);
		assert(mapped[1].cell==19 && mapped[3].cell==105);
		assert(mapped[1].custom && mapped[3].custom);
		assert(mapped[0].cell==-1 && mapped[4].cell==-1 && mapped[2].cell==-1);
		std::ofstream(assets/"models/block/material_child.json")<<R"({"parent":"block/material_root","elements":[{"from":[0,0,0],"to":[16,8,16],"faces":{"north":{"texture":"#side"}}}]})";
		assert(JavaBlockModel::loadState(&modelPlatform,"sound-options","materials","normal",state,&cells));
		state.select(0,0,0,chosen,&faces);assert(chosen.size()==1 && chosen[0].y1==.5f && faces.front().uv[5].cell==19);
		assert(faces.front().uv[5].custom && faces.front().uv[5].v0==.5f && faces.front().uv[5].v1==1.f);
		std::ofstream(assets/"models/block/material_child.json")<<R"({"parent":"block/material_child"})";
		assert(!JavaBlockModel::loadState(&modelPlatform,"sound-options","materials","normal",state,&cells));
		state.select(0,0,0,chosen,&faces);assert(faces.size()==1 && faces.front().uv[5].cell==19);
		// A 45-degree tilt about the cube center is not its enclosing box.
		// With rescale, (0,0,0) becomes (.5,-.5,0) before the Y quarter turn.
		std::ofstream(assets/"models/block/material_child.json")<<R"({"elements":[{"from":[0,0,0],"to":[16,16,16],
			"rotation":{"origin":[8,8,8],"axis":"z","angle":45,"rescale":true},"faces":{"north":{"texture":"blocks/stone"}}}]})";
		assert(JavaBlockModel::loadState(&modelPlatform,"sound-options","materials","normal",state,&cells));
		state.select(0,0,0,chosen,&faces);
		assert(chosen.size()==1 && faces.size()==1 && faces[0].rotated && faces[0].mask==32);
		const auto vertex=faces.front().positions[1];
		assert(std::abs(vertex[0]-1.f)<.0001f && std::abs(vertex[1]+.5f)<.0001f && std::abs(vertex[2]-.5f)<.0001f);
		assert(std::abs(chosen[0].y0+.5f)<.0001f && std::abs(chosen[0].y1-1.5f)<.0001f);
		std::ofstream(assets/"models/block/material_child.json")<<R"({"elements":[{"from":[0,0,0],"to":[16,16,16],
			"rotation":{"origin":[8,8,8],"axis":"z","angle":17},"faces":{"north":{}}}]})";
		assert(!JavaBlockModel::loadState(&modelPlatform,"sound-options","materials","normal",state,&cells));
		state.select(0,0,0,chosen,&faces);assert(faces.size()==1 && faces[0].rotated);
		state=lockedState;
		state.select(0,0,0,chosen,&faces);assert(faces.size()==2 && faces.front().mask==33);
		assert(faces[0].cull[0]==5 && faces[0].cull[5]==JavaBlockModel::ElementFaces::AlwaysDraw);
		faces[0].uv[0].map(0,u,v);assert(u==.625f && v==.75f);
		faces[0].uv[5].map(1,u,v);assert(u==0.f && v==1.f);
		std::ofstream(assets/"models/block/bad_uv.json")<<R"({"elements":[{"from":[0,0,0],"to":[4,8,16],"faces":{"north":{"uv":[0,0,16,17]}}}]})";
		std::ofstream(assets/"blockstates/bad_uv.json")<<R"({"variants":{"normal":{"model":"block/bad_uv"}}})";
		assert(!JavaBlockModel::loadState(&platform,"sound-options","bad_uv","normal",state));
		std::ofstream(assets/"models/block/bad_face.json")<<R"({"elements":[{"from":[0,0,0],"to":[4,8,16],"faces":{"diagonal":{}}}]})";
		std::ofstream(assets/"blockstates/bad_face.json")<<R"({"variants":{"normal":{"model":"block/bad_face"}}})";
		assert(!JavaBlockModel::loadState(&platform,"sound-options","bad_face","normal",state));
		std::ofstream(assets/"models/block/bad_cull.json")<<R"({"elements":[{"from":[0,0,0],"to":[16,16,16],"faces":{"up":{"cullface":"diagonal"}}}]})";
		std::ofstream(assets/"blockstates/bad_cull.json")<<R"({"variants":{"normal":{"model":"block/bad_cull"}}})";
		assert(!JavaBlockModel::loadState(&platform,"sound-options","bad_cull","normal",state));
		state.select(0,0,0,chosen,&faces);assert(faces.size()==2 && faces.front().mask==33);
		std::ofstream(assets/"blockstates/log.json")<<R"({"variants":{
			"variant=oak,axis=x":{"model":"block/high","x":90},
			"axis=y,variant=oak":{"model":"block/low"},
			"":{"model":"block/high"}
		}})";
		assert(JavaBlockModel::logProperties(17,4)=="axis=x,variant=oak");
		assert(JavaBlockModel::logProperties(17,11)=="axis=z,variant=jungle");
		assert(JavaBlockModel::logProperties(162,13)=="axis=none,variant=dark_oak");
		assert(JavaBlockModel::logProperties(162,2).empty() && JavaBlockModel::logProperties(17,16).empty());
		assert(JavaBlockModel::loadState(&platform,"sound-options","log",JavaBlockModel::logProperties(17,4),state));
		state.select(0,0,0,chosen);assert(chosen.size()==1 && chosen.front().z0==.25f && chosen.front().y1==1.f);
		assert(JavaBlockModel::loadState(&platform,"sound-options","log",JavaBlockModel::logProperties(17,0),state));
		state.select(0,0,0,chosen);assert(chosen.size()==1 && chosen.front().y1==.25f);
		assert(!JavaBlockModel::loadState(&platform,"sound-options","log","axis=y,axis=x",state));
		state.select(0,0,0,chosen);assert(chosen.front().y1==.25f);
		assert(JavaBlockModel::loadState(&platform,"sound-options","log",JavaBlockModel::logProperties(17,1),state));
		state.select(0,0,0,chosen);assert(chosen.front().y1==.75f);
		std::ofstream(assets/"blockstates/glass_pane.json")<<R"({"multipart":[
			{"apply":{"model":"block/low"}},
			{"when":{"east":true,"north":"!true"},"apply":{"model":"block/high"}},
			{"when":{"south":"!true|false"},"apply":{"model":"block/high"}},
			{"when":{"west":false},"apply":{"model":"block/low"}}
		]})";
		for(int mask=0;mask<16;++mask) {
			assert(JavaBlockModel::fenceKey(101,mask)!=JavaBlockModel::fenceKey(102,mask));
			assert(JavaBlockModel::loadState(&platform,"sound-options","glass_pane",JavaBlockModel::fenceProperties(mask),state));
			state.select(-17,63,16,chosen);
			assert(chosen.size()==size_t(1+bool((mask&2) && !(mask&4))+!(mask&1)));
		}
		std::ofstream(assets/"blockstates/oak_fence.json")<<R"({"multipart":[
			{"apply":{"model":"block/low"}},
			{"when":{"west":"true"},"apply":{"model":"block/high"}},
			{"when":{"AND":[{"east":"true"},{"OR":[{"north":"true"},{"south":"true"}]}]},"apply":{"model":"block/high","y":90}}
		]})";
		for(int mask=0;mask<16;++mask) {
			assert(JavaBlockModel::fenceKey(85,mask)<0 && JavaBlockModel::fenceKey(85,mask)!=JavaBlockModel::fenceKey(113,mask));
			assert(JavaBlockModel::loadState(&platform,"sound-options","oak_fence",JavaBlockModel::fenceProperties(mask),state));
			state.select(-1,63,16,chosen);
			assert(chosen.size()==size_t(1+bool(mask&1)+bool((mask&2) && (mask&12))));
		}
	}
	MinecraftClient host;
	host.setPlatform(&platform);
	host.init();
	{
		constexpr uint32_t seed=3351608;
		const BiomeLayers biomes(seed,false,true);
		const auto village=original011VillageStart(seed,86,2,biomes);
		assert(village && village->wellX==1378 && village->wellZ==34 && !village->desert);
		assert(village->roads[0].minX==1350 && village->roads[0].maxX==1377);
		Level world(false);
		RandomTerrain forward(seed,RandomTerrain::Version::VillageCore011),reverse(seed,RandomTerrain::Version::VillageCore011);
		LevelChunk center(world,ChunkPos(86,2),false),west(world,ChunkPos(85,2),false);
		LevelChunk centerLast(world,ChunkPos(86,2),false),westFirst(world,ChunkPos(85,2),false);
		forward.generate(center);
		forward.generate(west);
		reverse.generate(westFirst);
		reverse.generate(centerLast);
		for (const auto [a,b]:std::array<std::pair<const LevelChunk*,const LevelChunk*>,2>{{{&center,&centerLast},{&west,&westFirst}}}) {
			assert(std::equal(std::begin(a->tileData),std::end(a->tileData),std::begin(b->tileData)));
			assert(std::equal(std::begin(a->dataArray),std::end(a->dataArray),std::begin(b->dataArray)));
		}
		const auto hasPath=[](const LevelChunk& chunk,int x,int z) {
			for (int y=0;y<128;++y) if (chunk.getTile(x,y,z)==198) return true;
			return false;
		};
		assert(hasPath(west,15,3) && hasPath(center,0,3));
		unsigned wellWater=0;
		for (int x=4;x<=5;++x) for (int z=4;z<=5;++z) for (int y=0;y<128;++y)
			wellWater+=center.getTile(x,y,z)==9;
		assert(wellWater==44);
		const auto layout=original011VillageLayout(seed,86,2,biomes);
		assert(layout && std::count_if(layout->pieces.begin(),layout->pieces.end(),[](const auto& piece) { return piece.kind==10; })==7);
		RandomTerrain branches(seed,RandomTerrain::Version::VillageLayout011),reordered(seed,RandomTerrain::Version::VillageLayout011);
		LevelChunk a(world,ChunkPos(84,2),false),b(world,ChunkPos(84,3),false),aLast(world,ChunkPos(84,2),false),bFirst(world,ChunkPos(84,3),false);
		branches.generate(a);
		branches.generate(b);
		reordered.generate(bFirst);
		reordered.generate(aLast);
		assert(hasPath(a,6,15) && hasPath(b,6,0));
		for (const auto [first,second]:std::array<std::pair<const LevelChunk*,const LevelChunk*>,2>{{{&a,&aLast},{&b,&bFirst}}}) {
			assert(std::equal(std::begin(first->tileData),std::end(first->tileData),std::begin(second->tileData)));
			assert(std::equal(std::begin(first->dataArray),std::end(first->dataArray),std::begin(second->dataArray)));
		}
		RandomTerrain buildings(seed,RandomTerrain::Version::VillageBuildings011),buildingsReverse(seed,RandomTerrain::Version::VillageBuildings011);
		LevelChunk north(world,ChunkPos(84,1),false),south(world,ChunkPos(84,2),false);
		LevelChunk northLast(world,ChunkPos(84,1),false),southFirst(world,ChunkPos(84,2),false);
		buildings.generate(north);
		buildings.generate(south);
		buildingsReverse.generate(southFirst);
		buildingsReverse.generate(northLast);
		unsigned farmland=0;
		for (const auto [first,second]:std::array<std::pair<const LevelChunk*,const LevelChunk*>,2>{{{&north,&northLast},{&south,&southFirst}}}) {
			assert(std::equal(std::begin(first->tileData),std::end(first->tileData),std::begin(second->tileData)));
			assert(std::equal(std::begin(first->dataArray),std::end(first->dataArray),std::begin(second->dataArray)));
			farmland+=std::count(std::begin(first->tileData),std::end(first->tileData),60);
		}
		// The western half of the large field crosses Z=32 in these two chunks.
		assert(farmland==35);
		// The 1370..1378 field straddles X=1376. The west sample averages
		// 67.714; the well-side sample is 68. Both halves must agree.
		for(const auto version:{RandomTerrain::Version::VillageSmithyLoot011,RandomTerrain::Version::VillageGround011}) {
			RandomTerrain generator(seed,version),reverseGenerator(seed,version);
			LevelChunk west(world,ChunkPos(85,3),false),east(world,ChunkPos(86,3),false);
			LevelChunk westLast(world,ChunkPos(85,3),false),eastFirst(world,ChunkPos(86,3),false);
			generator.generate(west);generator.generate(east);
			reverseGenerator.generate(eastFirst);reverseGenerator.generate(westLast);
			const int y=version==RandomTerrain::Version::VillageGround011?68:67;
			for(int x=1370;x<=1378;++x)for(int z=51;z<=57;++z) {
				const auto& a=x<1376?west:east;
				const auto& b=x<1376?westLast:eastFirst;
				assert(a.getTile(x&15,y,z&15)==b.getTile(x&15,y,z&15));
				assert(a.getData(x&15,y,z&15)==b.getData(x&15,y,z&15));
				const int id=x==1370 || x==1378 || z==51 || z==57?17:z==54?9:60;
				assert(a.getTile(x&15,y,z&15)==id);
			}
		}
		RandomTerrain extended(seed,RandomTerrain::Version::VillageExtended011),extendedReverse(seed,RandomTerrain::Version::VillageExtended011);
		LevelChunk extendedA(world,ChunkPos(86,3),false),extendedB(world,ChunkPos(87,2),false);
		LevelChunk reversedA(world,ChunkPos(86,3),false),reversedB(world,ChunkPos(87,2),false);
		extended.generate(extendedA);extended.generate(extendedB);
		extendedReverse.generate(reversedB);extendedReverse.generate(reversedA);
		assert(std::equal(std::begin(extendedA.tileData),std::end(extendedA.tileData),std::begin(reversedA.tileData)));
		assert(std::equal(std::begin(extendedB.tileData),std::end(extendedB.tileData),std::begin(reversedB.tileData)));
		assert(!extendedA.generatedVillagers.empty() || !extendedB.generatedVillagers.empty());
		for(const auto* old:{&extendedA,&extendedB})for(const auto& resident:old->generatedVillagers)assert(resident.profession==-1);
		const auto flat=[](int,int){return 63;};
		assert(RandomTerrain::fromGeneratorVersion(25)==RandomTerrain::Version::VillageInteriors011);
		// The whole intersecting field consumes ages, even when only one
		// column is in this chunk. Independent MT19937 vectors for seed 123.
		for(int farm:{5,6}) {
			Original011VillageLayout lots;
			lots.pieces.push_back({farm,{15,0,15+(farm==5?12:6),8},64,67,0,1});
			lots.pieces.push_back({7,{1,2,10,8},64,69,0,1});
			LevelChunk part(world,ChunkPos(0,0),false);
			Random stream(123);
			lots.placeBuildings(part,seed,false,flat,true,true,true,true,true,nullptr,true,&stream);
			assert(part.generatedSmithyChests.size()==1);
			const auto& rolls=part.generatedSmithyChests.front().rolls;
			assert(smithyFarmDraws(lots,6,7)==(farm==5?56:28));
			std::reverse(lots.pieces.begin(),lots.pieces.end());
			assert(smithyFarmDraws(lots,6,7)==0);
			if(farm==6) {
				assert(rolls.size()==5 && rolls[0].slot==9 && rolls[0].id==307);
				assert(rolls[1].slot==9 && rolls[1].id==267 && rolls[4].slot==1 && rolls[4].id==306);
				assert(stream.genrand_int32()==1837659695u);
			} else {
				assert(rolls.size()==8 && rolls[0].slot==21 && rolls[0].id==306);
				assert(rolls[7].slot==15 && rolls[7].id==351 && rolls[7].count==7);
				assert(stream.genrand_int32()==2198006964u);
			}
		}
		assert(RandomTerrain::fromGeneratorVersion(26)==RandomTerrain::Version::VillageSmithyDetails011);
		assert(RandomTerrain::fromGeneratorVersion(27)==RandomTerrain::Version::MineshaftNameTags);
		// Only the apron intersects the previous chunk. Don't sample the
		// empty intersection, publish a worker, or draw chest loot there.
		{
			Original011VillageLayout lot;
			lot.pieces.push_back({7,{16,1,22,10},64,69,3,1});
			LevelChunk outside(world,ChunkPos(0,0),false),inside(world,ChunkPos(1,0),false);
			for(int z=7;z<=9;++z)outside.tileData[LevelChunk::index(15,63,z)]=3;
			Random sequence(42),reference(42);
			lot.placeBuildings(outside,seed,true,flat,true,true,true,true,true,nullptr,true,&sequence);
			assert(outside.generatedVillagers.empty() && outside.generatedSmithyChests.empty());
			assert(sequence.nextInt()==reference.nextInt());
			for(int z=7;z<=9;++z)assert(outside.getTile(15,64,z)==128 && outside.getData(15,64,z)==0);
			lot.placeBuildings(inside,seed,true,flat,true,true,true,true,true,nullptr,true,&sequence);
			assert(inside.getTile(0,65,2)==24 && inside.getData(0,65,2)==2);
			assert(inside.getTile(5,65,3)==128 && inside.getData(5,65,3)==0);
		}
		// Original 0.11.1 save, seed 3351608. The library spans four chunks;
		// both the table and the eaves straddle seams.
		{
			RandomTerrain latest(seed,RandomTerrain::Version::VillageInteriors011);
			LevelChunk tower(world,ChunkPos(86,2),false),front(world,ChunkPos(87,2),false);
			LevelChunk back(world,ChunkPos(86,1),false),side(world,ChunkPos(87,1),false);
			latest.generate(side);latest.generate(back);latest.generate(front);latest.generate(tower);
			assert(tower.getTile(13,68,2)==64 && tower.getTile(13,69,2)==64);
			assert(tower.getTile(12,72,3)==53 && tower.getData(12,72,3)==3);
			assert(back.getTile(12,72,12)==53 && back.getData(12,72,12)==2);
			assert(front.getTile(0,69,2)==102 && side.getTile(0,70,14)==47);
			assert(side.getTile(0,69,15)==171 && side.getData(0,69,15)==12);
			assert(tower.getTile(14,68,5)==67 && tower.getData(14,68,5)==2);
			assert(tower.getTile(15,77,9)==65 && tower.getData(15,77,9)==4);
			assert(tower.getTile(14,79,6)==4 && tower.getTile(14,79,5)==0);
		}
		for(int dir=0;dir<4;++dir)for(int kind:{1,2}) {
			const bool book=kind==2;
			const int width=book?9:5,length=book?6:9;
			const int maxX=12+(dir%2?length:width)-1,maxZ=2+(dir%2?width:length)-1;
			Original011VillageLayout lot;
			lot.pieces.push_back({kind,{12,2,maxX,maxZ},64,book?72:75,dir,1});
			LevelChunk left(world,ChunkPos(0,0),false),right(world,ChunkPos(1,0),false);
			for(auto* part:{&right,&left})lot.placeBuildings(*part,seed,false,flat,true,true,true,true,true,nullptr,true);
			assert(left.generatedVillagers.size()+right.generatedVillagers.size()==1);
			const auto check=[&](int u,int y,int w,int id,int data=0) {
				const int x=dir==1?maxX-w:dir==3?12+w:12+u;
				const int z=dir==2?maxZ-w:dir==0?2+w:2+u;
				const auto& c=x<16?left:right;
				assert(c.getTile(x&15,64+y,z)==id && c.getData(x&15,64+y,z)==data);
			};
			constexpr int front[]={2,1,3,0},back[]={3,0,2,1},door[]={1,2,1,0};
			check(book?1:2,1,0,64,door[dir]);check(book?1:2,2,0,64,8);
			if(book) {
				for(int x=0;x<9;++x){check(x,5,-1,53,front[dir]);check(x,5,6,53,back[dir]);}
				for(int x=1;x<=7;++x)check(x,3,4,47);
				for(int x:{4,6}){check(x,1,3,85);check(x,2,3,171,12);}
				check(7,1,1,58);check(6,1,4,53,front[dir]);check(4,2,4,0);
			} else {
				constexpr int rearTorch[]={4,1,3,2};
				check(2,4,7,50,rearTorch[dir]);check(2,1,6,67,front[dir]);
				for(int y=1;y<=9;++y)check(3,y,3,65,dir%2?2:4);
				check(2,11,0,4);check(0,10,0,0);check(2,7,4,102);check(2,2,7,0);
			}
		}
		for(int dir=0;dir<4;++dir) {
			Original011VillageLayout smithy;
			const int w=dir%2?7:10,l=dir%2?10:7;
			smithy.pieces.push_back({7,{12,2,12+w-1,2+l-1},64,69,dir,1});
			LevelChunk west(world,ChunkPos(0,0),false),east(world,ChunkPos(1,0),false);
			smithy.placeBuildings(east,seed,false,flat,true,true,true,true,true);
			smithy.placeBuildings(west,seed,false,flat,true,true,true,true,true);
			const int x=dir==1?13:17,z=dir==2?3:7;
			const auto& owner=x<16?west:east;
			assert(west.generatedSmithyChests.size()+east.generatedSmithyChests.size()==1);
			assert(owner.generatedSmithyChests.at(0).pos==TilePos(x,65,z));
			assert(owner.getTile(x&15,65,z)==54 && owner.getData(x&15,65,z)==2);
			const int sx=dir==1?13:dir==3?17:14,sz=dir==2?3:dir==0?7:4;
			const auto& stairs=sx<16?west:east;
			constexpr int faces[]={2,1,3,0};
			assert(stairs.getTile(sx&15,65,sz)==53 && stairs.getData(sx&15,65,sz)==faces[dir]);
			// v26: the door apron, both furnaces, forge and storage must be
			// clipped in world space even when the chest is across the seam.
			const auto at=[&](int u,int v,int w) {
				return TilePos(dir==1?18-w:dir==3?12+w:12+u,64+v,
				               dir==2?2+l-1-w:dir==0?2+w:2+u);
			};
			LevelChunk a(world,ChunkPos(0,0),false),b(world,ChunkPos(1,0),false);
			const auto write=[&](int u,int v,int w,int id) {
				const auto pos=at(u,v,w);
				auto& part=pos.x<16?a:b;
				part.tileData[LevelChunk::index(pos.x&15,pos.y,pos.z)]=id;
			};
			for(int u=6;u<=7;++u)write(u,-1,-1,3);
			write(7,0,-1,4); // occupied; the third candidate is unsupported
			write(4,-3,2,2);write(4,-2,2,9);
			write(4,6,2,1);write(4,8,2,1);
			Random westStream(123),eastStream(123);
			smithy.placeBuildings(a,seed,false,flat,true,true,true,true,true,nullptr,true,&westStream);
			smithy.placeBuildings(b,seed,false,flat,true,true,true,true,true,nullptr,true,&eastStream);
			const auto check=[&](int u,int v,int w,int id,int data=0) {
				const auto pos=at(u,v,w);
				const auto& part=pos.x<16?a:b;
				assert(part.getTile(pos.x&15,pos.y,pos.z)==id && part.getData(pos.x&15,pos.y,pos.z)==data);
			};
			check(6,0,-1,67,faces[dir]);check(7,0,-1,4);check(8,0,-1,0);
			check(4,-3,2,3);check(4,-2,2,4);check(4,-1,2,4);check(4,6,2,0);check(4,8,2,1);
			check(5,1,5,54,dir%2?2:4);check(2,2,4,171,12);
			check(6,2,3,61);check(6,3,3,61);check(8,1,1,43);
			for(int u:{7,8}){check(u,1,5,10);check(u,2,5,0);}
			for(int w:{4,5})check(9,2,w,101);
			const auto worker=at(7,1,1);
			const auto& residents=(worker.x<16?a:b).generatedVillagers;
			assert(residents.size()==1 && residents.front().pos==worker && residents.front().profession==3);
			Random untouched(123);
			assert((x<16?eastStream:westStream).nextInt()==untouched.nextInt());
		}
		for(const auto& [kind,job]:std::array<std::pair<int,int>,4>{{{1,2},{2,1},{7,3},{8,4}}}) {
			Original011VillageLayout houses;
			houses.pieces.push_back({kind,{12,2,24,14},64,79,0,1});
			LevelChunk left(world,ChunkPos(0,0),false),right(world,ChunkPos(1,0),false);
			houses.placeBuildings(right,seed,false,flat,true,true,true,true);
			houses.placeBuildings(left,seed,false,flat,true,true,true,true);
			assert(left.generatedVillagers.size()+right.generatedVillagers.size()==size_t(kind==8?2:1));
			for(const auto* chunk:{&left,&right})for(const auto& resident:chunk->generatedVillagers) {
				assert(chunk->isAt(resident.pos.x,resident.pos.z) && resident.profession==job);
			}
		}
	}
	{
		// Synthetic original-format chest. Do not count shared empty slots
		// as evidence, and keep the final roll when the slot is reused.
		Level world(false);
		const TilePos pos(-3,65,7);
		const LevelChunk::SmithyChest plan{pos,{{9,307,1},{9,267,1},{26,265,4}}};
		LevelChunk saved(world,ChunkPos(-1,0),false);
		std::ostringstream report;
		assert(inspectSmithy(report,plan,nullptr)==SmithySample::Unloaded);
		assert(inspectSmithy(report,plan,&saved)==SmithySample::Missing);
		saved.tileData[LevelChunk::index(13,65,7)]=54;
		saved.restoreTerrainTileEntities();
		assert(inspectSmithy(report,plan,&saved)==SmithySample::Empty);
		// Build the PE tag directly, independently of our chest writer.
		// The list order is deliberately different from the slot order.
		CompoundTag tag;tag.putString("id","Chest");
		tag.putInt("x",pos.x);tag.putInt("y",pos.y);tag.putInt("z",pos.z);
		auto items=std::make_unique<ListTag>();
		for(const auto& [slot,id,count]:std::array<std::tuple<int,int,int>,2>{{{26,265,4},{9,267,1}}}) {
			auto stack=std::make_unique<CompoundTag>();
			stack->putByte("Slot",slot);stack->putShort("id",id);
			stack->putShort("Damage",0);stack->putByte("Count",count);
			items->add(std::move(stack));
		}
		tag.put("Items",std::move(items));
		assert(saved.loadContainerData(StorageNbt::write(tag)));
		assert(inspectSmithy(report,plan,&saved)==SmithySample::Match);
		assert(report.str().find("match/union=2/2 diff=0")!=std::string::npos);
		auto* chest=dynamic_cast<ChestTileEntity*>(saved.getTileEntity(pos.x,pos.y,pos.z));assert(chest);
		ItemInstance sword(267,1,0),iron(265,4,0),damaged(267,1,1),fewer(265,3,0),gold(266,4,0);
		for(auto* changed:{&damaged,&fewer,&gold}) {
			const int slot=changed==&damaged?9:26;
			chest->setItem(slot,changed);
			std::ostringstream diff;
			assert(inspectSmithy(diff,plan,&saved)==SmithySample::Different);
			assert(diff.str().find("match/union=1/2 diff=1")!=std::string::npos);
			chest->setItem(slot,slot==9?&sword:&iron);
		}
		chest->setItem(26,nullptr);chest->setItem(0,&iron);
		std::ostringstream moved;
		assert(inspectSmithy(moved,plan,&saved)==SmithySample::Different);
		assert(moved.str().find("match/union=1/3 diff=2")!=std::string::npos);
		assert(moved.str().find("slot=0 generated=empty saved=265:0*4 diff")!=std::string::npos);
		assert(moved.str().find("slot=26 generated=265:0*4 saved=empty diff")!=std::string::npos);
	}
	{
		// Same orientation, with zero or 28 prior crop-age draws. The third
		// case exercises a wide field. These are v26 vectors, not PE saves.
		struct Fixture { int seed,x,y,z,draws;std::vector<LevelChunk::SmithyRoll> rolls; };
		for(const auto& sample:std::array<Fixture,3>{{
			{281,329,65,61,0,{{11,267,1},{16,6,7},{18,257,1},{3,307,1}}},
			{1909,45,65,78,28,{{6,309,1},{21,308,1},{24,329,1},{7,309,1},{8,308,1},{24,307,1}}},
			{599,958,65,75,56,{{9,6,5},{12,260,2},{10,6,4},{13,388,2},{23,49,5}}}
		}}) {
			Level world(false);
			const auto results=nearbySmithies(world,sample.seed);
			assert(results.size()==1 && results.front().farmDraws==sample.draws);
			const auto& spawn=results.front().spawn;
			assert(std::abs(spawn.x-sample.x)<=96 && std::abs(spawn.z-sample.z)<=96);
			const auto& plan=results.front().plan;
			assert(plan.pos==TilePos(sample.x,sample.y,sample.z) && plan.rolls.size()==sample.rolls.size());
			for(size_t i=0;i<plan.rolls.size();++i) {
				const auto& a=plan.rolls[i];const auto& b=sample.rolls[i];
				assert(a.slot==b.slot && a.id==b.id && a.count==b.count);
			}
		}
	}
	for(int version:{LevelData::VillageSmithyLoot011TerrainVersion,LevelData::VillageSmithyDetails011TerrainVersion}) {
		// A real smithy crossing X=384. Publishing the neighbor first must
		// neither seed the chest twice nor repopulate a looted container.
		const auto path=std::filesystem::path(folder)/("village-smithy-"+std::to_string(version));
		std::filesystem::create_directories(path);
		const LevelData data(LevelSettings(17,GameType::Survival),"smithy",GeneratorType::NORMAL,nullptr,
		                     version);
		TilePos chestPos(381,0,343);
		RandomTerrain terrain(17,*RandomTerrain::fromGeneratorVersion(version));
		for(int pass=0;pass<2;++pass) {
			Level world(false,path.string(),&data);
			assert(world.getChunkAt(386,343));
			auto* chunk=world.getChunkAt(381,343);assert(chunk && !chunk->terrainReadFailed);
			if(!pass)for(int y=65;y<128;++y)if(chunk->getTile(13,y,7)==54)chestPos.y=y;
			assert(chestPos.y>=65 && world.getTileSource().getTilePtr(chestPos)==Tile::chest);
			auto* chest=dynamic_cast<ChestTileEntity*>(world.getTileSource().getTileEntity(chestPos));assert(chest);
			LevelChunk predicted(world,ChunkPos(23,21),false);
			terrain.generate(predicted);
			assert(predicted.generatedSmithyChests.size()==1);
			std::ostringstream report;
			assert(inspectSmithy(report,predicted.generatedSmithyChests.front(),chunk)==(pass?SmithySample::Empty:SmithySample::Match));
			int occupied=0;
			for(int slot=0;slot<chest->getContainerSize();++slot)if(const auto* item=chest->getItem(slot)) {
				const int id=item->getId();
				assert(id==388 || id==265 || id==266 || id==297 || id==260 || id==257 || id==267 ||
				       (id>=306 && id<=309) || id==49 || id==6 || id==351 || id==329);
				assert(item->count>=1 && item->count<=(id==351?14:id==49 || id==6?7:id==265?5:id==388 || id==266 || id==297 || id==260?3:1));
				++occupied;chest->setItem(slot,nullptr);
			}
			if(!pass)assert(occupied>0 && occupied<=8 && world.saveDirtyChunks());
			else assert(!occupied);
		}
	}
	{
		// MT seed 34 starts with 165621153: 85/92 (tag) vs 9/78 (bread).
		// Reuse the same rail and roll count to check the pre-v27 lock.
		for(bool tags:{false,true}) {
			Level sample(false);auto& source=sample.getTileSource();
			const TilePos rail(8,4,8);
			assert(source.setTileAndDataNoUpdate(8,4,8,TileID(Tile::rail->id),1));
			assert(Minecart::placeMineshaftLoot(source,rail,34,1,tags));
			auto* cart=dynamic_cast<Minecart*>(sample.getEntities().back());assert(cart && cart->storage());
			int occupied=0;
			for(int i=0;i<27;++i)if(const auto* stack=cart->storage()->getItem(i);stack && !stack->isNull()) {
				assert(stack->item==(tags?Item::nameTag:Item::bread));
				assert(i==11 && stack->count==(tags?1:2) && stack->customName.empty());
				++occupied;
			}
			assert(occupied==1);
		}
	}
	{
		const std::string path=std::string(folder)+"/mineshaft-loot";
		assert(std::filesystem::create_directory(path));
		const LevelData data(LevelSettings(3351608,GameType::Survival),"mineshaft loot",GeneratorType::NORMAL,nullptr,
		    LevelData::MineshaftLoot011TerrainVersion);
		const TilePos loot(1422,34,30);
		const auto cargoAt=[&](Level& world) -> Minecart* {
			Minecart* found=nullptr;
			for (auto* entity:world.getEntities()) if (auto* cart=dynamic_cast<Minecart*>(entity);
			    cart && cart->storage() && cart->posX==loot.x+.5f && cart->posY==loot.y+.5f && cart->posZ==loot.z+.5f) {
				assert(!found);
				found=cart;
			}
			return found;
		};
		std::string expected;
		{
			Level world(false,path,&data);
			world.getLevelData()->setSpawnMobs(false);
			world.getChunkAt(loot);
			auto* cart=cargoAt(world);
			assert(cart && world.getTileSource().getTile(loot)==Tile::rail->id);
			int occupied=0;
			for (int i=0;i<27;++i) if (auto* stack=cart->storage()->getItem(i); stack && !stack->isNull()) ++occupied;
			assert(occupied>0 && occupied<=6);
			CompoundTag tag;
			cart->saveLocal(tag);
			expected=StorageNbt::write(tag);
			assert(world.saveDirtyChunks() && world.saveLocalAnimals(path));
		}
		const auto sameCargo=[&](Level& world) {
			auto* cart=cargoAt(world);
			assert(cart);
			CompoundTag tag;
			cart->saveLocal(tag);
			assert(StorageNbt::write(tag)==expected);
		};
		Level reopened(false,path,&data);
		assert(reopened.loadLocalAnimals(path));
		reopened.getChunkAt(loot);
		sameCargo(reopened);
		cargoAt(reopened)->remove();
		reopened.tickEntities();
		assert(!cargoAt(reopened) && reopened.saveLocalAnimals(path));
		Level afterRemoval(false,path,&data);
		assert(afterRemoval.loadLocalAnimals(path));
		afterRemoval.getChunkAt(loot);
		assert(!cargoAt(afterRemoval));
		Level reordered(false,{},&data);
		reordered.getLevelData()->setSpawnMobs(false);
		reordered.getChunkAt(loot.x,loot.z+16);
		reordered.getChunkAt(loot);
		sameCargo(reordered);
	}
	{
		Level world(false);
		const ChunkPos pos(0,0);
		LevelChunk mine(world,pos,false),restored(world,pos,false);
		std::fill(std::begin(mine.tileData),std::end(mine.tileData),Tile::rock->id);
		Original011MineshaftLayout layout;
		layout.pieces.push_back({Original011MineshaftPiece::Corridor,{2,20,2,4,22,11},0,1,false,true});
		Random rng(666);
		layout.place(mine,666,true,&rng,true);
		int cages=0;
		for (int z=2;z<=11;++z) if (mine.getTile(3,20,z)==Tile::mobSpawner->id) {
			const auto* cage=dynamic_cast<MobSpawnerTileEntity*>(mine.getTileEntity(3,20,z));
			assert(cage && cage->getEntityId()==SpawnedAnimal::CaveSpiderType);
			++cages;
		}
		assert(cages==1);
		LocalChunkStorage storage(folder);
		assert(storage.save(mine) && storage.load(restored)==LocalChunkStorage::LoadResult::Loaded);
		assert(restored.saveContainerData()==mine.saveContainerData());
		auto& source=world.getTileSource();
		world.getLevelData()->setDifficulty(2);
		world.getLevelData()->setStopTime(18000);
		world.getRandom().setSeed(666);
		world.getChunkAt(8,8);
		for (int x=3;x<=13;++x) for (int z=3;z<=13;++z)
			assert(source.setTile(x,7,z,TileID(Tile::rock->id),2));
		Player player(world,false);
		player.setPos(8.5f,5.62f,12.5f);
		world.addEntity(&player);
		MobSpawnerTileEntity cage(TilePos(8,4,8));
		assert(cage.setEntityId(SpawnedAnimal::CaveSpiderType));
		for (int i=0;i<100;++i) cage.tick(source);
		assert(std::any_of(world.getEntities().begin(),world.getEntities().end(),[](const Entity* entity) {
			return entity->getEntityTypeId()==SpawnedAnimal::CaveSpiderType;
		}));
		world.removeEntity(&player);
	}
	{
		const auto mimi=Original011Mineshaft(3351608).startRoom(85,-1);
		const auto second=Original011Mineshaft(666).startRoom(138,2);
		assert(mimi && mimi->minX==1362 && mimi->minZ==-14 && mimi->maxX==1374 && mimi->maxY==58 && mimi->maxZ==-5);
		assert(second && second->minX==2210 && second->minZ==34 && second->maxX==2220 && second->maxY==57 && second->maxZ==43);
		assert(!Original011Mineshaft(666).startRoom(0,0));
		const auto layout=Original011Mineshaft(666).layout(138,2,false);
		assert(!layout.pieces.empty() && layout.pieces.front().box.minY==16 && !layout.entrances.empty());
		Level world(false);
		RandomTerrain structures(666,RandomTerrain::Version::Structures011);
		RandomTerrain baseline(666,RandomTerrain::Version::Decorated011);
		const ChunkPos start(138,2),neighbor(138,3);
		LevelChunk mine(world,start,false), next(world,neighbor,false), plain(world,start,false);
		structures.generate(mine);
		structures.generate(next);
		baseline.generate(plain);
		assert(mine.getTile(7,16,6)==3 && mine.getTile(7,17,6)==0);
		assert(std::count(std::begin(mine.tileData),std::end(mine.tileData),85)>0);
		assert(std::count(std::begin(next.tileData),std::end(next.tileData),85)>0);
		assert(!std::equal(std::begin(mine.tileData),std::end(mine.tileData),std::begin(plain.tileData)));
		RandomTerrain reversed(666,RandomTerrain::Version::Structures011);
		LevelChunk nextFirst(world,neighbor,false), mineSecond(world,start,false);
		reversed.generate(nextFirst);
		reversed.generate(mineSecond);
		assert(std::equal(std::begin(mine.tileData),std::end(mine.tileData),std::begin(mineSecond.tileData)));
		assert(std::equal(std::begin(next.tileData),std::end(next.tileData),std::begin(nextFirst.tileData)));
		assert(std::equal(std::begin(next.dataArray),std::end(next.dataArray),std::begin(nextFirst.dataArray)));
		for (const auto version:{RandomTerrain::Version::RefinedStructures011,RandomTerrain::Version::ChunkDecoratedStructures011,RandomTerrain::Version::MineshaftSpawners011}) {
			RandomTerrain forward(666,version),backward(666,version);
			LevelChunk a(world,start,false),b(world,neighbor,false),bFirst(world,neighbor,false),aSecond(world,start,false);
			forward.generate(a);
			forward.generate(b);
			backward.generate(bFirst);
			backward.generate(aSecond);
			for (const auto [chunk,reordered]:std::array<std::pair<const LevelChunk*,const LevelChunk*>,2>{{{&a,&aSecond},{&b,&bFirst}}}) {
				assert(std::equal(std::begin(chunk->tileData),std::end(chunk->tileData),std::begin(reordered->tileData)));
				assert(std::equal(std::begin(chunk->dataArray),std::end(chunk->dataArray),std::begin(reordered->dataArray)));
			}
		}
	}
	{
		Level immediate(false), streamed(false);
		const auto check=[&](Level& world,ChunkSource::LoadMode mode) {
			auto& source=world.getTileSource();
			assert(source.setTile(14,4,8,TileID(Tile::torch->id),3));
			auto* chunks=world.getChunkSource();
			const ChunkPos next(1,0);
			assert(!chunks->getExistingChunk(next));
			{
				TileSource::LoadedChunksOnly loaded(source);
				assert(source.getTile(16,3,8)==0 && !chunks->getExistingChunk(next));
			}
			auto* chunk=chunks->requestChunk(next,mode);
			assert(chunk && source.getTile(16,3,8)==Tile::grass->id);
			if (mode==ChunkSource::LOAD_MODE_VIEW) {
				assert(chunk->getBrightness(LightLayer::Block,0,4,8).value==0);
				assert(!chunks->advanceViewLighting(std::chrono::steady_clock::now()));
				assert(chunks->advanceViewLighting(std::chrono::steady_clock::time_point::max()));
			}
			assert(chunk->getBrightness(LightLayer::Block,0,4,8).value>0);
			return chunk;
		};
		const auto* a=check(immediate,ChunkSource::LOAD_MODE_GENERATED);
		const auto* b=check(streamed,ChunkSource::LOAD_MODE_VIEW);
		assert(std::equal(std::begin(a->skyLight),std::end(a->skyLight),std::begin(b->skyLight)));
		assert(std::equal(std::begin(a->blockLight),std::end(a->blockLight),std::begin(b->blockLight)));
	}
	{
		struct RenderStub final : GuiRenderContext {
			void fill(int,int,int,int,unsigned) override {}
			void drawText(const std::string&,int,int,unsigned,bool) override {}
			void drawTexture(const std::string&,int,int,int,int,int,int) override {}
			void drawItem(const ItemInstance*,float,float) override {}
		} context;
		Level world(false);
		WorldRenderer view;
		view.camX=8.f; view.camY=6.f; view.camZ=8.f;
		view.yaw=view.pitch=0.f;
		view.renderChunks=2;
		auto& source=world.getTileSource();
		auto* chunks=world.getChunkSource();
		const ChunkPos center(0,0),ahead(0,1);
		assert(!chunks->getExistingChunk(center) && !chunks->getExistingChunk(ahead));
		view.render(context,source,320,240);
		assert(!chunks->getExistingChunk(center) && !chunks->getExistingChunk(ahead));
		view.advanceViewChunks(source,8.f,8.f);
		const auto timeout=std::chrono::steady_clock::now()+std::chrono::seconds(5);
		while (!chunks->getExistingChunk(center) && std::chrono::steady_clock::now()<timeout) {
			chunks->publishViewChunk();
			std::this_thread::yield();
		}
		assert(chunks->getExistingChunk(center) && !chunks->getExistingChunk(ahead));
	}
	{
		const LevelData data(LevelSettings(666,GameType::Survival),"prefetch",GeneratorType::NORMAL,nullptr);
		Level world(false,{},&data);
		auto* chunks=world.getChunkSource();
		const ChunkPos pos(132,0);
		chunks->prefetchViewChunk(pos);
		// A gameplay request for an in-flight chunk must reuse the result,
		// and polling the worker later must not replace the live chunk.
		auto* actual=chunks->requestChunk(pos,ChunkSource::LOAD_MODE_GENERATED);
		chunks->publishViewChunk();
		assert(actual && chunks->getExistingChunk(pos)==actual);
		LevelChunk expected(world,pos,false);
		RandomTerrain(666,RandomTerrain::Version::Decorated011).generate(expected);
		assert(std::equal(std::begin(expected.tileData),std::end(expected.tileData),std::begin(actual->tileData)));
	}
	{
		const LevelData data(LevelSettings(666,GameType::Survival),"original terrain",GeneratorType::NORMAL,nullptr);
		assert(data.getGeneratorVersionLock()==LevelData::Decorated011TerrainVersion);
		Level world(false,{},&data);
		const auto* actual=world.getChunkAt(2112,0);
		assert(actual);
		RandomTerrain expected(666,RandomTerrain::Version::Decorated011);
		const auto spawn666=expected.findSpawn();
		assert(spawn666.x==2112 && spawn666.z==4 && spawn666.y>63);
		const auto spawnMimi=RandomTerrain(3351608,RandomTerrain::Version::Decorated011).findSpawn();
		assert(spawnMimi.x==1392 && spawnMimi.z==32 && spawnMimi.y>63);
		LevelChunk other(world,ChunkPos(131,0),false), same(world,ChunkPos(132,0),false);
		expected.generate(other);
		expected.generate(same);
		assert(std::equal(std::begin(actual->tileData),std::end(actual->tileData),std::begin(same.tileData)));
		assert(std::equal(std::begin(actual->dataArray),std::end(actual->dataArray),std::begin(same.dataArray)));
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		auto* data=world.getLevelData();
		Player player(world,false);
		player.setPos(8.5f,5.f,8.5f);
		world.addEntity(&player);
		assert(SpawnedAnimal::spawn(source,32,10.5f,4.f,8.5f));
		auto* zombie=world.getEntities().back();
		const auto zombieId=zombie->uniqueID;
		EntityDamageSource attack(zombie);
		for (const auto [difficulty,damage]:std::array<std::pair<int,int>,4>{{{1,4},{2,6},{3,9},{0,0}}}) {
			data->setDifficulty(difficulty);
			player.health=20;
			assert(player.hurt(attack,6)==(damage>0));
			assert(player.health==20-damage);
			if (damage>0) assert(player.hurtTime==10 && player.motionX<-.39f && player.motionY==.4f);
		}
		assert(!SpawnedAnimal::spawn(source,SpawnedAnimal::SkeletonType,12.5f,4.f,8.5f));
		assert(SpawnedAnimal::spawn(source,11,12.5f,4.f,8.5f));
		const auto cowId=world.getEntities().back()->uniqueID;
		auto fall=EntityDamageSource::ofCause(5);
		assert(player.hurt(fall,3) && player.health==17);
		for (int i=0;i<20;++i) world.tickEntities();
		assert(player.health==18 && !world.getEntity(zombieId,false) && world.getEntity(cowId,false));
		world.removeEntity(&player);
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		Player attacker(world,false);
		attacker.setPos(7.5f,4.f,8.5f);
		assert(SpawnedAnimal::spawn(source,11,8.5f,4.f,8.5f));
		auto* cow=static_cast<SpawnedAnimal*>(world.getEntities().back());
		EntityDamageSource hit(&attacker);
		assert(cow->hurt(hit,1) && cow->hurtTime==10);
		assert(!cow->hurt(hit,1));
		assert(cow->motionX>.39f && cow->motionY==.4f);
		const float startX=cow->posX,startY=cow->posY;
		cow->tick(source);
		assert(cow->posX>startX+.2f && cow->posY>startY+.2f && cow->hurtTime==9);
	}
	{
		FurnaceTileEntity furnace(TilePos(0,4,0));
		const auto check=[&](ItemInstance input,const ItemInstance& expected) {
			furnace.setItem(FurnaceTileEntity::SLOT_INGREDIENT,&input);
			const auto result=furnace.getIngredientResult();
			assert(FurnaceTileEntity::isIngredient(input)==!expected.isNull());
			if (expected.isNull()) assert(result.isNull());
			else assert(result.getId()==expected.getId() && result.getAuxValue()==expected.getAuxValue() && result.count==1);
		};
		check(ItemInstance(Tile::log,1,3),ItemInstance(Item::coal,1,1));
		check(ItemInstance(Tile::log2,1,1),ItemInstance(Item::coal,1,1));
		check(ItemInstance(Tile::stoneBrickSmooth,1,0),ItemInstance(Tile::stoneBrickSmooth,1,2));
		check(ItemInstance(Tile::stoneBrickSmooth,1,1),ItemInstance());
		check(ItemInstance(Tile::cactus),ItemInstance(Item::dye_powder,1,2));
		check(ItemInstance(Tile::redMushroom),ItemInstance(Item::dye_powder,1,1));
		check(ItemInstance(Tile::netherrack),ItemInstance(Item::netherbrick));
		check(ItemInstance(Tile::clay),ItemInstance(Tile::hardenedClay));
		check(ItemInstance(Item::fish_raw,1,2),ItemInstance());
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		Player player(world,false);
		ItemInstance pick(Item::pickAxe_wood,1,0);
		player.inventory->setItem(0,&pick);
		assert(source.setTile(8,4,8,TileID(Tile::coalOre->id),3));
		assert(breakPlayerBlock(player,source,*Tile::coalOre,TilePos(8,4,8),0,player.getCarriedItem(),false));
		const auto* coal=dynamic_cast<ItemEntity*>(world.getEntities().back());
		assert(coal && coal->item.getId()==Item::coal->id);
		assert(Tile::diamondOre->getResource(0,nullptr)==Item::diamond->id && Tile::emeraldOre->getResource(0,nullptr)==Item::emerald->id);
		assert(Tile::ironOre->getResource(0,nullptr)==Tile::ironOre->id && Tile::goldOre->getResource(0,nullptr)==Tile::goldOre->id);
		assert(Tile::lapisOre->getResource(0,nullptr)==Item::dye_powder->id && Tile::lapisOre->getSpawnResourcesAuxValue(0)==4);
		assert(!Item::pickAxe_wood->canDestroySpecial(Tile::lapisOre));
		assert(Tile::clay->getResource(0,nullptr)==Item::clay->id && Tile::clay->getResourceCount(nullptr)==4);
	}
	{
		Level world(false);
		world.getLevelData()->setGameType(GameType::Survival);
		auto& source=world.getTileSource();
		Player player(world,false);
		const auto place=[&](Tile* tile,int data=0) {
			assert(source.setTileAndData(8,8,8,TileID(tile->id),data,3));
		};
		const auto mine=[&](int y,bool creative=false) {
			auto* tile=source.getTilePtr(8,y,8);assert(tile);
			const auto before=world.getEntities().size();
			assert(breakPlayerBlock(player,source,*tile,TilePos(8,y,8),source.getData(8,y,8),player.getCarriedItem(),creative));
			return world.getEntities().size()-before;
		};
		const auto last=[&]() -> const ItemInstance& {
			const auto* drop=dynamic_cast<ItemEntity*>(world.getEntities().back());
			assert(drop && drop->pickupDelay==10);
			return drop->item;
		};
		assert(source.setTile(8,7,8,TileID(Tile::dirt->id),3));
		ItemInstance shears(Item::shears);
		for (int type=0;type<6;++type) for(int y:{8,9}) for(bool cut:{false,true}) {
			player.inventory->setItem(0,cut?&shears:nullptr);
			place(Tile::doublePlant,type);
			assert(source.getTilePtr(8,9,8)==Tile::doublePlant && source.getData(8,9,8)==8);
			const bool grass=type==2 || type==3;
			const auto count=mine(y);
			assert(source.isEmptyTile(8,8,8) && source.isEmptyTile(8,9,8));
			if(grass && !cut) {assert(count==0);continue;}
			assert(count==1 && last().tile==(grass ? Tile::tallgrass : Tile::doublePlant));
			assert(last().count==(grass?2:1) && last().getAuxValue()==(grass?type-1:type));
		}
		// A saved upper half can retain low bits. Never interpret them as a flower.
		place(Tile::doublePlant,2);
		assert(source.setTileAndDataNoUpdate(8,9,8,TileID(Tile::doublePlant->id),10));
		assert(mine(8)==1 && last().tile==Tile::tallgrass && last().count==2);
		place(Tile::doublePlant,5);
		const auto before=world.getEntities().size();
		assert(source.removeTile(8,7,8) && source.isEmptyTile(8,8,8) && source.isEmptyTile(8,9,8));
		assert(world.getEntities().size()==before+1 && last().tile==Tile::doublePlant && last().getAuxValue()==5);
		assert(source.setTile(8,7,8,TileID(Tile::dirt->id),3));
		for (int y:{8,9}) {
			player.abilities.instabuild=true;
			place(Tile::doublePlant,4);
			assert(mine(y,true)==0 && source.isEmptyTile(8,8,8) && source.isEmptyTile(8,9,8));
			player.abilities.instabuild=false;
		}
		for(int data:{1,2}) {
			place(Tile::tallgrass,data);
			assert(mine(8)==1 && last().tile==Tile::tallgrass && last().getAuxValue()==data && last().count==1);
		}
		place(Tile::vine,5);
		assert(mine(8)==1 && last().tile==Tile::vine && last().getAuxValue()==0);
		place(Tile::deadBush);assert(mine(8)==1 && last().tile==Tile::deadBush);
		player.inventory->setItem(0,nullptr);
		place(Tile::deadBush);assert(mine(8)==0);
		place(Tile::vine,1);assert(mine(8)==0);
		bool seeded=false,empty=false;
		for(int seed=0;seed<48;++seed) {
			place(Tile::tallgrass,1);
			world.getRandom().setSeed(seed);
			Random rng(seed);rng.nextFloat();
			const bool drops=(rng.genrand_int32()&7)==0;
			assert(mine(8)==size_t(drops));
			if(drops) {seeded=true;assert(last().item==Item::seeds_wheat);}
			else empty=true;
		}
		assert(seeded && empty);
		for(int age:{0,1,2}) {
			place(Tile::cocoa,(age<<2)|1);
			const auto count=mine(8);
			assert(count==(age==2?3:1));
			for(size_t i=0;i<count;++i) {
				const auto* drop=dynamic_cast<ItemEntity*>(world.getEntities()[world.getEntities().size()-1-i]);
				assert(drop && drop->item.item==Item::dye_powder && drop->item.getAuxValue()==3 && drop->item.count==1);
			}
		}
		assert(source.setTileAndData(7,8,8,TileID(Tile::log->id),3,3));
		place(Tile::cocoa,9);
		const auto pods=world.getEntities().size();
		assert(source.removeTile(7,8,8) && source.isEmptyTile(8,8,8));
		assert(world.getEntities().size()==pods+3 && last().item==Item::dye_powder && last().getAuxValue()==3);
		// A chunk imported with an unsupported pod must also drop it on tick.
		place(Tile::cocoa,1);
		Tile::cocoa->tick(&source,8,8,8,&world.getRandom());
		assert(source.isEmptyTile(8,8,8) && world.getEntities().size()==pods+4 && last().getAuxValue()==3);
		assert(source.setTile(8,7,8,TileID(Tile::farmland->id),3));
		for(auto* stem : {Tile::pumpkinStem,Tile::melonStem}) {
			bool sawSeed=false;
			for(int age=0;age<=7;++age) {
				place(stem,age);
				world.getRandom().setSeed(7);
				Random probe(7);
				probe.nextFloat(); // Base Tile::spawnResources, resource -1.
				size_t expected=0;
				for(int i=0;i<3;++i) if(int(probe.genrand_int32()%15)<=age) {
					++expected;
					for(int axis=0;axis<3;++axis)probe.nextFloat();
				}
				const auto count=mine(8);
				assert(count==expected);
				sawSeed |= count>0;
				for(size_t i=0;i<count;++i) {
					const auto* drop=dynamic_cast<ItemEntity*>(world.getEntities()[world.getEntities().size()-1-i]);
					assert(drop && drop->item.item==(stem==Tile::melonStem?Item::seeds_melon:Item::seeds_pumpkin));
				}
			}
			assert(sawSeed);
		}
		// 0.11.1 rolls each seed after spawning the previous one, not as
		// a single stack. Check the item order as well as the count.
		for (auto* crop : {Tile::crops,Tile::beetroot,Tile::carrots,Tile::potatoes}) {
			const bool beet=crop==Tile::beetroot;
			auto* produce=beet ? Item::beetroot : crop==Tile::crops ? Item::wheat :
			              crop==Tile::carrots ? Item::carrot : Item::potato;
			auto* seed=beet ? Item::seeds_beetroot : crop==Tile::crops ? Item::seeds_wheat : produce;
			for (int age : {0,4,7}) {
				place(crop,age);
				world.getRandom().setSeed(17);
				Random probe(17);
				std::vector<Item*> expected;
				const auto append=[&](Item* item) {
					expected.push_back(item);
					for (int i=0;i<3;++i) probe.nextFloat();
				};
				if(beet && age<7) append(seed);
				else {
					const int roots=beet ? 1+probe.nextInt(2) : 0;
					if (!beet) {
						probe.nextFloat();
						if (age==7) append(produce);
					}
					for (int i=0;i<3;++i) if (probe.nextInt(15)<=age) append(seed);
					for (int i=0;i<roots;++i) append(produce);
				}
				const auto start=world.getEntities().size();
				assert(mine(8)==expected.size());
				for(size_t i=0;i<expected.size();++i) {
					const auto* drop=dynamic_cast<ItemEntity*>(world.getEntities()[start+i]);
					assert(drop && drop->item.item==expected[i] && drop->item.count==1);
				}
			}
		}
		for(auto* block:{Tile::chest,Tile::furnace}) {
			place(block,2);
			auto* slots=dynamic_cast<Container*>(source.getTileEntity(8,8,8));assert(slots);
			ItemInstance cargo(Item::coal,13);slots->setItem(0,&cargo);
			ItemInstance pick(Item::pickAxe_iron);
			player.inventory->setItem(0,&pick);
			assert(mine(8)==2);
			const auto& entities=world.getEntities();
			const auto* spill=dynamic_cast<ItemEntity*>(entities[entities.size()-2]);
			assert(spill && spill->item.item==Item::coal && spill->item.count==13 && last().tile==block);
		}
		for (auto* cap : {Tile::brownMushroomBlock,Tile::redMushroomBlock}) {
			auto* mushroom=cap==Tile::redMushroomBlock ? Tile::redMushroom : Tile::brownMushroom;
			for(int seed=0;seed<40;++seed) {
				place(cap,10);
				world.getRandom().setSeed(seed);
				Random probe(seed);
				const int expected=std::max(0,int(probe.genrand_int32()%10)-7);
				assert(mine(8)==size_t(expected));
				if(expected)assert(last().tile==mushroom && last().getAuxValue()==0);
			}
		}
		assert(source.setTile(8,7,8,TileID(Tile::rock->id),3));
		for(bool creative : {false,true}) for(int y:{8,9}) {
			player.abilities.instabuild=creative;
			assert(source.setTileAndDataNoUpdate(8,8,8,TileID(Tile::door_wood->id),2));
			assert(source.setTileAndData(8,9,8,TileID(Tile::door_wood->id),8,3));
			assert(mine(y,creative)==size_t(!creative));
			assert(source.isEmptyTile(8,8,8) && source.isEmptyTile(8,9,8));
			if(!creative)assert(last().item==Item::door_wood);
		}
	}
	{
		Level world(false);
		world.getLevelData()->setSpawnMobs(false);
		auto& source=world.getTileSource();
		assert(source.setTile(8,10,8,TileID(Tile::log->id),3));
		assert(source.setTile(11,10,8,TileID(Tile::log2->id),3));
		assert(source.setTileAndData(7,10,8,TileID(Tile::leaves->id),1,3));
		assert(source.setTileAndData(9,10,8,TileID(Tile::leaves->id),2,3));
		assert(source.setTile(10,10,8,TileID(Tile::leaves2->id),3));
		assert(source.setTileAndData(8,10,7,TileID(Tile::leaves->id),8,3));
		assert(source.removeTile(8,10,8) && source.getData(7,10,8)==5);
		assert(source.getData(8,10,7)==12); // Marked, but exempt from decay.
		Player player(world,false);
		world.addEntity(&player);
		player.setPos(160.5f,4.f,8.5f);
		for (int i=0;i<40;++i) world.tickTiles();
		assert(source.getTile(7,10,8)==Tile::leaves->id && source.getData(7,10,8)==5);
		player.setPos(8.5f,4.f,8.5f);
		for (int i=0;i<40;++i) world.tickTiles();
		assert(source.getTile(7,10,8)==Tile::leaves->id); // No fixed-delay batch.
		for (int i=0;i<20000 && (!source.isEmptyTile(7,10,8) || source.getData(9,10,8)!=2);++i) world.tickTiles();
		assert(source.isEmptyTile(7,10,8));
		assert(source.getTile(9,10,8)==Tile::leaves->id && source.getData(9,10,8)==2);
		assert(source.getTile(8,10,7)==Tile::leaves->id && source.getData(8,10,7)==12);
		ItemInstance shears(Item::shears,1,0);
		player.inventory->setItem(0,&shears);
		assert(breakPlayerBlock(player,source,*Tile::leaves,TilePos(9,10,8),2,player.getCarriedItem(),false));
		const auto* drop=dynamic_cast<ItemEntity*>(world.getEntities().back());
		assert(drop && drop->item.getId()==Tile::leaves->id && drop->item.getAuxValue()==2);
		world.removeEntity(&player);
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		const auto leaf=TileID(Tile::leaves->id), log=TileID(Tile::log->id);
		assert(source.setTile(14,10,8,log,3));
		assert(source.setTile(13,10,8,leaf,3));
		assert(!world.getChunkSource()->getExistingChunk(ChunkPos(1,0)));
		assert(source.removeTile(14,10,8));
		assert(source.getData(13,10,8)==0); // Unloaded search area: no partial marking.
		assert(source.setTileAndData(13,10,8,leaf,4,3));
		Tile::leaves->tick(&source,13,10,8,&world.getRandom());
		assert(source.getTile(13,10,8)==leaf && source.getData(13,10,8)==4);
		world.getChunkAt(16,8);
		Tile::leaves->tick(&source,13,10,8,&world.getRandom());
		assert(source.isEmptyTile(13,10,8));
	}
	{
		const auto path=(std::filesystem::path(folder)/"drops").string();
		assert(std::filesystem::create_directory(path));
		{
			Level world(false,path);
			auto& source=world.getTileSource();
			auto drop=std::make_unique<ItemEntity>(&source,8.5f,8.f,8.5f,ItemInstance(Tile::cloth,3,9));
			drop->motionX=.035f; drop->motionY=-.125f; drop->age=90; drop->pickupDelay=17;
			world.addOwnedEntity(std::move(drop));
			assert(world.saveLocalAnimals(path));
		}
		{
			Level world(false,path);
			assert(world.loadLocalAnimals(path) && world.getEntities().size()==1);
			assert(!world.loadLocalAnimals(path));
			auto* drop=dynamic_cast<ItemEntity*>(world.getEntities().front());
			assert(drop && drop->item.getId()==Tile::cloth->id && drop->item.count==3 && drop->item.getAuxValue()==9);
			assert(drop->posX==8.5f && drop->posY==8.f && drop->motionX==.035f && drop->motionY==-.125f && drop->age==90 && drop->pickupDelay==17);
			Player player(world,false);
			drop->pickupDelay=0;
			drop->playerTouch(&player);
			assert(drop->removed && world.saveLocalAnimals(path));
		}
		Level world(false,path);
		assert(world.loadLocalAnimals(path) && world.getEntities().empty());
		auto& source=world.getTileSource();
		assert(source.setTile(8,7,8,TileID(Tile::rock->id),3));
		ItemEntity falling(&source,8.5f,8.25f,8.5f,ItemInstance(Item::coal,1,0));
		falling.motionX=.1f; falling.motionY=-.25f; falling.motionZ=0;
		falling.normalTick();
		assert(falling.onGround && falling.motionY==0.f && std::abs(falling.motionX-.098f*Tile::rock->friction)<.0001f);
	}
	{
		Level world(false);
		assert(world.getTileSource().setTileAndData(8,10,8,TileID(Tile::leaves->id),1,3));
		auto* uv=Tile::leaves->getTexture(1,1);
		const auto previous=*uv;
		*uv=TextureUVCoordinateSet(0.f,0.f,.0625f,.0625f,256,256,0,TextureUVCoordinateSet::TERRAIN);
		world.addBlockCrack(TilePos(8,10,8),1);
		world.addBlockDebris(TilePos(8,10,8),Tile::leaves->id,1);
		*uv=previous;
		const auto& particles=world.getParticles();
		assert(particles.size()==65 && std::abs(particles.front().pos.y-11.1f)<.001f);
		assert(particles.front().tint==0x619961 && particles.back().tint==0x619961);
		assert(particles[1].velocity.x<0 && particles.back().velocity.x>0);
		for (auto* grass:{Tile::grass,Tile::tallgrass}) {
			const int data=grass==Tile::tallgrass ? 1 : 0;
			auto* texture=grass->getTexture(1,data);
			const auto saved=*texture;
			*texture=TextureUVCoordinateSet(0.f,0.f,.0625f,.0625f,256,256,0,TextureUVCoordinateSet::TERRAIN);
			world.addBlockDebris(TilePos(8,10,8),grass->id,data);
			*texture=saved;
			assert(particles.back().biomeGrass && particles.back().tint==0x80bc52);
		}
	}
	for (int id:{256,257}) {
		assert(!Tile::tiles[id]);
		auto* block=(new Tile(id,*Tile::rock->getTexture(2),Material::dirt))->init();
		const int itemId=TileItem::itemIdForBlock(id);
		assert(!Item::items[itemId]);
		Item::items[itemId]=new TileItem(itemId-256,id);
		ItemInstance stack(block,1,0);
		assert(stack.tile==block && stack.getId()==itemId && block->getResource(0,nullptr)==itemId);
		ItemInstance restored;
		restored.load(stack.save());
		assert(restored.tile==block && restored.getId()==itemId && restored.count==1);
	}
	for (const auto mode:{GameType::Survival,GameType::Creative}) {
		Level world(false);
		world.getLevelData()->setGameType(mode);
		auto& source=world.getTileSource();
		int x=4;
		for (auto* rail:{Tile::rail,Tile::goldenRail,Tile::detectorRail,Tile::activatorRail}) {
			assert(source.setTile(x,7,8,TileID(Tile::rock->id),3));
			assert(source.setTile(x,8,8,TileID(rail->id),3));
			const auto count=world.getEntities().size();
			assert(source.removeTile(x,7,8) && source.isEmptyTile(x,8,8));
			assert(world.getEntities().size()==count+1);
			const auto* drop=dynamic_cast<ItemEntity*>(world.getEntities().back());
			assert(drop && drop->item.getId()==rail->id && drop->item.getAuxValue()==0);
			x+=2;
		}
	}
	{
		const auto path=std::filesystem::path(folder)/"rail-registry";
		assert(std::filesystem::create_directory(path));
		{
			Level world(false,path.string());
			auto& source=world.getTileSource();
			assert(source.setTileAndDataNoUpdate(8,4,8,TileID(Tile::cake->id),2));
			assert(source.setTileAndDataNoUpdate(9,4,8,TileID(Tile::activatorRail->id),1));
			for (int id:{256,257}) {
				Player player(world,false);
				player.setPos(.5f,4.f,.5f);
				ItemInstance stack(Tile::tiles[id],1,0);
				assert(TileItem::placeBlock(stack,player,*stack.tile,id-246,4,8,id-251));
			}
			assert(world.saveDirtyChunks());
		}
		const auto overlay=path/"reconstructed-chunks"/"0.0.bin";
		assert(std::filesystem::file_size(overlay)<4096); // Previously at least 112 KiB per chunk.
		Level reopened(false,path.string());
		auto& source=reopened.getTileSource();
		assert(source.getTile(8,4,8)==Tile::cake->id && source.getData(8,4,8)==2);
		assert(source.getTile(9,4,8)==126 && source.getData(9,4,8)==1);
		for (int id:{256,257}) {
			const TilePos pos(id-246,4,8);
			const auto block=source.getTileAndData(pos);
			assert(block.id==id && block.data==id-251);
			Player player(reopened,false);
			assert(breakPlayerBlock(player,source,*Tile::tiles[id],pos,block.data,nullptr,false));
			assert(source.getTile(pos)==0);
			auto* drop=dynamic_cast<ItemEntity*>(reopened.getEntities().back());
			assert(drop && !drop->removed && drop->item.getId()==TileItem::itemIdForBlock(id));
			drop->pickupDelay=0;
			drop->playerTouch(&player);
			assert(drop->removed && player.inventory->getItem(0)->getId()==TileItem::itemIdForBlock(id));
		}
		// A raw 0.11.1 region uses the old registry even with no local overlay.
		std::string terrain(LevelChunk::BLOCK_COUNT+LevelChunk::NIBBLE_COUNT+256,'\0');
		const auto cake=LevelChunk::index(8,4,8);
		terrain[cake]=126;
		terrain[LevelChunk::BLOCK_COUNT+cake/2]=char(3<<(4*(cake&1)));
		const auto storeLE=[](char* out,uint32_t value) {
			for (int i=0;i<4;++i) out[i]=char(value>>(8*i));
		};
		std::string header(4096,'\0');
		const auto length=uint32_t(terrain.size()+4);
		storeLE(header.data(),256+(length+4095)/4096);
		char size[4]; storeLE(size,length);
		{
			std::ofstream region(path/"chunks.dat",std::ios::binary);
			assert(region.write(header.data(),header.size()).write(size,4).write(terrain.data(),terrain.size()).flush());
		}
		LevelChunk imported(reopened,ChunkPos(0,0),false);
		assert(OriginalChunkStorage(path.string()).load(imported)==LocalChunkStorage::LoadResult::Loaded);
		assert(imported.getTile(8,4,8)==92 && imported.getData(8,4,8)==3);
		const auto sizeBefore=std::filesystem::file_size(overlay);
		std::filesystem::resize_file(overlay,sizeBefore-1);
		LevelChunk truncated(reopened,ChunkPos(0,0),false);
		assert(LocalChunkStorage(path.string()).load(truncated)==LocalChunkStorage::LoadResult::Error);
		{
			std::ofstream old(overlay,std::ios::binary|std::ios::trunc);
			assert(old.write("MCR4",4));
		}
		std::filesystem::resize_file(overlay,20+2*LevelChunk::BLOCK_COUNT+3*LevelChunk::NIBBLE_COUNT);
		assert(LocalChunkStorage(path.string()).load(truncated)==LocalChunkStorage::LoadResult::Error);
	}
	{
		Level world(false);
		world.getLevelData()->setSpawnMobs(false);
		auto& source=world.getTileSource();
		const TilePos rail(8,4,8);
		assert(Tile::activatorRail->id==126 && Tile::cake->id==92);
		assert(source.setTileAndData(8,4,8,TileID(Tile::activatorRail->id),1,3));
		assert(Minecart::place(source,rail));
		auto* cart=static_cast<Minecart*>(world.getEntities().back());
		Player rider(world,false);
		assert(cart->mount(rider));
		world.tick();
		assert(cart->riddenBy==&rider && source.getData(rail)==1);
		assert(source.setTile(8,4,7,TileID(Tile::redstoneBlock->id),3));
		world.tick();
		assert(source.getData(rail)==9 && !cart->riddenBy && !rider.riding && !rider.bb.intersects(cart->bb));
		assert(source.removeTile(8,4,7));
		world.tick();
		assert(source.getData(rail)==1);
	}
	{
		Level world(false);
		world.getLevelData()->setSpawnMobs(false);
		auto& source=world.getTileSource();
		assert(source.setTile(8,4,8,TileID(Tile::detectorRail->id),3));
		assert(source.setTile(9,4,8,TileID(Tile::goldenRail->id),3));
		assert(source.setTileAndData(8,4,9,TileID(Tile::comparatorOff->id),0,3));
		assert(SpawnedAnimal::spawn(source,11,8.5f,4.f,8.5f));
		world.tick();
		assert(!(source.getData(8,4,8)&8));
		world.getEntities().back()->remove();
		assert(Minecart::place(source,TilePos(8,4,8)));
		world.tick();
		assert((source.getData(8,4,8)&8) && (source.getData(8,4,8)&7)==1);
		for (int i=0;i<25;++i) world.tick();
		assert((source.getData(8,4,8)&8) && (source.getData(9,4,8)&8));
		assert(source.getTile(8,4,9)==Tile::comparatorOff->id && source.getComparatorOutput(TilePos(8,4,9))==0);
		world.getEntities().back()->remove();
		world.tick();
		assert(source.getData(8,4,8)&8);
		for (int i=0;i<20;++i) world.tick();
		assert(source.getData(8,4,8)==1 && !(source.getData(9,4,8)&8));
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		Player player(world,false);
		player.abilities.instabuild=false;
		ItemInstance cart(Item::minecart,2,0);
		assert(!cart.useOn(&player,8,4,8,1,.5f,0.f,.5f) && cart.count==2);
		assert(source.setTile(8,4,8,TileID(Tile::rail->id),3));
		assert(cart.useOn(&player,8,4,8,1,.5f,0.f,.5f) && cart.count==1);
		assert(!cart.useOn(&player,8,4,8,1,.5f,0.f,.5f) && cart.count==1);
		assert(world.getEntities().size()==1);
		struct CartMeshCapture final : GuiRenderContext {
			std::vector<WorldVertex> mesh;
			void fill(int,int,int,int,unsigned) override {}
			void drawText(const std::string&,int,int,unsigned,bool) override {}
			void drawTexture(const std::string&,int,int,int,int,int,int) override {}
			void drawItem(const ItemInstance*,float,float) override {}
			void drawWorld(const std::string& texture,const std::vector<WorldVertex>& vertices,bool,bool) override {
				if (texture=="entity/minecart.png") mesh=vertices;
			}
		} capture;
		WorldRenderer renderer;
		renderer.renderChunks=2;
		renderer.camX=8.5f; renderer.camY=4.5f; renderer.camZ=5.5f;
		renderer.yaw=renderer.pitch=0.f;
		const auto checkShellHeight=[&] {
			capture.mesh.clear();
			renderer.render(capture,source,320,240);
			assert(capture.mesh.size()==5*36);
			const auto bounds=std::minmax_element(capture.mesh.begin(),capture.mesh.end(),
			    [](const WorldVertex& a,const WorldVertex& b) { return a.y<b.y; });
			// The original model extends five pixels above and below its origin.
			assert(std::abs(bounds.first->y+5.f/16.f)<.001f && std::abs(bounds.second->y-5.f/16.f)<.001f);
		};
		checkShellHeight();
		const auto path=std::filesystem::path(folder)/"minecart-save";
		assert(std::filesystem::create_directory(path));
		assert(world.saveLocalAnimals(path.string()));
		world.getEntities().front()->remove();
		renderer.lanHostiles.push_back({8.5f,4.5f,8.5f,0.f,Minecart::Type,0,1});
		checkShellHeight();
		// East- and west-rising tracks must lift opposite ends of the shell.
		for (int shape:{2,3}) {
			assert(source.setTileAndDataNoUpdate(8,4,8,TileID(Tile::rail->id),shape));
			renderer.lanHostiles.front().yaw=90.f;
			renderer.lanHostiles.front().y=5.f;
			capture.mesh.clear();
			renderer.render(capture,source,320,240);
			assert(capture.mesh.size()==5*36);
			float floorIncline=0.f;
			for (int i=0;i<36;++i) floorIncline+=capture.mesh[i].x*capture.mesh[i].y;
			assert(shape==2 ? floorIncline>1.f : floorIncline< -1.f);
		}
		Level reopened(false);
		assert(reopened.loadLocalAnimals(path.string()) && reopened.getEntities().size()==1);
		auto* restored=dynamic_cast<Minecart*>(reopened.getEntities().front());
		assert(restored && restored->posX==8.5f && restored->posY==4.5f && restored->posZ==8.5f);
		restored->breakCart(true);
		const auto* drop=dynamic_cast<ItemEntity*>(reopened.getEntities().back());
		assert(restored->removed && drop && drop->item.item==Item::minecart && drop->item.count==1);
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		// An eastbound line turns south, then climbs onto a raised track.
		const auto rail=[&](int x,int y,int z,int shape) {
			assert(source.setTileAndDataNoUpdate(x,y,z,TileID(Tile::rail->id),shape));
		};
		rail(4,4,8,1); rail(5,4,8,1); rail(6,4,8,7);
		assert(source.setTile(6,4,11,TileID(Tile::rock->id),3));
		rail(6,4,9,0); rail(6,4,10,5);
		rail(6,5,11,0); rail(6,5,12,0);
		assert(Minecart::place(source,TilePos(4,4,8)));
		auto* cart=static_cast<Minecart*>(world.getEntities().back());
		cart->motionX=.38f;
		for (int i=0;i<40 && cart->posZ<11.25f;++i) cart->tick(source);
		assert(cart->posZ>=11.25f && std::abs(cart->posX-6.5f)<.01f && cart->posY>5.4f);

		assert(source.setTileAndDataNoUpdate(9,4,8,TileID(Tile::goldenRail->id),9));
		assert(Minecart::place(source,TilePos(9,4,8)));
		auto* powered=static_cast<Minecart*>(world.getEntities().back());
		powered->motionX=.1f;
		powered->tick(source);
		assert(std::abs(powered->posX-9.6f)<.001f && std::abs(powered->motionX-.156f)<.001f);
		assert(source.setTileAndDataNoUpdate(9,4,8,TileID(Tile::goldenRail->id),1));
		powered->tick(source);
		assert(powered->motionX<.08f);
		for (int i=0;i<5;++i) powered->tick(source);
		assert(powered->motionX==0.f && powered->posX<10.f);
		assert(source.removeTile(9,4,8));
		for (int i=0;i<10;++i) powered->tick(source);
		assert(powered->onGround && std::abs(powered->posY-4.f)<.001f);
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		for (int x=7;x<=10;++x)
			assert(source.setTileAndDataNoUpdate(x,4,8,TileID(Tile::rail->id),1));
		assert(Minecart::place(source,TilePos(8,4,8)));
		auto* cart=static_cast<Minecart*>(world.getEntities().back());
		LocalPlayer rider(world), other(world);
		rider.setPos(7.5f,4.f+rider.yOffset-rider.stepHeight,8.5f);
		rider.setRot(90.f,0.f);
		assert(source.setTileAndDataNoUpdate(8,5,8,TileID(Tile::stoneSlabHalf->id),8));
		assert(!cart->mount(rider) && !rider.riding);
		assert(source.removeTile(8,5,8));
		assert(cart->mount(rider) && rider.riding==cart && cart->riddenBy==&rider);
		assert(std::abs(rider.bb.y0-(cart->posY-.3f))<.001f);
		assert(!cart->mount(other));
		assert(source.setTileAndDataNoUpdate(10,5,8,TileID(Tile::stoneSlabHalf->id),8));
		assert(source.setTileAndDataNoUpdate(8,4,8,TileID(Tile::goldenRail->id),9));
		rider.setInput(1.f,0.f,false,false);
		rider.tick(source); cart->tick(source);
		assert(std::abs(cart->posX-8.575f)<.001f && std::abs(cart->motionX-.1597f)<.001f);
		for (int i=0;i<7;++i) { rider.tick(source); cart->tick(source); }
		assert(cart->posX>9.25f && rider.posX==cart->posX && rider.posZ==cart->posZ);
		for (int i=0;i<20;++i) { rider.tick(source); cart->tick(source); }
		assert(cart->posX<9.71f && cart->motionX==0.f);
		rider.setInput(0.f,0.f,false,true);
		rider.tick(source);
		assert(!rider.riding && !cart->riddenBy && !rider.bb.intersects(cart->bb));
		assert(std::abs(rider.bb.y0-4.f)<.001f);
		assert(cart->mount(rider));
		cart->breakCart(false);
		assert(cart->removed && !rider.riding && !cart->riddenBy);
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		assert(source.setTile(8,4,8,TileID(Tile::calmWater->id),3));
		assert(SpawnedAnimal::spawn(source,17,8.5f,4.f,8.5f));
		auto* squid=static_cast<SpawnedAnimal*>(world.getEntities().back());
		auto drying=EntityDamageSource::ofCause(9);
		assert(squid->hurt(drying,1) && world.getParticles().empty());
		for (int i=0;i<10;++i) squid->tick(source);
		Player attacker(world,false);
		EntityDamageSource attack(&attacker);
		assert(squid->hurt(attack,1));
		const auto& particles=world.getParticles();
		assert(particles.size()==20);
		assert(std::count_if(particles.begin(),particles.end(),[](const auto& p) {
			return p.kind==Level::ParticleKind::Ink;
		})==15);
		assert(!squid->hurt(attack,1) && particles.size()==20);
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		assert(SpawnedAnimal::spawn(source,17,8.5f,6.f,8.5f));
		auto* squid=static_cast<SpawnedAnimal*>(world.getEntities().back());
		squid->motionX=.2f;
		squid->motionZ=-.2f;
		squid->tick(source);
		assert(!squid->isInWater && squid->posX==8.5f && squid->posZ==8.5f && squid->posY<6.f);
		for (int i=0;i<20 && !squid->onGround;++i) squid->tick(source);
		assert(squid->onGround && std::abs(squid->bb.y0-4.f)<.001f);
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		assert(SpawnedAnimal::spawn(source,11,8.5f,4.f,8.5f));
		auto* cow=static_cast<SpawnedAnimal*>(world.getEntities().back());
		assert(source.setTile(8,4,8,TileID(Tile::calmWater->id),3));
		const int health=cow->health;
		cow->air=-19;
		cow->tick(source);
		assert(cow->air==cow->airCapacity && cow->health==health);
		for (int y=5;y<=7;++y) assert(source.setTile(8,y,8,TileID(Tile::calmWater->id),3));
		cow->setPos(8.5f,4.f,8.5f);
		cow->air=-18;
		cow->tick(source);
		assert(cow->air==-19 && cow->health==health && world.getParticles().empty());
		cow->tick(source);
		assert(cow->air==0 && cow->health==health-2 && world.getParticles().size()==8);
		cow->setPos(10.5f,4.f,8.5f);
		cow->tick(source);
		assert(cow->air==cow->airCapacity && cow->health==health-2);
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		assert(source.setTile(8,4,8,TileID(Tile::calmWater->id),3));
		LocalPlayer player(world);
		player.setPos(8.5f,5.1f+player.yOffset-player.stepHeight,8.5f);
		player.motionY=-.4f;
		player.tick(source);
		const auto& particles=world.getParticles();
		assert(!particles.empty());
		for (const auto& bubble:particles)
			assert(bubble.kind==Level::ParticleKind::Bubble &&
			       LiquidTile::isWaterAt(source,bubble.pos.x,bubble.pos.y,bubble.pos.z));
		const auto count=particles.size();
		player.tick(source);
		assert(particles.size()==count);
		assert(source.removeTile(8,4,8));
		world.tick();
		assert(particles.empty());
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		for (int y=4;y<=7;++y) assert(source.setTile(8,y,8,TileID(Tile::calmWater->id),3));
		LocalPlayer player(world);
		player.setPos(8.5f,4.2f+player.yOffset-player.stepHeight,8.5f);
		player.tick(source); // Establish water contact before checking drowning.
		const auto before=world.getParticles().size();
		const int health=player.health;
		player.air=-18;
		player.tick(source);
		assert(player.air==-19 && player.health==health && world.getParticles().size()==before);
		player.tick(source);
		assert(player.air==0 && player.health==health-2);
		const auto& particles=world.getParticles();
		assert(particles.size()==before+8);
		for (auto i=before;i<particles.size();++i) assert(particles[i].kind==Level::ParticleKind::Bubble);
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		assert(source.setTile(8,6,8,TileID(Tile::rock->id),3));
		assert(source.setTile(8,7,8,TileID(Tile::calmWater->id),3));
		int seed=0;
		for (;;++seed) {
			Random probe(seed);
			probe.nextInt(64); // Water ambience is sampled before drips.
			if (probe.nextInt(10)==0) break;
		}
		Random sample(seed);
		Tile::calmWater->animateTick(&source,8,7,8,&sample);
		assert(world.getParticles().size()==1);
		const auto start=world.getParticles().front().pos;
		assert(world.getParticles().front().kind==Level::ParticleKind::WaterDrip && start.y<6.f);
		// Isolate the drip from water running around its support onto the floor.
		assert(source.removeTile(8,7,8));
		for (int i=0;i<40;++i) world.tick();
		assert(world.getParticles().size()==1 && world.getParticles().front().pos.y>start.y-.1f);
		world.tick();
		assert(world.getParticles().front().pos.y<start.y-.1f);
		bool splashed=false;
		for (int i=0;i<20;++i) {
			world.tick();
			for (const auto& p:world.getParticles()) if (p.kind==Level::ParticleKind::WaterSplash && p.age==0) {
				assert(p.pos.y>=4.f && p.pos.y<4.1f);
				splashed=true;
			}
		}
		assert(splashed);
		assert(world.getParticles().empty());
		assert(source.setTile(8,5,8,TileID(Tile::rock->id),3));
		assert(source.setTile(8,7,8,TileID(Tile::calmWater->id),3));
		sample.setSeed(seed);
		Tile::calmWater->animateTick(&source,8,7,8,&sample);
		assert(world.getParticles().empty());

		int sounds=0;
		world.setSoundListener([&](float x,float y,float z,const std::string& name,float volume,float pitch) {
			assert(name=="liquid.water" && x==8.5f && y==7.5f && z==8.5f);
			assert(volume>=.75f && volume<=1.f && pitch>=.5f && pitch<=1.5f);
			++sounds;
		});
		int audioSeed=0;
		for (Random probe(audioSeed);probe.nextInt(64)!=0;) probe.setSeed(++audioSeed);
		for (int depth:{0,3,8}) {
			if (depth) assert(source.setTileAndData(8,7,8,TileID(Tile::water->id),depth,3));
			sample.setSeed(audioSeed);
			source.getTilePtr(8,7,8)->animateTick(&source,8,7,8,&sample);
			assert(sounds==(depth ? 1 : 0));
		}
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		assert(source.setTile(8,4,8,TileID(Tile::calmLava->id),3));
		int fizz=0;
		world.setSoundListener([&](float x,float y,float z,const std::string& name,float volume,float pitch) {
			if (name!="random.fizz") return;
			assert(x==8.5f && y==4.5f && z==8.5f && volume==.5f && pitch>=1.8f && pitch<=3.4f);
			++fizz;
		});
		assert(source.setTile(9,4,8,TileID(Tile::calmWater->id),3));
		assert(source.getTile(8,4,8)==Tile::obsidian->id && fizz==1);
		assert(world.getParticles().size()==8);
		for (const auto& p:world.getParticles())
			assert(p.kind==Level::ParticleKind::LargeSmoke && p.pos.y==5.2f &&
			       p.pos.x>=8.f && p.pos.x<=9.f && p.pos.z>=8.f && p.pos.z<=9.f);
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		const auto sampleFire=[&](const TilePos& pos) {
			assert(source.setTile(pos.x,pos.y,pos.z,TileID(Tile::fire->id),3));
			Tile::fire->animateTick(&source,pos.x,pos.y,pos.z,&world.getParticleRandom());
		};
		sampleFire(TilePos(4,4,8));
		const auto& particles=world.getParticles();
		assert(particles.size()==3);
		for (const auto& smoke:particles)
			assert(smoke.kind==Level::ParticleKind::LargeSmoke && smoke.pos.y>=4.5f && smoke.pos.y<=5.f);
		assert(source.setTile(7,8,8,TileID(Tile::wood->id),3));
		sampleFire(TilePos(8,8,8));
		assert(particles.size()==5);
		for (size_t i=3;i<particles.size();++i)
			assert(particles[i].kind==Level::ParticleKind::LargeSmoke && particles[i].pos.x>=8.f && particles[i].pos.x<=8.1f);
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		constexpr int x=8,y=4,z=8;
		assert(source.setTileAndData(x,y,z,TileID(Tile::furnace->id),4,3));
		Tile::furnace->animateTick(&source,x,y,z,&world.getParticleRandom());
		assert(world.getParticles().empty());
		for (int face:{2,3,4,5}) {
			assert(source.setTileAndData(x,y,z,TileID(Tile::furnace_lit->id),face,3));
			const auto before=world.getParticles().size();
			Tile::furnace_lit->animateTick(&source,x,y,z,&world.getParticleRandom());
			const auto& particles=world.getParticles();
			assert(particles.size()==before+2);
			assert(particles[before].kind==Level::ParticleKind::Smoke);
			const auto& flame=particles.back();
			assert(flame.kind==Level::ParticleKind::Flame && flame.pos.y>=y && flame.pos.y<y+.375f);
			assert(face==2 ? flame.pos.z<z : face==3 ? flame.pos.z>z+1 :
			       face==4 ? flame.pos.x<x : flame.pos.x>x+1);
		}
	}
	{
		Level world(false);
		world.getLevelData()->setSpawnMobs(false);
		auto& source=world.getTileSource();
		Player player(world,false);
		const TilePos ore(8,4,8);
		assert(source.setTile(ore.x,ore.y,ore.z,TileID(Tile::redStoneOre->id),3));
		assert(SpawnedAnimal::spawn(source,11,8.5f,5.25f,8.5f));
		for (int i=0;i<8 && source.getTile(ore)==Tile::redStoneOre->id;++i) world.tick();
		assert(source.getTile(ore)==Tile::redStoneOre_lit->id);
		assert(source.getBrightness(LightLayer::Block,ore.x,ore.y,ore.z).value>0);
		auto* cow=world.getEntities().back();
		cow->setPos(5.5f,4.f,8.5f);
		for (int i=0;i<32;++i) world.tick();
		assert(source.getTile(ore)==Tile::redStoneOre->id);
		assert(!Tile::redStoneOre->use(&player,ore.x,ore.y,ore.z));
		assert(source.getTile(ore)==Tile::redStoneOre_lit->id);
		// Surround the ore except for the top; dirt must not emit through the blocked faces.
		for (const auto pos:{TilePos(7,4,8),TilePos(9,4,8),TilePos(8,4,7),TilePos(8,4,9)})
			assert(source.setTile(pos.x,pos.y,pos.z,TileID(Tile::dirt->id),3));
		const auto count=world.getParticles().size();
		Tile::redStoneOre_lit->attack(&player,ore.x,ore.y,ore.z);
		assert(world.getParticles().size()==count+1);
		const auto& dust=world.getParticles().back();
		assert(dust.kind==Level::ParticleKind::RedDust && dust.pos.y>5.f);
	}
	{
		Level world(false);
		world.getLevelData()->setGameType(GameType::Survival);
		auto& source=world.getTileSource();
		Player player(world,false);
		const auto dig=[&](int x,Tile& snow,bool shovel,bool creative,int expected) {
			ItemInstance tool(Item::shovel_wood);
			player.inventory->setItem(0,shovel ? &tool : nullptr);
			assert(source.setTile(x,4,8,TileID(snow.id),3));
			const auto before=world.getEntities().size();
			assert(breakPlayerBlock(player,source,snow,TilePos(x,4,8),0,player.inventory->getSelectedItem(),creative));
			assert(source.getTile(x,4,8)==TileID::AIR);
			int count=0;
			for (auto i=before;i<world.getEntities().size();++i) {
				const auto* drop=dynamic_cast<const ItemEntity*>(world.getEntities()[i]);
				assert(drop && drop->item.item==Item::snowBall && drop->pickupDelay==10);
				count+=drop->item.count;
			}
			assert(count==expected);
		};
		dig(4,*Tile::topSnow,true,false,1);
		dig(6,*Tile::snow,true,false,4);
		dig(8,*Tile::topSnow,false,false,0);
		dig(10,*Tile::snow,false,false,0);
		dig(12,*Tile::topSnow,true,true,0);
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		Player player(world,false);
		const auto breakIce=[&](int x,int y,bool creative) {
			assert(source.setTile(x,y,8,TileID(Tile::ice->id),3));
			assert(breakPlayerBlock(player,source,*Tile::ice,TilePos(x,y,8),0,nullptr,creative));
			return source.getTile(x,y,8);
		};
		assert(breakIce(4,4,false)==Tile::water->id); // Flat ground supports the water.
		assert(breakIce(6,8,false)==TileID::AIR);
		assert(source.setTile(8,7,8,TileID(Tile::calmWater->id),3));
		assert(breakIce(8,8,false)==Tile::water->id);
		assert(breakIce(10,4,true)==TileID::AIR);
	}
	{
		Level world(false);
		world.getLevelData()->setSpawnMobs(false);
		auto& source=world.getTileSource();
		assert(source.setTile(8,7,8,TileID(Tile::web->id),3));
		assert(SpawnedAnimal::spawn(source,11,8.5f,7.5f,8.5f));
		auto* cow=static_cast<SpawnedAnimal*>(world.getEntities().back());
		cow->motionX=.2f;
		cow->fallDistance=5.f;
		cow->tick(source);
		assert(cow->posX>8.5f && cow->posX<8.57f);
		assert(cow->posY<7.5f && cow->posY>7.49f && cow->fallDistance<.01f);
		assert(source.setTile(8,7,8,TileID::AIR,3));
		const float before=cow->posY;
		cow->tick(source);
		assert(before-cow->posY>.07f);
	}
	{
		Level world(false);
		world.getLevelData()->setSpawnMobs(false);
		auto& source=world.getTileSource();
		assert(source.setTile(8,3,8,TileID(Tile::sand->id),3));
		assert(source.setTile(8,4,8,TileID(Tile::cactus->id),3));
		assert(SpawnedAnimal::spawn(source,11,7.58f,4.f,8.5f));
		auto* cow=static_cast<SpawnedAnimal*>(world.getEntities().back());
		const int health=cow->health;
		world.tick();
		assert(cow->health==health-1);
		world.tick();
		assert(cow->health==health-1);
		cow->setPos(6.5f,4.f,8.5f);
		auto drop=std::make_unique<ItemEntity>(&source,8.5f,5.1f,8.5f,ItemInstance(Item::stick));
		drop->motionX=drop->motionY=drop->motionZ=0.f;
		const auto itemID=drop->uniqueID;
		world.addOwnedEntity(std::move(drop));
		for (int i=0;i<6;++i) world.tick();
		assert(!world.getEntity(itemID,false));
	}
	{
		Level world(false);
		world.getLevelData()->setSpawnMobs(false);
		auto& source=world.getTileSource();
		assert(fallDamagePoints(3.f)==0 && fallDamagePoints(3.01f)==1 && fallDamagePoints(4.01f)==2);
		int cowFallTicks=0;
		const auto drop=[&](int type,float x,float y) {
			assert(SpawnedAnimal::spawn(source,type,x,y,8.5f));
			auto* mob=static_cast<SpawnedAnimal*>(world.getEntities().back());
			const int health=mob->health;
			int ticks=0;
			for (;ticks<80 && !mob->onGround;++ticks) {
				assert(mob->health==health);
				mob->tick(source);
			}
			assert(mob->onGround && mob->isAlive());
			if (type==11 && x==7.5f) cowFallTicks=ticks;
			if (type==10) {
				assert(cowFallTicks>0 && ticks>2*cowFallTicks);
				assert(mob->chickenWingAngle(1.f)>0.f);
				for (int i=0;i<4;++i) mob->tick(source);
				assert(mob->chickenWingAngle(1.f)==0.f);
			}
			return health-mob->health;
		};
		assert(drop(11,4.5f,6.f)==0);
		assert(drop(11,7.5f,9.25f)==2); // Vanilla excludes the clipped landing step.
		assert(drop(10,10.5f,9.25f)==0);
		assert(source.setTile(13,4,8,TileID(Tile::calmWater->id),2));
		assert(drop(11,13.5f,9.25f)==0);
	}
	{
		Level world(false);
		world.getLevelData()->setSpawnMobs(false);
		auto& source=world.getTileSource();
		for (int x:{0,16}) for (int z:{0,16}) world.getChunkAt(x,z);
		Player player(world,false);
		player.setPos(8.5f,4.f+player.yOffset-player.stepHeight,10.5f);
		world.addEntity(&player);
		ItemInstance wheat(Item::wheat);
		player.inventory->setItem(0,&wheat);
		assert(SpawnedAnimal::spawn(source,11,12.5f,4.f,10.5f));
		auto* cow=static_cast<SpawnedAnimal*>(world.getEntities().back());
		world.getRandom().setSeed(117);
		const Vec3 attacker(player.posX,player.bb.y0,player.posZ);
		const auto distance=[&] { return attacker.distanceToSqr(Vec3(cow->posX,cow->bb.y0,cow->posZ)); };
		const float before=distance();
		EntityDamageSource hit(&player);
		assert(cow->hurt(hit,1));
		for (int i=0;i<30;++i) world.tick();
		assert(distance()>before+4.f); // Fleeing takes precedence over the wheat.
		world.removeEntity(&player);
	}
	{
		Level world(false);
		world.getLevelData()->setSpawnMobs(false);
		auto& source=world.getTileSource();
		world.getChunkAt(0,0);
		Player player(world,false);
		player.abilities.instabuild=false;
		player.setPos(4.5f,4.f+player.yOffset-player.stepHeight,4.5f);
		world.addEntity(&player);
		assert(SpawnedAnimal::spawn(source,11,10.5f,4.f,4.5f));
		auto* cow=static_cast<SpawnedAnimal*>(world.getEntities().back());
		ItemInstance wheat(Item::wheat,3);
		assert(SpawnedAnimal::isBreedingFood(13,wheat) && SpawnedAnimal::isBreedingFood(16,wheat));
		assert(!SpawnedAnimal::isBreedingFood(12,wheat) && !SpawnedAnimal::isBreedingFood(10,wheat));
		for (auto* crop:{Item::carrot,Item::potato,Item::beetroot})
			assert(SpawnedAnimal::isBreedingFood(12,ItemInstance(crop)));
		assert(SpawnedAnimal::isBreedingFood(10,ItemInstance(Item::seeds_wheat)));
		player.inventory->setItem(0,&wheat);
		for (int i=0;i<25;++i) world.tick();
		assert(cow->posX<9.5f && player.inventory->getItem(0)->count==3);
		assert(SpawnedAnimal::spawn(source,11,cow->posX+2.f,4.f,4.5f));
		auto* mate=static_cast<SpawnedAnimal*>(world.getEntities().back());
		assert(cow->interact(player,wheat) && !cow->interact(player,wheat));
		assert(mate->interact(player,wheat) && wheat.count==1);
		const auto before=world.getEntities().size();
		for (int i=0;i<59;++i) world.tick();
		assert(world.getEntities().size()==before);
		world.tick();
		assert(world.getEntities().size()==before+1);
		auto* calf=static_cast<SpawnedAnimal*>(world.getEntities().back());
		assert(calf->isBaby() && calf->getEntityTypeId()==11 && calf->bbWidth<cow->bbWidth);
		assert(!cow->interact(player,wheat) && !mate->interact(player,wheat));
		CompoundTag age;
		calf->saveLocal(age);
		assert(age.getInt("GrowthTicks")==24000);
		age.putInt("GrowthTicks",1);
		auto nearAdult=SpawnedAnimal::loadLocal(source,age);
		assert(nearAdult && nearAdult->isBaby());
		nearAdult->tick(source);
		assert(!nearAdult->isBaby() && nearAdult->bbWidth==cow->bbWidth);

		// With no wheat in hand, the calf should follow the nearest adult
		// of its own species and stop once it gets within three blocks.
		player.inventory->setItem(0,nullptr);
		calf->setPos(4.5f,4.f,4.5f);
		cow->setPos(10.5f,4.f,4.5f);
		mate->setPos(4.5f,4.f,11.5f);
		assert(SpawnedAnimal::spawn(source,12,4.5f,4.f,8.5f));
		for (int i=0;i<25;++i) calf->tick(source);
		assert(calf->posX>5.5f && std::abs(calf->posZ-4.5f)<.1f);
		for (int i=0;i<70 && cow->posX-calf->posX>=3.f;++i) calf->tick(source);
		assert(cow->posX-calf->posX<3.f && cow->posX-calf->posX>2.8f);
		const float stopX=calf->posX;
		FollowParentGoal goal;
		MobNavigation navigation;
		assert(!goal.tick(source,*calf,navigation) && calf->posX==stopX);
		world.removeEntity(&player);
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		world.getChunkAt(0,0);
		const auto kill=[&](int type,bool burning,int color=-1,bool shear=false) {
			assert(SpawnedAnimal::spawn(source,type,4.5f,4.f,4.5f));
			auto* mob=static_cast<SpawnedAnimal*>(world.getEntities().back());
			if (color>=0) assert(mob->dyeWool(color));
			if (shear) {
				Player player(world,false);
				ItemInstance shears(Item::shears);
				assert(mob->interact(player,shears));
			}
			if (burning) mob->setOnFire(20);
			const auto before=world.getEntities().size();
			auto cause=EntityDamageSource::ofCause(5);
			assert(mob->hurt(cause,100));
			assert(!mob->hurt(cause,100));
			std::map<std::pair<int,int>,int> drops;
			for (size_t i=before;i<world.getEntities().size();++i) {
				const auto& stack=static_cast<ItemEntity*>(world.getEntities()[i])->item;
				drops[{stack.getId(),stack.getAuxValue()}]+=stack.count;
			}
			return drops;
		};
		const auto cow=kill(11,true);
		assert(cow.count({Item::beef_cooked->id,0}) && cow.at({Item::beef_cooked->id,0})>=1 &&
		       cow.at({Item::beef_cooked->id,0})<=3 && !cow.count({Item::beef_raw->id,0}));
		const auto squid=kill(17,false);
		assert(squid.size()==1 && squid.at({Item::dye_powder->id,0})>=1 && squid.at({Item::dye_powder->id,0})<=3);
		const auto sheep=kill(13,false,5);
		assert(sheep.size()==1 && sheep.at({Tile::cloth->id,5})==1);
		assert(kill(13,false,5,true).empty());
	}
	{
		// A malformed name snapshot must not clear or partially update the
		// last good set. Include a 64-bit ID and a multi-byte UTF-8 name.
		const std::vector<uint8_t> label{LanProtocol::MobNames,1,1,2,3,4,5,6,7,8,26,3,0xe5,0x85,0x94};
		LanMobNames::Snapshot names;
		assert(LanMobNames::read(label.data(),label.size(),names));
		const auto id=UINT64_C(0x0102030405060708);
		assert(names.size()==1 && names.at(id).name=="兔" && names.at(id).height==26/32.f);
		for(size_t n=0;n<label.size();++n)assert(!LanMobNames::read(label.data(),n,names));
		auto duplicate=label;duplicate[1]=2;
		duplicate.insert(duplicate.end(),label.begin()+2,label.end());
		assert(!LanMobNames::read(duplicate.data(),duplicate.size(),names));
		auto invalid=label;invalid[12]=0xf5;
		assert(!LanMobNames::read(invalid.data(),invalid.size(),names));
		invalid=label;invalid[10]=0;
		assert(!LanMobNames::read(invalid.data(),invalid.size(),names));
		invalid=label;invalid.push_back(0);
		assert(!LanMobNames::read(invalid.data(),invalid.size(),names));
		assert(names.size()==1 && names.at(id).name=="兔");
		const uint8_t clear[]={LanProtocol::MobNames,0};
		assert(LanMobNames::read(clear,sizeof(clear),names) && names.empty());
	}
	{
		const auto coat=SpawnedAnimal::rabbitVariantForBiome;
		assert(coat(12,79)==1 && coat(12,80)==3 && coat(12+128,90)==3);
		assert(coat(30,99)==3 && coat(2,0)==4 && coat(17,99)==4);
		assert(coat(1,49)==0 && coat(1,50)==5 && coat(5,89)==5 && coat(5,90)==2);
		Level world(false);
		auto& source=world.getTileSource();
		world.getChunkAt(0,0)->setBiomeId(8,8,2);
		assert(SpawnedAnimal::spawn(source,SpawnedAnimal::RabbitType,8.5f,4.f,8.5f));
		auto* rabbit=static_cast<SpawnedAnimal*>(world.getEntities().back());
		assert(rabbit->getRabbitVariant()==4);
		LocalPlayer namer(world,false);namer.abilities.instabuild=false;
		assert(Item::nameTag && Item::nameTag->id==421);
		ItemInstance tag(Item::nameTag,2,0);
		assert(!rabbit->interact(namer,tag) && tag.count==2 && rabbit->getNameTag().empty());
		for(const auto& invalid:std::array<std::string,5>{"line\nbreak",std::string("a\0b",3),"\xc0\x8a","\xed\xa0\x80",std::string(129,'x')}) {
			tag.customName=invalid;
			assert(!rabbit->interact(namer,tag) && tag.count==2 && rabbit->getNameTag().empty());
		}
		tag.customName="Toast";
		assert(rabbit->interact(namer,tag) && tag.count==1 && rabbit->getRabbitSkin()==6);
		assert(rabbit->getNameTag()=="Toast" && rabbit->getRabbitVariant()==4);
		namer.abilities.instabuild=true;
		tag.customName="toast";
		assert(rabbit->interact(namer,tag) && tag.count==1 && rabbit->getRabbitSkin()==4);
		namer.abilities.instabuild=false;
		tag.customName="Toast";
		assert(rabbit->interact(namer,tag) && tag.isNull());
		const auto plant=[&](int x,Tile* plant,int age) {
			source.setTileAndData(x,3,8,TileID(Tile::farmland->id),7,2);
			source.setTileAndData(x,4,8,TileID(plant->id),age,2);
		};
		plant(8,Tile::carrots,7);
		// Headless registries don't load the graphical item atlas. Supply
		// one valid carrot cell so Level::addItemFragment can sample it.
		const auto previousIcon=Item::carrot->getIconForData(0);
		Item::carrot->setIcon(TextureUVCoordinateSet(0.f,0.f,.0625f,.0625f,256,256,0,TextureUVCoordinateSet::ITEM));
		const auto fragments=world.getParticles().size();
		rabbit->tick(source);
		Item::carrot->setIcon(previousIcon);
		assert(world.getParticles().size()==fragments+40);
		for(size_t i=fragments;i<world.getParticles().size();++i)
			assert(world.getParticles()[i].kind==Level::ParticleKind::ItemFragment);
		assert(source.getTilePtr(8,4,8)==Tile::carrots && source.getData(8,4,8)==6);
		CompoundTag progress;rabbit->saveLocal(progress);
		assert(progress.getInt("CarrotsEaten")==1 && progress.getInt("MoreCarrotTicks")==40);
		auto restored=SpawnedAnimal::loadLocal(source,progress);
		assert(restored && restored->getRabbitVariant()==4);
		assert(restored->getNameTag()=="Toast" && restored->getRabbitSkin()==6);
		progress.putString("CustomName","");
		restored->tick(source);assert(source.getData(8,4,8)==6);
		for(auto* crop:{Tile::potatoes,Tile::beetroot,Tile::crops,Tile::carrots}) {
			const int age=crop==Tile::carrots?0:1;
			plant(8,crop,age);
			progress.putInt("MoreCarrotTicks",0);progress.putInt("CarrotsEaten",0);
			auto hungry=SpawnedAnimal::loadLocal(source,progress);assert(hungry);
			hungry->tick(source);
			assert(source.getTilePtr(8,4,8)==crop);
			assert(source.getData(8,4,8)==(crop==Tile::crops?1:0));
			CompoundTag tag;hungry->saveLocal(tag);
			assert(tag.getInt("CarrotsEaten")==int(crop==Tile::potatoes || crop==Tile::beetroot));
		}
		// Recheck after walking: a replacement wheat crop is never eaten.
		plant(11,Tile::carrots,6);
		auto walker=SpawnedAnimal::loadLocal(source,progress);assert(walker);
		walker->tick(source);
		assert(source.getData(11,4,8)==6 && walker->posX>8.5f);
		plant(11,Tile::crops,6);
		walker->setPos(11.5f,4.f,8.5f);walker->tick(source);
		assert(source.getTilePtr(11,4,8)==Tile::crops && source.getData(11,4,8)==6);
		progress.putInt("RabbitType",99);progress.putInt("CarrotsEaten",5);
		auto full=SpawnedAnimal::loadLocal(source,progress);assert(full && full->getRabbitVariant()==0);
		plant(8,Tile::carrots,7);full->tick(source);
		CompoundTag after;full->saveLocal(after);
		assert(after.getInt("CarrotsEaten")==6 && after.getInt("MoreCarrotTicks")==2000);
		after.putInt("MoreCarrotTicks",1);
		auto rested=SpawnedAnimal::loadLocal(source,after);assert(rested);
		for(int t=0;t<8 && source.getData(8,4,8)==6;++t)rested->tick(source);
		assert(source.getData(8,4,8)==5);
	}
	{
		// Isolate the parents in a third biome so the 1/20 reroll cannot
		// accidentally pick the same coat as either adult.
		Level world(false);auto& source=world.getTileSource();
		world.getChunkAt(0,0)->setBiomeId(6,6,2);
		assert(SpawnedAnimal::spawn(source,SpawnedAnimal::RabbitType,6.5f,4.f,6.5f));
		auto* base=static_cast<SpawnedAnimal*>(world.getEntities().back());
		CompoundTag tag;base->saveLocal(tag);base->remove();world.tickEntities();
		tag.putInt("LoveTicks",600);
		for(int variant:{1,2}) {
			tag.putInt("RabbitType",variant);tag.putFloat("X",5.5f+variant);
			auto parent=SpawnedAnimal::loadLocal(source,tag);assert(parent);
			world.addOwnedEntity(std::move(parent));
		}
		auto* parent=static_cast<SpawnedAnimal*>(world.getEntities().front());
		for(int t=0;t<60;++t)parent->tick(source);
		assert(world.getEntities().size()==3);
		auto* child=static_cast<SpawnedAnimal*>(world.getEntities().back());
		assert(child->isBaby() && (child->getRabbitVariant()==1 || child->getRabbitVariant()==2 || child->getRabbitVariant()==4));
		CompoundTag saved;child->saveLocal(saved);
		auto restored=SpawnedAnimal::loadLocal(source,saved);
		assert(restored && restored->isBaby() && restored->getRabbitVariant()==child->getRabbitVariant());
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		world.getChunkAt(0,0);
		// PE's hide, meat and foot rolls are independent. Search for both
		// outcomes and check the next draw to catch accidental extra rolls.
		constexpr int rabbitType=SpawnedAnimal::RabbitType;
		for(int food:std::array<int,3>{Item::carrot->id,PotionItem::GoldenCarrotId,Tile::yellowFlower->id})
			assert(SpawnedAnimal::isBreedingFood(rabbitType,ItemInstance(Item::items[food])));
		assert(!SpawnedAnimal::isBreedingFood(rabbitType,ItemInstance(Item::wheat)));
		world.getChunkAt(8,4)->setBiomeId(8,4,2);
		assert(SpawnedAnimal::spawn(source,rabbitType,8.5f,4.f,4.5f));
		auto* parent=static_cast<SpawnedAnimal*>(world.getEntities().back());
		assert(parent->getRabbitVariant()==4);
		LocalPlayer owner(world,false);ItemInstance toast(Item::nameTag);toast.customName="Toast";
		assert(parent->interact(owner,toast) && parent->getRabbitSkin()==6);
		CompoundTag babyTag;parent->saveLocal(babyTag);babyTag.putInt("GrowthTicks",12000);
		auto baby=SpawnedAnimal::loadLocal(source,babyTag);
		assert(baby && baby->isBaby() && baby->renderScale()==.5f);
		assert(baby->getRabbitVariant()==4);
		assert(baby->getRabbitSkin()==6);
		const auto beforeBaby=world.getEntities().size();
		auto babyCause=EntityDamageSource::ofCause(5);
		assert(baby->hurt(babyCause,3) && world.getEntities().size()==beforeBaby);
		for(bool burning:{false,true}) {
			int seed=0;
			for(;;++seed) {
				Random probe(seed);
				if(!probe.nextInt(2))continue;
				probe.nextInt(1);
				if(probe.nextInt(2) && (probe.nextInt(10)==0)==burning)break;
			}
			// Reset after spawn so the yaw draw is outside the loot sequence.
			Random expected(seed);
			expected.nextInt(2);expected.nextInt(1);expected.nextInt(2);expected.nextInt(10);
			assert(SpawnedAnimal::spawn(source,SpawnedAnimal::RabbitType,4.5f,4.f,4.5f));
			auto* rabbit=static_cast<SpawnedAnimal*>(world.getEntities().back());
			assert(rabbit->health==3 && !rabbit->isBaby());
			if(burning)rabbit->setOnFire(20);
			world.getRandom().setSeed(seed);
			const auto before=world.getEntities().size();
			auto cause=EntityDamageSource::ofCause(5);
			assert(rabbit->hurt(cause,3));
			assert(world.getRandom().genrand_int32()==expected.genrand_int32());
			assert(world.getEntities().size()==before+2+int(burning));
			const auto& hide=static_cast<ItemEntity*>(world.getEntities()[before])->item;
			const auto& meat=static_cast<ItemEntity*>(world.getEntities()[before+1])->item;
			assert(hide.getId()==415 && meat.getId()==(burning?412:411));
			if(!burning) {
				FurnaceTileEntity furnace(TilePos(0,4,0));
				ItemInstance raw=meat;furnace.setItem(0,&raw);
				assert(furnace.getIngredientResult().getId()==412);
			} else {
				ItemInstance foot=static_cast<ItemEntity*>(world.getEntities().back())->item;
				assert(foot.getId()==PotionItem::RabbitFootId && foot.count==1);
				BrewingStandTileEntity stand(TilePos(0,4,0));
				ItemInstance awkward(Item::items[PotionItem::PotionId],1,PotionItem::Awkward);
				stand.setItem(0,&awkward);stand.setItem(3,&foot);
				for(int i=0;i<=BrewingStandTileEntity::BrewDuration;++i)stand.tick(source);
				assert(!stand.getItem(3) && stand.getItem(0)->getAuxValue()==PotionItem::Leaping);
			}
		}
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		world.getChunkAt(0,0);
		Player player(world,false);
		player.abilities.instabuild=false;
		assert(SpawnedAnimal::spawn(source,11,2.5f,4.f,2.5f));
		auto* cow=static_cast<SpawnedAnimal*>(world.getEntities().back());
		ItemInstance bucket(Item::bucket,1,0);
		assert(cow->interact(player,bucket) && bucket.count==1 && bucket.getAuxValue()==1);
		assert(!cow->interact(player,bucket));
		ItemInstance buckets(Item::bucket,2,0);
		assert(cow->interact(player,buckets) && buckets.count==1 && buckets.getAuxValue()==0);
		const auto* milk=player.inventory->getItem(0);
		assert(milk && milk->item==Item::bucket && milk->getAuxValue()==1 && milk->count==1);
		assert(SpawnedAnimal::spawn(source,13,4.5f,4.f,4.5f));
		auto* sheep=static_cast<SpawnedAnimal*>(world.getEntities().back());
		assert(sheep->dyeWool(5));
		struct SheepMeshCapture final : GuiRenderContext {
			std::vector<WorldVertex> mesh;
			void fill(int,int,int,int,unsigned) override {}
			void drawText(const std::string&,int,int,unsigned,bool) override {}
			void drawTexture(const std::string&,int,int,int,int,int,int) override {}
			void drawItem(const ItemInstance*,float,float) override {}
			void drawWorld(const std::string& texture,const std::vector<WorldVertex>& vertices,bool,bool) override {
				if (texture=="mob/sheep.tga") mesh=vertices;
			}
		} capture;
		WorldRenderer renderer;
		renderer.renderChunks=1;
		renderer.camX=4.5f; renderer.camY=5.f; renderer.camZ=1.5f;
		renderer.yaw=renderer.pitch=0.f;
		const auto renderSheep=[&] {
			capture.mesh.clear();
			renderer.render(capture,source,320,240);
			return capture.mesh;
		};
		const auto woolly=renderSheep();
		ItemInstance shears(Item::shears);
		const auto before=world.getEntities().size();
		assert(sheep->interact(player,shears) && sheep->isSheared() && shears.getAuxValue()==1);
		const auto shorn=renderSheep();
		constexpr size_t cubeVertices=36;
		assert(woolly.size()==11*cubeVertices && shorn.size()==6*cubeVertices);
		for (size_t i=cubeVertices;i<2*cubeVertices;++i)
			assert(woolly[i].x==shorn[i].x && woolly[i].y==shorn[i].y && woolly[i].z==shorn[i].z);
		const auto after=world.getEntities().size();
		assert(after>before && after<=before+3);
		for (size_t i=before;i<after;++i) {
			const auto& item=static_cast<ItemEntity*>(world.getEntities()[i])->item;
			assert(item.getId()==Tile::cloth->id && item.getAuxValue()==5 && item.count==1);
		}
		assert(!sheep->interact(player,shears) && shears.getAuxValue()==1 && world.getEntities().size()==after);
		CompoundTag tag;
		sheep->saveLocal(tag);
		const auto restored=SpawnedAnimal::loadLocal(source,tag);
		assert(restored && restored->isSheared() && restored->getWoolColor()==5);
		assert(source.setTile(4,3,4,TileID(Tile::grass->id),3) || source.getTile(4,3,4)==Tile::grass->id);
		int seed=0;
		for (Random probe(seed);probe.nextInt(1000)!=0;) probe.setSeed(++seed);
		world.getRandom().setSeed(seed);
		sheep->onGround=true;
		for (int i=0;i<35;++i) sheep->tick(source);
		assert(sheep->isSheared());
		const auto grazing=renderSheep();
		assert(grazing.size()==shorn.size() && grazing.front().y==shorn.front().y);
		assert(grazing[cubeVertices].y<shorn[cubeVertices].y-.3f);
		sheep->tick(source);
		assert(!sheep->isSheared() && sheep->getWoolColor()==5 && source.getTile(4,3,4)==Tile::dirt->id);

		// Use a roll that starts grazing for a lamb but not an adult.
		int lambSeed=0;
		for (;;++lambSeed) {
			Random babyRoll(lambSeed), adultRoll(lambSeed);
			if (babyRoll.nextInt(50)==0 && adultRoll.nextInt(1000)!=0) break;
		}
		for (int age:{2000,1200}) {
			assert(source.setTile(4,3,4,TileID(Tile::grass->id),3));
			tag.putInt("GrowthTicks",age);
			const auto lamb=SpawnedAnimal::loadLocal(source,tag);
			assert(lamb && lamb->isBaby() && lamb->bbWidth<sheep->bbWidth);
			world.getRandom().setSeed(lambSeed);
			lamb->onGround=true;
			for (int i=0;i<35;++i) lamb->tick(source);
			assert(lamb->isSheared() && source.getTile(4,3,4)==Tile::grass->id);
			lamb->tick(source);
			assert(!lamb->isSheared() && lamb->getWoolColor()==5 && source.getTile(4,3,4)==Tile::dirt->id);
			CompoundTag saved;
			lamb->saveLocal(saved);
			assert(saved.getInt("GrowthTicks")==std::max(0,age-36-1200));
			if (age==1200) assert(!lamb->isBaby() && lamb->bbWidth==sheep->bbWidth);
		}
	}
	{
		Level world(false);
		world.getLevelData()->setSpawnMobs(false);
		auto& source=world.getTileSource();
		// Three blocks of water with a dry, one-block-high rim.
		for (int x=-3;x<=3;++x) for (int z=-3;z<=3;++z) {
			const bool bank=std::abs(x)==3 || std::abs(z)==3;
			for (int y=4;y<=6;++y)
				assert(source.setTile(x,y,z,TileID(bank ? Tile::rock->id : Tile::calmWater->id),2));
		}
		assert(SpawnedAnimal::spawn(source,13,.5f,4.f,.5f));
		auto* sheep=static_cast<SpawnedAnimal*>(world.getEntities().back());
		const auto ashore=[&] {
			return sheep->bb.y0>=6.99f && sheep->onGround &&
			       std::max(std::abs(sheep->posX-.5f),std::abs(sheep->posZ-.5f))>=2.95f;
		};
		for (int i=0;i<110 && !ashore();++i) sheep->tick(source);
		assert(ashore());
		// Once ashore, normal land gravity resumes rather than lifting the mob.
		sheep->tick(source);
		assert(sheep->bb.y0<7.01f);
		// An enclosed pool has no reachable bank, but the mob still floats.
		for (int x=-3;x<=3;++x) for (int z=-3;z<=3;++z) {
			if (std::abs(x)!=3 && std::abs(z)!=3) continue;
			for (int y=7;y<=9;++y) {
				const auto rock=TileID(Tile::rock->id);
				if (source.getTile(x,y,z)!=rock) assert(source.setTile(x,y,z,rock,2));
			}
		}
		assert(SpawnedAnimal::spawn(source,13,.5f,4.f,.5f));
		auto* trapped=static_cast<SpawnedAnimal*>(world.getEntities().back());
		for (int i=0;i<60;++i) trapped->tick(source);
		assert(trapped->bb.y0>6.4f && trapped->bb.y0<7.f && !trapped->onGround);
	}
	{
		Level world(false);
		auto& data=*world.getLevelData();
		data.setSpawnMobs(false);
		data.setStopTime(18000);
		auto& source=world.getTileSource();
		const auto rock=TileID(Tile::rock->id), wood=TileID(Tile::door_wood->id);
		for (int y=4;y<=6;++y) for (int z=0;z<=6;++z) for (int x:{-1,1}) assert(source.setTile(x,y,z,rock,2));
		for (int y=4;y<=6;++y) assert(source.setTile(0,y,-1,rock,2));
		assert(source.setTileAndData(0,4,2,wood,1,2));
		assert(source.setTileAndData(0,5,2,wood,8,2));
		Player target(world,false);
		target.setPos(.5f,4.f+target.yOffset-target.stepHeight,5.5f);
		world.addEntity(&target);
		assert(SpawnedAnimal::spawn(source,32,.5f,4.f,1.5f));
		const auto advance=[&](int ticks) { while (ticks--) world.tick(); };
		advance(260);
		assert(source.getTile(0,4,2)==wood && source.getTile(0,5,2)==wood);
		data.setDifficulty(3);
		advance(180);
		assert(source.getTile(0,4,2)==wood);
		auto* door=static_cast<DoorTile*>(Tile::door_wood);
		assert(door->setOpen(source,TilePos(0,4,2),true));
		advance(1);
		assert(door->setOpen(source,TilePos(0,4,2),false));
		advance(180);
		assert(source.getTile(0,4,2)==wood);
		advance(90);
		assert(source.isEmptyTile(0,4,2) && source.isEmptyTile(0,5,2));
		LevelStorageSource storage(folder);
		assert(storage.createLevel("door-difficulty",LevelData{}));
		assert(storage.saveLevelData("door-difficulty",data));
		LevelData restored;
		assert(storage.getLevelData("door-difficulty",restored) && restored.getDifficulty()==3);
		world.removeEntity(&target);
	}
	{
		Level world(false);
		world.getLevelData()->setSpawnMobs(false);
		world.getLevelData()->setStopTime(18000);
		auto& source=world.getTileSource();
		Player player(world,false);
		player.setPos(.5f,5.62f,.5f);
		int x=0;
		std::set<int> eggs;
		for (const auto* stack:Item::creativeList) if (stack->item==Item::mobPlacer) {
			assert(eggs.insert(stack->getAuxValue()).second);
			world.getChunkAt(x,0);
			player.setPos(x+.5f,5.62f,0.5f);
			ItemInstance egg=*stack;
			if(!egg.useOn(&player,x,3,0,1,.5f,1.f,.5f)) {std::fprintf(stderr,"egg type %d at %d failed\n",stack->getAuxValue(),x);assert(false);}
			assert(SpawnedAnimal::toVanillaType(world.getEntities().back()->getEntityTypeId())==stack->getAuxValue());
			x+=6;
		}
		// Check identities rather than multiplying a stale egg count by the spacing.
		assert(eggs==std::set<int>({10,11,12,13,15,16,17,18,32,33,34,36,38,40,42,43,44,48}));
		player.setPos(.5f,5.62f,.5f);
		ItemInstance unsupported(Item::mobPlacer,1,19);
		assert(!unsupported.useOn(&player,0,3,4,1,.5f,1.f,.5f) && unsupported.count==1);
		assert(SpawnedAnimal::spawn(source,SpawnedAnimal::CreeperType,.5f,4.f,2.5f));
		const auto creeper=world.getEntities().back()->uniqueID;
		world.addEntity(&player);
		for (int i=0;i<29;++i) world.tick();
		assert(world.getEntity(creeper,false) && player.health==20);
		world.tick();
		assert(!world.getEntity(creeper,false) && player.health<20);
		world.removeEntity(&player);
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		for (int z=0;z<=7;++z) for (int y=4;y<=6;++y) for (int x:{-1,1})
			assert(source.setTile(x,y,z,TileID(Tile::rock->id),2));
		for (int y=4;y<=6;++y) assert(source.setTile(0,y,-1,TileID(Tile::rock->id),2));
		assert(source.setTileAndData(0,4,2,TileID(Tile::door_wood->id),1,2));
		assert(source.setTileAndData(0,5,2,TileID(Tile::door_wood->id),8,2));
		assert(source.setTile(0,4,4,TileID(Tile::calmWater->id),2));
		Entity walker(&source,false);
		walker.setSize(.6f,1.8f);
		walker.yOffset=walker.stepHeight=0.f;
		walker.setPos(.5f,4.f,.5f);
		walker.onGround=true;
		MobNavigation navigation;
		const auto walk=[&](bool doors,bool water) {
			navigation.stop();
			for (int i=0;i<160;++i) {
				navigation.tick();
				navigation.moveTo(source,walker,TilePos(0,4,6),.1f,doors,water);
			}
		};
		walk(false,false);
		assert(walker.posZ<2.f && !DoorTile::isOpen(source.getData(0,4,2)));
		walk(true,false);
		assert(DoorTile::isOpen(source.getData(0,4,2)) && walker.posZ>2.f && walker.posZ<4.f);
		walk(true,true);
		assert(walker.posZ>6.f);
		assert(source.setTile(0,4,4,TileID(Tile::calmLava->id),2));
		walker.setPos(.5f,4.f,3.5f);
		walk(true,true);
		assert(walker.posZ<4.f);
	}
	{
		// A zombie must go around the wall, then climb a one-block platform.
		Level world(false);
		world.getLevelData()->setSpawnMobs(false);
		world.getLevelData()->setStopTime(18000);
		auto& source=world.getTileSource();
		const auto rock=TileID(Tile::rock->id);
		for (int x=-2;x<=2;++x) for (int y=4;y<=6;++y)
			assert(source.setTile(x,y,3,rock,2));
		for (int x=-1;x<=1;++x) for (int z=6;z<=8;++z)
			assert(source.setTile(x,4,z,rock,2));
		Player target(world,false);
		target.setPos(.5f,5.f+target.yOffset-target.stepHeight,7.5f);
		world.addEntity(&target);
		assert(SpawnedAnimal::spawn(source,32,.5f,4.f,.5f));
		auto* zombie=static_cast<SpawnedAnimal*>(world.getEntities().back());
		bool wentAround=false, climbed=false;
		for (int i=0;i<220 && target.health==20;++i) {
			world.tick();
			if (zombie->posZ>=3.f && zombie->posZ<4.f) {
				assert(zombie->posX< -2.f || zombie->posX>3.f);
				wentAround=true;
			}
			if (zombie->posZ>6.f && zombie->bb.y0>=4.99f) climbed=true;
		}
		assert(wentAround && climbed && target.health<20);
		world.removeEntity(&target);
	}
	{
		const auto path=(std::filesystem::path(folder)/"initial-animals").string();
		assert(std::filesystem::create_directory(path));
		LevelData data;
		data.setSeed(117);
		data.setGeneratorVersionLock(LevelData::JavaTerrainVersion);
		data.setSpawnMobs(true);
		const auto loadArea=[](Level& world,bool reverse) {
			for (int i=0;i<64;++i) {
				const int n=reverse ? 63-i : i;
				world.getChunkAt((n%8+4)*16,(n/8+4)*16);
			}
		};
		const auto population=[](const Level& world) {
			std::set<std::tuple<int,float,float,float>> result;
			for (const auto* e:world.getEntities()) if (const auto* mob=dynamic_cast<const SpawnedAnimal*>(e); mob && !mob->removed)
				result.emplace(mob->getEntityTypeId(),mob->posX,mob->posY,mob->posZ);
			return result;
		};
		using Population=std::set<std::tuple<int,float,float,float>>;
		Population expected;
		{
			Level fresh(false,path,&data);
			loadArea(fresh,false);
			expected=population(fresh);
			assert(!expected.empty());
			assert(fresh.saveDirtyChunks() && fresh.saveLocalAnimals(path));
		}
		{
			Level reopened(false,path,&data);
			assert(reopened.loadLocalAnimals(path));
			loadArea(reopened,true);
			assert(population(reopened)==expected && reopened.getEntities().size()==expected.size());
		}
		{
			Level reversed(false,"",&data);
			loadArea(reversed,true);
			assert(population(reversed)==expected);
		}
	}
	{
		Level world(false);
		world.getRandom().setSeed(117);
		world.getLevelData()->setStopTime(6000);
		Player observer(world,false);
		observer.setPos(.5f,5.62f,.5f);
		world.addEntity(&observer);
		for (int z=-4;z<=4;++z) for (int x=-4;x<=4;++x) world.getChunkAt(x*16,z*16);
		const auto count=[&](bool hostile) {
			return std::count_if(world.getEntities().begin(),world.getEntities().end(),[&](auto* e) {
				const auto* mob=dynamic_cast<SpawnedAnimal*>(e);
				return mob && ((mob->getEntityTypeId()>=32)==hostile);
			});
		};
		world.getLevelData()->setSpawnMobs(false);
		for (int i=0;i<60;++i) world.tick();
		assert(count(false)==0 && count(true)==0);
		world.getLevelData()->setSpawnMobs(true);
		const auto setBiome=[&](uint8_t id) {
			for (int z=-4;z<=4;++z) for (int x=-4;x<=4;++x) {
				auto* chunk=world.getChunkAt(x*16,z*16);
				for (int iz=0;iz<16;++iz) for (int ix=0;ix<16;++ix) chunk->setBiomeId(ix,iz,id);
			}
		};
		setBiome(2); // Desert rabbits need sand, not an artificial grass surface.
		for (int i=0;i<60;++i) world.tick();
		assert(count(false)==0 && count(true)==0);
		for(int z=-4;z<=4;++z)for(int x=-4;x<=4;++x) {
			auto* chunk=world.getChunkAt(x*16,z*16);
			for(int iz=0;iz<16;++iz)for(int ix=0;ix<16;++ix)chunk->tileData[LevelChunk::index(ix,3,iz)]=Tile::sand->id;
		}
		for(int i=0;i<60 && !count(false);++i)world.tick();
		assert(count(false)>0);
		for(auto* e:world.getEntities())if(auto* mob=dynamic_cast<SpawnedAnimal*>(e)) {
			assert(mob->getEntityTypeId()==SpawnedAnimal::RabbitType);
			mob->remove();
		}
		world.tickEntities();
		for(int z=-4;z<=4;++z)for(int x=-4;x<=4;++x) {
			auto* chunk=world.getChunkAt(x*16,z*16);
			for(int iz=0;iz<16;++iz)for(int ix=0;ix<16;++ix)chunk->tileData[LevelChunk::index(ix,3,iz)]=Tile::grass->id;
		}
		setBiome(1);
		for (int i=0;i<60;++i) world.tick();
		assert(count(false)>0 && count(false)<=10 && count(true)==0);
		world.getLevelData()->setStopTime(18000);
		for (int i=0;i<60;++i) world.tick();
		assert(count(true)>0 && count(true)<=20);
		world.getLevelData()->setSpawnMobs(false);
		assert(SpawnedAnimal::spawn(world.getTileSource(),32,.5f,4.f,5.5f));
		const auto persistentId=world.getEntities().back()->uniqueID;
		const auto landCount=count(false);
		observer.setPos(200.f,5.62f,.5f);
		world.tick();
		assert(count(true)==1 && world.getEntity(persistentId,false) && count(false)==landCount);
		LevelChunk sample(world,ChunkPos(0,0),false), restored(world,ChunkPos(0,0),false);
		sample.setBiomeId(3,5,6); sample.setGrassColor(3,5,0x326b49);
		assert(restored.loadContainerData(sample.saveContainerData()));
		assert(restored.getBiomeId(3,5)==6 && restored.getGrassColor(3,5)==0x326b49 && restored.getGrassColor(4,5)==BiomeTint::Unset);
		world.removeEntity(&observer);
	}
	{
		Level ocean(false);
		ocean.getRandom().setSeed(117);
		ocean.getLevelData()->setStopTime(6000);
		Player observer(ocean,false);
		observer.setPos(.5f,57.62f,.5f);
		ocean.addEntity(&observer);
		for (int z=-4;z<=4;++z) for (int x=-4;x<=4;++x) {
			auto* chunk=ocean.getChunkAt(x*16,z*16);
			for (int iz=0;iz<16;++iz) for (int ix=0;ix<16;++ix) {
				chunk->setBiomeId(ix,iz,0);
				for (int y=46;y<64;++y) {
					int oldTile,oldData;
					chunk->setTileAndData(ix,y,iz,Tile::water->id,0,nullptr,oldTile,oldData);
				}
			}
		}
		const auto squid=[&] {
			return std::count_if(ocean.getEntities().begin(),ocean.getEntities().end(),[](auto* entity) {
				return dynamic_cast<SpawnedAnimal*>(entity) && entity->getEntityTypeId()==17;
			});
		};
		for (int i=0;i<100;++i) ocean.tick();
		assert(squid()>0 && squid()<=3);
		ocean.getLevelData()->setSpawnMobs(false);
		observer.setPos(200.f,57.62f,.5f);
		ocean.tick();
		assert(squid()==0);
		ocean.removeEntity(&observer);
	}
	Level level(false);
	level.getLevelData()->setGameType(GameType::Survival);
	level.setDefaultSpawn(TilePos(0,4,0));
	auto& source=level.getTileSource();
	const auto id=Tile::rock->id;
	{
		Level pickingWorld(false);
		auto& terrain=pickingWorld.getTileSource();
		WorldRenderer view;
		view.camX=.5f; view.camY=110.6f; view.camZ=.5f;
		view.yaw=view.pitch=0.f;
		view.lanPlayers.push_back({.5f,109.f,2.5f,0.f,0.f,1});
		view.lanHostiles.push_back({.5f,109.f,3.5f,0.f,32,0,2});
		assert(terrain.setTile(0,110,4,TileID(id),2));
		bool playerHit=false;
		uint64_t hostile=0;
		assert(view.pick(terrain,100,100,50,50,5.f,false,&hostile,&playerHit).type==ENTITY);
		assert(playerHit && !hostile);
		assert(terrain.setTile(0,110,1,TileID(id),2));
		assert(view.pick(terrain,100,100,50,50,5.f,false,&hostile,&playerHit).type==TILE);
		assert(!playerHit && !hostile);
	}
	const auto pickaxe=Item::pickAxe_wood->id;
	const int chestplate=Item::chestplate_iron->id;
	{
		Level survivalPreview(false);
		survivalPreview.setDefaultSpawn(TilePos(0,4,0));
		LanDiscovery vanillaSurvival;
		checkVanilla011(vanillaSurvival,survivalPreview,folder,false);
		checkVanilla011(vanillaSurvival,survivalPreview,folder,false,true);
		std::filesystem::remove(std::filesystem::path(folder)/"lan-players"/"name-legacy.dat");
	}
	{
		LanDiscovery server;
		checkVanilla011(server,level,folder,true);
		level.getLevelData()->setDifficulty(2); // The vanilla door test leaves the world on Hard.
		assert(source.getTile(8,110,0)==256 && source.getData(8,110,0)==5);
		Player rosterHost(level,false);
		rosterHost.setName("RosterHost");
		rosterHost.setPos(200.f,100.f,200.f);
		unsigned hostTaps=0;
		level.setSoundListener([&](float x,float y,float z,const std::string& name,float volume,float pitch) {
			if (name=="step.stone" && volume<.5f) ++hostTaps;
			server.worldSound(x,y,z,name,volume,pitch);
		});
		level.setBlockDebrisListener([&](const TilePos& pos,int tile,int data) {
			server.blockDebris(pos.x,pos.y,pos.z,tile,data);
		});
		level.setSquidInkListener([&](const Entity& squid) { server.squidInk(squid); });
		level.setEndermanTeleportListener([&](const Vec3& from,const Vec3& to){server.endermanTeleport(from,to,level);});
		level.setDrowningBubblesListener([&](const Vec3& origin,const Vec3& velocity) { server.drowningBubbles(origin,velocity); });
		LanClient browser;
		browser.probeTargets.push_back({htonl(INADDR_LOOPBACK),port,"survival",LanProtocol::NativeProtocol});
		for (int i=0;i<150 && browser.hosts.empty();++i) {
			browser.poll(); server.poll("survival",&level,{},folder);
			std::this_thread::sleep_for(std::chrono::milliseconds(2));
		}
		assert(!browser.hosts.empty() && browser.hosts.front().port==port &&
		       browser.hosts.front().protocol==27 && browser.hosts.front().version=="0.11.1");
		SpawnedAnimal* taggedRabbit=nullptr;
		for (int pass=0;pass<2;++pass) {
			bool ready=false, visible=false, selected=false, sawRoster=false;
			bool sawWideChunk=false, sawWideUpdate=false;
			std::array<int,36> counts{};
			std::array<int,36> ids{}, data{};
			int wornChestplate=-1, wornDamage=-1;
			int health=-1;
			int guestDifficulty=-1;
			uint32_t respawnGeneration=0;
			bool sawZombie=false, sawSkeleton=false, sawArrow=false;
			bool sawGrazingSheep=false, sawSheepStopGrazing=false;
			int inkEvents=0;
			int teleportEvents=0;
			std::optional<float> cartX;
			LanCartRidersPacket cartRiders;
			std::optional<LanCartControlPacket> seatState;
			bool sawSwimmingSquid=false, sawDrySquid=false;
			bool sawGoldRabbit=false,sawToastRabbit=false;
			LanMobNames::Snapshot mobNames;
			std::array<std::string,36> stackNames;
			int drowningEvents=0;
			int crack=-1;
			unsigned guestTaps=0;
			bool guestBreakSound=false, guestDebris=false;
			int chestCount=-1, secondHalfCount=-1;
			uint8_t closedChest=0;
			int furnaceBurn=-1, furnaceProgress=-1;
			int brewProgress=-1,brewData=-1,brewCount=0;
			int syncedSpeed=0;
			bool sawFireball=false;
			std::array<int,3> furnaceCounts{};
			{
				LanClient client;
				assert(client.join({htonl(INADDR_LOOPBACK),port,"survival",LanProtocol::NativeProtocol},{17},pass ? "Renamed" : "Player"));
				const auto pump=[&] {
					server.poll("survival",&level,{},folder,&rosterHost); client.poll();
					for (const auto& p:client.inbox) {
						if((p.size()==30 || p.size()==33) && p[0]==LanProtocol::PotionEffects)syncedSpeed=p[3]*256+p[4];
						if(p.size()==23 && p[0]==LanProtocol::Fireballs && p[1]==1 && p[14]==1)sawFireball=true;
						if (p.size()==5 && p[0]==0xb0 && !p[1] && !p[2] && !p[3]) guestDifficulty=p[4];
						if (p.size()>5 && p[0]==0x92) {
							LanClient::Packet plain(131072); uLongf len=plain.size();
							assert(uncompress(plain.data(),&len,p.data()+5,p.size()-5)==Z_OK);
							if (len==4+83218+LevelChunk::BLOCK_COUNT && plain[4]==0xbf &&
							    std::all_of(plain.begin()+5,plain.begin()+13,[](auto b){return b==0;})) {
								const auto offset=18+2*LevelChunk::index(8,110,0);
								assert(plain[offset]==1 && plain[offset+1]==0);
								sawWideChunk=true;
							}
						}
						if (p.size()>=5 && p[0]==0x9f) for (size_t offset=5;offset+12<=p.size();offset+=12) {
							if (p[offset+3]==9 && p[offset+8]==110 && p[offset+9]==1 && p[offset+10]==1 && (p[offset+11]&15)==6)
								sawWideUpdate=true;
						}
						if (!p.empty() && p[0]==LanProtocol::CartControl) {
							LanCartControlPacket state;
							assert(state.read(p.data(),p.size()));
							seatState=state;
						}
						if (!p.empty() && p[0]==LanProtocol::CartRiders)
							assert(cartRiders.read(p.data(),p.size()));
						if (!p.empty() && p[0]==LanProtocol::DrowningBubbles) {
							LanDrowningBubblesPacket bubbles;
							assert(bubbles.read(p.data(),p.size()));
							assert(bubbles.origin.x==6.5f && bubbles.origin.y==4.f && bubbles.origin.z==6.5f);
							++drowningEvents;
						}
						if (!p.empty() && p[0]==LanProtocol::EndermanTeleport) {
							assert(p.size()==26 && p[1]==0);
							const float expected[]={6.5f,4.f,6.5f,10.5f,5.f,7.5f};
							for(size_t i=0;i<6;++i) {
								uint32_t bits=0;
								for(size_t j=0;j<4;++j)bits=(bits<<8)|p[2+4*i+j];
								float value;std::memcpy(&value,&bits,4);
								assert(value==expected[i]);
							}
							++teleportEvents;
						}
						if (!p.empty() && p[0]==LanProtocol::SquidInk) {
							LanSquidInkPacket ink;
							assert(ink.read(p.data(),p.size()));
							assert(ink.origin.x==6.5f && ink.origin.y==4.f && ink.origin.z==7.5f && ink.yaw==90.f);
							++inkEvents;
						}
						if (p.size()==13 && p[0]==LanProtocol::PlayerRoster && p[1]==1 && p[2]==10)
							sawRoster=std::string(p.begin()+3,p.end())=="RosterHost";
						if(!p.empty() && p[0]==LanProtocol::MobNames)assert(LanMobNames::read(p.data(),p.size(),mobNames));
						if(p.size()>=2 && (p[0]==LanProtocol::EnchantmentDetails || p[0]==LanProtocol::ExtendedEnchantments)) {
							const bool extended=p[0]==LanProtocol::ExtendedEnchantments;
							size_t offset=extended?3:2;
							assert(p[1]==stackNames.size() && offset<=p.size());
							const int kinds=extended?p[2]:11;
							for(int i=0;i<p[1]+4;++i) {
								offset+=kinds;assert(offset<p.size());
								const int bytes=p[offset++];assert(offset+bytes<=p.size());
								if(i<p[1])stackNames[i].assign(p.begin()+offset,p.begin()+offset+bytes);
								offset+=bytes;
							}
							assert(offset==p.size());
						}
						if (p.size()>=3 && p[0]==LanProtocol::Hostiles && p.size()==3+size_t(p[1])*LanProtocol::HostileStride+size_t(p[2])*24) {
							cartX.reset();
							for (int i=0;i<p[1];++i) {
								const auto offset=3+LanProtocol::HostileStride*i;
								if (p[offset]==Minecart::Type) {
									uint32_t bits=0;
									for (size_t j=2;j<6;++j) bits=(bits<<8)|p[offset+j];
									float x;
									std::memcpy(&x,&bits,sizeof(x));
									cartX=x;
								}
								sawZombie|=p[offset]==32;
								sawSkeleton|=p[offset]==SpawnedAnimal::SkeletonType;
								if (p[offset]==13) {
									if (p[offset+1]&LanProtocol::MobActionFlag) sawGrazingSheep=true;
									else if (sawGrazingSheep) sawSheepStopGrazing=true;
								}
								if(p[offset]==SpawnedAnimal::RabbitType) {
									const int skin=(p[offset+1]>>2)&7;
									sawGoldRabbit|=skin==4;sawToastRabbit|=skin==6;
								}
								if (p[offset]==17) {
									if (p[offset+1]&LanProtocol::MobActionFlag) sawSwimmingSquid=true;
									else if (sawSwimmingSquid) sawDrySquid=true;
								}
							}
							sawArrow|=p[2]!=0;
						}
						if (p.size()==4 && p[0]==LanProtocol::SurvivalHealth) health=p[1];
						if (p.size()==17 && p[0]==LanProtocol::SurvivalRespawn)
							respawnGeneration=uint32_t(p[1])<<24 | uint32_t(p[2])<<16 | uint32_t(p[3])<<8 | p[4];
						if (p.size()==18 && p[0]==LanProtocol::Armor && p[1]==0) {
							wornChestplate=p[6]*256+p[7]; wornDamage=p[8]*256+p[9];
						}
						if (p.size()>=6 && p[0]==LanProtocol::Chest) {
							if (p[1]==LanProtocol::ChestContents && p.size()==LanProtocol::FurnaceContentsSize && p[5]==5) {
								for (int i=0;i<3;++i) furnaceCounts[i]=p[10+5*i];
								furnaceBurn=p[21]; furnaceProgress=p[22];
							}
							if(p[1]==LanProtocol::ChestContents && p.size()==LanProtocol::BrewingContentsSize && p[5]==6) {
								brewData=p[8]*256+p[9];brewCount=p[10];brewProgress=p[26]*256+p[27];
							}
							if (p[1]==LanProtocol::ChestContents && (p.size()==6+5*LanProtocol::ChestSlots || p.size()==6+10*LanProtocol::ChestSlots)) {
								chestCount=p[10];
								secondHalfCount=p.size()==6+10*LanProtocol::ChestSlots ? p[10+5*LanProtocol::ChestSlots] : -1;
							}
							if (p[1]==LanProtocol::ChestClose && p.size()==6) closedChest=p[5];
						}
						if (p==LanClient::Packet{0x90,0,0,0,3}) ready=true;
						if (p==LanClient::Packet{0xf3,2}) selected=true;
						if (p.size()>=2 && p[0]==LanProtocol::DroppedItems) visible=p[1]!=0;
						if (p.size()==6 && p[0]==LanProtocol::Mining) crack=p[5]==255 ? -1 : p[5];
						if (p.size()>21 && p[0]==LanProtocol::WorldSound && std::string(p.begin()+21,p.end())=="step.stone") {
							if (p[13]<0x3f) ++guestTaps;
							else if (source.isEmptyTile(2,4,0)) guestBreakSound=true;
						}
						if (p.size()==16 && p[0]==LanProtocol::BlockBreakEffect && p[4]==2 && p[8]==4 && p[12]==0 && p[13]*256+p[14]==id) guestDebris=true;
						if (p.size()<6 || p[0]!=0xb9) continue;
						assert(p[2]==0 && p[3]==36);
						for (size_t offset=4,slot=0;slot<counts.size();++slot) {
							assert(offset+2<=p.size());
							const int item=p[offset]*256+p[offset+1];
							assert(!item || offset+7<=p.size());
							ids[slot]=item;
							data[slot]=item ? p[offset+3]*256+p[offset+4] : 0;
							counts[slot]=item ? p[offset+2] : 0;
							offset+=item ? 7 : 2;
						}
					}
					client.inbox.clear();
				};
				const auto wait=[&](auto condition) {
					for (int i=0;i<4000 && !condition() && !client.failed;++i) {
						pump(); std::this_thread::sleep_for(std::chrono::milliseconds(2));
					}
					assert(condition());
				};
				wait([&]{return ready && sawRoster && guestDifficulty==2;});
				assert(server.guestNames()==std::vector<std::string>{pass ? "Renamed" : "Player"});
				if (!pass) {
					for (int difficulty:{0,1,2}) {
						level.getLevelData()->setDifficulty(difficulty);
						wait([&]{return guestDifficulty==difficulty;});
					}
					wait([&]{return sawWideChunk;});
					assert(source.setTileAndData(9,110,0,TileID(257),6,2));
					wait([&]{return sawWideUpdate;});
					assert(source.setTile(6,3,6,TileID(Tile::grass->id),3) || source.getTile(6,3,6)==Tile::grass->id);
					assert(SpawnedAnimal::spawn(source,13,6.5f,4.f,6.5f));
					auto* sheep=static_cast<SpawnedAnimal*>(level.getEntities().back());
					int seed=0;
					for (Random probe(seed);probe.nextInt(1000)!=0;) probe.setSeed(++seed);
					level.getRandom().setSeed(seed);
					sheep->onGround=true;
					sheep->tick(source);
					assert(sheep->getGrazingTicks()>0);
					wait([&]{return sawGrazingSheep;});
					for (int i=0;i<40 && sheep->getGrazingTicks()>0;++i) sheep->tick(source);
					wait([&]{return sawSheepStopGrazing;});
					level.getChunkAt(9,6)->setBiomeId(9,6,2);
					assert(SpawnedAnimal::spawn(source,SpawnedAnimal::RabbitType,9.5f,4.f,6.5f));
					auto* goldRabbit=static_cast<SpawnedAnimal*>(level.getEntities().back());
					wait([&]{return sawGoldRabbit;});
					ItemInstance toast(Item::nameTag);toast.customName="Toast";
					LocalPlayer namer(level,false);
					assert(goldRabbit->interact(namer,toast));
					const auto rabbitId=goldRabbit->uniqueID;
					wait([&]{return sawToastRabbit && mobNames.count(rabbitId);});
					assert(mobNames.at(rabbitId).name=="Toast" && std::abs(mobNames.at(rabbitId).height-.8f)<.02f);
					ItemInstance rename(Item::nameTag);rename.customName="金兔";
					assert(goldRabbit->interact(namer,rename));
					wait([&]{return mobNames.count(rabbitId) && mobNames.at(rabbitId).name=="金兔";});
					goldRabbit->remove();
					wait([&]{return !mobNames.count(rabbitId);});
					sheep->setPos(6.5f,4.f,6.5f);
					for (int y=4;y<=6;++y) assert(source.setTile(6,y,6,TileID(Tile::calmWater->id),3));
					sheep->air=-19;
					const int sheepHealth=sheep->health;
					sheep->tick(source);
					assert(sheep->health==sheepHealth-2);
					wait([&]{return drowningEvents>=1;});
					assert(drowningEvents==1);
					const Vec3 from(6.5f,4.f,6.5f),to(10.5f,5.f,7.5f);
					Level other(false,"",level.getLevelData(),false,Level::Dimension::Nether);
					server.endermanTeleport(from,to,other);
					level.addEndermanTrail(from,to);
					wait([&]{return teleportEvents>=1;});
					assert(teleportEvents==1);
					for (int y=4;y<=6;++y) assert(source.removeTile(6,y,6));
					sheep->remove();
					assert(SpawnedAnimal::spawn(source,17,6.5f,4.f,7.5f));
					auto* squid=static_cast<SpawnedAnimal*>(level.getEntities().back());
					assert(source.setTile(6,4,7,TileID(Tile::calmWater->id),3));
					squid->tick(source);
					wait([&]{return sawSwimmingSquid;});
					assert(source.removeTile(6,4,7));
					squid->tick(source);
					wait([&]{return sawDrySquid;});
					squid->setPos(6.5f,4.f,7.5f);
					squid->setRot(90.f,0.f);
					EntityDamageSource hit(&rosterHost);
					const auto beforeLoot=level.getEntities().size();
					assert(squid->hurt(hit,squid->health));
					assert(squid->removed);
					for (auto i=beforeLoot;i<level.getEntities().size();++i) level.getEntities()[i]->remove();
					wait([&]{return inkEvents==1;});
					assert(source.setTileAndDataNoUpdate(2,4,2,TileID(Tile::rail->id),1));
					level.addOwnedEntity(std::make_unique<ItemEntity>(&source,.5f,4.3f,.5f,ItemInstance(Item::minecart)));
					wait([&]{return std::find(ids.begin(),ids.end(),Item::minecart->id)!=ids.end();});
					const auto slot=std::find(ids.begin(),ids.end(),Item::minecart->id)-ids.begin();
					assert(slot<9 && counts[slot]==1);
					LanClient::Packet useCart{0xaa};
					const auto put=[&](uint32_t value,int n) { while (n--) useCart.push_back(uint8_t(value>>(8*n))); };
					for (int v:{2,4,2}) put(v,4);
					useCart.push_back(1);
					for (float v:{.5f,.0625f,.5f,.5f,5.62f,.5f}) {
						uint32_t bits; std::memcpy(&bits,&v,4); put(bits,4);
					}
					put(Item::minecart->id,2); useCart.push_back(uint8_t(slot)); put(0,2); put(0,2);
					assert(client.sendGame(useCart));
					wait([&]{return cartX==2.5f && counts[slot]==0;});
					auto* cart=static_cast<Minecart*>(level.getEntities().back());
					assert(cart->mount(rosterHost));
					wait([&]{return cartRiders.riders.count(0)!=0;});
					assert(cartRiders.riders.at(0)==uint64_t(cart->uniqueID));
					cart->motionX=.1f;
					cart->tick(source);
					assert(cart->posX>2.5f);
					wait([&]{return cartX==cart->posX;});
					assert(cart->dismount());
					wait([&]{return cartRiders.riders.empty();});
					rosterHost.setPos(200.f,100.f,200.f);
					LanClient::Packet attackCart{LanProtocol::AttackHostile};
					const auto cartId=uint64_t(cart->uniqueID);
					for (int shift=56;shift>=0;shift-=8) attackCart.push_back(uint8_t(cartId>>shift));
					attackCart.push_back(uint8_t(slot));
					const Vec3 ray=(Vec3(cart->posX,cart->posY+.35f,cart->posZ)-Vec3(.5f,5.62f,.5f)).normalized();
					for (float v:{ray.x,ray.y,ray.z}) {
						uint32_t bits; std::memcpy(&bits,&v,4);
						for (int shift:{24,16,8,0}) attackCart.push_back(uint8_t(bits>>shift));
					}
					auto mountCart=attackCart;
					mountCart[0]=LanProtocol::InteractMob;
					assert(client.sendGame(mountCart));
					wait([&]{return seatState && seatState->riding;});
					assert(seatState->cart==cartId && cart->riddenBy==level.players.front());
					const auto moveCartRider=[&](uint8_t mode) {
						LanClient::Packet move(9,0); move[0]=0x9d;
						for (float v:{.5f,5.62f,.5f,-90.f,-90.f,0.f}) {
							uint32_t bits; std::memcpy(&bits,&v,4);
							for (int shift:{24,16,8,0}) move.push_back(uint8_t(bits>>shift));
						}
						move.insert(move.end(),{mode,0});
						assert(client.sendGame(move));
					};
					moveCartRider(2);
					wait([&]{return cart->riddenBy->yRot==90.f;});
					assert(cart->riddenBy->posX==cart->posX);
					const auto control=[&](uint8_t action) {
						LanClient::Packet packet{LanProtocol::CartControl,action};
						for (int shift=56;shift>=0;shift-=8) packet.push_back(uint8_t(cartId>>shift));
						assert(client.sendGame(packet));
					};
					cart->motionX=0.f;
					const float before=cart->posX;
					control(LanCartControlPacket::Forward);
					for (int i=0;i<100 && cart->posX==before;++i) {
						pump(); cart->tick(source);
						std::this_thread::sleep_for(std::chrono::milliseconds(2));
					}
					assert(cart->posX>before);
					wait([&]{return seatState->feet.x==cart->posX;});
					control(LanCartControlPacket::Exit);
					wait([&]{return !seatState->riding;});
					assert(!cart->riddenBy && !level.players.front()->riding);
					moveCartRider(0);
					wait([&]{return level.players.front()->posX==.5f;});
					std::this_thread::sleep_for(std::chrono::milliseconds(260));
					assert(client.sendGame(attackCart));
					wait([&]{return !cartX;});
					auto* recovered=dynamic_cast<ItemEntity*>(level.getEntities().back());
					assert(cart->removed && recovered && recovered->item.item==Item::minecart && recovered->item.count==1);
					recovered->remove();
				}
				const auto countItem=[&](int id) {
					int total=0;
					for (size_t i=0;i<ids.size();++i) if (ids[i]==id) total+=counts[i];
					return total;
				};
				const auto armorAction=[&](int source,int damage) {
					assert(client.sendGame({LanProtocol::Armor,uint8_t(source+4),uint8_t(chestplate>>8),uint8_t(chestplate),
					                        uint8_t(damage>>8),uint8_t(damage)}));
				};
				if (pass) {
					// A new connection has no previous name snapshot. The same live
					// entity must be announced even though its name hasn't changed.
					assert(taggedRabbit && countItem(Item::nameTag->id)==0);
					const auto rabbitId=uint64_t(taggedRabbit->uniqueID);
					wait([&]{return sawToastRabbit && mobNames.count(rabbitId);});
					assert(mobNames.at(rabbitId).name=="Toast");
					taggedRabbit->remove();
					wait([&]{return !mobNames.count(rabbitId);});
					assert(selected && counts[2]==2 && ids[0]==pickaxe && data[0]==1 && countItem(Tile::stoneBrick->id)==0);
					assert(countItem(pickaxe)==2 && countItem(Tile::wood->id)==2 && countItem(Item::stick->id)==2);
					assert(wornChestplate==chestplate && wornDamage==7 && countItem(chestplate)==0);
					armorAction(-2,7); armorAction(-2,7);
					wait([&]{return wornChestplate==0 && countItem(chestplate)==1;});
					const auto slot=std::find(ids.begin(),ids.end(),chestplate)-ids.begin();
					assert(slot<ids.size() && data[slot]==7);
					const auto move=[&](float x,float y,float z,bool onGround,uint32_t generation=0) {
						LanClient::Packet packet{0x9d};
						const auto put=[&](uint32_t bits) { for (int shift:{24,16,8,0}) packet.push_back(uint8_t(bits>>shift)); };
						put(generation); put(0);
						for (float v:{x,y,z,0.f,0.f,0.f}) { uint32_t bits; std::memcpy(&bits,&v,4); put(bits); }
						packet.insert(packet.end(),{0,uint8_t(onGround)});
						assert(client.sendGame(packet));
					};
					assert(source.setTileAndData(0,3,0,TileID(id),0,3));
					assert(health==20);
					assert(client.sendGame({LanProtocol::DropHotbarItem,2,0,uint8_t(id),0,0}));
					wait([&]{return counts[2]==1 && visible;});
					bool dropped=false;
					for (auto* e:level.getEntities()) if (auto* item=dynamic_cast<ItemEntity*>(e); item && !item->removed && item->item.getId()==id && item->pickupDelay==40) {
						assert(item->item.count==1);
						item->remove(); dropped=true;
					}
					assert(dropped);
					move(.5f,11.62f,.5f,false); pump();
					move(.5f,8.62f,.5f,true); pump(); // The ground bit alone cannot complete a fall.
					assert(health==20);
					move(.5f,5.62f,.5f,false);
					wait([&]{return health==17;});
					armorAction(int(slot),7);
					wait([&]{return wornChestplate==chestplate;});
					assert(source.setTileAndData(0,4,0,TileID(Tile::calmLava->id),0,3));
					wait([&]{return health<17;});
					assert(health==14); // Iron chestplate reduces the usual four-point hit.
					wait([&]{return health==0 && wornChestplate==0 && countItem(pickaxe)==0;});
					assert(server.playerViews().empty());
					int plates=0;
					for (auto* entity:level.getEntities()) if (auto* drop=dynamic_cast<ItemEntity*>(entity); drop && !drop->removed && drop->item.getId()==chestplate)
						plates+=drop->item.count;
					assert(plates==1);
					assert(source.removeTile(0,4,0));
					assert(client.sendGame({LanProtocol::SurvivalRespawn}));
					assert(client.sendGame({LanProtocol::SurvivalRespawn}));
					wait([&]{return respawnGeneration==1 && health==20;});
					assert(wornChestplate==0 && countItem(chestplate)==0 && countItem(pickaxe)==0);
					const auto spawn=server.playerViews().front();
					move(spawn.x+3,spawn.y+1.62f,spawn.z,false); pump();
					assert(server.playerViews().front().x==spawn.x);
					assert(SpawnedAnimal::spawn(source,32,spawn.x+.8f,spawn.y,spawn.z));
					for (int tick=0;tick<10 && !sawZombie;++tick) { level.tick(); pump(); }
					wait([&]{return sawZombie && health==17;});
					for (auto* entity:level.getEntities()) if (entity->getEntityTypeId()==32) entity->remove();
					for (int z=1;z<=5;++z)
						assert(source.setTile(int(spawn.x),int(spawn.y)-1,int(spawn.z)+z,TileID(id),3) ||
						       source.getTile(int(spawn.x),int(spawn.y)-1,int(spawn.z)+z)==id);
					assert(SpawnedAnimal::spawn(source,SpawnedAnimal::SkeletonType,spawn.x,spawn.y,spawn.z+5.f));
					for (int tick=0;tick<10 && health==17;++tick) { level.tick(); pump(); }
					wait([&]{return sawSkeleton && sawArrow && health<17;});
					for (auto* entity:level.getEntities()) if (entity->getEntityTypeId()==SpawnedAnimal::SkeletonType) entity->remove();
					level.addOwnedEntity(std::make_unique<ItemEntity>(&source,spawn.x,spawn.y+.3f,spawn.z,ItemInstance(Item::sword_iron)));
					wait([&]{return countItem(Item::sword_iron->id)==1;});
					const int swordSlot=int(std::find(ids.begin(),ids.end(),Item::sword_iron->id)-ids.begin());
					assert(swordSlot<9 && client.sendGame({0xf3,uint8_t(swordSlot)}));
					assert(SpawnedAnimal::spawn(source,32,spawn.x,spawn.y,spawn.z+3.f));
					auto* zombie=dynamic_cast<SpawnedAnimal*>(level.getEntities().back());
					assert(zombie);
					const auto attack=[&] {
						LanClient::Packet packet{LanProtocol::AttackHostile};
						for (int shift=56;shift>=0;shift-=8) packet.push_back(uint8_t(uint64_t(zombie->uniqueID)>>shift));
						packet.push_back(uint8_t(swordSlot));
						packet.insert(packet.end(),{0,0,0,0,0,0,0,0,0x3f,0x80,0,0}); // +Z
						assert(client.sendGame(packet));
						pump();
					};
					const TilePos wall(int(spawn.x),int(spawn.y)+1,int(spawn.z)+1);
					assert(source.setTile(wall.x,wall.y,wall.z,TileID(id),3));
					attack();
					assert(zombie->health==20 && data[swordSlot]==0);
					assert(source.removeTile(wall.x,wall.y,wall.z));
					const int hits=(20+Item::sword_iron->getAttackDamage(zombie)-1)/Item::sword_iron->getAttackDamage(zombie);
					for (int i=0;i<hits;++i) {
						std::this_thread::sleep_for(std::chrono::milliseconds(260));
						zombie->hurtTime=0;
						attack();
						wait([&]{return data[swordSlot]==i+1;});
					}
					assert(zombie->removed && data[swordSlot]==hits);
					attack();
					assert(data[swordSlot]==hits);
					level.addOwnedEntity(std::make_unique<ItemEntity>(&source,spawn.x,spawn.y+.3f,spawn.z,ItemInstance(Item::bow)));
					level.addOwnedEntity(std::make_unique<ItemEntity>(&source,spawn.x,spawn.y+.3f,spawn.z,ItemInstance(Item::arrow,2)));
					wait([&]{return countItem(Item::bow->id)==1 && countItem(Item::arrow->id)==2;});
					const auto bowSlot=uint8_t(std::find(ids.begin(),ids.end(),Item::bow->id)-ids.begin());
					assert(bowSlot<9 && client.sendGame({0xf3,bowSlot}));
					const auto bowAction=[&](uint8_t action) {
						assert(client.sendGame({LanProtocol::UseBow,action,bowSlot})); pump();
					};
					bowAction(1); // No draw in progress.
					bowAction(0); bowAction(1); // Too short to fire.
					assert(countItem(Item::arrow->id)==2 && data[bowSlot]==0);
					bowAction(0);
					std::this_thread::sleep_for(std::chrono::milliseconds(300));
					bowAction(2); bowAction(1); // Cancelled.
					assert(countItem(Item::arrow->id)==2 && data[bowSlot]==0);
					bowAction(0);
					std::this_thread::sleep_for(std::chrono::milliseconds(600));
					bowAction(1); bowAction(1);
					wait([&]{return countItem(Item::arrow->id)==1 && data[bowSlot]==1;});
					level.addOwnedEntity(std::make_unique<ItemEntity>(&source,spawn.x,spawn.y+.3f,spawn.z,ItemInstance(Item::bucket)));
					wait([&]{return countItem(Item::bucket->id)==1;});
					const auto bucketSlot=uint8_t(std::find(ids.begin(),ids.end(),Item::bucket->id)-ids.begin());
					assert(bucketSlot<9 && client.sendGame({0xf3,bucketSlot}));
					assert(SpawnedAnimal::spawn(source,11,spawn.x,spawn.y,spawn.z+3.f));
					const auto cowId=uint64_t(level.getEntities().back()->uniqueID);
					LanClient::Packet milk{LanProtocol::InteractMob};
					for (int shift=56;shift>=0;shift-=8) milk.push_back(uint8_t(cowId>>shift));
					milk.push_back(bucketSlot);
					const Vec3 ray=Vec3(0.f,-1.f,3.f).normalized();
					for (float v:{ray.x,ray.y,ray.z}) {
						uint32_t bits; std::memcpy(&bits,&v,4);
						for (int shift:{24,16,8,0}) milk.push_back(uint8_t(bits>>shift));
					}
					assert(client.sendGame(milk));
					wait([&]{return ids[bucketSlot]==Item::bucket->id && data[bucketSlot]==1;});
					level.addOwnedEntity(std::make_unique<ItemEntity>(&source,spawn.x,spawn.y+.3f,spawn.z,ItemInstance(Item::wheat,2)));
					wait([&]{return countItem(Item::wheat->id)==2;});
					const auto wheatSlot=uint8_t(std::find(ids.begin(),ids.end(),Item::wheat->id)-ids.begin());
					assert(wheatSlot<9 && client.sendGame({0xf3,wheatSlot}));
					auto feed=milk;
					feed[9]=wheatSlot;
					std::this_thread::sleep_for(std::chrono::milliseconds(260));
					assert(client.sendGame(feed));
					wait([&]{return countItem(Item::wheat->id)==1;});
					auto* cow=static_cast<SpawnedAnimal*>(level.getEntity(EntityUniqueID(cowId),false));
					CompoundTag fed;
					cow->saveLocal(fed);
					assert(fed.getInt("LoveTicks")==600);
				}
				else {
					const auto use=[&](int x) {
						LanClient::Packet p{0xaa};
						const auto put=[&](uint32_t value,int n) { while(n--) p.push_back(value>>(8*n)); };
						put(x,4); put(3,4); put(0,4); p.push_back(1);
						for (float f:{.5f,1.f,.5f,.5f,5.62f,.5f}) { uint32_t bits; std::memcpy(&bits,&f,4); put(bits,4); }
						put(id,2); p.push_back(2); put(0,2); put(0,2);
						assert(client.sendGame(p));
					};
					assert(client.sendGame({0xf1,2,0,uint8_t(id),0,0}));
					use(2);
					auto drop=std::make_unique<ItemEntity>(&source,.5f,4.3f,.5f,ItemInstance(id,2,0));
					auto* item=drop.get(); item->pickupDelay=1;
					level.addOwnedEntity(std::move(drop));
					wait([&]{return visible;});
					assert(counts[2]==0 && source.isEmptyTile(2,4,0));
					item->pickupDelay=0;
					wait([&]{return counts[0]==2 && !visible;});
					assert(item->removed);
					assert(client.sendGame({LanProtocol::SwapInventorySlot,9,0}));
					wait([&]{return counts[9]==2 && counts[0]==0;});
					assert(client.sendGame({LanProtocol::SwapInventorySlot,9,2}));
					wait([&]{return counts[2]==2 && counts[0]==0;});
					use(2);
					wait([&]{return counts[2]==1 && source.getTile(2,4,0)==id;});
					level.addOwnedEntity(std::make_unique<ItemEntity>(&source,.5f,4.3f,.5f,ItemInstance(pickaxe,1,0)));
					wait([&]{return ids[0]==pickaxe;});
					assert(client.sendGame({0xf3,0}));
					const auto mine=[&](int gesture,bool stop=false) {
						LanClient::Packet p{LanProtocol::Mining,0,0,0,uint8_t(gesture)};
						if (!stop) p.insert(p.end(),{0,0,0,2,0,0,0,4,0,0,0,0,0,uint8_t(id>>8),uint8_t(id),0});
						assert(client.sendGame(p));
					};
					for (int i=0;i<90 && crack<8;++i) {
						if (i%3==0) mine(1);
						pump(); std::this_thread::sleep_for(std::chrono::milliseconds(20));
					}
					assert(crack>=8);
					assert(hostTaps>=2 && guestTaps==hostTaps);
					assert(source.getTile(2,4,0)==id);
					mine(1,true);
					for (int i=0;i<16;++i) { pump(); std::this_thread::sleep_for(std::chrono::milliseconds(20)); }
					assert(source.getTile(2,4,0)==id && data[0]==0);
					for (int i=0;i<120 && !source.isEmptyTile(2,4,0);++i) {
						if (i%3==0) mine(2);
						pump(); std::this_thread::sleep_for(std::chrono::milliseconds(20));
					}
					wait([&]{return data[0]==1 && visible && guestBreakSound && guestDebris && source.isEmptyTile(2,4,0);});
					for (auto* e:level.getEntities()) if (auto* drop=dynamic_cast<ItemEntity*>(e); drop && !drop->removed) {
						assert(drop->item.getId()==Tile::stoneBrick->id);
						drop->setPos(.5f,4.3f,.5f); drop->pickupDelay=0;
					}
					wait([&]{return ids[1]==Tile::stoneBrick->id && counts[1]==1 && !visible;});
					using namespace CraftingRecipes;
					const auto requestCraft=[&](Station station,const Recipe& recipe) {
						LanClient::Packet packet{LanProtocol::CraftItem,uint8_t(station)};
						const auto key=recipeKey(recipe);
						for (int shift:{24,16,8,0}) packet.push_back(uint8_t(key>>shift));
						if (station!=Station::Hand) packet.insert(packet.end(),{0,0,0,2,0,0,0,4,0,0,0,0});
						assert(client.sendGame(packet));
					};
					const auto& hand=recipes(Station::Hand);
					const auto& table=recipes(Station::Workbench);
					const auto pickRecipe=std::find_if(table.begin(),table.end(),[&](const auto& recipe){return recipe.output.getId()==pickaxe;});
					assert(pickRecipe!=table.end());
					level.addOwnedEntity(std::make_unique<ItemEntity>(&source,.5f,4.3f,.5f,ItemInstance(Tile::log,2,0)));
					wait([&]{return countItem(Tile::log->id)==2;});
					for (int i=0;i<2;++i) {
						requestCraft(Station::Hand,hand.front());
						wait([&]{return countItem(Tile::wood->id)==4*(i+1);});
					}
					assert(countItem(Tile::log->id)==0);
					requestCraft(Station::Hand,hand[6]);
					wait([&]{return countItem(Item::stick->id)==4 && countItem(Tile::wood->id)==6;});
					requestCraft(Station::Hand,hand.front()); // Insufficient ingredients.
					requestCraft(Station::Hand,*pickRecipe); // Not in the hand recipe book.
					requestCraft(Station::Workbench,*pickRecipe); // Workbench absent.
					for (int i=0;i<5;++i) { pump(); std::this_thread::sleep_for(std::chrono::milliseconds(20)); }
					assert(countItem(pickaxe)==1 && countItem(Tile::wood->id)==6 && countItem(Item::stick->id)==4);
					assert(source.setTileAndData(2,4,0,TileID(Tile::workBench->id),0,3));
					requestCraft(Station::Workbench,*pickRecipe);
					wait([&]{return countItem(pickaxe)==2 && countItem(Tile::wood->id)==3 && countItem(Item::stick->id)==2;});
					assert(source.setTileAndData(2,4,0,TileID(Tile::chest->id),2,3));
					auto* chest=dynamic_cast<ChestTileEntity*>(source.getTileEntity(2,4,0));
					assert(chest);
					ItemInstance chestStack(Tile::wood,2,0);
					chest->setItem(0,&chestStack);
					assert(client.sendGame({LanProtocol::Chest,LanProtocol::ChestOpen,0,0,0,1,0,0,0,2,0,0,0,4,0,0,0,0}));
					wait([&]{return chestCount==2;});
					assert(chest->openCount==1);
					Player localHost(level,false);
					assert(Container::transfer(*chest,0,*localHost.inventory,2));
						const auto moveChest=[&](bool deposit,int slot,int expected,uint8_t token=1) {
						assert(client.sendGame({LanProtocol::Chest,LanProtocol::ChestMove,0,0,0,token,uint8_t(deposit),uint8_t(slot),1,
						                        uint8_t(expected),0,uint8_t(Tile::wood->id),0,0}));
					};
					moveChest(false,0,2); // Guest still sees the stack the host just took.
					wait([&]{return chestCount==0;});
					assert(countItem(Tile::wood->id)==3);
					const int woodSlot=int(std::find(ids.begin(),ids.end(),Tile::wood->id)-ids.begin());
					assert(woodSlot<int(ids.size()));
					moveChest(true,woodSlot,3);
					wait([&]{return chestCount==1 && countItem(Tile::wood->id)==2;});
					moveChest(false,0,1);
					wait([&]{return chestCount==0 && countItem(Tile::wood->id)==3;});
					assert(source.removeTile(2,4,0));
					wait([&]{return closedChest==1;});
					assert(source.setTileAndData(2,4,0,TileID(Tile::chest->id),2,3));
					assert(source.setTileAndData(3,4,0,TileID(Tile::chest->id),2,3));
					auto* left=dynamic_cast<ChestTileEntity*>(source.getTileEntity(2,4,0));
					auto* right=dynamic_cast<ChestTileEntity*>(source.getTileEntity(3,4,0));
					assert(left && right && left->findPartner(source)==right);
					left->setItem(0,&chestStack);
					ItemInstance onePlank(Tile::wood,1,0);
					right->setItem(0,&onePlank);
					const auto openChest=[&](uint8_t token,uint8_t x) {
						chestCount=secondHalfCount=-1;
						assert(client.sendGame({LanProtocol::Chest,LanProtocol::ChestOpen,0,0,0,token,0,0,0,x,0,0,0,4,0,0,0,0}));
					};
					openChest(2,3);
					wait([&]{return chestCount==2 && secondHalfCount==1;});
					assert(left->openCount==1);
					moveChest(false,LanProtocol::ChestSlots,1,2);
					wait([&]{return secondHalfCount==0 && countItem(Tile::wood->id)==4;});
					openChest(3,2);
					wait([&]{return chestCount==2 && secondHalfCount==0;});
					assert(left->openCount==1);
					moveChest(true,woodSlot,4,3);
					wait([&]{return chestCount==3 && countItem(Tile::wood->id)==3;});
					assert(source.setTileAndData(3,5,0,TileID(Tile::rock->id),0,3));
					wait([&]{return closedChest==3;});
					assert(left->openCount==0);
					assert(source.removeTile(3,5,0));
					openChest(4,3);
					wait([&]{return chestCount==3 && secondHalfCount==0;});
					assert(source.removeTile(3,4,0));
					wait([&]{return closedChest==4;});
					assert(left->openCount==0);
					assert(source.setTileAndData(3,4,0,TileID(Tile::furnace->id),2,3));
					auto* furnace=dynamic_cast<FurnaceTileEntity*>(source.getTileEntity(3,4,0));
					assert(furnace);
					const auto furnaceMove=[&](bool deposit,int slot,int expected,int itemId,int target) {
						assert(client.sendGame({LanProtocol::Chest,LanProtocol::ChestMove,0,0,0,5,uint8_t(deposit),uint8_t(slot),1,
						                        uint8_t(expected),uint8_t(itemId>>8),uint8_t(itemId),0,0,uint8_t(target)}));
					};
					openChest(5,3);
					wait([&]{return furnaceBurn==0 && furnaceProgress==0;});
					furnaceMove(true,1,1,Tile::stoneBrick->id,FurnaceTileEntity::SLOT_RESULT);
					furnaceMove(true,1,1,Tile::stoneBrick->id,FurnaceTileEntity::SLOT_FUEL);
					furnaceMove(true,1,1,Tile::stoneBrick->id,FurnaceTileEntity::SLOT_INGREDIENT);
					wait([&]{return furnaceCounts[0]==1 && countItem(Tile::stoneBrick->id)==0;});
					assert(furnaceCounts[1]==0 && furnaceCounts[2]==0);
					furnaceMove(true,woodSlot,3,Tile::wood->id,FurnaceTileEntity::SLOT_FUEL);
					wait([&]{return furnaceCounts[1]==1 && countItem(Tile::wood->id)==2;});
					for (int i=0;i<20;++i) furnace->tick(source);
					wait([&]{return furnaceBurn>0 && furnaceProgress>0 && !furnaceCounts[1];});
					assert(source.getTileEntity(3,4,0)==furnace && source.getTilePtr(3,4,0)==Tile::furnace_lit);
					for (int i=20;i<FurnaceTileEntity::BURN_INTERVAL;++i) furnace->tick(source);
					wait([&]{return furnaceCounts[0]==0 && furnaceCounts[2]==1 && furnaceProgress==0;});
					furnaceMove(false,FurnaceTileEntity::SLOT_RESULT,1,id,0);
					wait([&]{return furnaceCounts[2]==0 && countItem(id)==2;});
					assert(source.removeTile(3,4,0));
					wait([&]{return closedChest==5;});
					assert(source.setTile(3,4,0,TileID(Tile::brewingStand->id),3));
					auto* stand=dynamic_cast<BrewingStandTileEntity*>(source.getTileEntity(3,4,0));
					assert(stand);
					ItemInstance water(Item::items[PotionItem::PotionId]),wart(Item::items[PotionItem::WartId]);
					stand->setItem(0,&water);stand->setItem(3,&wart);
					openChest(6,3);wait([&]{return brewCount==1 && brewData==PotionItem::Water;});
					stand->tick(source);wait([&]{return brewProgress>0;});
					while(stand->remainingTicks()) stand->tick(source);
					wait([&]{return brewData==PotionItem::Awkward && brewProgress==0;});
					assert(client.sendGame({LanProtocol::Chest,LanProtocol::ChestMove,0,0,0,6,0,0,1,1,uint8_t(PotionItem::PotionId>>8),uint8_t(PotionItem::PotionId),0,uint8_t(PotionItem::Awkward),0}));
					wait([&]{return brewCount==0 && countItem(PotionItem::PotionId)==1;});
					assert(source.removeTile(3,4,0));wait([&]{return closedChest==6;});
					assert(source.setTile(3,4,0,TileID(Tile::enchantmentTable->id),3));
					auto* remotePlayer=level.players.front();
					{
						auto ball=std::make_unique<Fireball>(source,rosterHost,*remotePlayer,true);
						ball->setPos(remotePlayer->posX+2.f,remotePlayer->bb.y0+1.f,remotePlayer->posZ);
						auto* projectile=ball.get();level.addOwnedEntity(std::move(ball));
						wait([&]{return sawFireball;});projectile->remove();
					}
					assert(remotePlayer && remotePlayer->inventory);
					ItemInstance enchantSword(Item::sword_diamond),lapis(Item::dye_powder,3,4);
					remotePlayer->inventory->setItem(25,&enchantSword);remotePlayer->inventory->setItem(26,&lapis);
					remotePlayer->gainExperience(1000);
					const int xpBefore=remotePlayer->experienceLevel();
					const auto enchantPacket=[&](int x,int material) {
						std::vector<uint8_t> packet{LanProtocol::EnchantRequest};
						for(int v:{x,4,0}) for(int shift:{24,16,8,0}) packet.push_back(uint8_t(uint32_t(v)>>shift));
						packet.insert(packet.end(),{25,uint8_t(material),2});return packet;
					};
					assert(client.sendGame(enchantPacket(1000,26)));pump();
					assert(client.sendGame(enchantPacket(3,25)));pump();
					assert(remotePlayer->experienceLevel()==xpBefore && remotePlayer->inventory->getItem(26)->count==3);
					assert(client.sendGame(enchantPacket(3,26)));
					wait([&]{return remotePlayer->inventory->getItem(25)->enchantmentLevel>0;});
					assert(remotePlayer->experienceLevel()==xpBefore-2 && remotePlayer->inventory->getItem(26)->count==1);
					assert(source.removeTile(3,4,0));
					const int splashData=PotionItem::Healing|PotionItem::Splash;
					ItemInstance splash(Item::items[PotionItem::PotionId],1,splashData);
					remotePlayer->inventory->setItem(8,&splash);
					assert(client.sendGame({0xf3,8}));pump();
					assert(client.sendGame({LanProtocol::ThrowSplashPotion,8,0,uint8_t(PotionItem::Healing)}));pump();
					assert(remotePlayer->inventory->getItem(8) && remotePlayer->inventory->getItem(8)->count==1);
					assert(client.sendGame({LanProtocol::ThrowSplashPotion,8,uint8_t(splashData>>8),uint8_t(splashData)}));
					wait([&]{return !remotePlayer->inventory->getItem(8);});
					assert(std::any_of(level.getEntities().begin(),level.getEntities().end(),[](Entity* e){return dynamic_cast<ThrownItem*>(e)!=nullptr;}));
					ItemInstance speed(Item::items[PotionItem::PotionId],1,PotionItem::Swiftness);
					remotePlayer->inventory->setItem(8,&speed);
					assert(client.sendGame({LanProtocol::DrinkPotion,8,0,uint8_t(PotionItem::Healing)}));pump();
					assert(!remotePlayer->isUsingItem());
					assert(client.sendGame({LanProtocol::DrinkPotion,8,0,uint8_t(PotionItem::Swiftness)}));
					wait([&]{return remotePlayer->isUsingItem();});
					assert(remotePlayer->inventory->getItem(8)->getId()==PotionItem::PotionId);
					wait([&]{return syncedSpeed>0 && remotePlayer->inventory->getItem(8)->getId()==PotionItem::BottleId;});
					assert(remotePlayer->speedPotionTicks>0);
					level.addOwnedEntity(std::make_unique<ItemEntity>(&source,.5f,4.3f,.5f,ItemInstance(chestplate,1,7)));
					wait([&]{return countItem(chestplate)==1;});
					const int armorSlot=int(std::find(ids.begin(),ids.end(),chestplate)-ids.begin());
					armorAction(armorSlot,0);
					pump();
					assert(server.playerViews().front().armor[1]==0);
					armorAction(armorSlot,7);
					wait([&]{return wornChestplate==chestplate && wornDamage==7 && countItem(chestplate)==0;});
					assert(server.playerViews().front().armor[1]==chestplate);
					// The guest requests a rename, then uses the host's resulting
					// stack. InteractMob itself never supplies a name.
					ItemInstance tag(Item::nameTag);
					level.addOwnedEntity(std::make_unique<ItemEntity>(&source,.5f,4.3f,.5f,tag));
					wait([&]{return countItem(Item::nameTag->id)==1;});
					const auto tagSlot=std::find(ids.begin(),ids.end(),Item::nameTag->id)-ids.begin();
					assert(tagSlot<9 && client.sendGame({0xf3,uint8_t(tagSlot)}));
					const auto renameTag=[&](int x,int material,const std::string& name) {
						LanClient::Packet packet{LanProtocol::AnvilRequest};
						for(int coord:{x,4,0})for(int shift:{24,16,8,0})packet.push_back(uint8_t(uint32_t(coord)>>shift));
						packet.insert(packet.end(),{uint8_t(tagSlot),uint8_t(material),uint8_t(name.size())});
						packet.insert(packet.end(),name.begin(),name.end());
						assert(client.sendGame(packet));
					};
					const int tagXp=remotePlayer->experienceLevel();
					assert(source.setTile(3,4,0,TileID(Tile::anvil->id),3));
					renameTag(1000,255,"far");renameTag(3,tagSlot,"same");renameTag(3,255,"bad\nname");
					renameTag(3,255,"Toast");
					wait([&]{return stackNames[tagSlot]=="Toast";});
					assert(remotePlayer->inventory->getItem(tagSlot)->customName=="Toast");
					assert(remotePlayer->experienceLevel()==tagXp-1);
					assert(source.removeTile(3,4,0));
					assert(SpawnedAnimal::spawn(source,SpawnedAnimal::RabbitType,.5f,4.f,3.5f));
					taggedRabbit=dynamic_cast<SpawnedAnimal*>(level.getEntities().back());
					assert(taggedRabbit);
					const auto rabbitId=uint64_t(taggedRabbit->uniqueID);
					LanClient::Packet nameRabbit{LanProtocol::InteractMob};
					for(int shift=56;shift>=0;shift-=8)nameRabbit.push_back(uint8_t(rabbitId>>shift));
					nameRabbit.push_back(uint8_t(tagSlot));
					const auto ray=Vec3(0.f,-1.4f,3.f).normalized();
					for(float component:{ray.x,ray.y,ray.z}) {
						uint32_t bits;std::memcpy(&bits,&component,4);
						for(int shift:{24,16,8,0})nameRabbit.push_back(uint8_t(bits>>shift));
					}
					assert(client.sendGame(nameRabbit));
					wait([&]{return !counts[tagSlot] && stackNames[tagSlot].empty() && mobNames.count(rabbitId);});
					assert(taggedRabbit->getNameTag()=="Toast" && mobNames.at(rabbitId).name=="Toast");
					assert(client.sendGame({0xf3,2}));
					pump();
				}
			}
			server.poll("survival",&level,{},folder);
			assert(server.playerViews().empty());
			assert(server.guestNames().empty());
			assert(level.players.empty());
		}
	}
	{
		LevelData data;
		data.setGameType(GameType::Creative);
		assert(LevelStorageSource(folder).createLevel("creative-inventory",data));
		assert(host.startLocalGame("creative-inventory"));
		auto* player=host.getPlayer();
		auto& inventory=*player->inventory;
		inventory.clearInventory(-1);
		ItemEntity drop(&host.getLevel()->getTileSource(),player->posX,player->posY,player->posZ,ItemInstance(Item::coal,3,0));
		drop.playerTouch(player);
		assert(drop.removed && inventory.getItem(0)->getId()==Item::coal->id && inventory.getItem(0)->count==3);
		host.openInventory();
		auto* creative=dynamic_cast<CreativeInventoryScreen*>(host.getScreen());
		assert(creative && host.getItemMoving());
		creative->setSize(320,180);
		const auto& layout=creative->layout();
		const int firstHotbar=layout.slotX(0)+8,secondHotbar=layout.slotX(1)+8;
		const int hotbarY=layout.barY+8;
		assert(layout.hotbarAt(firstHotbar,hotbarY)==0 && layout.hotbarAt(secondHotbar,hotbarY)==1);
		assert(creative->catalogGrid().columns==9);
		const auto click=[&](int x,int y){creative->onMouseDown(x,y,1); creative->onMouseUp(x,y,1);};
		const auto button=[&](int id){ for (auto* b:creative->buttons) if (b->id==id) {
			assert(b->y>=0 && b->y+b->height<=creative->catalogGrid().y); click(b->x+1,b->y+1); return;
		} assert(false); };
		// First two catalog cells: changing the selection must not overwrite the hotbar.
		const auto gridTap=[&](int col,int row=0) {
			const auto& grid=creative->catalogGrid();
			click(grid.x+grid.cell*col+8,grid.y+grid.cell*row+8);
		};
		gridTap(0); gridTap(1);
		assert(inventory.getItem(0)->getId()==Item::coal->id);
		click(secondHotbar,hotbarY);
		const auto* stack=inventory.getItem(1);
		assert(stack && !stack->isNull() && stack->count==stack->getMaxStackSize());
		const int chosen=stack->getId();
		click(firstHotbar,hotbarY); click(secondHotbar,hotbarY);
		assert(inventory.getItem(0)->getId()==chosen && inventory.getItem(1)->getId()==Item::coal->id && inventory.getItem(1)->count==3);
		button(6);
		click(layout.slotX(1)+8,layout.barY+8); gridTap(0); // Hotbar to empty storage slot 9.
		assert(!inventory.getItem(1) && inventory.getItem(9) && inventory.getItem(9)->getId()==Item::coal->id);
		gridTap(0); click(layout.slotX(0)+8,layout.barY+8); // Storage back to an occupied hotbar slot.
		assert(inventory.getItem(0)->getId()==Item::coal->id && inventory.getItem(9)->getId()==chosen);
		button(0); gridTap(1); button(6); gridTap(1);
		assert(inventory.getItem(10) && inventory.getItem(10)->getId()==chosen && inventory.getItem(10)->count==inventory.getItem(10)->getMaxStackSize());
		ItemInstance coalA(Item::coal,10,0), coalB(Item::coal,60,0);
		inventory.setItem(9,&coalA);
		inventory.setItem(10,&coalB);
		gridTap(0); gridTap(1);
		assert(inventory.getItem(9)->count==6 && inventory.getItem(10)->count==64);
		const auto& bag=creative->catalogGrid();
		creative->onMouseDown(bag.x+8,bag.y+8,1);
		creative->onMouseMove(bag.x+2*bag.cell+8,bag.y+8);
		assert(inventory.getItem(9)->count==3 && inventory.getItem(11)->count==3);
		creative->onMouseMove(bag.x+2*bag.cell+9,bag.y+8); // Staying over the same slot must not split again.
		creative->onMouseUp(bag.x+2*bag.cell+8,bag.y+8,1);
		assert(inventory.getItem(9)->count==3 && inventory.getItem(11)->count==3);
		gridTap(0); // Deselect the remaining source. Select another stack and discard it in the catalog.
		gridTap(2);
		button(0); gridTap(0);
		assert(!inventory.getItem(11) && inventory.getItem(9)->count==3);
		ItemInstance log(Tile::log,1,0);
		inventory.setItem(12,&log);
		button(7); gridTap(0);
		for (auto* b:creative->buttons) if (b->id==9) {
			assert(b->visible && b->active);
			click(b->x+1,b->y+1);
		}
		assert(!inventory.getItem(12) || inventory.getItem(12)->getId()!=Tile::log->id);
		const auto countItem=[&](int id) {
			int count=0;
			for (int i=0;i<inventory.getContainerSize();++i)
				if (const auto* s=inventory.getItem(i); s && s->getId()==id) count+=s->count;
			return count;
		};
		assert(countItem(Tile::wood->id)>=4);
		button(4);
		gridTap(0);
		click(secondHotbar,hotbarY);
		assert(inventory.getItem(1) && inventory.getItem(1)->getId()==Item::creativeList.front()->getId());
		host.setScreen(new MenuSettingsScreen(false,true));
		auto* settings=host.getScreen();
		settings->setSize(320,180);
		const auto clickSetting=[&](int id) {
			for (auto* b:settings->buttons) if (b->id==id) {
				assert(b->visible && b->active && b->y+b->height<=settings->height);
				settings->onMouseDown(b->x+1,b->y+1,1);
				settings->onMouseUp(b->x+1,b->y+1,1);
				return;
			}
			assert(false);
		};
		for (int expected:{3,0,1,2}) {
			clickSetting(41);
			assert(host.getLevel()->getLevelData()->getDifficulty()==expected);
		}
		clickSetting(12); // Controls
		clickSetting(42); // Enable item moving
		host.setScreen(nullptr);
		host.openInventory();
		creative=dynamic_cast<CreativeInventoryScreen*>(host.getScreen());
		assert(creative);
		creative->setSize(320,180);
		button(8);
		assert(!host.getItemMoving());
		ItemInstance helmet(Item::helmet_iron,1,0);
		inventory.setItem(2,&helmet);
		click(creative->layout().slotX(2)+8,creative->layout().barY+8);
		assert(player->getArmor(0) && player->getArmor(0)->getId()==Item::helmet_iron->id);
		host.setItemMoving(true);
		const auto tap=[](Screen& screen,int x,int y) { screen.onMouseDown(x,y,1); screen.onMouseUp(x,y,1); };
		const auto drag=[](Screen& screen,int x,int y,int tx,int ty) {
			screen.onMouseDown(x,y,1); screen.onMouseMove(tx,ty); screen.onMouseUp(tx,ty,1);
		};
		player->setPos(8.5f,5.f,8.5f);
		{
			ChestTileEntity chest(TilePos(8,4,8));
			chest.setItem(0,&coalB);
			inventory.setItem(9,&coalA);
			ChestScreen screen(player,&chest,"chestScreen.header.small");
			screen.Screen::init(host,320,180);
			const auto& l=screen.layout();
			tap(screen,l.left()+8,l.storageY+8); tap(screen,l.left()+8,l.top+8);
			assert(chest.getItem(0)->count==64 && inventory.getItem(9)->count==6);
			screen.onMouseDown(l.left()+8,l.storageY+8,1);
			screen.onMouseMove(l.slotX(1)+8,l.top+8);
			assert(chest.getItem(1) && chest.getItem(1)->count==3 && inventory.getItem(9)->count==3);
			screen.onMouseUp(l.slotX(1)+8,l.top+8,1);
			assert(chest.getItem(1) && chest.getItem(1)->count==3 && inventory.getItem(9)->count==3);
		}
		{
			FillingContainer chest(54,0,false);
			chest.setItem(53,&coalA);
			ChestScreen screen(player,&chest,"chestScreen.header.large");
			screen.Screen::init(host,240,128);
			const auto& l=screen.layout();
			assert(l.x>=0 && l.y+l.h<=128 && l.upperHeight()<6*l.cell);
			assert(l.storageAt(l.left()+1,l.barY-1)==-1);
			assert(l.storageAt(l.slotX(8)+1,l.barY+1)==8);
			screen.mouseScrolled(l.left()+1,l.top+1,-10);
			tap(screen,l.slotX(8)+8,l.top+l.upperHeight()-8);
			inventory.setItem(8,nullptr);
			tap(screen,l.slotX(8)+8,l.barY+8);
			assert(!chest.getItem(53) && inventory.getItem(8)->count==10);
			screen.setSize(480,300);
			assert(l.upperHeight()==6*l.cell && l.rows==3);
			tap(screen,l.slotX(8)+8,l.barY+8);
			tap(screen,l.slotX(8)+8,l.top+5*l.cell+8);
			assert(chest.getItem(53)->count==10 && !inventory.getItem(8));
		}
		{
			FurnaceTileEntity furnace(TilePos(8,4,8));
			inventory.setItem(9,&coalA);
			FurnaceScreen screen(player,&furnace);
			screen.Screen::init(host,320,180);
			const auto& l=screen.layout();
			tap(screen,l.left()+8,l.storageY+8);
			tap(screen,l.slotX(6)+8,l.top+l.cell+8); // Output rejects deposits.
			assert(!furnace.getItem(FurnaceTileEntity::SLOT_RESULT) && inventory.getItem(9)->count==10);
			drag(screen,l.left()+8,l.storageY+8,l.slotX(2)+8,l.top+2*l.cell+8);
			assert(furnace.getItem(FurnaceTileEntity::SLOT_FUEL) && furnace.getItem(FurnaceTileEntity::SLOT_FUEL)->count==5);
			assert(inventory.getItem(9)->count==5);
		}
		assert(host.stopLocalGame());
	}
	{
		LevelData data;
		data.setGameType(GameType::Survival);
		assert(LevelStorageSource(folder).createLevel("touch-actions",data));
		assert(host.startLocalGame("touch-actions") && !host.usesDesktopInput());
		auto* player=host.getPlayer();
		auto& world=*host.getLevel();
		auto& source=world.getTileSource();
		const auto tap=[&](float x,float y) { host.handleTouch(0,x,y,0); host.handleTouch(1,x,y,0); };
		for (int type:{10,11,12,13,15,16,17,32,SpawnedAnimal::SkeletonType,SpawnedAnimal::CreeperType}) {
			player->setPos(8.5f,4.f+player->yOffset-player->stepHeight,8.5f);
			player->setRot(0.f,0.f);
			assert(SpawnedAnimal::spawn(source,type,8.5f,5.4f,10.5f));
			auto* mob=static_cast<SpawnedAnimal*>(world.getEntities().back());
			const int hp=mob->health;
			tap(host.displayWidth*.5f,host.displayHeight*.5f);
			assert(mob->health<hp && mob->hurtTime==10);
			mob->remove();
		}
		ItemInstance rod(Item::fishingRod);
		player->inventory->setItem(player->inventory->getSelectedSlot(),&rod);
		const float fishY=(host.height-32.f)*host.displayHeight/host.height;
		tap(host.displayWidth*.5f,fishY);
		assert(FishingHook::find(*player));
		tap(host.displayWidth*.5f,fishY);
		assert(!FishingHook::find(*player));
		assert(host.stopLocalGame());
	}
	{
		assert(LevelStorageSource(folder).createLevel("pause-test",LevelData{}));
		assert(host.startLocalGame("pause-test"));
		auto* player=host.getPlayer();
		auto drop=std::make_unique<ItemEntity>(&host.getLevel()->getTileSource(),player->posX+3.f,player->posY,player->posZ,ItemInstance(id,1,0));
		auto* item=drop.get();
		host.getLevel()->addOwnedEntity(std::move(drop));
		host.openInventory();
		assert(host.getScreen());
		const auto before=host.getLevel()->getTime();
		host.update();
		assert(host.getLevel()->getTime()==before && item->age==0);
		host.configureLanHosting(true,false);
		host.update();
		assert(host.getScreen() && host.getLevel()->getTime()==before+1 && item->age==1);
		assert(host.stopLocalGame());
	}
	{
		LevelData data;
		data.setGameType(GameType::Survival);
		assert(LevelStorageSource(folder).createLevel("chest-cart",data));
		assert(host.startLocalGame("chest-cart"));
		auto* player=host.getPlayer();
		auto& source=host.getLevel()->getTileSource();
		player->setPos(8.5f,4.f+player->yOffset-player->stepHeight,6.5f);
		player->setRot(0.f,25.f);
		assert(source.setTile(8,4,8,TileID(Tile::detectorRail->id),3));
		ItemInstance item(Item::minecartChest);
		assert(item.getId()==342 && item.useOn(player,8,4,8,1,.5f,0.f,.5f) && item.isNull());
		auto* cart=dynamic_cast<Minecart*>(host.getLevel()->getEntities().back());
		assert(cart && cart->getEntityTypeId()==Minecart::ChestType && !cart->mount(*player));
		assert(cart->storage()->getContainerSize()==27);
		host.buildAt(host.width/2,host.height/2,false);
		assert(dynamic_cast<ChestScreen*>(host.getScreen()));
		ItemInstance cargo(Item::ironIngot,13,0);
		player->inventory->setItem(0,&cargo);
		assert(Container::transfer(*player->inventory,0,*cart->storage(),13,26));
		assert(host.stopLocalGame() && host.startLocalGame("chest-cart"));
		cart=nullptr;
		for (auto* entity:host.getLevel()->getEntities())
			if (entity->getEntityTypeId()==Minecart::ChestType) cart=dynamic_cast<Minecart*>(entity);
		assert(cart && cart->storage()->getItem(26) && cart->storage()->getItem(26)->count==13);
		cart->breakCart(true);
		std::map<int,int> dropped;
		for (auto* entity:host.getLevel()->getEntities()) if (auto* drop=dynamic_cast<ItemEntity*>(entity))
			dropped[drop->item.getId()]+=drop->item.count;
		assert(cart->removed && dropped[Item::minecart->id]==1 && dropped[Tile::chest->id]==1 && dropped[Item::ironIngot->id]==13);
		assert(host.stopLocalGame());
	}
	{
		LevelData data;
		data.setGameType(GameType::Survival);
		assert(LevelStorageSource(folder).createLevel("survival-progression",data));
		assert(host.startLocalGame("survival-progression"));
		auto* player=host.getPlayer();
		auto& source=host.getLevel()->getTileSource();
		player->setPos(8.5f,4.f+player->yOffset-player->stepHeight,6.5f);
		player->setRot(0.f,25.f);
		assert(source.setTile(8,4,8,TileID(Tile::enchantmentTable->id),3));
		ItemInstance sword(Item::sword_diamond);
		player->inventory->setItem(0,&sword);
		host.buildAt(host.width/2,host.height/2,false);
		assert(dynamic_cast<EnchantScreen*>(host.getScreen()));
		auto* screen=host.getScreen();
		screen->setSize(320,180);
		ItemInstance lapis(Item::dye_powder,3,4);
		player->inventory->setItem(10,&sword);
		player->inventory->setItem(11,&lapis);
		const auto click=[&](int x,int y){screen->onMouseDown(x,y,1);screen->onMouseUp(x,y,1);};
		const auto enchant=static_cast<EnchantScreen*>(screen)->layout();
		click(enchant.slotX(1)+8,enchant.storageY+8); click(enchant.slotX(2)+8,enchant.storageY+8);
		auto* choice=screen->buttons[1];
		click(choice->x+2,choice->y+2);
		assert(!player->inventory->getItem(10)->enchantmentLevel);
		player->gainExperience(100);
		const int levelBefore=player->experienceLevel();
		click(choice->x+2,choice->y+2);
		assert(player->experienceLevel()==levelBefore-2 && player->inventory->getItem(11)->count==1);
		const int savedEnchant=player->inventory->getItem(10)->enchantmentLevel;
		assert(savedEnchant>=1 && savedEnchant<=3);
		assert(!ItemInstance::matches(&sword,player->inventory->getItem(10)));
		player->inventory->setItem(0,player->inventory->getItem(10));
		host.setScreen(nullptr);
		assert(source.setTile(8,4,8,TileID(Tile::anvil->id),3));
		host.buildAt(host.width/2,host.height/2,false);
		screen=host.getScreen();
		assert(dynamic_cast<AnvilScreen*>(screen));
		screen->setSize(320,180);
		ItemInstance tag(Item::nameTag);
		player->inventory->setItem(10,&tag);
		const auto anvil=static_cast<AnvilScreen*>(screen)->layout();
		click(anvil.slotX(1)+8,anvil.storageY+8);click(anvil.center(),anvil.top+8);
		screen->typeText("Toast");click(anvil.slotX(7)+8,anvil.top+anvil.cell+8);
		assert(player->inventory->getItem(10)->customName=="Toast" && player->experienceLevel()==levelBefore-3);
		host.setScreen(nullptr);
		assert(source.setTile(8,4,8,TileID(Tile::brewingStand->id),3));
		auto* stand=dynamic_cast<BrewingStandTileEntity*>(source.getTileEntity(8,4,8));
		assert(stand);
		host.buildAt(host.width/2,host.height/2,false);
		assert(dynamic_cast<ChestScreen*>(host.getScreen()));
		assert(source.setTile(9,4,8,TileID(Tile::calmWater->id),3));
		ItemInstance bottle(Item::items[PotionItem::BottleId]);
		assert(bottle.useOn(player,9,4,8,1,.5f,.5f,.5f) && bottle.getId()==PotionItem::PotionId);
		ItemInstance wart(Item::items[PotionItem::WartId]);
		stand->setItem(0,&bottle);
		stand->setItem(2,&bottle);
		stand->setItem(3,&wart);
		stand->tick(source);
		assert(stand->remainingTicks()==BrewingStandTileEntity::BrewDuration);
		assert(host.stopLocalGame() && host.startLocalGame("survival-progression"));
		player=host.getPlayer();
		auto& restored=host.getLevel()->getTileSource();
		assert(player->experienceLevel()==levelBefore-3 && player->inventory->getItem(0)->enchantment==ItemInstance::Enchantment::Sharpness);
		assert(player->inventory->getItem(10)->customName=="Toast");
		assert(player->inventory->getItem(0)->enchantmentLevel==savedEnchant);
		stand=dynamic_cast<BrewingStandTileEntity*>(restored.getTileEntity(8,4,8));
		assert(stand && stand->remainingTicks()==BrewingStandTileEntity::BrewDuration);
		while (stand->remainingTicks()) stand->tick(restored);
		assert(!stand->getItem(3) && stand->getItem(0)->getAuxValue()==PotionItem::Awkward && stand->getItem(2)->getAuxValue()==PotionItem::Awkward);
		ItemInstance melon(Item::items[PotionItem::MelonId]);
		stand->setItem(3,&melon);
		stand->tick(restored);
		while (stand->remainingTicks()) stand->tick(restored);
		assert(stand->getItem(0)->getAuxValue()==PotionItem::Healing);
		assert(Container::transfer(*stand,0,*player->inventory,1,1));
		player->inventory->selectSlot(1);
		player->health=10;
		assert(player->inventory->getItem(1)->use(*player));
		for (int i=0;i<32;++i) player->tickUsingItem();
		assert(player->health==14 && player->inventory->getItem(1)->getId()==PotionItem::BottleId);
		ItemInstance bread(Item::bread,2);
		player->inventory->setItem(1,&bread);
		player->health=8;
		assert(player->inventory->getItem(1)->use(*player));
		for(int i=0;i<32;++i) player->tickUsingItem();
		assert(player->health>8 && player->inventory->getItem(1)->count==1);
		ItemInstance book(Item::items[EnchantedBookItem::Id],1,EnchantedBookItem::data(ItemInstance::Enchantment::Sharpness,3));
		ItemInstance target(Item::sword_iron);
		assert(EnchantedBookItem::apply(book,target) && target.enchantmentLevel==3 && !ItemLabel::enchantment(book).empty());
		ItemInstance iron(Item::ironIngot); target.setAuxValue(100);
		auto repair=AnvilRules::preview(&target,&iron,"");
		auto& repaired=repair.output;
		assert(repair.repaired && repair.output.getAuxValue()<100 && repair.output.enchantmentLevel==3 && repair.cost==1);
		const auto namedRepair=AnvilRules::preview(&target,&iron,"金剑");
		assert(namedRepair.repaired && namedRepair.cost==2 && namedRepair.output.customName=="金剑");
		assert(PotionItem::brew(PotionItem::Awkward,PotionItem::PowderId)==PotionItem::Strength);
		assert(PotionItem::brew(PotionItem::Strength,Item::redStone->id)==(PotionItem::Strength|PotionItem::Extended));
		assert(PotionItem::brew(PotionItem::Healing,Item::yellowDust->id)==(PotionItem::Healing|PotionItem::Strong));
		assert(PotionItem::brew(PotionItem::Healing,376)==PotionItem::Harming);
		assert(PotionItem::brew(PotionItem::Healing|PotionItem::Strong,Item::redStone->id)==-1);
		assert(PotionItem::brew(PotionItem::Healing,289)==(PotionItem::Healing|PotionItem::Splash));
		assert(PotionItem::brew(PotionItem::Healing|PotionItem::Splash,289)==-1);
		{
			using P=PotionItem;
			assert(Item::items[P::RabbitFootId] && P::brew(P::Awkward,P::RabbitFootId)==P::Leaping);
			assert(P::brew(P::Water,P::RabbitFootId)==P::Mundane);
			assert(P::brew(P::Water,Item::redStone->id)==P::LongMundane);
			for(int base:{P::Water,P::Awkward,P::Thick,P::Mundane,P::Strength})
				assert(P::brew(base,P::FermentedEyeId)==P::Weakness);
			assert(P::brew(P::Strength|P::Strong,P::FermentedEyeId)==P::Weakness);
			for(int base:{int(P::LongMundane),P::Strength|P::Extended})
				assert(P::brew(base|P::Splash,P::FermentedEyeId)==(P::Weakness|P::Extended|P::Splash));
			assert(P::brew(P::Leaping|P::Strong,P::FermentedEyeId)==-1);
			assert(P::brew(P::Swiftness|P::Strong,P::FermentedEyeId)==-1);
			ItemInstance awkward(Item::items[P::PotionId],1,P::Awkward);
			stand->setItem(0,&awkward);
			for(int aux=0;aux<4;++aux) {
				ItemInstance fish(Item::fish_raw,1,aux);
				assert(BrewingStandTileEntity::isIngredient(fish)==(aux==3));
				stand->setItem(3,&fish);
				stand->tick(restored);
				if(aux!=3)assert(!stand->getItem(3) && !stand->remainingTicks());
			}
			assert(stand->remainingTicks()==BrewingStandTileEntity::BrewDuration);
			while(stand->remainingTicks())stand->tick(restored);
			assert(!stand->getItem(3) && stand->getItem(0)->getAuxValue()==P::WaterBreathing);
			assert(P::brew(P::Awkward|P::Splash,Item::fish_raw->id,0)==-1);
			assert(P::brew(P::Awkward|P::Splash,Item::fish_raw->id,3)==(P::WaterBreathing|P::Splash));
			// The edge of a splash must not replace an active effect with a
			// stronger dose that will expire in a second or less.
			Player drinker(*player->getLevel(),false);
			P::applyEffect(drinker,P::Swiftness,1.f);
			P::applyEffect(drinker,P::Swiftness|P::Strong|P::Splash,20.4f/1800.f);
			assert(drinker.speedPotionTicks==3600 && drinker.speedPotionAmplifier==0);
			P::applyEffect(drinker,P::Swiftness|P::Strong|P::Splash,20.6f/1800.f);
			assert(drinker.speedPotionTicks==21 && drinker.speedPotionAmplifier==1);
			assert(P::effectDuration(P::Poison|P::Extended,1.f)==2400);
			for(int effect:{P::Poison,P::Regeneration}) {
				assert(P::effectDuration(effect|P::Strong,1.f)==450);
				assert(P::effectDuration(effect|P::Strong|P::Splash,.5f)==225);
			}
			P::applyEffect(drinker,P::Regeneration|P::Strong);
			assert(drinker.regenerationTicks==450 && drinker.regenerationAmplifier==1);
			assert(P::effectDuration(P::NightVision|P::Extended,.5f)==4800);
			assert(P::effectDuration(P::Harming,1.f)==0);
		}
		ItemInstance durabilityBook(Item::items[EnchantedBookItem::Id],1,EnchantedBookItem::data(ItemInstance::Enchantment::Unbreaking,3));
		assert(EnchantedBookItem::apply(durabilityBook,repaired) && repaired.enchantmentLevel==3 && repaired.unbreakingLevel==3);
		using E=ItemInstance::Enchantment;
		ItemInstance fireBook(Item::items[EnchantedBookItem::Id],1,EnchantedBookItem::data(E::FireAspect,2));
		assert(EnchantedBookItem::apply(fireBook,repaired) && repaired.getEnchantment(E::FireAspect)==2);
		ItemInstance smiteBook(Item::items[EnchantedBookItem::Id],1,EnchantedBookItem::data(E::Smite,5));
		assert(!EnchantedBookItem::apply(smiteBook,repaired));
		assert(EnchantedBookItem::apply(book,repaired) && repaired.getEnchantment(E::Sharpness)==4);
		ItemInstance sharpFive(Item::items[EnchantedBookItem::Id],1,EnchantedBookItem::data(E::Sharpness,5));
		assert(EnchantedBookItem::apply(sharpFive,repaired) && repaired.getEnchantment(E::Sharpness)==5);
		assert(!EnchantedBookItem::apply(sharpFive,repaired));
		ItemInstance knockback(Item::items[EnchantedBookItem::Id],1,EnchantedBookItem::data(E::Knockback,2));
		ItemInstance breath(Item::items[EnchantedBookItem::Id],1,EnchantedBookItem::data(E::Respiration,3));
		ItemInstance divingHelmet(Item::helmet_iron);
		assert(EnchantedBookItem::data(E::Knockback,3)==0 && EnchantedBookItem::data(E::Respiration,4)==0);
		assert(EnchantedBookItem::apply(knockback,repaired) && !EnchantedBookItem::apply(knockback,divingHelmet));
		assert(EnchantedBookItem::apply(breath,divingHelmet) && !EnchantedBookItem::apply(breath,repaired));
		ItemInstance restoredHelmet;restoredHelmet.load(divingHelmet.save());assert(restoredHelmet.getEnchantment(E::Respiration)==3);
		{
			Level pool(false);Player diver(pool,false);diver.air=-19;
			assert(diver.consumeBreathTick() && diver.air==0);
			diver.setArmor(0,&restoredHelmet);diver.air=300;
			for(int tick=0;tick<100;++tick)assert(!diver.consumeBreathTick());
			assert(diver.air>200 && diver.air<300);
		}
		repaired.customName="Test sword";
		ItemInstance restoredSword;restoredSword.load(repaired.save());
		assert(restoredSword.customName==repaired.customName && restoredSword.unbreakingLevel==3 && ItemInstance::matches(&restoredSword,&repaired));
		assert(restoredSword.getEnchantment(E::FireAspect)==2 && restoredSword.getEnchantment(E::Sharpness)==5);
		assert(restoredSword.getEnchantment(E::Knockback)==2);
		ItemInstance bottleXP(Item::items[384],2);
		const int before=player->experiencePoints;
		player->setPos(8.5f,6.f,6.5f); player->setRot(0,90);
		assert(bottleXP.use(*player) && bottleXP.count==1);
		for(auto* e:host.getLevel()->getEntities()) if(auto* thrown=dynamic_cast<ThrownItem*>(e))
			for(int i=0;i<20 && !thrown->removed;++i) thrown->tick(restored);
		assert(player->experiencePoints>=before+3 && player->experiencePoints<=before+11);
		assert(restored.setTileAndData(10,4,8,TileID(Tile::farmland->id),7,3));
		assert(restored.setTile(10,5,8,TileID(Tile::crops->id),3));
		assert(!host.getLevel()->getTickingQueue()->contains(TilePos(10,5,8),TileID(Tile::crops->id)));
		assert(ItemLabel::name(ItemInstance(Tile::wood,1,0))!=ItemLabel::name(ItemInstance(Tile::wood,1,1)));
		assert(ItemLabel::name(ItemInstance(Item::coal,1,0))!=ItemLabel::name(ItemInstance(Item::coal,1,1)));
		assert(host.stopLocalGame());
	}
	{
		Level timing(false);auto& tiles=timing.getTileSource();
		{
			TileTickingQueue duplicates;
			const TilePos edge(-17,20,18);
			const auto lava=TileID(Tile::lava->id),fire=TileID(Tile::fire->id);
			duplicates.add(tiles,edge,lava,1);
			duplicates.add(tiles,edge,lava,8);
			duplicates.add(tiles,edge,fire,3);
			CompoundTag snapshot;duplicates.save(snapshot);
			TileTickingQueue loaded;assert(loaded.load(snapshot));
			assert(loaded.tickPendingTicks(tiles,Tick(1),1,true)==1);
			assert(loaded.contains(edge,lava) && loaded.contains(edge,fire));
			loaded.remove(edge,lava);loaded.remove(edge,lava);
			assert(!loaded.contains(edge,lava) && loaded.contains(edge,fire));
			assert(loaded.ticks.size()==1 && loaded.ticks.front().tick==3);
			assert(loaded.tickPendingTicks(tiles,Tick(3),1,true)==1 && !loaded.contains(edge,fire));
		}
		TileTickingQueue queue;
		for(int i=0;i<5;++i) {
			const int priorities[]={0,-1,-3,-2,-3};
			assert(queue.add(tiles,TilePos(i,4,2),TileID(Tile::repeaterOff->id),4,priorities[i]));
		}
		assert(queue.add(tiles,TilePos(5,4,2),TileID(Tile::repeaterOff->id),2));
		CompoundTag saved;queue.save(saved);TileTickingQueue restored;assert(restored.load(saved));
		for(auto* q:{&queue,&restored}) {
			assert(q->ticks.size()==6);
			for(int x:{5,2,4,3,1,0}) {
				const auto next=q->ticks.front();assert(next.pos.x==x);
				assert(next.priority==(x==2 || x==4?-3:x==3?-2:x==1?-1:0));
				q->remove(next.pos,TileID(next.tileId));
			}
			assert(q->ticks.empty());
		}
	}
	{
		const auto path=(std::filesystem::path(folder)/"portal-seam").string();std::filesystem::create_directory(path);
		LevelData data;data.setGenerator(GeneratorType::FLAT);
		{
			Level world(false,path,&data);auto& source=world.getTileSource();
			for(int x=-2;x<=1;++x)for(int y=3;y<=7;++y)
				if(x==-2 || x==1 || y==3 || y==7)source.setTile(x,y,8,TileID(Tile::obsidian->id),2);
			assert(world.saveDirtyChunks());
		}
		Level world(false,path,&data);auto& source=world.getTileSource();
		assert(source.getChunkAt(0,8) && !world.getChunkSource()->getExistingChunk(ChunkPos(-1,0)));
		assert(NetherPortal::ignite(source,TilePos(0,4,8)));
		assert(source.getTilePtr(-1,6,8)==Tile::netherPortal);
	}
	{
		const auto path=(std::filesystem::path(folder)/"repeater-pulse").string();std::filesystem::create_directory(path);
		LevelData data;data.setGenerator(GeneratorType::FLAT);
		for(int pass=0;pass<2;++pass) {
			Level world(false,path,&data);auto& source=world.getTileSource();
			if(!pass) {
				assert(source.setTileAndData(5,4,5,TileID(Tile::repeaterOff->id),5,3));
				assert(source.setTile(4,4,5,TileID(Tile::redstoneBlock->id),3));
				world.tick();assert(source.removeTile(4,4,5));
				assert(world.getTickingQueue()->contains(TilePos(5,4,5),TileID(Tile::repeaterOff->id)));
				assert(world.saveDirtyChunks() && world.saveLocalAnimals(path));
			} else {
				assert(world.loadLocalAnimals(path));
				for(int i=0;i<2;++i)world.tick();
				assert(source.getTilePtr(5,4,5)==Tile::repeaterOff);
				world.tick();assert(source.getTilePtr(5,4,5)==Tile::repeaterOn);
				for(int i=0;i<3;++i)world.tick();
				assert(source.getTilePtr(5,4,5)==Tile::repeaterOn);
				world.tick();assert(source.getTilePtr(5,4,5)==Tile::repeaterOff);
			}
		}
	}
	{
		LevelData data;data.setGameType(GameType::Creative);
		Level overworld(false,"",&data),nether(false,"",&data,false,Level::Dimension::Nether);
		overworld.setDefaultSpawn(TilePos(0,4,0));
		LanDiscovery server(false,LanProtocol::NativeProtocol);server.setSecondaryWorld(&nether);
		const auto savePath=(std::filesystem::path(folder)/"dimension-lan").string();std::filesystem::create_directory(savePath);
		LanClient guest,observer;
		assert(guest.join({htonl(INADDR_LOOPBACK),port,"dimensions",LanProtocol::NativeProtocol},{71},"Traveller"));
		assert(observer.join({htonl(INADDR_LOOPBACK),port,"dimensions",LanProtocol::NativeProtocol},{72},"Observer"));
		int guestReady=0,observerReady=0,changes=0;bool observerSawTraveller=false,observerRemovedTraveller=false;Vec3 arrival;
		const auto pump=[&] {
			server.poll("dimensions",&overworld,{},savePath);guest.poll();observer.poll();
			for(const auto& p:guest.inbox) {
				if(p==LanClient::Packet{0x90,0,0,0,3})++guestReady;
				if(p.size()==14 && p[0]==LanProtocol::ChangeDimension){assert(p[1]==(changes%2==0?1:0));++changes;const auto number=[&](int off){uint32_t bits=0;for(int i=0;i<4;++i)bits=bits<<8|p[off+i];float value;std::memcpy(&value,&bits,4);return value;};arrival=Vec3(number(2),number(6),number(10));}
			}
			for(const auto& p:observer.inbox) {
				if(p==LanClient::Packet{0x90,0,0,0,3})++observerReady;
				if(p.size()>=2 && p[0]==LanProtocol::PlayerSnapshot) {
					if(p[1]==1)observerSawTraveller=true;
					if(observerSawTraveller && p[1]==0)observerRemovedTraveller=true;
				}
				assert(p.empty() || p[0]!=LanProtocol::ChangeDimension);
			}
			guest.inbox.clear();observer.inbox.clear();
		};
		const auto wait=[&](auto condition){for(int i=0;i<6000 && !condition() && !guest.failed && !observer.failed;++i){pump();std::this_thread::sleep_for(std::chrono::milliseconds(2));}assert(condition());};
		wait([&]{return guestReady==1 && observerReady==1 && observerSawTraveller;});
		// Move observer away before the portal is lit under the traveller.
		LanClient::Packet move(9,0);move[0]=0x9d;
		for(float v:{8.5f,5.62f,.5f,0.f,0.f,0.f}) {uint32_t bits;std::memcpy(&bits,&v,4);for(int shift:{24,16,8,0})move.push_back(uint8_t(bits>>shift));}
		move.insert(move.end(),{0,0});assert(observer.sendGame(move));
		wait([&]{for(const auto& view:server.playerViews())if(view.x>8.f)return true;return false;});
		auto& blocks=overworld.getTileSource();
		for(int u=-1;u<=2;++u)for(int v=-1;v<=3;++v)if(u==-1||u==2||v==-1||v==3)blocks.setTile(u,4+v,0,TileID(Tile::obsidian->id),2);
		assert(NetherPortal::ignite(blocks,TilePos(0,4,0)));
		wait([&]{return guestReady==2 && changes==1 && observerRemovedTraveller;});
		assert(server.playerViews().size()==1 && server.guestNames().size()==2);
		const auto movement=[](float x,float y,float z,uint32_t life,uint32_t dimension) {
			LanClient::Packet pose{0x9d};
			for(uint32_t counter:{life,dimension})for(int shift:{24,16,8,0})pose.push_back(uint8_t(counter>>shift));
			for(float v:{x,y,z,0.f,0.f,0.f}) {uint32_t bits;std::memcpy(&bits,&v,4);for(int shift:{24,16,8,0})pose.push_back(uint8_t(bits>>shift));}
			pose.insert(pose.end(),{0,0});return pose;
		};
		const auto sendPose=[&](float x,float y,float z,bool stale=false) {
			assert(guest.sendGame(movement(x,y,z,0,changes-int(stale))));
		};
		const auto exit=arrival;
		// Within the movement limit but from the previous dimension. The
		// stale pose must not clear the arrival latch or alter the saved pose.
		sendPose(exit.x,exit.y+1.62f,exit.z+2.f,true);
		for(int i=0;i<100;++i){pump();std::this_thread::sleep_for(std::chrono::milliseconds(2));}
		const auto views=server.playerViews(&nether);
		assert(views.size()==1 && std::abs(views.front().z-exit.z)<.001f);
		sendPose(exit.x,exit.y+1.62f,exit.z+2.f);
		for(int i=0;i<100;++i){pump();std::this_thread::sleep_for(std::chrono::milliseconds(2));}
		sendPose(exit.x,exit.y+1.62f,exit.z);
		wait([&]{return guestReady==3 && changes==2 && server.playerViews().size()==2;});
		// Enter once more, disconnect in the Nether, then reconnect by UUID.
		sendPose(arrival.x,arrival.y+1.62f,arrival.z+2.f);
		for(int i=0;i<100;++i){pump();std::this_thread::sleep_for(std::chrono::milliseconds(2));}
		sendPose(arrival.x,arrival.y+1.62f,arrival.z);
		wait([&]{return guestReady==4 && changes==3;});
		assert(guest.sendGame({0xf0,1}));
		assert(guest.sendGame({21}));
		wait([&]{return server.guestNames().size()==1;});
		LanClient returning;
		assert(returning.join({htonl(INADDR_LOOPBACK),port,"dimensions",LanProtocol::NativeProtocol},{71},"Traveller"));
		bool joinedNether=false,rejoined=false,restoredFlight=false;
		for(int i=0;i<6000 && !rejoined && !returning.failed;++i) {
			server.poll("dimensions",&overworld,{},savePath);returning.poll();observer.poll();
			for(const auto& p:returning.inbox) {
				if(p.size()==47 && p[0]==0x95)joinedNether=p[5]==1;
				if(p==LanClient::Packet{0xf0,1})restoredFlight=true;
				if(p==LanClient::Packet{0x90,0,0,0,3})rejoined=true;
			}
			returning.inbox.clear();observer.inbox.clear();std::this_thread::sleep_for(std::chrono::milliseconds(2));
		}
		assert(joinedNether && rejoined && server.playerViews().size()==1);
		assert(restoredFlight);
		// The UUID restores the world and pose, not the previous connection's
		// move counters. Both packets are within the normal distance limit.
		const auto savedViews=server.playerViews(&nether);assert(savedViews.size()==1);
		const auto& savedView=savedViews.front();
		assert(returning.sendGame(movement(savedView.x,savedView.y+1.62f,savedView.z+2.f,0,3)));
		for(int i=0;i<50;++i){server.poll("dimensions",&overworld,{},savePath);returning.poll();observer.poll();std::this_thread::sleep_for(std::chrono::milliseconds(2));}
		assert(std::abs(server.playerViews(&nether).at(0).z-savedView.z)<.001f);
		assert(returning.sendGame(movement(savedView.x,savedView.y+1.62f,savedView.z+2.f,0,0)));
		for(int i=0;i<50;++i){server.poll("dimensions",&overworld,{},savePath);returning.poll();observer.poll();std::this_thread::sleep_for(std::chrono::milliseconds(2));}
		assert(std::abs(server.playerViews(&nether).at(0).z-savedView.z-2.f)<.001f);
		assert(returning.sendGame({21}));
		for(int i=0;i<6000 && server.guestNames().size()>1;++i) {
			server.poll("dimensions",&overworld,{},savePath);observer.poll();observer.inbox.clear();
			std::this_thread::sleep_for(std::chrono::milliseconds(2));
		}
		assert(server.guestNames().size()==1);
		// Reconnect the same saved Nether player in survival, then force a
		// death before any portal movement. Only one respawn may be accepted.
		overworld.getLevelData()->setGameType(GameType::Survival);nether.getLevelData()->setGameType(GameType::Survival);
		LanClient survivor;
		assert(survivor.join({htonl(INADDR_LOOPBACK),port,"dimensions",LanProtocol::NativeProtocol},{71},"Traveller"));
		int readyCount=0,respawns=0,transfers=0;
		const auto pollSurvival=[&] {
			server.poll("dimensions",&overworld,{},savePath);survivor.poll();observer.poll();
			for(const auto& p:survivor.inbox) {
				if(p==LanClient::Packet{0x90,0,0,0,3})++readyCount;
				if(p.size()==14 && p[0]==LanProtocol::ChangeDimension){assert(p[1]==0);++transfers;}
				if(p.size()==17 && p[0]==LanProtocol::SurvivalRespawn){assert(transfers==1);++respawns;}
			}
			for(const auto& p:observer.inbox)assert(p.empty() || (p[0]!=LanProtocol::ChangeDimension && p[0]!=LanProtocol::SurvivalRespawn));
			survivor.inbox.clear();observer.inbox.clear();std::this_thread::sleep_for(std::chrono::milliseconds(2));
		};
		for(int i=0;i<6000 && !readyCount && !survivor.failed;++i)pollSurvival();
		assert(readyCount==1 && nether.players.size()==1);
		const auto& abilities=nether.players.front()->abilities;
		assert(!abilities.invulnerable && !abilities.instabuild && !abilities.mayfly && !abilities.flying);
		assert(survivor.sendGame({0xf0,1}));
		for(int i=0;i<20;++i)pollSurvival();
		assert(!abilities.flying && !abilities.mayfly);
		auto* traveller=nether.players.front();traveller->health=0;traveller->isDead=true;
		assert(survivor.sendGame({LanProtocol::SurvivalRespawn}));
		assert(survivor.sendGame({LanProtocol::SurvivalRespawn}));
		for(int i=0;i<6000 && readyCount<2 && !survivor.failed;++i)pollSurvival();
		assert(readyCount==2 && transfers==1 && respawns==1 && traveller->isAlive());
		assert(nether.players.empty() && overworld.players.size()==1 && overworld.players.front()==traveller);
		assert(traveller->getLevel()==&overworld && traveller->health==traveller->getMaxHealth());
		// Death in the Nether changes both counters. Matching either one alone
		// is insufficient, and the old high bytes must not be truncated.
		const float originX=traveller->posX,eyeY=traveller->bb.y0+1.62f,originZ=traveller->posZ;
		for(auto counters:{std::pair<uint32_t,uint32_t>{0,1},{1,0},{1,257},{257,1}}) {
			assert(survivor.sendGame(movement(originX+.5f,eyeY,originZ,counters.first,counters.second)));
			for(int i=0;i<25;++i)pollSurvival();
			assert(std::abs(traveller->posX-originX)<.001f);
		}
		auto malformed=movement(originX+.5f,eyeY,originZ,1,1);
		malformed[29]=0x7f;malformed[30]=0xc0; // quiet NaN in pitch
		assert(survivor.sendGame(malformed));
		for(int i=0;i<25;++i)pollSurvival();
		assert(std::abs(traveller->posX-originX)<.001f);
		assert(survivor.sendGame(movement(originX+.5f,eyeY,originZ,1,1)));
		for(int i=0;i<100 && std::abs(traveller->posX-originX)<.001f;++i)pollSurvival();
		assert(std::abs(traveller->posX-originX-.5f)<.001f && transfers==1 && respawns==1);
	}
	{
		LevelData data;data.setGameType(GameType::Creative);
		{
			Level world(false);auto& source=world.getTileSource();
			assert(SpawnedAnimal::spawn(source,11,8.5f,4.f,8.5f));
			auto* cow=dynamic_cast<SpawnedAnimal*>(world.getEntities().back());
			cow->health=2;cow->applyPotion(PotionItem::Healing,1.f);assert(cow->health==6);
			cow->applyPotion(PotionItem::Poison,1.f);cow->tick(source);assert(cow->health==5);
			cow->applyPotion(PotionItem::Swiftness|PotionItem::Strong|PotionItem::Splash,20.4f/1800.f);
			assert(cow->potionMovementScale()==1.f);
			cow->applyPotion(PotionItem::Swiftness|PotionItem::Strong,1.f);
			cow->applyPotion(PotionItem::Swiftness,1.f);
			cow->applyPotion(PotionItem::Strength,1.f);
			cow->applyPotion(PotionItem::Leaping,1.f);
			cow->applyPotion(PotionItem::Invisibility,1.f);
			cow->applyPotion(PotionItem::Poison|PotionItem::Strong,1.f);
			// i386 x87 can keep one return value in extended precision while
			// rounding the other to float. Check both against Swiftness II.
			const auto checkPotions=[](const SpawnedAnimal& animal) {
				assert(std::abs(animal.potionMovementScale()-1.4f)<=std::numeric_limits<float>::epsilon());
				assert(animal.potionAttackDamage(3)==6);
				assert(animal.potionJumpBonus()>.09f);
				assert(animal.isPotionInvisible());
			};
			checkPotions(*cow);
			CompoundTag effects;cow->saveLocal(effects);
			assert(effects.getInt("PotionSpeed")==1800 && effects.getInt("PotionSpeedAmplifier")==1);
			assert(effects.getInt("PotionPoison")==450 && effects.getInt("PotionPoisonAmplifier")==1);
			auto loaded=SpawnedAnimal::loadLocal(source,effects);
			assert(loaded);
			checkPotions(*loaded);
			CompoundTag restoredEffects;loaded->saveLocal(restoredEffects);
			assert(restoredEffects.getInt("PotionPoison")==450 && restoredEffects.getInt("PotionPoisonAmplifier")==1);
			assert(SpawnedAnimal::spawn(source,32,10.5f,4.f,8.5f));
			auto* zombie=dynamic_cast<SpawnedAnimal*>(world.getEntities().back());
			zombie->applyPotion(PotionItem::Healing,1.f);assert(zombie->health==14);
			zombie->applyPotion(PotionItem::Harming,1.f);assert(zombie->health==18);
			Player protectedPlayer(world,false),plainPlayer(world,false);
			ItemInstance helmet(Item::helmet_iron),enchanted(helmet);
			enchanted.enchantment=ItemInstance::Enchantment::BlastProtection;enchanted.enchantmentLevel=4;
			protectedPlayer.setArmor(0,&enchanted);plainPlayer.setArmor(0,&helmet);
			EntityDamageSource explosion;explosion.explosion=true;
			assert(protectedPlayer.hurt(explosion,10) && plainPlayer.hurt(explosion,10));
			assert(protectedPlayer.health>plainPlayer.health);
			Player withered(world,false);withered.health=1;withered.addFoodEffect(20,40,0);
			CompoundTag witherTag;withered.savePotionEffects(witherTag);withered.clearFoodEffects();withered.loadPotionEffects(witherTag);
			assert(withered.hasFoodEffect(20));withered.tickUsingItem();assert(!withered.isAlive());
			const auto netherMob=[&](int type,float x,float z) {
				assert(SpawnedAnimal::spawn(source,type,x,5.f,z));
				auto* mob=dynamic_cast<SpawnedAnimal*>(world.getEntities().back());assert(mob);return mob;
			};
			assert(SpawnedAnimal::fromVanillaType(38)==SpawnedAnimal::EndermanType);
			assert(!SpawnedAnimal::isNetherMob(SpawnedAnimal::EndermanType));
			assert(source.setTile(7,4,8,TileID(Tile::rock->id),2));
			assert(source.setTile(7,7,8,TileID(Tile::rock->id),2));
			assert(!SpawnedAnimal::spawn(source,38,7.5f,5.f,8.5f,true));
			assert(source.removeTile(7,7,8));
			auto* enderman=netherMob(38,7.5f,8.5f);
			assert(enderman->health==40 && enderman->bbHeight==2.9f);
			Player viewer(world,false);viewer.abilities.invulnerable=false;
			viewer.setPos(7.5f,6.45f,2.5f);viewer.setRot(0,0);world.addEntity(&viewer);
			assert(source.setTile(7,6,5,TileID(Tile::rock->id),2));
			for(int i=0;i<6;++i){enderman->setPos(7.5f,5.f,8.5f);enderman->tick(source);assert(!enderman->isAngryEnderman());}
			assert(source.removeTile(7,6,5));
			ItemInstance pumpkin(Tile::pumpkin,1);viewer.setArmor(0,&pumpkin);
			for(int i=0;i<5;++i){enderman->setPos(7.5f,5.f,8.5f);enderman->tick(source);assert(!enderman->isAngryEnderman());}
			viewer.setArmor(0,nullptr);
			for(int i=0;i<5;++i){enderman->setPos(7.5f,5.f,8.5f);enderman->tick(source);assert(enderman->isAngryEnderman()==(i==4));}
			viewer.abilities.invulnerable=true;enderman->tick(source);assert(!enderman->isAngryEnderman());
			viewer.abilities.invulnerable=false;
			EntityDamageSource melee(&viewer);assert(enderman->hurt(melee,3) && enderman->isAngryEnderman());
			CompoundTag savedEnderman;enderman->saveLocal(savedEnderman);
			auto restoredEnderman=SpawnedAnimal::loadLocal(source,savedEnderman);
			assert(restoredEnderman && !restoredEnderman->getCarriedBlockCode());
			// PE NBT stores block ID and metadata separately. LAN reuses bits
			// 2..7, including the high bit that denotes age on other mobs.
			for(int id=0;id<256;++id)for(int data=0;data<16;++data) {
				const int code=SpawnedAnimal::endermanBlockCode(id,data);
				if(!code)continue;
				assert(code<=63 && SpawnedAnimal::endermanBlockId(code)==id && SpawnedAnimal::endermanBlockData(code)==data);
			}
			assert(!SpawnedAnimal::endermanBlockId(63) && !SpawnedAnimal::endermanBlockId(-1));
			assert(!SpawnedAnimal::endermanBlockCode(54,0) && !SpawnedAnimal::endermanBlockCode(12,16));
			savedEnderman.putShort("carried",81);savedEnderman.putShort("carriedData",15);
			auto withCactus=SpawnedAnimal::loadLocal(source,savedEnderman);
			assert(withCactus && withCactus->getCarriedBlockCode()>=32);
			CompoundTag carried;withCactus->saveLocal(carried);
			assert(carried.getShort("carried")==81 && carried.getShort("carriedData")==15);
			carried.putShort("carried",54);
			auto rejected=SpawnedAnimal::loadLocal(source,carried);
			assert(rejected && !rejected->getCarriedBlockCode());
			{
				// Keep a single eligible red-sand cell in range. The loaded
				// chunk and the NBT snapshot must never both own that cell.
				const int redSand=SpawnedAnimal::endermanBlockCode(12,1);
				assert(redSand && source.setTileAndData(9,5,8,TileID(12),1,2));
				auto& random=world.getRandom();
				int takeSeed=-1;
				for(int seed=0;seed<50000 && takeSeed<0;++seed) {
					Random sample(seed);if(sample.nextInt(20))continue;
					const int x=int(std::floor(5.5f+sample.nextFloat()*4.f));
					const int y=int(std::floor(5.f+sample.nextFloat()*3.f));
					const int z=int(std::floor(6.5f+sample.nextFloat()*4.f));
					if(x==9 && y==5 && z==8)takeSeed=seed;
				}
				assert(takeSeed>=0);random.setSeed(takeSeed);
				restoredEnderman->setPos(7.5f,5.f,8.5f);restoredEnderman->tick(source);
				assert(restoredEnderman->getCarriedBlockCode()==redSand && source.isEmptyTile(9,5,8));
				CompoundTag afterTake;restoredEnderman->saveLocal(afterTake);
				assert(afterTake.getShort("carried")==12 && afterTake.getShort("carriedData")==1);
				// Find a valid placement roll at an adjacent, unobstructed cell.
				// Replaying the roll with an occupied cell must keep both owners intact.
				int placeSeed=-1;
				for(int seed=0;seed<150000 && placeSeed<0;++seed) {
					Random sample(seed);if(sample.nextInt(2000))continue;
					const int x=int(std::floor(6.5f+sample.nextFloat()*2.f));
					const int y=int(std::floor(5.f+sample.nextFloat()*2.f));
					const int z=int(std::floor(7.5f+sample.nextFloat()*2.f));
					if(x==8 && y==5 && z==8)placeSeed=seed;
				}
				assert(placeSeed>=0);
				source.setTile(8,4,8,TileID(Tile::rock->id),2);
				assert(source.setTile(8,5,8,TileID(Tile::rock->id),2));
				// The cow from the potion fixture also overlaps this cell. Check
				// the occupied block, then the live entity, then the empty cell.
				cow->setPos(8.5f,4.f,8.5f);
				for(int attempt=0;attempt<3;++attempt) {
					auto worker=SpawnedAnimal::loadLocal(source,afterTake);assert(worker);
					worker->setPos(7.5f,5.f,8.5f);random.setSeed(placeSeed);worker->tick(source);
					if(!attempt) {
						assert(worker->getCarriedBlockCode()==redSand && source.getTile(8,5,8)==Tile::rock->id);
						assert(source.removeTile(8,5,8));
					} else if(attempt==1) {
						assert(worker->getCarriedBlockCode()==redSand && source.isEmptyTile(8,5,8));
						cow->setPos(12.5f,4.f,8.5f);
					} else {
						assert(!worker->getCarriedBlockCode() && source.getTile(8,5,8)==12 && source.getData(8,5,8)==1);
						assert(source.removeTile(8,5,8));
					}
				}
				restoredEnderman=SpawnedAnimal::loadLocal(source,savedEnderman);
				assert(restoredEnderman);
			}
			assert(restoredEnderman && restoredEnderman->getEntityTypeId()==38 && restoredEnderman->health==37 && !restoredEnderman->isAngryEnderman());
			world.removeEntity(&viewer);enderman->tick(source);assert(!enderman->isAngryEnderman());
			// A projectile may move the mob, but never hurts it or generates a landing chunk.
			EntityDamageSource arrowHit;arrowHit.cause=3;
			std::vector<Vec3> portalSounds;
			world.setSoundListener([&](float x,float y,float z,const std::string& name,float,float) {
				if(name=="mob.enderman.portal")portalSounds.emplace_back(x,y,z);
			});
			const size_t priorParticles=world.getParticles().size();
			const Vec3 before(restoredEnderman->posX,restoredEnderman->posY,restoredEnderman->posZ);
			const bool escaped=restoredEnderman->hurt(arrowHit,5);
			world.setSoundListener({});
			assert(escaped && world.getParticles().size()==priorParticles+128);
			assert(portalSounds.size()==2);
			assert(restoredEnderman->health==37);
			assert(restoredEnderman->distanceToSqr(before.x,before.y,before.z)>0.f);
			{
				assert(portalSounds.front().distanceToSqr(before)==0.f);
				assert(portalSounds.back().distanceToSqr(Vec3(restoredEnderman->posX,restoredEnderman->posY,restoredEnderman->posZ))==0.f);
				for(size_t i=0;i<128;++i) {
					const auto& particle=world.getParticles()[priorParticles+i];
					assert(particle.kind==Level::ParticleKind::Portal && particle.life>=40 && particle.life<50);
					const auto center=before+(portalSounds.back()-before)*(i/127.f);
					assert(std::abs(particle.pos.x-center.x)<=.601f && std::abs(particle.pos.z-center.z)<=.601f);
				}
				const int x=int(std::floor(restoredEnderman->posX)),y=int(restoredEnderman->bb.y0),z=int(std::floor(restoredEnderman->posZ));
				assert(source.isSolidBlockingTile(x,y-1,z));
				for(int h=y;h<y+3;++h)assert(!source.getMaterial(x,h,z)->isLiquid());
			}
			enderman->remove();
			// PE alerts pig zombies in an expanded box, not a 32-block sphere.
			auto* victim=netherMob(SpawnedAnimal::PigZombieType,4.5f,4.5f);
			auto* ally=netherMob(SpawnedAnimal::PigZombieType,14.5f,12.5f);
			auto* distant=netherMob(SpawnedAnimal::PigZombieType,18.5f,4.5f);
			Player attacker(world,false);attacker.setPos(5.5f,5.f,4.5f);
			EntityDamageSource provoked(&attacker);assert(victim->hurt(provoked,1));
			CompoundTag angry,neutral;ally->saveLocal(angry);distant->saveLocal(neutral);
			assert(angry.getInt("Anger")>=400 && angry.getInt("Anger")<800 && !neutral.getInt("Anger"));
			assert(angry.getInt("AngerSoundDelay")>=0 && angry.getInt("AngerSoundDelay")<40);
			auto* blaze=netherMob(SpawnedAnimal::BlazeType,6.5f,11.5f);
			EntityDamageSource smallFireball(blaze);smallFireball.cause=3;smallFireball.fireProjectile=true;
			assert(!blaze->hurt(smallFireball,5));
			Player resistant(world,false);resistant.fireResistanceTicks=100;const auto hp=resistant.health;
			assert(!resistant.hurt(smallFireball,5) && resistant.health==hp);
			EntityDamageSource normalArrow(blaze);normalArrow.cause=3;
			assert(resistant.hurt(normalArrow,5) && resistant.health<hp);
			Fireball largeBall(source,*blaze,attacker,true),smallBall(source,*blaze,attacker,false);
			assert(!smallBall.hurt(provoked,1) && largeBall.hurt(provoked,1));
			largeBall.remove();assert(!largeBall.hurt(provoked,1));
			assert(blaze->hurt(provoked,1));CompoundTag blazeTag;blaze->saveLocal(blazeTag);
			assert(blazeTag.getInt("RecentPlayerHit")==100);
			auto* wildBlaze=netherMob(SpawnedAnimal::BlazeType,10.5f,11.5f);
			assert(source.setTile(10,5,11,TileID(Tile::calmWater->id),2));
			const int dryHealth=wildBlaze->health;wildBlaze->tick(source);
			assert(wildBlaze->health==dryHealth-1);
			assert(source.removeTile(10,5,11));wildBlaze->hurtTime=0;
			const auto beforeDeath=world.getEntities().size();EntityDamageSource environment;
			assert(wildBlaze->hurt(environment,100));
			for(size_t i=beforeDeath;i<world.getEntities().size();++i)if(auto* drop=dynamic_cast<ItemEntity*>(world.getEntities()[i]))assert(drop->item.getId()!=369);
			// Explicit large cube fixture independent of the random spawn size.
			assert(SpawnedAnimal::spawn(source,SpawnedAnimal::MagmaCubeType,14.5f,4.f,14.5f));
			auto* cube=dynamic_cast<SpawnedAnimal*>(world.getEntities().back());
			CompoundTag cubeTag;cube->saveLocal(cubeTag);cubeTag.putInt("CubeSize",4);cubeTag.putInt("Health",16);cube->remove();
			auto large=SpawnedAnimal::loadLocal(source,cubeTag);assert(large && large->getCubeSize()==4 && large->getMaxHealth()==16);
			auto* parentCube=large.get();world.addOwnedEntity(std::move(large));
			EntityDamageSource hit;assert(parentCube->hurt(hit,100));
			int children=0;
			for(auto* entity:world.getEntities())if(auto* child=dynamic_cast<SpawnedAnimal*>(entity);child && child->isAlive() && !child->removed && child->getEntityTypeId()==SpawnedAnimal::MagmaCubeType) {
				assert(child->getCubeSize()==2 && child->getMaxHealth()==4);++children;
			}
			assert(children>=2 && children<=4);
		}
		{
			Level world(false);world.getLevelData()->setDifficulty(2);
			auto& source=world.getTileSource();
			// The central air column alone cannot certify a 4x4 Ghast.
			assert(source.setTile(10,91,8,TileID(Tile::calmWater->id),2));
			assert(!SpawnedAnimal::spawn(source,SpawnedAnimal::GhastType,8.5f,88.f,8.5f,true));
			assert(source.removeTile(10,91,8));
			assert(source.setTile(6,88,8,TileID(Tile::calmLava->id),2));
			assert(!SpawnedAnimal::spawn(source,SpawnedAnimal::GhastType,8.5f,88.f,8.5f,true));
			assert(source.removeTile(6,88,8));
			assert(SpawnedAnimal::spawn(source,SpawnedAnimal::GhastType,8.5f,88.f,8.5f,true));
			assert(!SpawnedAnimal::spawn(source,SpawnedAnimal::GhastType,8.5f,125.f,8.5f,true));
			assert(!world.getChunkSource()->getExistingChunk(ChunkPos(32,32)));
			assert(!SpawnedAnimal::spawn(source,SpawnedAnimal::GhastType,520.5f,88.f,520.5f,true));
			assert(!world.getChunkSource()->getExistingChunk(ChunkPos(32,32)));
			unsigned combinations=0;
			for(int seed=0;seed<64 && combinations!=15;++seed) {
				assert(SpawnedAnimal::spawn(source,SpawnedAnimal::PigZombieType,3.5f,88.f,3.5f));
				auto* pig=dynamic_cast<SpawnedAnimal*>(world.getEntities().back());assert(pig);
				const auto begin=world.getEntities().size();
				world.getRandom().setSeed(seed);EntityDamageSource hit;assert(pig->hurt(hit,100));
				unsigned mask=0;
				for(size_t i=begin;i<world.getEntities().size();++i) {
					auto* drop=dynamic_cast<ItemEntity*>(world.getEntities()[i]);if(!drop)continue;
					const int id=drop->item.getId();assert(id==367 || id==371);
					const unsigned bit=id==367?1u:2u;
					assert(!(mask&bit) && drop->item.count==1);mask|=bit;
				}
				combinations|=1u<<mask;
			}
			assert(combinations==15);
		}
		{
			Level arena(false);arena.getLevelData()->setDifficulty(2);arena.getLevelData()->setSpawnMobs(false);
			auto& blocks=arena.getTileSource();
			Player target(arena,false);target.abilities.invulnerable=false;
			target.setPos(8.5f,90.f,4.5f);arena.addEntity(&target);
			assert(SpawnedAnimal::spawn(blocks,SpawnedAnimal::GhastType,8.5f,88.f,12.5f));
			auto* ghast=dynamic_cast<SpawnedAnimal*>(arena.getEntities().back());assert(ghast && !ghast->isChargingFireball());
			for(int i=0;i<10;++i){ghast->tick(blocks);assert(!ghast->isChargingFireball());}
			ghast->tick(blocks);assert(ghast->isChargingFireball());
			target.abilities.invulnerable=true;ghast->tick(blocks);assert(!ghast->isChargingFireball());
			target.abilities.invulnerable=false;
			for(int i=0;i<10;++i){ghast->tick(blocks);assert(!ghast->isChargingFireball());}
			for(int i=0;i<9;++i)ghast->tick(blocks);
			assert(ghast->isChargingFireball());ghast->tick(blocks);assert(!ghast->isChargingFireball());
			auto* shot=dynamic_cast<Fireball*>(arena.getEntities().back());assert(shot && shot->isExplosive());
			const auto afterShot=arena.getEntities().size();
			for(int i=0;i<50;++i){ghast->tick(blocks);assert(!ghast->isChargingFireball());}
			ghast->tick(blocks);assert(ghast->isChargingFireball());
			assert(arena.getEntities().size()==afterShot);
			arena.removeEntity(&target);
			// In open air an idle Ghast keeps flying without a player to chase.
			ghast->setPos(8.5f,88.f,8.5f);
			ghast->motionX=ghast->motionY=ghast->motionZ=0.f;
			arena.getRandom().setSeed(117);
			for(int i=0;i<12;++i)ghast->tick(blocks);
			assert(!ghast->isChargingFireball() && (ghast->posX!=8.5f || ghast->posY!=88.f || ghast->posZ!=8.5f));
			// The edge of the 4x4 body clips this block even though its center misses.
			ghast->setPos(8.5f,88.f,8.5f);
			assert(blocks.setTile(11,88,7,TileID(Tile::rock->id),2));
			ghast->motionX=.8f;ghast->motionY=ghast->motionZ=0.f;
			ghast->tick(blocks);
			assert(ghast->bb.x1<=11.f && ghast->motionX==0.f);
		}
		{
			Level arena(false);arena.getLevelData()->setDifficulty(2);arena.getLevelData()->setSpawnMobs(false);
			auto& blocks=arena.getTileSource();
			assert(blocks.setTile(8,87,8,TileID(Tile::rock->id),2));
			assert(SpawnedAnimal::spawn(blocks,SpawnedAnimal::BlazeType,8.5f,88.f,8.5f));
			auto* blaze=dynamic_cast<SpawnedAnimal*>(arena.getEntities().back());assert(blaze);
			Player target(arena,false);target.abilities.invulnerable=false;
			target.setPos(38.5f,88.f,8.5f);arena.addEntity(&target);
			// At exactly 30 blocks follow without charging.
			blaze->tick(blocks);assert(!blaze->isChargingFireball() && blaze->posX>8.5f);
			target.setPos(20.5f,88.f,8.5f);
			arena.getRandom().setSeed(117);
			const auto before=arena.getEntities().size();
			float firstLateral=0.f;
			for(int t=0;t<78;++t) {
				// The volley is launched before vertical flight updates this tick.
				const float muzzleY=blaze->bb.y0+blaze->bbHeight*.5f+.5f;
				blaze->tick(blocks);
				assert(blaze->isChargingFireball());
				assert(arena.getEntities().size()==before+(t>=60)+(t>=66)+(t>=72));
				if(t==60 || t==66 || t==72) {
					auto* shot=dynamic_cast<Fireball*>(arena.getEntities().back());
					assert(shot && !shot->isExplosive());
					assert(std::abs(shot->posY-muzzleY)<.001f);
					shot->tick(blocks);
					assert(shot->motionX>0.f);
					if(t==60)firstLateral=shot->motionZ;
					if(t==66)assert(shot->motionZ!=firstLateral);
				}
			}
			for(int i=0;i<100;++i){blaze->tick(blocks);assert(!blaze->isChargingFireball());}
			blaze->tick(blocks);assert(blaze->isChargingFireball());
			arena.removeEntity(&target);
			blaze->setPos(8.5f,91.f,8.5f);blaze->motionY=-.5f;blaze->onGround=false;
			const int health=blaze->health;
			blaze->tick(blocks);assert(blaze->motionY<0 && blaze->motionY>-.4f);
			for(int i=0;i<24;++i)blaze->tick(blocks);
			assert(blaze->onGround && blaze->bb.y0==88.f && blaze->health==health);
		}
		// Walking into fresh terrain should not defer every snapshot to the
		// next portal. A later edit must still survive the full save barrier.
		{
			const auto path=std::filesystem::path(folder)/"incremental-chunk-save";
			std::filesystem::create_directories(path);
			const auto files=path/"reconstructed-chunks";
			{
				Level level(false,path.string(),&data);
				auto* a=level.getChunkAt(1,1);auto* b=level.getChunkAt(17,1);
				assert(a && b && a->needsLocalSave() && b->needsLocalSave());
				auto* chunks=level.getChunkSource();auto& blocks=level.getTileSource();
				chunks->tickChunks(blocks);
				assert(!a->needsLocalSave() && b->needsLocalSave());
				assert(std::filesystem::is_regular_file(files/"0.0.bin"));
				assert(blocks.setTile(1,101,1,TileID(Tile::obsidian->id),2));
				std::filesystem::create_directory(files/"1.0.bin.tmp");
				chunks->tickChunks(blocks);
				assert(a->needsLocalSave() && b->needsLocalSave());
				assert(std::filesystem::remove(files/"1.0.bin.tmp"));
				assert(level.saveDirtyChunks() && !a->needsLocalSave() && !b->needsLocalSave());
				auto* view=chunks->requestChunk(ChunkPos(2,0),ChunkSource::LOAD_MODE_VIEW);
				assert(view && view->needsLocalSave());
				chunks->tickChunks(blocks);
				assert(view->needsLocalSave());
				assert(chunks->advanceViewLighting(std::chrono::steady_clock::time_point::max()));
				chunks->tickChunks(blocks);
				assert(!view->needsLocalSave());
			}
			Level again(false,path.string(),&data);
			assert(again.getTileSource().getTilePtr(1,101,1)==Tile::obsidian);
			assert(again.getChunkAt(17,1) && !again.getChunkAt(17,1)->needsLocalSave());
		}
		{
			Level particles(false);
			const Vec3 start(4,71,8),velocity(.2f,-.4f,.6f);
			particles.addParticle(Level::ParticleKind::Portal,start,velocity);
			const int life=particles.getParticles().front().life;
			for(int i=0;i<life-1;++i) {
				particles.tick();
				const auto& p=particles.getParticles().front();
				const float t=float(i)/life;
				const Vec3 expected=start+Vec3(0,1.f-t,0)+velocity*(1.f+t-2.f*t*t);
				assert(p.kind==Level::ParticleKind::Portal && p.pos.distanceToSqr(expected)<1.e-8f);
			}
			particles.tick();
			for(const auto& p:particles.getParticles())assert(p.kind!=Level::ParticleKind::Portal);
		}
		assert(LevelStorageSource(folder).createLevel("dimension-test",data));
		assert(host.startLocalGame("dimension-test"));
		auto* player=host.getPlayer();
		auto& source=host.getLevel()->getTileSource();
		for(int u=-1;u<=2;++u) for(int v=-1;v<=3;++v) {
			if(u==-1||u==2||v==-1||v==3) source.setTile(8+u,4+v,8,TileID(Tile::obsidian->id),2);
		}
		assert(source.setTile(8,4,8,TileID(Tile::fire->id),3));
		assert(source.getTilePtr(8,4,8)==Tile::netherPortal && source.getData(8,4,8)==1);
		assert(source.getBrightness(LightLayer::Block,8,5,8).value==Tile::lightEmission[Tile::netherPortal->id]);
		assert(source.getBrightness(LightLayer::Block,8,5,9).value>0);
		// Larger, perpendicular frames with missing corners are also valid.
		for(int u=-1;u<=3;++u) for(int v=-1;v<=4;++v) {
			const bool edge=u==-1||u==3,cap=v==-1||v==4;
			if(edge!=cap) source.setTile(12,4+v,8+u,TileID(Tile::obsidian->id),2);
		}
		assert(source.setTile(12,5,9,TileID(Tile::fire->id),3));
		assert(source.getTilePtr(12,7,10)==Tile::netherPortal && source.getData(12,7,10)==2);
		assert(source.removeTile(12,5,7));
		assert(source.getTilePtr(12,7,10)!=Tile::netherPortal);
		ItemInstance diamond(Item::diamond,3);player->inventory->setItem(0,&diamond);
		player->setPos(4.5f,4.02f+player->yOffset-player->stepHeight,8.5f);
		host.getLevel()->setDefaultSpawn(TilePos(4,4,8));
		host.configureLanHosting(true,false);host.setLocalServerMultiplayer(true);
		host.update();
		LanClient visitor;
		assert(visitor.join({htonl(INADDR_LOOPBACK),port,"dimension-test",LanProtocol::NativeProtocol},{73},"Visitor"));
		bool visitorReady=false,visitorSawHost=false,visitorLostHost=false;
		const auto pumpVisitor=[&] {
			host.update();visitor.poll();
			for(const auto& p:visitor.inbox) {
				if(p==LanClient::Packet{0x90,0,0,0,3})visitorReady=true;
				if(p.size()>=2 && p[0]==LanProtocol::PlayerSnapshot) {
					if(p[1]==1)visitorSawHost=true;
					if(visitorSawHost && p[1]==0)visitorLostHost=true;
				}
				assert(p.empty() || p[0]!=LanProtocol::ChangeDimension);
			}
			visitor.inbox.clear();
		};
		for(int i=0;i<6000 && !(visitorReady && visitorSawHost) && !visitor.failed;++i){pumpVisitor();std::this_thread::sleep_for(std::chrono::milliseconds(2));}
		assert(visitorReady && visitorSawHost);
		player->setPos(8.5f,4.02f+player->yOffset-player->stepHeight,8.5f);
		host.update();
		assert(host.getLevel()->isNether());
		assert(host.getLevel()->getSharedSpawnPos()==TilePos(4,4,8));
		assert(host.getPlayer()->isAlive());
		for(int i=0;i<6000 && !visitorLostHost && !visitor.failed;++i){pumpVisitor();std::this_thread::sleep_for(std::chrono::milliseconds(2));}
		assert(visitorLostHost && !visitor.failed && host.getLanGuestNames().size()==1);
		{
			Level first(false,"",&data,false,Level::Dimension::Nether),second(false,"",&data,false,Level::Dimension::Nether);
			// MT19937 seed zero starts with 2357136044 and 2546248239.
			assert(netherPostProcessSeed(0,1,0)==1178568023u);
			assert(netherPostProcessSeed(0,0,1)==1273124119u);
			assert(netherPostProcessSeed(0,-1,1)==94556096u);
			const auto* a=first.getChunkAt(48,-32);
			assert(a && !a->isSkyLit(8,127,8));
			assert(std::all_of(std::begin(a->skyLight),std::end(a->skyLight),[](uint8_t n){return n==0;}));
			unsigned budget=1;
			LightUpdate sky(first.getTileSource(),LightLayer::Sky,TilePos(48,0,-32),TilePos(63,127,-17));
			assert(sky.advance(budget) && budget==1);
			auto* view=second.getChunkSource();
			const auto* b=view->requestChunk(ChunkPos(3,-2),ChunkSource::LOAD_MODE_VIEW);
			assert(b && !view->advanceViewLighting(std::chrono::steady_clock::now()));
			assert(view->advanceViewLighting(std::chrono::steady_clock::time_point::max()));
			assert(std::equal(std::begin(a->blockLight),std::end(a->blockLight),std::begin(b->blockLight)));
			// Compare the same seed before ticking one side or building the portal.
			assert(std::equal(std::begin(a->tileData),std::end(a->tileData),std::begin(b->tileData)));
			// A full emitter adjacent to another emitter must still darken
			// when replaced with opaque rock. Test both removal and relighting.
			{
				auto& light=first.getTileSource();
				for(int x:{53,54})light.setTile(x,113,-25,TileID(Tile::lightGem->id),3);
				assert(light.getBrightness(LightLayer::Block,54,113,-25).value==15);
				assert(light.setTile(54,113,-25,TileID(Tile::rock->id),3));
				assert(light.getBrightness(LightLayer::Block,54,113,-25).value==0);
				assert(light.removeTile(54,113,-25));
				assert(light.getBrightness(LightLayer::Block,54,113,-25).value==14);
			}
			second.getChunkAt(64,-32);
			{
				// A retained dimension must not run edge simulation after the
				// last player leaves. A guest alone is enough to restart it.
				auto& source=second.getTileSource();
				auto* queue=source.getTickQueue(TilePos(48,64,-32));assert(queue);
				const auto startTick=queue->currentTick.value;
				const auto startTime=second.getTime();
				second.tickIfOccupied();
				assert(queue->currentTick.value==startTick);
				assert(second.getTime()==startTime+(second.getLevelData()->getStopTime()<0));
				Player remote(second,false);remote.setPos(56.5f,65.f+remote.yOffset, -23.5f);
				second.addEntity(&remote);second.tickIfOccupied();
				assert(queue->currentTick.value==startTick+1);
				second.removeEntity(&remote);second.tickIfOccupied();
				assert(queue->currentTick.value==startTick+1);
			}
			// One known portal near a negative chunk boundary: searching the
			// other three candidate chunks should not generate them.
			{
				auto& source=first.getTileSource();
				const ChunkPos missing(2,-3);
				assert(!first.getChunkSource()->getExistingChunk(missing));
				assert(source.setTileAndDataNoUpdate(52,63,-28,TileID(Tile::obsidian->id),0) || source.getTilePtr(52,63,-28)==Tile::obsidian);
				assert(source.setTileAndDataNoUpdate(52,64,-28,TileID(Tile::netherPortal->id),1));
				TilePos dest;
				assert(NetherPortal::findArrival(source,true,416.f,-224.f,dest));
				assert(dest==TilePos(52,64,-28) && !first.getChunkSource()->getExistingChunk(missing));
				assert(!NetherPortal::ignite(source,TilePos(48,125,-32)));
				assert(!first.getChunkSource()->getExistingChunk(missing));
			}
			// Scheduled fire and lava at the far edge must not expand the
			// loaded area during the first ticks after portal travel.
			{
				auto& source=second.getTileSource();
				const ChunkPos missing(5,-2);
				assert(!view->getExistingChunk(missing));
				const TilePos fire(79,90,-24),spring(79,90,-22);
				{
					TileSource::LoadedChunksOnly loaded(source);
					source.setTile(fire.x,fire.y-1,fire.z,TileID(Tile::netherrack->id),2);
					source.setTileAndDataNoUpdate(fire.x,fire.y,fire.z,TileID(Tile::fire->id),15);
					source.setTileAndDataNoUpdate(spring.x,spring.y,spring.z,TileID(Tile::lava->id),0);
				}
				TileTickingQueue pending;
				pending.add(source,fire,TileID(Tile::fire->id),1);
				pending.add(source,spring,TileID(Tile::lava->id),1);
				assert(pending.tickPendingTicks(source,Tick(1),8,true)==2);
				assert(!view->getExistingChunk(missing));
				assert(pending.contains(spring,TileID(Tile::lava->id)) && source.getTile(spring)==Tile::lava->id);
				assert(pending.tickPendingTicks(source,Tick(100),8,true)==1);
				assert(!view->getExistingChunk(missing));
			}
			for(int x=0;x<16;++x)for(int z=0;z<16;++z)assert(a->getTile(x,0,z)==7 && a->getTile(x,127,z)==7);
			const auto oldPath=std::filesystem::path(folder)/"nether-v6-lock";
			std::filesystem::create_directory(oldPath);
			{std::ofstream marker(oldPath/"nether-generator");marker<<6<<'\n';}
			Level old(false,oldPath.string(),&data,false,Level::Dimension::Nether);
			assert(old.getChunkSource()->canOpenTerrain() && old.getChunkAt(48,-32));
			int locked=0;std::ifstream marker(oldPath/"nether-generator");marker>>locked;assert(locked==6);
			{
				const auto path=std::filesystem::path(folder)/"nether-v20-lock";
				std::filesystem::create_directory(path);
				{std::ofstream version(path/"nether-generator");version<<20<<'\n';}
				Level prior(false,path.string(),&data,false,Level::Dimension::Nether);
				assert(prior.getChunkSource()->canOpenTerrain() && prior.getChunkAt(-16,-16));
				int version=0;std::ifstream input(path/"nether-generator");input>>version;assert(version==20);
			}
			assert(std::count(std::begin(a->tileData),std::end(a->tileData),87)>0);
			assert(std::count(std::begin(a->tileData),std::end(a->tileData),0)>0);
			int bricks=0,spawners=0,chests=0;
			bool crossingChangesDeck=false;
			assert(NetherGenerator::defaultVersion(true)==1 && NetherGenerator::defaultVersion(false)==NetherGenerator::Latest);
			{
				const auto path=std::filesystem::path(folder)/"nether-version-guard";
				std::filesystem::create_directories(path);
				const auto marker=path/"nether-generator",chunks=path/"reconstructed-chunks";
				bool missing=false;
				assert(NetherVersionFile::read(path.string(),missing)==NetherGenerator::Latest && missing);
				assert(!std::filesystem::exists(marker));
				std::ofstream(chunks)<<"wrong file type";
				assert(NetherVersionFile::read(path.string(),missing)==0 && !missing);
				std::filesystem::remove(chunks);std::filesystem::create_directory(chunks);
				assert(NetherVersionFile::read(path.string(),missing)==1 && missing);
				for(const auto& bytes:{std::string{},std::string("3x"),std::string(65,' ')+"1"}) {
					std::ofstream(marker)<<bytes;
					assert(NetherVersionFile::read(path.string(),missing)==0 && !missing);
				}
				std::filesystem::remove(marker);std::filesystem::create_directory(marker);
				assert(NetherVersionFile::read(path.string(),missing)==0 && !missing);
				std::filesystem::remove(marker);
				assert(NetherVersionFile::write(path.string(),3));
				assert(NetherVersionFile::read(path.string(),missing)==3 && !missing);
			}
			assert(NetherGenerator::next(11)==12 && NetherGenerator::next(12)==13);
			assert(NetherGenerator::next(13)==14);
			assert(NetherGenerator::next(14)==15);
			assert(NetherGenerator::next(15)==16);
			assert(NetherGenerator::next(16)==17);
			assert(NetherGenerator::next(17)==18);
			assert(NetherGenerator::next(18)==19);
			assert(NetherGenerator::next(19)==20);
			assert(NetherGenerator::next(20)==21);
			assert(NetherGenerator::next(21)==22 && NetherGenerator::next(22)==23 && NetherGenerator::next(23)==24 && NetherGenerator::defaultVersion(false)==24);
			assert(netherBridgeGeometry(20)==NetherBridgeGeometry::PocketStart);
			assert(netherBridgeGeometry(21)==NetherBridgeGeometry::PocketChildren);
			assert(netherBridgeGeometry(22)==NetherBridgeGeometry::PocketBounds);
			assert(netherBridgeGeometry(23)==NetherBridgeGeometry::PocketDoors);
			assert(netherBridgeGeometry(24)==NetherBridgeGeometry::PocketStartStream);
			{
				// Seed zero, region (-1,-1): the fifth draw is the rotation,
				// immediately after the two candidate coordinates.
				Random region(15);
				region.genrand_int32();
				assert(region.nextInt(3)==0 && region.nextInt(8)==4 && region.nextInt(8)==5 && region.nextInt(4)==3);
				LevelChunk oldStart(first,ChunkPos(-8,-7),false),start(first,ChunkPos(-8,-7),false);
				restoreFortressBounds(oldStart,0,netherBridgeGeometry(23));
				restoreFortressBounds(start,0,netherBridgeGeometry(24));
				assert(oldStart.fortressBounds.size()>=2 && start.fortressBounds.size()>=2);
				assert(oldStart.fortressBounds[1].y0==51 && start.fortressBounds[1].y0==48);
				// The first forward child is on +X. The old layout branched toward -Z.
				LevelChunk forward(first,ChunkPos(-7,-7),false);
				restoreFortressBounds(forward,0,netherBridgeGeometry(24));
				assert(std::any_of(forward.fortressBounds.begin(),forward.fortressBounds.end(),[](const auto& b){
					return !b.whole && b.x0==-107 && b.x1==-101 && b.z0==-104 && b.z1==-98;
				}));
				// The final filler is piece 135. Verify the late branch survives
				// both generation and the bounds-only path used on reload.
				LevelChunk end(first,ChunkPos(-7,-1),false);
				placeBranchingNetherFortress(end,0,netherBridgeGeometry(24));
				const auto hasEnd=[&]{return std::any_of(end.fortressBounds.begin(),end.fortressBounds.end(),[](const auto& b){
					return !b.whole && b.x0==-111 && b.x1==-104 && b.z0==-5 && b.z1==-1 && b.y0==54 && b.y1==63;
				});};
				assert(hasEnd());
				end.fortressBounds.clear();restoreFortressBounds(end,0,netherBridgeGeometry(24));
				assert(hasEnd());
			}
			{
				Random actualLight(347),referenceLight(347);
				for(int light=0;light<=15;++light) {
					for(int type:{SpawnedAnimal::SkeletonType,SpawnedAnimal::WitherSkeletonType,SpawnedAnimal::EndermanType}) {
						const int threshold=int(referenceLight.genrand_int32()&7u);
						assert(BiomeSpawns::netherLightAllows(type,light,actualLight)==(light<=threshold));
					}
					for(int type:{SpawnedAnimal::PigZombieType,SpawnedAnimal::GhastType,SpawnedAnimal::BlazeType,SpawnedAnimal::MagmaCubeType})
						assert(BiomeSpawns::netherLightAllows(type,light,actualLight));
				}
				assert(actualLight.nextInt()==referenceLight.nextInt());
			}
			{
				Random actual(812),expected(812);
				for(int i=0;i<256;++i) {
					const auto wild=BiomeSpawns::netherGroup(false,actual);
					const int r=expected.nextInt(83);
					assert(wild.type==(r<15?SpawnedAnimal::GhastType:r<65?SpawnedAnimal::PigZombieType:r<77?SpawnedAnimal::MagmaCubeType:SpawnedAnimal::EndermanType));
					assert(wild.size==(r>=15 && r<65?4+expected.nextInt(3):1));
					const auto fort=BiomeSpawns::netherGroup(true,actual);
					const int f=expected.nextInt(28);
					assert(fort.type==(f<10?SpawnedAnimal::BlazeType:f<15?SpawnedAnimal::PigZombieType:f<25?SpawnedAnimal::SkeletonType:SpawnedAnimal::MagmaCubeType));
					assert(fort.size==(f<10?2+expected.nextInt(2):4));
					if(fort.type==SpawnedAnimal::SkeletonType)for(int j=0;j<fort.size;++j)
						assert(BiomeSpawns::netherMember(fort.type,actual)==(expected.nextInt(5)?SpawnedAnimal::WitherSkeletonType:SpawnedAnimal::SkeletonType));
				}
				LevelChunk sample(first,ChunkPos(-1,-1),false);
				sample.fortressBounds.push_back({-14,48,-14,-2,65,-2,true});
				sample.fortressBounds.push_back({-10,51,-10,-8,55,-8,false});
				assert(inFortressSpawnArea(sample,-10,51,-10) && inFortressSpawnArea(sample,-8,55,-8));
				assert(!inFortressSpawnArea(sample,-7,55,-8));
				sample.tileData[LevelChunk::index(9,54,8)]=112;
				assert(inFortressSpawnArea(sample,-7,55,-8));
				assert(!inFortressSpawnArea(sample,-7,56,-8) && !inFortressSpawnArea(sample,9,55,8));
				sample.tileData[LevelChunk::index(15,54,8)]=112;
				assert(!inFortressSpawnArea(sample,-1,55,-8));
			}
			// Sample starts in the negative quadrant. The center lies at +11,
			// and the fourth arm has an open deck but no directly attached piece.
			unsigned orientations=0;
			for(uint32_t seed=0;seed<256 && orientations!=15;++seed) {
				Random region(int32_t(seed ^ uint32_t(-1) ^ (uint32_t(-1)<<4)));
				region.genrand_int32();if(region.nextInt(3))continue;
				const int cx=-12+region.nextInt(8),cz=-12+region.nextInt(8);
				Random rotation(int32_t(seed ^ uint32_t(cx)*341872712u ^ uint32_t(cz)*132899541u));
				const int dir=rotation.nextInt(4);
				if(orientations&(1u<<dir))continue;
				const auto tile=[&](int x,int y,int z) {
					LevelChunk chunk(first,ChunkPos(cx+x/16,cz+z/16),false);
					placeBranchingNetherFortress(chunk,seed,NetherBridgeGeometry::PocketBounds);
					return int(chunk.getTile(x&15,y,z&15));
				};
				LevelChunk start(first,ChunkPos(cx,cz),false);
				placeBranchingNetherFortress(start,seed,NetherBridgeGeometry::PocketBounds);
				int floor=0;
				for(int y=1;y<127;++y)if(start.getTile(11,y,11)==112)floor=y;
				assert(floor>=52 && floor<70 && start.getTile(11,floor-1,11)==112);
				const int centerX=cx*16+11,centerZ=cz*16+11;
				assert(inFortressSpawnArea(start,centerX,floor+1,centerZ));
				start.tileData[LevelChunk::index(11,floor,11)]=0;
				start.fortressBounds.clear();
				restoreFortressBounds(start,seed,netherBridgeGeometry(22));
				// Only chunk-intersecting pieces follow the overall bounds.
				assert(start.fortressBounds.size()>=2);
				const auto& root=start.fortressBounds[1];
				assert(!root.whole && root.x0==cx*16+2 && root.z0==cz*16+2);
				assert(root.x1==centerX+9 && root.z1==centerZ+9 && root.y0==floor-4 && root.y1==floor+5);
				for(const auto& box:start.fortressBounds)if(!box.whole) {
					if(&box!=&root)assert(box.x1<root.x0 || box.x0>root.x1 || box.y1<root.y0 || box.y0>root.y1 || box.z1<root.z0 || box.z0>root.z1);
					const int w=box.x1-box.x0+1,l=box.z1-box.z0+1,h=box.y1-box.y0+1;
					if((w==5 && l==19) || (w==19 && l==5) || (w==19 && l==19))assert(h==10);
					if(w==7 && l==7)assert(h==7 || h==11); // v22 room -2..4, stairs -2..8.
					if(w==13 && l==13)assert(h==14);
					if(w==5 && l==5)assert(h==7);
					if((w==5 && l==10) || (w==10 && l==5))assert(h==14);
				}
				assert(inFortressSpawnArea(start,centerX,floor+1,centerZ) && start.getTile(11,floor,11)==0);
				constexpr int dx[]={0,-1,0,1},dz[]={1,0,-1,0};
				for(int side=0;side<4;++side) {
					const int x=11+9*dx[side],z=11+9*dz[side];
					assert(tile(x,floor,z)==112 && tile(x,floor+1,z)==0);
					if(side!=((dir+2)&3))assert(tile(x+dx[side],floor,z+dz[side])==112);
				}
				orientations|=1u<<dir;
			}
			assert(orientations==15);
			// v23: the upper doorway of a 7x7 stair room must open on the
			// positive world axis even for reversed pieces. Check both axes and
			// require a matching adjoining box at the higher deck, across seams.
			unsigned stairAxes=0;
			for(uint32_t seed=0;seed<128 && stairAxes!=3;++seed) {
				Random region{int32_t(seed)};region.genrand_int32();if(region.nextInt(3))continue;
				const int cx=4+region.nextInt(8),cz=4+region.nextInt(8);
				for(int x=cx-3;x<=cx+3 && stairAxes!=3;++x)for(int z=cz-3;z<=cz+3 && stairAxes!=3;++z) {
					LevelChunk chunk(first,ChunkPos(x,z),false);
					placeBranchingNetherFortress(chunk,seed,netherBridgeGeometry(23));
					for(const auto& b:chunk.fortressBounds) {
						if(b.whole || b.x1-b.x0!=6 || b.z1-b.z0!=6 || b.y1-b.y0!=10)continue;
						for(int axis:{0,1}) {
							const int u=b.x1-(axis?3:0),v=b.z1-(axis?0:3),y=b.y0+8;
							if(!chunk.isAt(u,v) || chunk.getTile(u&15,y,v&15)!=0 || chunk.getTile(u&15,y-1,v&15)!=112)continue;
							const int nx=u+(1-axis),nz=v+axis;
							LevelChunk adjacent(second,ChunkPos(nx>>4,nz>>4),false);
							restoreFortressBounds(adjacent,seed,netherBridgeGeometry(23));
							// The general spawn check also accepts player-placed brick
							// inside the union. Require the actual child on its first row.
							const auto child=std::find_if(adjacent.fortressBounds.begin(),adjacent.fortressBounds.end(),[&](const auto& next) {
								return !next.whole && next.x0<=nx && next.x1>=nx && next.z0<=nz && next.z1>=nz &&
								       next.y0<=y && next.y1>=y && (axis?next.z0==nz:next.x0==nx);
							});
							assert(child!=adjacent.fortressBounds.end() && inFortressSpawnArea(adjacent,nx,y,nz));
							assert(child->y0==y-5 || child->y0==y-2);
							stairAxes|=1u<<axis;
						}
					}
				}
			}
			assert(stairAxes==3);
			for(int id:{417,418,419}) {
				ItemInstance horseArmor(id,1,0);assert(horseArmor.getId()==id && horseArmor.getMaxStackSize()==1);
				ItemInstance recovered;recovered.load(horseArmor.save());assert(recovered.getId()==id && recovered.count==1);
			}
			{
				LevelChunk prior(first,ChunkPos(-1,0),false),current(second,ChunkPos(-1,0),false);
				const auto solid=[](LevelChunk& chunk){std::fill(std::begin(chunk.tileData),std::end(chunk.tileData),87);};
				solid(prior);solid(current);
				decorateNetherRegion(prior,0,solid,true,true,true,false);
				decorateNetherRegion(current,0,solid,true,true,true,true);
				// Only undecorated terrain can be reused. The decorated output
				// and player edits must never leak into later windows.
				NetherTerrainCache cache;
				int calls=0;
				const auto cached=[&](LevelChunk& part) {
					cache.prepare(part,0,22,[&](LevelChunk& c){++calls;solid(c);});
				};
				auto replay=std::make_unique<LevelChunk>(first,ChunkPos(-1,0),false);
				cached(*replay);decorateNetherRegion(*replay,0,cached,true,true,true,true);
				assert(calls>1 && calls<=25);
				const int cold=calls;
				assert(std::equal(std::begin(current.tileData),std::end(current.tileData),std::begin(replay->tileData)));
				replay->tileData[0]=7;
				cached(*replay);assert(replay->tileData[0]==87);
				decorateNetherRegion(*replay,0,cached,true,true,true,true);
				assert(calls==cold && std::equal(std::begin(current.tileData),std::end(current.tileData),std::begin(replay->tileData)));
				cache.prepare(*replay,1,22,[&](LevelChunk& c){++calls;solid(c);});assert(calls==cold+1);
				cache.prepare(*replay,1,21,[&](LevelChunk& c){++calls;solid(c);});assert(calls==cold+2);
				int oreChanges=0,springChanges=0;
				for(int i=0;i<LevelChunk::BLOCK_COUNT;++i) {
					const auto a=prior.tileData[i],b=current.tileData[i];
					if(a==b)continue;
					oreChanges+=a==153 || b==153;
					springChanges+=a==10 || b==10;
				}
				assert(oreChanges>0 && springChanges>0);
			}
			{
				LevelChunk before(first,ChunkPos(-1,0),false),after(second,ChunkPos(-1,0),false);
				const auto rock=[](LevelChunk& c){std::fill(std::begin(c.tileData),std::end(c.tileData),87);};
				rock(before);rock(after);
				decorateNetherRegion(before,0,rock,true,true,false);
				decorateNetherRegion(after,0,rock,true,true,true);
				int changed=0,ore=0;
				for(int i=0;i<LevelChunk::BLOCK_COUNT;++i) {
					const int a=before.tileData[i],b=after.tileData[i];
					if(a!=b){assert(a==153 || b==153);++changed;}
					ore+=b==153;
				}
				assert(changed && ore);
			}
			assert(!netherSpringFits(5,0,false,false) && netherSpringFits(5,0,false,true));
			for(bool revised:{false,true}) {
				assert(netherSpringFits(5,0,true,revised));
				assert(netherSpringFits(4,1,false,revised) && !netherSpringFits(4,1,true,revised));
				assert(!netherSpringFits(3,2,false,revised) && !netherSpringFits(4,0,false,revised));
			}
			assert(NetherGenerator::next(NetherGenerator::Latest)==1 && !NetherGenerator::supported(NetherGenerator::Latest+1));
			assert(Tile::netherFence && Tile::tiles[113]==Tile::netherFence && Item::items[113]);
			assert(dynamic_cast<FenceTile*>(Tile::netherFence) && !Tile::solid[113]);
			std::vector<TilePos> cages,loot;
			for(int cx=0;cx<16;++cx)for(int cz=0;cz<16;++cz) {
				LevelChunk one(first,ChunkPos(cx,cz),false),two(second,ChunkPos(cx,cz),false),throne(first,ChunkPos(cx,cz),false);
				placeBranchingNetherFortress(one,0,NetherBridgeGeometry::Crossing);placeBranchingNetherFortress(two,0,NetherBridgeGeometry::Crossing);
				assert(std::equal(std::begin(one.tileData),std::end(one.tileData),std::begin(two.tileData)));
				assert(std::equal(std::begin(one.dataArray),std::end(one.dataArray),std::begin(two.dataArray)));
				LevelChunk prior(first,ChunkPos(cx,cz),false);
				placeBranchingNetherFortress(prior,0,NetherBridgeGeometry::Straight);
				for(int i=0;i<LevelChunk::BLOCK_COUNT && !crossingChangesDeck;++i)
					crossingChangesDeck=prior.tileData[i]==112 && one.tileData[i]==0;
				assert(prior.generatedNetherSpawners==one.generatedNetherSpawners);
				assert(prior.generatedNetherChests==one.generatedNetherChests);
				bricks+=std::count(std::begin(one.tileData),std::end(one.tileData),112);
				placeBranchingNetherFortress(throne,0,NetherBridgeGeometry::Throne);
				for(const auto& pos:throne.generatedNetherSpawners) {
					assert(throne.getTile(pos.x&15,pos.y,pos.z&15)==52);
					assert(throne.getTile(pos.x&15,pos.y-1,pos.z&15)==112);
				}
				assert(std::all_of(one.generatedNetherSpawners.begin(),one.generatedNetherSpawners.end(),[&](const TilePos& pos) {
					return std::find(throne.generatedNetherSpawners.begin(),throne.generatedNetherSpawners.end(),pos)==throne.generatedNetherSpawners.end();
				}));
				LevelChunk corridors(second,ChunkPos(cx,cz),false);
				placeBranchingNetherFortress(corridors,0,NetherBridgeGeometry::Corridors);
				assert(corridors.generatedNetherSpawners==throne.generatedNetherSpawners);
				for(const auto& pos:corridors.generatedNetherChests) {
					const int x=pos.x&15,z=pos.z&15;
					assert(corridors.getTile(x,pos.y,z)==54 && corridors.getTile(x,pos.y-1,z)==112);
					assert(corridors.getTile(x,pos.y+1,z)==0 && corridors.getTile(x,pos.y+4,z)==112);
					assert(corridors.getData(x,pos.y,z)>=2 && corridors.getData(x,pos.y,z)<=5);
				}
				spawners+=throne.generatedNetherSpawners.size();chests+=corridors.generatedNetherChests.size();
				cages.insert(cages.end(),throne.generatedNetherSpawners.begin(),throne.generatedNetherSpawners.end());
				loot.insert(loot.end(),corridors.generatedNetherChests.begin(),corridors.generatedNetherChests.end());
			}
			assert(crossingChangesDeck && bricks>1000 && spawners>0 && chests>0);
			// The v13 layout consumes a separate seed at accepted end fillers.
			// Locate the current version's block entities independently of v12.
			cages.clear();loot.clear();
			uint32_t fortressSeed=0;
			const auto currentGeometry=netherBridgeGeometry(NetherGenerator::Latest);
			int wartCount=0,springs=0;
			for(uint32_t seed=0;seed<64 && (cages.empty() || loot.empty() || !wartCount || !springs);++seed) {
				std::vector<TilePos> seedCages,seedLoot;
				for(int cx=0;cx<16;++cx)for(int cz=0;cz<16;++cz) {
				LevelChunk current(first,ChunkPos(cx,cz),false),replay(second,ChunkPos(cx,cz),false);
				placeBranchingNetherFortress(current,seed,currentGeometry);
				placeBranchingNetherFortress(replay,seed,currentGeometry);
				for(int x=0;x<16;++x)for(int z=0;z<16;++z)for(int y=1;y<127;++y) {
					if(current.getTile(x,y,z)==115) {
						++wartCount;
						assert(current.getTile(x,y-1,z)==88 && current.getData(x,y,z)==0);
						assert(current.getTile(x,y+1,z)==0);
					}
					if(current.getTile(x,y,z)==10) {
						++springs;
						for(int d=1;d<=4;++d)assert(current.getTile(x,y-d,z)==0);
						assert(current.getTile(x,y-5,z)==112);
					}
				}
				assert(std::equal(std::begin(current.tileData),std::end(current.tileData),std::begin(replay.tileData)));
				assert(std::equal(std::begin(current.dataArray),std::end(current.dataArray),std::begin(replay.dataArray)));
				seedCages.insert(seedCages.end(),current.generatedNetherSpawners.begin(),current.generatedNetherSpawners.end());
				seedLoot.insert(seedLoot.end(),current.generatedNetherChests.begin(),current.generatedNetherChests.end());
				}
				if(cages.empty() && !seedCages.empty() && !seedLoot.empty()) {
					fortressSeed=seed;cages=std::move(seedCages);loot=std::move(seedLoot);
				}
			}
			assert(!cages.empty() && !loot.empty());
			assert(wartCount>0 && springs>0);
			// Publish terrain through the real chunk source, then reload its NBT.
			const auto path=std::filesystem::path(folder)/"fortress-save";
			std::filesystem::create_directory(path);
			LevelData fortressData;fortressData.setSeed(fortressSeed);
			std::vector<std::pair<int,int>> stacks;
			for(int pass=0;pass<2;++pass) {
				Level world(false,path.string(),&fortressData,false,Level::Dimension::Nether);
				world.getChunkAt(cages.front().x,cages.front().z);
				auto* cage=dynamic_cast<MobSpawnerTileEntity*>(world.getTileSource().getTileEntity(cages.front()));
				assert(cage && cage->getEntityId()==SpawnedAnimal::BlazeType);
				world.getChunkAt(loot.front().x,loot.front().z);
				auto* chest=dynamic_cast<ChestTileEntity*>(world.getTileSource().getTileEntity(loot.front()));
				assert(chest);
				std::vector<std::pair<int,int>> current;
				for(int slot=0;slot<27;++slot)if(auto* item=chest->getItem(slot)) {assert(item->getId()>0 && item->count>0);current.emplace_back(item->getId(),item->count);}
				assert(current.size()>=2 && current.size()<=4);
				if(pass==0) {stacks=current;assert(world.saveDirtyChunks());}
				else assert(stacks==current);
			}
		}
		assert(player->inventory->getItem(0)->count==3);
		const int x=int(std::floor(player->posX)),z=int(std::floor(player->posZ));
		assert(host.getLevel()->getTileSource().getTile(x,127,z)==Tile::unbreakable->id);
		assert(host.stopLocalGame() && host.startLocalGame("dimension-test"));
		assert(host.getLevel()->isNether() && host.getPlayer()->inventory->getItem(0)->count==3);
		const auto sharedSpawn=host.getLevel()->getSharedSpawnPos();
		assert(sharedSpawn.y==4);
		player=host.getPlayer();
		const auto returnX=int(std::floor(player->posX)),returnZ=int(std::floor(player->posZ)),returnY=int(std::floor(player->bb.y0+.01f));
		player->setPos(returnX+.5f,returnY+.02f+player->yOffset-player->stepHeight,returnZ+1.5f);
		host.update();
		player->setPos(returnX+.5f,returnY+.02f+player->yOffset-player->stepHeight,returnZ+.5f);
		host.update();
		assert(!host.getLevel()->isNether() && player->inventory->getItem(0)->count==3);
		assert(host.getLevel()->getSharedSpawnPos()==sharedSpawn);
		host.configureLanHosting(false,false);host.setLocalServerMultiplayer(false);
		assert(host.stopLocalGame());
	}
	{
		LevelData data;
		data.setGameType(GameType::Survival);
		assert(LevelStorageSource(folder).createLevel("riding-save",data));
		assert(host.startLocalGame("riding-save"));
		auto& source=host.getLevel()->getTileSource();
		for (int x=8;x<=10;++x) assert(source.setTileAndData(x,4,8,TileID(Tile::rail->id),1,3));
		assert(Minecart::place(source,TilePos(8,4,8)));
		assert(Minecart::place(source,TilePos(10,4,8)));
		auto* cart=static_cast<Minecart*>(host.getLevel()->getEntities().back());
		assert(cart->mount(*host.getPlayer()));
		cart->motionX=-.25f;
		assert(host.stopLocalGame() && host.startLocalGame("riding-save"));
		auto* rider=host.getPlayer();
		auto* restored=dynamic_cast<Minecart*>(rider->riding);
		assert(restored && restored->riddenBy==rider && restored->posX==10.5f && restored->motionX==-.25f);
		restored->tick(host.getLevel()->getTileSource());
		assert(restored->posX<10.5f && rider->posX==restored->posX);
		assert(restored->dismount());
		assert(host.stopLocalGame() && host.startLocalGame("riding-save"));
		assert(!host.getPlayer()->riding);
		assert(host.stopLocalGame());
	}
	{
		Level world(false);
		auto& source=world.getTileSource();
		Player player(world,false);
		assert(Boat::place(source,Vec3(8.5f,4.f,8.5f),0.f,0));
		auto* boat=static_cast<Boat*>(world.getEntities().back());
		assert(boat->mount(player) && std::abs(player.bb.y0-4.075f)<.001f);
		boat->tick(source);
		assert(std::abs(player.bb.y0-boat->posY-.075f)<.001f);
		struct PlayerMeshCapture final : GuiRenderContext {
			std::vector<WorldVertex> mesh;
			void fill(int,int,int,int,unsigned) override {}
			void drawText(const std::string&,int,int,unsigned,bool) override {}
			void drawTexture(const std::string&,int,int,int,int,int,int) override {}
			void drawItem(const ItemInstance*,float,float) override {}
			void drawWorld(const std::string& texture,const std::vector<WorldVertex>& vertices,bool,bool) override {
				if (texture=="mob/steve.png") mesh=vertices;
			}
		} capture;
		WorldRenderer renderer;
		renderer.renderChunks=2;
		renderer.camX=8.5f; renderer.camY=5.f; renderer.camZ=5.5f;
		renderer.yaw=renderer.pitch=0.f;
		renderer.cameraPlayer=&player;
		renderer.playerEye=Vec3(player.posX,player.bb.y0+1.12f,player.posZ);
		renderer.render(capture,source,320,240);
		assert(capture.mesh.size()==12*36);
		// Both legs must extend forward from their hips in the seated mesh.
		for (int leg:{8,9}) {
			const auto first=capture.mesh.begin()+leg*36;
			const auto toe=std::max_element(first,first+36,[](const WorldVertex& a,const WorldVertex& b) { return a.z<b.z; });
			assert(toe->z>3.65f);
		}
		assert(boat->dismount());
		// A network rider uses the same seated pose, anchored to the cart's
		// current position rather than the independent player snapshot.
		renderer.cameraPlayer=nullptr;
		renderer.lanPlayers.push_back({7.5f,4.f,8.5f,0.f,0.f,1});
		renderer.lanHostiles.push_back({8.5f,4.5f,8.5f,0.f,Minecart::Type,0,2});
		renderer.lanCartRiders.emplace(1,2);
		renderer.render(capture,source,320,240);
		assert(capture.mesh.size()==12*36);
		assert(std::abs(capture.mesh.front().y-.7f)<.001f);
		for (int leg:{8,9}) {
			const auto first=capture.mesh.begin()+leg*36;
			const auto toe=std::max_element(first,first+36,[](const WorldVertex& a,const WorldVertex& b) { return a.z<b.z; });
			assert(toe->z>3.65f);
		}
		renderer.lanCartRiders.clear();
		renderer.render(capture,source,320,240);
		assert(capture.mesh.size()==12*36);
		assert(std::abs(capture.mesh.front().y-1.f)<.001f);
	}
	std::filesystem::remove_all(folder);
}
