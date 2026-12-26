#ifndef NET_MINECRAFT_WORLD_LEVEL__LEVEL_H__
#define NET_MINECRAFT_WORLD_LEVEL__LEVEL_H__

//package net.minecraft.world.level;
//
// Reconstructed from class_Level_part1.c (0.11.1) as a functional core:
// chunk ownership, entity registry, time/weather, spawning helpers and the
// primary TileSource. Rendering, networking, storage and the full tile-tick
// pipeline are kept as TODOs but have their entry points in place.

#include <cstdint>
#include <functional>
#include <map>
#include <memory>
#include <string>
#include <vector>

#include "ChunkPos.h"
#include "TilePos.h"
#include "storage/LevelData.h"
#include "../entity/EntityUniqueID.h"
#include "../phys/Vec3.h"
#include "../../util/Random.h"

class TileSource;
class ChunkSource;
class LevelChunk;
class Entity;
class Player;
class Mob;
class Vec3;
class TileTickingQueue;
class PacketSender;
class LevelListener;
class TileEntity;
class Item;

class Level
{public:
	enum class Dimension { Overworld, Nether };
	explicit Level(bool isClientSide = false, const std::string& worldPath = "", const LevelData* savedData = nullptr, bool remoteTerrain=false, Dimension dimension=Dimension::Overworld);
	bool isNether() const { return dimension==Dimension::Nether; }
	virtual ~Level();

	// Creates the default in-memory ChunkSource and the primary TileSource.
	void initializeSources(const std::string& worldPath = "", bool remoteTerrain=false);
	bool saveDirtyChunks();
	bool loadLocalAnimals(const std::string& worldPath);
	bool saveLocalAnimals(const std::string& worldPath,const Player* localPlayer=nullptr) const;
	bool restoreLocalMinecartRider(Player&);

	TileSource& getTileSource() { return *tileSource; }
	TileSource* getLevelSource() { return tileSource; }
	ChunkSource* getChunkSource() { return chunkSource; }
	LevelChunk* getChunkAt(int x, int z);
	LevelChunk* getChunkAt(const TilePos& pos);

	// ---- entities ---------------------------------------------------------
	void addEntity(Entity* entity);
	void addOwnedEntity(std::unique_ptr<Entity> entity);
	void removeEntity(Entity* entity);
	void forceRemoveEntity(Entity* entity);
	Entity* getEntity(EntityUniqueID id, bool unknown);
	Mob* getMob(EntityUniqueID id);
	const std::vector<Entity*>& getEntities() const { return entities; }
	std::vector<Entity*>& getEntities() { return entities; }
	Player* getNearestPlayer(float x, float y, float z, float distance);
	Player* getNearestPlayer(Entity* entity, float distance);
	Player* getRandomPlayer();
	Player* getLocalPlayer();
	Player* getPlayer(const std::string& name);
	EntityUniqueID getNewUniqueID() { return nextEntityID++; }

	// ---- ticking ----------------------------------------------------------
	void tick();
	// For a resident dimension without a local camera. LAN players still
	// keep their own dimension running when the host travels elsewhere.
	void tickIfOccupied();
	void tickEntities();
	void tickTiles();
	void animateTick(Entity* entity);

	// ---- time / weather ---------------------------------------------------
	int64_t getTime() const { return time; }
	void setTime(int64_t value) { time = value; }
	bool isDay() const;
	float getTimeOfDay(float partialTick) const;
	static constexpr int DayLength = 19200;
	float getSunAngle(float partialTick) const;
	float getDaylight(float partialTick) const;
	float getStarBrightness(float partialTick) const;
	int getOldSkyDarken(float partialTick) const;
	int getMoonPhase() const;
	float getSkyDarken(float partialTick) const;
	int getSkyDarken() const;
	void setNightMode(bool value) { nightMode = value; }
	bool isRaining() const { return raining; }
	void setRaining(bool value) { raining = value; }
	int getSeaLevel() const { return 64; }
	float getThunderLevel(float partialTick) const;

