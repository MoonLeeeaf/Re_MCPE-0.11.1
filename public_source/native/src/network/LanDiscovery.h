#pragma once

#include <cstdint>
#include <array>
#include <chrono>
#include <string>
#include <string_view>
#include <vector>
#include <deque>
#include <map>
#include <set>
#include <memory>
#include "client/LanPlayerView.h"
#include "client/LanProtocol.h"
#include "network/Vanilla011EntityPackets.h"
#include "network/LanSquidInkPacket.h"
#include "world/level/BiomeTint.h"
#include "world/entity/player/Player.h"

class Level;

// IPv4 RakNet discovery and transport handshake for the local world.
class LanDiscovery {
public:
	explicit LanDiscovery(bool allowVersionMismatch=false, int advertisedProtocol=27, uint16_t port=19132);
	uint16_t boundPort() const {return localPort;}
	~LanDiscovery();
	LanDiscovery(const LanDiscovery&) = delete;
	LanDiscovery& operator=(const LanDiscovery&) = delete;
	void poll(std::string_view worldName, Level* level=nullptr, std::string_view customAnnouncement={}, std::string_view saveDirectory={}, Player* host=nullptr, uint32_t hostSwing=0, PlayerSkin hostSkin=PlayerSkin::Steve, std::string_view hostPixels={});
	std::vector<LanPlayerView> playerViews(const Level* viewed=nullptr) const;
	std::vector<std::string> guestNames() const;
	void savePlayers() const;
	void detachWorld(Level& level);
	void setSecondaryWorld(Level* level) { secondaryLevel=level; }
	void worldSound(float x,float y,float z,std::string_view name,float volume,float pitch,Level* source=nullptr);
	void blockDebris(int x,int y,int z,int id,int data,Level* source=nullptr);
	void squidInk(const Entity& squid);
	void endermanTeleport(const Vec3& from,const Vec3& to,Level& source);
	void drowningBubbles(const Vec3& origin,const Vec3& velocity,Level* source=nullptr);
	void setVanillaDefaultSkin(std::string pixels) { vanillaDefaultSkin=std::move(pixels); }
	void setBiomeColors(const BiomeTint::Palette& colors) { biomeColors=colors; }
private:
	struct Outgoing {
		std::vector<uint8_t> frame;
		std::chrono::steady_clock::time_point retry{};
		uint32_t sequence=0;
		unsigned attempts=0;
	};
	struct Session {
		struct ChestView {
			struct Half { TilePos pos; int id=0; };
			std::array<Half,2> halves{};
			int count=0;
			bool furnace=false;
			bool brewing=false;
			uint32_t token=0;
			std::vector<uint8_t> snapshot;
		} chest;
		struct SentChunk {
			uint64_t revision=0;
			std::vector<uint16_t> tiles;
			std::vector<uint8_t> data, skyLight, blockLight;
		};
		uint32_t address=0;
		uint16_t port=0, mtu=0;
		uint64_t clientGuid=0;
		uint32_t sequence=0;
		bool accepted=false, connected=false;
		std::chrono::steady_clock::time_point deadline{}, nextReply{}, nextPing{};
		std::chrono::steady_clock::time_point nextTime{};
		int lastDifficulty=-1;
		std::array<uint8_t,8> requestTime{};
		uint64_t serverTime=0;
		bool loggedIn=false;
		const LanProtocol::PacketFormat* wire=nullptr;
		uint64_t vanillaEntityId=0;
		bool vanillaRespawnOffered=false;
		TilePos vanillaRespawnPos{};
		std::array<int,9> vanillaHotbar{0,1,2,3,4,5,6,7,8};
		std::map<int,ItemInstance> vanillaSlotEdits;
		std::chrono::steady_clock::time_point vanillaSlotDeadline{};
		uint8_t vanillaNextWindow=1;
		std::vector<uint8_t> vanillaContainerData;
		TilePos vanillaStation{};
		std::chrono::steady_clock::time_point vanillaStationUntil{}, vanillaUseReady{};
		std::chrono::steady_clock::time_point vanillaMiningReady{};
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
		std::string identity, username;
		struct VanillaPlayer {
			uint64_t guid;
			std::vector<uint8_t> movement;
		};
		std::map<uint64_t,VanillaPlayer> vanillaPlayers;
		std::map<uint64_t,Vanilla011::MoveEntityPacket::Pose> vanillaEntities;
		std::map<uint64_t,std::pair<int,int>> vanillaAnimalData;
		std::set<uint64_t> vanillaGrazingSheep;
		std::set<uint64_t> vanillaHurtMobs;
		std::map<uint64_t,uint64_t> vanillaCartRiders;
		std::unique_ptr<Player> player;
		Level* level=nullptr;
		int portalTicks=0;
		bool portalLatched=false;
		bool playerAttached=false;
		std::vector<uint8_t> lastHostiles;
		std::vector<uint8_t> lastMobNames;
		std::vector<uint8_t> lastFireballs;
		std::vector<uint8_t> lastInventory, lastDrops;
		std::vector<uint8_t> lastArmor, lastVisibleArmor;
		std::vector<uint8_t> lastExperience;
		std::vector<uint8_t> lastEnchantmentDetails;
		std::vector<uint8_t> lastPotionEffects;
		std::chrono::steady_clock::time_point nextPotionSync{};
		std::vector<uint8_t> lastHealth;
		uint32_t respawnGeneration=0;
		uint32_t dimensionGeneration=0;
		bool dimensionMoves=false;
		float falling=0.f;
		bool grounded=false;
		std::chrono::steady_clock::time_point nextEnvironmentTick{};
		std::chrono::steady_clock::time_point nextAttack{};
		std::chrono::steady_clock::time_point nextPotionThrow{};
		std::chrono::steady_clock::time_point bowStarted{};
		int bowSlot=-1;
		std::array<uint16_t,2> bowStack{};
		uint32_t lastInventoryAction=0;
		bool hasInventoryAction=false;
		struct MiningState {
			int x=0,y=0,z=0,slot=0,id=0,data=0;
			std::array<uint16_t,2> tool{};
			float progress=0;
			unsigned ticks=0;
			uint32_t gesture=0;
			std::chrono::steady_clock::time_point expires{};
		} mining;
		std::chrono::steady_clock::time_point nextMiningTick{}, miningCooldown{};
		float pitch=0;
		uint8_t selectedSlot=0;
		bool flying=false, mayFly=false, nativeClient=false;
		uint32_t swing=0, viewId=0;
		std::chrono::steady_clock::time_point swungAt{};
		std::vector<uint8_t> lastPlayerSnapshot;
		std::vector<uint8_t> lastCartRiders;
		std::vector<uint8_t> lastCartControl;
		bool sentCartRide=false;
		std::vector<uint8_t> lastRoster;
		PlayerSkin skin=PlayerSkin::Steve;
		std::vector<uint8_t> lastSkinSnapshot;
		std::string skinUpload, skinPixels;
		uint16_t skinPieces=0;
		std::map<uint32_t,std::string> sentSkinPixels;
	};
	std::array<Session,8> sessions{};
	struct WorldEffect { float x,y,z,range; std::vector<uint8_t> packet; Level* level; };
	std::vector<WorldEffect> worldEffects;
	struct SquidInkEvent { uint64_t vanillaId; LanSquidInkPacket effect; const Level* level; };
	std::vector<SquidInkEvent> squidInkEvents;
	std::string world;
	std::string playerDirectory;
	std::string vanillaDefaultSkin;
	BiomeTint::Palette biomeColors{};
	std::chrono::steady_clock::time_point nextSave{};
	uint32_t nextViewId=1;
	void savePlayer(const Session&) const;
	void loadPlayer(Session&) const;
	void releaseChest(Session&,Level&);
	void detachPlayer(Session&,Level&);
	Level* activeLevel=nullptr;
	Level* secondaryLevel=nullptr;
	const bool allowVersionMismatch;
	const int advertisedProtocol;
	std::intptr_t socketFd = -1;
	uint16_t localPort=0;
	uint64_t guid = 0;
};
