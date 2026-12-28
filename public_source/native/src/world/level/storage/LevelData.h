#ifndef NET_MINECRAFT_WORLD_LEVEL_STORAGE__LEVELDATA_H__
#define NET_MINECRAFT_WORLD_LEVEL_STORAGE__LEVELDATA_H__

//package net.minecraft.world.level.storage;
//
// Reconstructed from class_LevelData_part1.c (0.11.1) with the 0.6.1
// world/level/storage/LevelData.h as reference.
//
// 0.11.1 layout (from _ZN9LevelDataC2Ev @ 0x234260 and every setter):
//      0   std::string levelName
//      4   int     storageVersion        (default 4)
//      8   int64   currentTick
//      16  uint32  seed
//      20  int     xSpawn               (default 128)
//      24  int     ySpawn               (default 64)
//      28  int     zSpawn               (default 128)
//      32  int     limitedWorldOriginX  (default TilePos::MIN.x)
//      36  int     limitedWorldOriginY
//      40  int     limitedWorldOriginZ
//      44  int     time
//      48  int     lastPlayed
//      52  CompoundTag loadedPlayerTag
//      84  int     dimension            (default 0)
//      88  int     gameType             (default 1 = Creative)
//      92  bool    spawnMobs
//      96  int     dayCycleStopTime     (default -1)
//      100 int     generator            (default 1 = GeneratorType::NORMAL)
//      104 int     worldStartCount      (default -1)
//
// ABI note: like Tile's std::string, 0.11.1 used the 4-byte COW
// std::string and a 32-byte CompoundTag. The host/NDK libc++ types are
// larger, so the absolute offsets after the string and the compound tag
// shift. The member order is preserved; all access goes through the named
// members, not raw offsets.
//
// v1_read(RakNet::BitStream&, StorageVersion) is not reconstructed yet: the
// project has no RakNet BitStream. The NBT path (getTagData + the CompoundTag
// constructor) is implemented.

#include <cstdint>
#include <string>
#include "../TilePos.h"
#include "../LevelSettings.h"
#include "../../../nbt/CompoundTag.h"

class LevelData
{
public:
	LevelData();

	// _ZN9LevelDataC2ERK13LevelSettingsRKSs13GeneratorTypePK7TilePos @ 0x2342e0
	LevelData(const LevelSettings& settings,
	          const std::string& levelName,
	          int generatorType,
	          const TilePos* spawnPos,
	          int generatorVersion = DefaultGeneratorVersion);

	// _ZN9LevelDataC2ERK11CompoundTag @ 0x24cde4
	explicit LevelData(const CompoundTag& tag);

	LevelData(const LevelData& rhs);
	LevelData& operator=(const LevelData& rhs);
	~LevelData();

	// _ZN9LevelData10getTagDataERK11CompoundTag @ 0x24c6d8
	void getTagData(const CompoundTag& tag);

	// _ZN9LevelData9createTagEv @ 0x17a694 path (called by
	// ExternalFileLevelStorage::writeLevelData). Not present as a standalone
	// symbol in the 0.11.1 dump; keys mirror getTagData().
	std::unique_ptr<CompoundTag> createTag() const;

	// _ZN9LevelData18getLoadedPlayerTagEv @ 0x232a80
	CompoundTag* getLoadedPlayerTag() { return &loadedPlayerTag; }
	const CompoundTag* getLoadedPlayerTag() const { return &loadedPlayerTag; }

	// _ZN9LevelData20clearLoadedPlayerTagEv @ 0x2401b4
	void clearLoadedPlayerTag() { loadedPlayerTag.deleteChildren(); }

	int getStorageVersion() const { return storageVersion; }
	void setStorageVersion(int value) { storageVersion = value; }

	int64_t getCurrentTick() const { return currentTick; }
	void setCurrentTick(int64_t value) { currentTick = value; }

	int getSeed() const { return (int)seed; }
	uint32_t getSeedValue() const { return seed; }
	// _ZN9LevelData7setSeedEj @ 0x232a88
	void setSeed(uint32_t value) { seed = value; }

	TilePos getSpawn() const { return TilePos(xSpawn, ySpawn, zSpawn); }
	// _ZN9LevelData8setSpawnERK7TilePos @ 0x232a8c
	void setSpawn(const TilePos& pos);

	int getXSpawn() const { return xSpawn; }
	int getYSpawn() const { return ySpawn; }
	int getZSpawn() const { return zSpawn; }
	void setXSpawn(int value) { xSpawn = value; }
	void setYSpawn(int value) { ySpawn = value; }
	void setZSpawn(int value) { zSpawn = value; }

	int getLimitedWorldOriginX() const { return limitedWorldOriginX; }
	int getLimitedWorldOriginY() const { return limitedWorldOriginY; }
	int getLimitedWorldOriginZ() const { return limitedWorldOriginZ; }

	int getTime() const { return time; }
	// _ZN9LevelData7setTimeEi @ 0x232ad4
	void setTime(int value) { time = value; }

