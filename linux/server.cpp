#include "client/MinecraftClient.h"
#include "client/LanProtocol.h"
#include "network/LanDiscovery.h"
#include "platform/AppPlatform.h"
#include "world/level/Level.h"
#include "world/level/ChunkSource.h"
#include "world/level/TileSource.h"
#include "world/level/storage/LevelStorageSource.h"
#include <filesystem>
#include <fstream>
#include <iostream>
#include <thread>
#include <chrono>
#include <csignal>
#include <charconv>

namespace {
volatile std::sig_atomic_t running=1;
void stop(int) {running=0;}
class ServerPlatform final:public AppPlatform {
public:
	std::filesystem::path root,assets;
	std::string getDataPath() const override{return root.string();}
	std::string readAssetFile(const std::string& name) override {
		std::ifstream file(assets/name,std::ios::binary);
		return {std::istreambuf_iterator<char>(file),std::istreambuf_iterator<char>()};
	}
};
}

int main(int argc,char** argv) {
	if(argc!=4 && argc!=5) {std::cout<<"Usage: reeleven-server <data-dir> <world-id> <assets-dir> [udp-port]\n";return argc==2 && std::string(argv[1])=="--help"?0:1;}
	try {
		uint16_t port=19132;
		if(argc==5) {
			const std::string_view value(argv[4]);
			const auto result=std::from_chars(value.data(),value.data()+value.size(),port);
			if(result.ec!=std::errc{} || result.ptr!=value.data()+value.size()){std::cerr<<"Invalid UDP port\n";return 1;}
		}
		ServerPlatform platform;platform.root=argv[1];platform.assets=argv[3];
		const std::string id=argv[2];
		if(id.empty() || id=="." || id==".." || id.find_first_of("/\\")!=std::string::npos)return 1;
		std::filesystem::create_directories(platform.root);
		MinecraftClient registries;registries.setPlatform(&platform);registries.init();
		LevelStorageSource storage(platform.getDataPath());LevelData data;
		if(!storage.getLevelData(id,data)) {
			if(!storage.isNewLevelIdAcceptable(id)) {
				std::cerr<<"Cannot read existing world "<<id<<". Check level.dat and level.dat_old before restarting.\n";
				return 1;
			}
			data.setGameType(GameType::Survival);
			if(!storage.createLevel(id,data) || !storage.getLevelData(id,data))return 1;
		}
		const auto path=storage.getFullPath(id);
		Level world(false,path,&data);
		if(!world.getChunkSource()->canOpenTerrain() || !world.resolveOverworldSpawn() || !world.loadLocalAnimals(path))return 1;
		world.setTime(data.getTime());
		const auto netherPath=path+"/DIM-1";
		std::filesystem::create_directories(netherPath);
		Level nether(false,netherPath,&data,false,Level::Dimension::Nether);
		if(!nether.getChunkSource()->canOpenTerrain() || !nether.loadLocalAnimals(netherPath))return 1;
		nether.setTime(data.getTime());
		nether.setDefaultSpawn(world.getSharedSpawnPos());
		LanDiscovery server(false,LanProtocol::NativeProtocol,port);
		server.setSecondaryWorld(&nether);
		world.setSoundListener([&](float x,float y,float z,const std::string& name,float volume,float pitch){server.worldSound(x,y,z,name,volume,pitch);});
		world.setBlockDebrisListener([&](const TilePos& pos,int tile,int data){server.blockDebris(pos.x,pos.y,pos.z,tile,data);});
		world.setSquidInkListener([&](const Entity& squid){server.squidInk(squid);});
		world.setEndermanTeleportListener([&](const Vec3& from,const Vec3& to){server.endermanTeleport(from,to,world);});
		world.setDrowningBubblesListener([&](const Vec3& origin,const Vec3& velocity){server.drowningBubbles(origin,velocity);});
		nether.setSoundListener([&](float x,float y,float z,const std::string& name,float volume,float pitch){server.worldSound(x,y,z,name,volume,pitch,&nether);});
		nether.setBlockDebrisListener([&](const TilePos& pos,int tile,int data){server.blockDebris(pos.x,pos.y,pos.z,tile,data,&nether);});
		nether.setSquidInkListener([&](const Entity& squid){server.squidInk(squid);});
		nether.setEndermanTeleportListener([&](const Vec3& from,const Vec3& to){server.endermanTeleport(from,to,nether);});
		nether.setDrowningBubblesListener([&](const Vec3& origin,const Vec3& velocity){server.drowningBubbles(origin,velocity,&nether);});
		std::signal(SIGINT,stop);std::signal(SIGTERM,stop);
		std::cout<<"ReEleven server: "<<id<<" UDP "<<server.boundPort()<<std::endl;
		using Clock=std::chrono::steady_clock;
		auto next=Clock::now(),save=next+std::chrono::seconds(20);
		const auto saveWorld=[&] {
			server.savePlayers();
			world.getLevelData()->setTime(int(world.getTime()%24000));
			const bool chunks=world.saveDirtyChunks();
			const bool animals=world.saveLocalAnimals(path);
			const bool metadata=storage.saveLevelData(id,*world.getLevelData());
			const bool netherChunks=nether.saveDirtyChunks(),netherAnimals=nether.saveLocalAnimals(netherPath);
			return chunks && animals && metadata && netherChunks && netherAnimals;
		};
		while(running) {
			server.poll(id,&world,"",path);
			const auto now=Clock::now();
			if(now>=next){world.tickIfOccupied();nether.tickIfOccupied();next=now+std::chrono::milliseconds(50);}
			if(now>=save){if(!saveWorld())std::cerr<<"Could not save world\n";save=now+std::chrono::seconds(20);}
			std::this_thread::sleep_for(std::chrono::milliseconds(2));
		}
		const bool saved=saveWorld();server.detachWorld(world);server.detachWorld(nether);
		return saved?0:1;
	} catch(const std::exception& e){std::cerr<<e.what()<<'\n';return 1;}
}
