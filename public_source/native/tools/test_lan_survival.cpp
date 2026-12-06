// Linux loopback test. Link native sources with -Wl,--wrap=bind -pthread -lz.
#include "client/LanProtocol.h"
#include "client/MinecraftClient.h"
#include "platform/AppPlatform.h"
#include "network/LanClient.h"
#include "network/LanDiscovery.h"
#include "world/entity/item/ItemEntity.h"
#include "world/entity/SpawnedAnimal.h"
#include "world/item/Item.h"
#include "world/inventory/CraftingRecipes.h"
#include "world/level/Level.h"
#include "world/level/TileSource.h"
#include "world/level/material/Material.h"
#include "world/level/tile/Tile.h"
#include "world/level/tile/entity/ChestTileEntity.h"
#include "world/level/tile/entity/FurnaceTileEntity.h"
#include "world/level/storage/LevelStorageSource.h"
#include <algorithm>
#include <cassert>
#include <cstring>
#include <filesystem>
#include <netinet/in.h>
#include <thread>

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

int main() {
	struct TestPlatform : AppPlatform {
		std::string path;
		std::string getDataPath() const override { return path; }
		bool supportsLocalServer() const override { return true; }
	} platform;
	char folder[]="/tmp/remcpe-lan-survival-XXXXXX";
	assert(mkdtemp(folder));
	platform.path=folder;
	MinecraftClient host;
	host.setPlatform(&platform);
	host.init();
	Level level(false);
	level.getLevelData()->setGameType(GameType::Survival);
	level.setDefaultSpawn(TilePos(0,4,0));
	auto& source=level.getTileSource();
	const auto id=Tile::rock->id;
	const auto pickaxe=Item::pickAxe_wood->id;
	const int chestplate=Item::chestplate_iron->id;
	{
		LanDiscovery server(false,LanProtocol::NativeProtocol);
		unsigned hostTaps=0;
		level.setSoundListener([&](float x,float y,float z,const std::string& name,float volume,float pitch) {
			if (name=="step.stone" && volume<.5f) ++hostTaps;
			server.worldSound(x,y,z,name,volume,pitch);
		});
		level.setBlockDebrisListener([&](const TilePos& pos,int tile,int data) {
			server.blockDebris(pos.x,pos.y,pos.z,tile,data);
		});
		LanClient browser;
		browser.probeTargets.push_back({htonl(INADDR_LOOPBACK),port,"survival",LanProtocol::NativeProtocol});
		for (int i=0;i<150 && browser.hosts.empty();++i) {
			browser.poll(); server.poll("survival",&level,{},folder);
			std::this_thread::sleep_for(std::chrono::milliseconds(2));
		}
		assert(!browser.hosts.empty() && browser.hosts.front().port==port &&
		       browser.hosts.front().protocol==27 && browser.hosts.front().version=="0.11.1");
		for (int pass=0;pass<2;++pass) {
			bool ready=false, visible=false, selected=false;
			std::array<int,36> counts{};
			std::array<int,36> ids{}, data{};
			int wornChestplate=-1, wornDamage=-1;
			int health=-1;
			uint32_t respawnGeneration=0;
			bool sawZombie=false, sawSkeleton=false, sawArrow=false;
			int crack=-1;
			unsigned guestTaps=0;
			bool guestBreakSound=false, guestDebris=false;
			int chestCount=-1, secondHalfCount=-1;
			uint8_t closedChest=0;
			int furnaceBurn=-1, furnaceProgress=-1;
			std::array<int,3> furnaceCounts{};
			{
				LanClient client;
				assert(client.join({htonl(INADDR_LOOPBACK),port,"survival",LanProtocol::NativeProtocol},{17},pass ? "Renamed" : "Player"));
				const auto pump=[&] {
					server.poll("survival",&level,{},folder); client.poll();
					for (const auto& p:client.inbox) {
						if (p.size()>=3 && p[0]==LanProtocol::Hostiles && p.size()==3+size_t(p[1])*LanProtocol::HostileStride+size_t(p[2])*24) {
							for (int i=0;i<p[1];++i) {
								sawZombie|=p[3+LanProtocol::HostileStride*i]==32;
								sawSkeleton|=p[3+LanProtocol::HostileStride*i]==SpawnedAnimal::SkeletonType;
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
						if (p.size()==15 && p[0]==LanProtocol::BlockBreakEffect && p[4]==2 && p[8]==4 && p[12]==0 && p[13]==id) guestDebris=true;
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
				wait([&]{return ready;});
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
						if (!stop) p.insert(p.end(),{0,0,0,2,0,0,0,4,0,0,0,0,0,uint8_t(id),0});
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
					level.addOwnedEntity(std::make_unique<ItemEntity>(&source,.5f,4.3f,.5f,ItemInstance(chestplate,1,7)));
					wait([&]{return countItem(chestplate)==1;});
					const int armorSlot=int(std::find(ids.begin(),ids.end(),chestplate)-ids.begin());
					armorAction(armorSlot,0);
					pump();
					assert(server.playerViews().front().armor[1]==0);
					armorAction(armorSlot,7);
					wait([&]{return wornChestplate==chestplate && wornDamage==7 && countItem(chestplate)==0;});
					assert(server.playerViews().front().armor[1]==chestplate);
					assert(client.sendGame({0xf3,2}));
					pump();
				}
			}
			server.poll("survival",&level,{},folder);
			assert(server.playerViews().empty());
			assert(level.players.empty());
		}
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
	std::filesystem::remove_all(folder);
}