	int getLastPlayed() const { return lastPlayed; }
	void setLastPlayed(int value) { lastPlayed = value; }

	// _ZN9LevelData12getDimensionEv @ 0x232a84
	int getDimension() const { return dimension; }
	// _ZN9LevelData12setDimensionE9Dimension @ 0x232adc
	void setDimension(int value) { dimension = value; }

	// _ZN9LevelData11setGameTypeEi @ 0x23309c
	int getGameType() const { return gameType; }
	void setGameType(int value) { gameType = value; }
	int getDifficulty() const { return difficulty; }
	void setDifficulty(int value) { difficulty=value<0 ? 0 : value>3 ? 3 : value; }

	bool getSpawnMobs() const { return spawnMobs; }
	// _ZN9LevelData12setSpawnMobsEb @ 0x2330a8
	void setSpawnMobs(bool value) { spawnMobs = value; }

	int getStopTime() const { return dayCycleStopTime; }
	// _ZN9LevelData11setStopTimeEi @ 0x232ad8
	void setStopTime(int value) { dayCycleStopTime = value; }

	int getGenerator() const { return generator; }
	// _ZN9LevelData12setGeneratorE13GeneratorType @ 0x233090
	void setGenerator(int value) { generator = value; }

	// Separate from the original Generator tag, which identifies the world type.
	static constexpr int LegacyGeneratorVersion = 1;
	static constexpr int RandomTerrainVersion = 2;
	static constexpr int BiomeTerrainVersion = 3;
	static constexpr int DensityTerrainVersion = 4;
	static constexpr int PerlinTerrainVersion = 5;
	static constexpr int LayeredTerrainVersion = 6;
	static constexpr int SurfaceTerrainVersion = 7;
	// Legacy zero-valued locks resolve to the last Re: MCPE default.
	static constexpr int JavaTerrainVersion = 8;
	static constexpr int Original011TerrainVersion = 9;
	static constexpr int Decorated011TerrainVersion = 10;
	static constexpr int Structures011TerrainVersion = 11;
	static constexpr int RefinedStructures011TerrainVersion = 12;
	static constexpr int ChunkDecoratedStructures011TerrainVersion = 13;
	static constexpr int MineshaftSpawners011TerrainVersion = 14;
	static constexpr int MineshaftLoot011TerrainVersion = 15;
	static constexpr int VillageCore011TerrainVersion = 16;
	static constexpr int VillageLayout011TerrainVersion = 17;
	static constexpr int VillageBuildings011TerrainVersion = 18;
	static constexpr int VillageExtended011TerrainVersion = 19;
	static constexpr int VillageSmithy011TerrainVersion = 20;
	static constexpr int VillageLibrary011TerrainVersion = 21;
	static constexpr int VillageProfessions011TerrainVersion = 22;
	static constexpr int VillageSmithyLoot011TerrainVersion = 23;
	static constexpr int VillageGround011TerrainVersion = 24;
	static constexpr int VillageInteriors011TerrainVersion = 25;
	static constexpr int VillageSmithyDetails011TerrainVersion = 26;
	static constexpr int MineshaftNameTagsTerrainVersion = 27;
	static constexpr int LatestGeneratorVersion = MineshaftNameTagsTerrainVersion;
	static constexpr int DefaultGeneratorVersion = Decorated011TerrainVersion;
	static std::string getGeneratorVersionName(int version);
	static constexpr int FollowLatestGenerator = 0;
	static constexpr char GeneratorVersionKey[] = "ReconstructedGeneratorVersion";
	int getGeneratorVersionLock() const { return generatorVersionLock; }
	void setGeneratorVersionLock(int version) { generatorVersionLock = version; }
	int getEffectiveGeneratorVersion() const {
		return generatorVersionLock == FollowLatestGenerator
		    ? (generator == GeneratorType::NORMAL ? SurfaceTerrainVersion : LegacyGeneratorVersion)
		    : generatorVersionLock;
	}

	// _ZN9LevelData13recordStartUpEv @ 0x2330b0
	void recordStartUp() { --worldStartCount; }
	int getWorldStartCount() const { return worldStartCount; }

	// _ZN9LevelData12setLevelNameERKSs @ 0x232aec
	void setLevelName(const std::string& value) { levelName = value; }
	const std::string& getLevelName() const { return levelName; }

private:
	void initDefaults();

	std::string levelName;
	int storageVersion;
	int64_t currentTick;
	uint32_t seed;
	int xSpawn;
	int ySpawn;
	int zSpawn;
	int limitedWorldOriginX;
	int limitedWorldOriginY;
	int limitedWorldOriginZ;
	int time;
	int lastPlayed;
	CompoundTag loadedPlayerTag;
	int dimension;
	int gameType;
	int difficulty;
	bool spawnMobs;
	int dayCycleStopTime;
	int generator;
	int worldStartCount;
	int generatorVersionLock;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_STORAGE__LEVELDATA_H__*/
