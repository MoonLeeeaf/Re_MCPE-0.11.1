#pragma once

#include <cstdint>
#include <array>
#include <chrono>
#include <string>
#include <string_view>
#include <vector>
#include <deque>
#include <map>
#include <memory>
#include "client/LanPlayerView.h"
#include "world/entity/player/Player.h"

class Level;

// IPv4 RakNet discovery and transport handshake for the local world.
class LanDiscovery {
public:
	explicit LanDiscovery(bool allowVersionMismatch=false, int advertisedProtocol=27);
	~LanDiscovery();
	LanDiscovery(const LanDiscovery&) = delete;
	LanDiscovery& operator=(const LanDiscovery&) = delete;
	void poll(std::string_view worldName, Level* level=nullptr, std::string_view customAnnouncement={}, std::string_view saveDirectory={}, Player* host=nullptr, uint32_t hostSwing=0, PlayerSkin hostSkin=PlayerSkin::Steve, std::string_view hostPixels={});
	std::vector<LanPlayerView> playerViews() const;
	void savePlayers() const;
private:
	struct Outgoing {
		std::vector<uint8_t> frame;
		std::chrono::steady_clock::time_point retry{};
		uint32_t sequence=0;
		unsigned attempts=0;
	};
	struct Session {
		struct SentChunk {
			uint64_t revision=0;
			std::vector<uint8_t> tiles, data, skyLight, blockLight;
		};
		uint32_t address=0;
		uint16_t port=0, mtu=0;
		uint64_t clientGuid=0;
		uint32_t sequence=0;
		bool accepted=false, connected=false;
		std::chrono::steady_clock::time_point deadline{}, nextReply{}, nextPing{};
		std::chrono::steady_clock::time_point nextTime{};
		std::array<uint8_t,8> requestTime{};
		uint64_t serverTime=0;
		bool loggedIn=false;
		uint32_t message=1, order=1;
		uint16_t splitId=0, loginSplitId=0;
		std::vector<std::vector<uint8_t>> loginParts;
		size_t loginBytes=0;
		std::deque<Outgoing> outgoing;
		int initialChunk=0;
		bool initialReady=false;
		bool badFrameLogged=false, unexpectedPacketLogged=false;
		std::map<std::pair<int,int>,SentChunk> chunks;
		float x=0,y=0,z=0,yaw=0;
		uint32_t lastMove=0;
		bool hasMove=false;
		std::string identity;
		std::unique_ptr<Player> player;
		std::vector<uint8_t> lastInventory, lastDrops;
		uint32_t lastInventoryAction=0;
		bool hasInventoryAction=false;
		float pitch=0;
		uint8_t selectedSlot=0;
		bool flying=false, mayFly=false, nativeClient=false;
		uint32_t swing=0, viewId=0;
		std::chrono::steady_clock::time_point swungAt{};
		std::vector<uint8_t> lastPlayerSnapshot;
		PlayerSkin skin=PlayerSkin::Steve;
		std::vector<uint8_t> lastSkinSnapshot;
		std::string skinUpload, skinPixels;
		uint16_t skinPieces=0;
		std::map<uint32_t,std::string> sentSkinPixels;
	};
	std::array<Session,8> sessions{};
	std::string world;
	std::string playerDirectory;
	std::chrono::steady_clock::time_point nextSave{};
	uint32_t nextViewId=1;
	void savePlayer(const Session&) const;
	void loadPlayer(Session&) const;
	const Level* activeLevel=nullptr;
	const bool allowVersionMismatch;
	const int advertisedProtocol;
	int socketFd = -1;
	uint64_t guid = 0;
};
