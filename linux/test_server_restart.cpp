#include "client/LanProtocol.h"
#include "network/LanClient.h"
#include "world/level/storage/StorageNbt.h"
#include "world/level/storage/LevelStorageSource.h"
#include "nbt/CompoundTag.h"
#include <arpa/inet.h>
#include <sys/wait.h>
#include <poll.h>
#include <unistd.h>
#include <csignal>
#include <cerrno>
#include <chrono>
#include <cstdlib>
#include <filesystem>
#include <iostream>
#include <stdexcept>
#include <thread>

namespace {
using namespace std::chrono_literals;
using Clock=std::chrono::steady_clock;
void require(bool ok,const char* message) {if(!ok)throw std::runtime_error(message);}

struct Server {
	pid_t pid=-1;
	~Server() {
		if(pid>0){::kill(pid,SIGKILL);while(::waitpid(pid,nullptr,0)<0 && errno==EINTR){}}
	}
	uint16_t launch(const char* executable,const char* root,const char* assets) {
		int pipefd[2];require(::pipe(pipefd)==0,"could not create startup pipe");
		pid=::fork();
		if(pid==0) {
			::close(pipefd[0]);
			if(::dup2(pipefd[1],STDOUT_FILENO)<0)_exit(126);
			::close(pipefd[1]);
			::execl(executable,executable,root,"restart",assets,"0",static_cast<char*>(nullptr));
			_exit(127);
		}
		::close(pipefd[1]);
		if(pid<0){::close(pipefd[0]);throw std::runtime_error("fork failed");}
		std::string line;const auto deadline=Clock::now()+30s;
		while(Clock::now()<deadline && line.size()<1024) {
			pollfd fd{pipefd[0],POLLIN,0};
			const int n=::poll(&fd,1,100);if(n<0 && errno==EINTR)continue;
			if(n<0)break;if(!n)continue;
			char c;if(::read(pipefd[0],&c,1)!=1)break;
			if(c=='\n') {if(line.find(" UDP ")!=std::string::npos)break;line.clear();}
			else line+=c;
		}
		::close(pipefd[0]);const auto sep=line.rfind(" UDP ");require(sep!=std::string::npos,"server did not announce readiness");
		const int port=std::stoi(line.substr(sep+5));require(port>0 && port<=65535,"invalid port");return uint16_t(port);
	}
	void stop() {
		require(pid>0 && ::kill(pid,SIGTERM)==0,"shutdown signal failed");
		const auto deadline=Clock::now()+30s;
		while(Clock::now()<deadline) {
			int status=0;const auto result=::waitpid(pid,&status,WNOHANG);
			if(result==pid){pid=-1;require(WIFEXITED(status) && WEXITSTATUS(status)==0,"server failed to save and exit");return;}
			if(result<0 && errno!=EINTR)throw std::runtime_error("waitpid failed");
			std::this_thread::sleep_for(10ms);
		}
		throw std::runtime_error("shutdown timed out");
	}
};
}

int main(int argc,char** argv) {
	if(argc!=3)return 2;
	char root[]="/tmp/reeleven-restart-XXXXXX";
	if(!::mkdtemp(root))return 1;
	try {
		const auto world=std::filesystem::path(root)/"games/com.mojang/minecraftWorlds/restart";
		LevelStorageSource storage(root);
		LevelData data;
		data.setGameType(GameType::Survival);
		data.setSpawn(TilePos(-32,64,80));
		require(storage.createLevel("restart",data),"cannot prepare spawn fixture");
		for(int pass=0;pass<2;++pass) {
			Server server;const auto port=server.launch(argv[1],root,argv[2]);
			LanClient guest;
			require(guest.join({htonl(INADDR_LOOPBACK),port,"restart",LanProtocol::NativeProtocol},{91},"RestartGuest"),"could not join server");
			bool ready=false,started=false;const auto deadline=Clock::now()+30s;
			while(!ready && !guest.failed && Clock::now()<deadline) {
				guest.poll();
				for(const auto& packet:guest.inbox) {
					if(packet.size()==47 && packet[0]==0x95) {
						const auto coord=[&](int off) {
							uint32_t n=0;
							for(int i=0;i<4;++i)n=(n<<8)|packet[off+i];
							return int32_t(n);
						};
						started=packet[5]==0 && coord(22)==-32 && coord(26)==4 && coord(30)==80;
					}
					if(packet==LanClient::Packet{0x90,0,0,0,3})ready=true;
				}
				guest.inbox.clear();std::this_thread::sleep_for(2ms);
			}
			require(ready && started && !guest.failed,"initial terrain or overworld login failed");
			server.stop();
			require(std::filesystem::exists(world/"level.dat") && std::filesystem::exists(world/"DIM-1/nether-generator"),"dimension state not saved");
			std::string bytes;
			const auto file=world/"lan-players/uuid-5b000000000000000000000000000000.dat";
			require(StorageNbt::readFile(file.string(),bytes),"missing player record");
			std::string_view payload(bytes);auto tag=StorageNbt::read(payload);
			require(tag && payload.empty() && tag->getCompound("Inventory") && tag->getInt("Dimension")==0,"bad player record");
			if(!pass) {
				tag->putInt("Experience",137);
				require(StorageNbt::replaceFile(file.string(),StorageNbt::write(*tag)),"could not prepare restart fixture");
			} else require(tag->getInt("Experience")==137,"restart lost saved player XP");
		}
		// Both copies damaged: never treat an unreadable world as a new one.
		for(const auto* file:{"level.dat","level.dat_old"})
			require(StorageNbt::replaceFile((world/file).string(),"broken"),"cannot create damaged fixture");
		{
			Server rejected;
			bool announced=false;
			try {rejected.launch(argv[1],root,argv[2]);announced=true;}
			catch(const std::runtime_error&) {}
			require(!announced && rejected.pid>0,"server started on a damaged world");
			int status=0;
			require(::waitpid(rejected.pid,&status,0)==rejected.pid && WIFEXITED(status) && WEXITSTATUS(status)==1,"unexpected startup failure");
			rejected.pid=-1;
		}
		for(const auto* file:{"level.dat","level.dat_old"}) {
			std::string bytes;
			require(StorageNbt::readFile((world/file).string(),bytes) && bytes=="broken","damaged metadata was overwritten");
		}
		std::filesystem::remove_all(root);return 0;
	} catch(const std::exception& error) {
		std::cerr<<error.what()<<"; retained fixture: "<<root<<'\n';return 1;
	}
}
