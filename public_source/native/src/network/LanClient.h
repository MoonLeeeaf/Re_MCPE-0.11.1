#pragma once

#include <array>
#include <chrono>
#include <cstdint>
#include <map>
#include <string>
#include <vector>

class LanClient {
public:
	using Packet=std::vector<uint8_t>;
	struct Host {
		uint32_t address; uint16_t port; std::string name; int protocol;
		std::string version{};
		int players=-1, capacity=-1;
	};
	LanClient();
	~LanClient();
	LanClient(const LanClient&)=delete;
	void poll();
	bool join(const Host&,const std::array<uint8_t,16>& uuid,const std::string& name);
	bool sendGame(const Packet&);
	void sendMovement(const Packet& p) {
		if (state==4 && !failed && p!=lastMovement && pending.size()<64) { frame(p,true); lastMovement=p; }
	}
	std::vector<Host> hosts;
	std::vector<Host> probeTargets;
	std::vector<Packet> inbox;
	bool failed=false;
	bool isJoining() const { return state!=0; }
private:
	void send(const Packet&,uint32_t,uint16_t);
	void frame(const Packet&,bool reliable);
	void receive(const Packet&);
	using Clock=std::chrono::steady_clock;
	std::intptr_t fd=-1;
	int state=0;
	Host peer{};
	Clock::time_point nextProbe{}, deadline{}, nextRetry{};
	std::map<std::pair<uint32_t,uint16_t>,Clock::time_point> seen;
	Packet handshake;
	Packet lastMovement;
	std::array<uint8_t,16> identity{};
	std::string username;
	uint64_t guid=0, stamp=0;
	uint32_t sequence=0, message=0, order=0, nextOrder=0;
	std::map<uint32_t,Packet> ordered;
	struct Split { std::vector<Packet> parts; size_t bytes=0; };
	std::map<uint32_t,Split> splits;
	struct Pending { Packet packet; Clock::time_point retry; unsigned attempts=1; };
	std::map<uint32_t,Pending> pending;
};