	// ---- world helpers ----------------------------------------------------
	bool mayInteract(Player* player, int x, int y, int z);
	void destroyEffect(TileSource* source, int x, int y, int z, const Vec3& pos);
	enum class ParticleKind { Debris, ItemFragment, Smoke, Explosion, RedDust, Flame, LargeSmoke, LavaSplash, WaterDrip, LavaDrip, WaterSplash, Bubble, Ink, Portal };
	struct Particle {
		Vec3 pos, previous, velocity;
		ParticleKind kind;
		int age, life;
		float size, shade, u0, v0, u1, v1;
		unsigned tint=0xffffff;
		Vec3 origin{};
		bool biomeFoliage=false;
		bool biomeGrass=false;
		int tintX=0,tintZ=0;
	};
	void addParticle(ParticleKind kind,const Vec3& pos,const Vec3& velocity,int tile=0,int data=0,int face=1);
	void addBlockDebris(const TilePos& pos,int tile,int data);
	void addBlockCrack(const TilePos& pos,int face);
	using BlockDebrisListener=std::function<void(const TilePos&,int,int)>;
	void setBlockDebrisListener(BlockDebrisListener listener) { blockDebrisListener=std::move(listener); }
	using SquidInkListener=std::function<void(const Entity&)>;
	void setSquidInkListener(SquidInkListener listener) { squidInkListener=std::move(listener); }
	void notifySquidInk(const Entity& squid) const { if (squidInkListener) squidInkListener(squid); }
	void addSquidInkParticles(const Vec3& origin,float yawDegrees);
	void addEndermanMotes(const Vec3& feet);
	void addEndermanTrail(const Vec3& from,const Vec3& to);
	using EndermanTeleportListener=std::function<void(const Vec3&,const Vec3&)>;
	void setEndermanTeleportListener(EndermanTeleportListener listener) { endermanTeleportListener=std::move(listener); }
	void addItemFragment(const Vec3& pos,const Vec3& velocity,const Item& item);
	void addWaterEntryBubbles(const Entity&,const Vec3& velocity);
	void addDrowningBubbles(const Entity&);
	void addDrowningBubbles(const Vec3& origin,const Vec3& velocity);
	using DrowningBubblesListener=std::function<void(const Vec3&,const Vec3&)>;
	void setDrowningBubblesListener(DrowningBubblesListener listener) { drowningBubblesListener=std::move(listener); }
	const std::vector<Particle>& getParticles() const { return particles; }
	Random& getParticleRandom() { return particleRandom; }
	using SoundListener = std::function<void(float, float, float, const std::string&, float, float)>;
	void setSoundListener(const SoundListener& listener) { soundListener = listener; }
	void playSound(Entity* entity, const std::string& name, float volume, float pitch);
	void playSound(float x, float y, float z, const std::string& name,
	               float volume, float pitch);
	void playSoundAt(const Vec3& pos, const std::string& name, float volume,
	                 float pitch);
	TilePos getSharedSpawnPos() const { return spawnPos; }
	void setDefaultSpawn(const TilePos& pos) { spawnPos = pos; }
	bool resolveOverworldSpawn();
	Random& getRandom() { return random; }
	TileTickingQueue* getTickingQueue() { return tickingQueue; }

	// _ZN5Level12getLevelDataEv @ 0x2682fc
	// 0.11.1 embeds LevelData at Level+2760; this functional core keeps it as
	// a member. The absolute offset differs because the surrounding
	// containers are reconstructed with host standard-library types.
	LevelData* getLevelData() { return &levelData; }
	const LevelData* getLevelData() const { return &levelData; }

	void addListener(LevelListener* listener) { (void)listener; }
	void removeListener(LevelListener* listener) { (void)listener; }

	// ---- data -------------------------------------------------------------
	bool isClientSide;                 // 12 in 0.11.1
	PacketSender* sender;
	Random random;

	ChunkSource* chunkSource;
	TileSource* tileSource;
	TileTickingQueue* tickingQueue;

	std::vector<Entity*> entities;
	std::map<EntityUniqueID, Entity*> entityMap;
	std::vector<Player*> players;
	std::vector<LevelListener*> listeners;

	int64_t time;
	int64_t nextEntityID;
	int skyDarken;
	Dimension dimension;
	bool raining;
	bool thundering;
	bool nightMode;
	float rainLevel;
	float thunderLevel;
	TilePos spawnPos;

	// Replaces the 0.11.1 inline LevelData at Level+2760.
	LevelData levelData;

private:
	EntityUniqueID savedLocalMinecart=0;
	void tickBubble(Particle&);
	void tickLiquidDrip(Particle&);
	void tickTileParticles();
	void tickCactusContact(Entity&);
	void tickNaturalSpawning();
	unsigned spawnTick=0;
	unsigned peacefulHealTick=0;
	std::size_t nextSpawnPlayer=0;
	std::vector<Particle> particles;
	Random particleRandom{7319};
	SoundListener soundListener;
	BlockDebrisListener blockDebrisListener;
	SquidInkListener squidInkListener;
	EndermanTeleportListener endermanTeleportListener;
	DrowningBubblesListener drowningBubblesListener;
	std::vector<std::unique_ptr<Entity>> ownedEntities;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__LEVEL_H__*/
