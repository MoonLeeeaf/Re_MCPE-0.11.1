// Linux loopback test. Link native sources with -Wl,--wrap=bind -pthread -lz.
#include "client/LanProtocol.h"
#include "network/LanClient.h"
#include "network/LanDiscovery.h"
#include "world/entity/item/ItemEntity.h"
#include "world/item/Item.h"
#include "world/level/Level.h"
#include "world/level/TileSource.h"
#include "world/level/material/Material.h"
#include "world/level/tile/Tile.h"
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
	Material::initMaterials(); Tile::initTiles(); Item::initItems(); Item::initCreativeItems();
	Level level(false);
	level.getLevelData()->setGameType(GameType::Survival);
	level.setDefaultSpawn(TilePos(0,4,0));
	auto& source=level.getTileSource();
	const auto id=Tile::rock->id;
	char folder[]="/tmp/remcpe-lan-survival-XXXXXX";
	assert(mkdtemp(folder));
	{
		LanDiscovery server(false,LanProtocol::NativeProtocol);
		for (int pass=0;pass<2;++pass) {
			bool ready=false, visible=false, selected=false;
			std::array<int,36> counts{};
			{
				LanClient client;
				assert(client.join({htonl(INADDR_LOOPBACK),port,"survival",LanProtocol::NativeProtocol},{17},pass ? "Renamed" : "Player"));
				const auto pump=[&] {
					server.poll("survival",&level,{},folder); client.poll();
					for (const auto& p:client.inbox) {
						if (p==LanClient::Packet{0x90,0,0,0,3}) ready=true;
						if (p==LanClient::Packet{0xf3,2}) selected=true;
						if (p.size()>=2 && p[0]==LanProtocol::DroppedItems) visible=p[1]!=0;
						if (p.size()<6 || p[0]!=0xb9) continue;
						assert(p[2]==0 && p[3]==36);
						for (size_t offset=4,slot=0;slot<counts.size();++slot) {
							assert(offset+2<=p.size());
							const int item=p[offset]*256+p[offset+1];
							assert(!item || (item==id && offset+7<=p.size()));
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
				if (pass) assert(selected && counts[2]==1 && counts[0]==0);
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
				}
			}
			server.poll("survival",&level,{},folder);
			assert(server.playerViews().empty());
		}
	}
	std::filesystem::remove_all(folder);
}
