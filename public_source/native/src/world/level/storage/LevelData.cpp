#include "LevelData.h"
#include "../RandomTerrain.h"

// _ZN9LevelDataC2Ev @ 0x234260
LevelData::LevelData()
{
	initDefaults();
}

// Shared field initialisation used by the default / CompoundTag constructors.
// The values are those written by _ZN9LevelDataC2Ev @ 0x234260.
void LevelData::initDefaults()
{
	levelName.clear();
	storageVersion = 4;
	currentTick = 0;
	seed = 0;
	xSpawn = 128;
	ySpawn = 64;
	zSpawn = 128;
	limitedWorldOriginX = TilePos::MIN.x;
	limitedWorldOriginY = TilePos::MIN.y;
	limitedWorldOriginZ = TilePos::MIN.z;
	time = 0;
	lastPlayed = 0;
	loadedPlayerTag.deleteChildren();
	dimension = 0;
	gameType = GameType::Creative;
	difficulty = 2;
	spawnMobs = false;
	dayCycleStopTime = -1;
	generator = GeneratorType::NORMAL;
	worldStartCount = -1;
	generatorVersionLock = LegacyGeneratorVersion;
}

std::string LevelData::getGeneratorVersionName(int version)
{
	if (version == JavaTerrainVersion) return "Java 1.12.2 like";
	if (version == Original011TerrainVersion) return "MCPE 0.11.1 (v9)";
	if (version == Decorated011TerrainVersion) return "MCPE 0.11.1 (experimental)";
	if (version == Structures011TerrainVersion) return "MCPE 0.11.1 (mineshafts)";
	if (version == RefinedStructures011TerrainVersion) return "MCPE 0.11.1 (mineshafts v2)";
	if (version == ChunkDecoratedStructures011TerrainVersion) return "MCPE 0.11.1 (mineshafts v3)";
	if (version == MineshaftSpawners011TerrainVersion) return "MCPE 0.11.1 (mineshafts v4)";
	if (version == MineshaftLoot011TerrainVersion) return "MCPE 0.11.1 (mineshafts v5)";
	if (version == VillageCore011TerrainVersion) return "MCPE 0.11.1 (village core)";
	if (version == VillageLayout011TerrainVersion) return "MCPE 0.11.1 (village layout)";
	if (version == VillageBuildings011TerrainVersion) return "MCPE 0.11.1 (village buildings)";
	if (version == VillageExtended011TerrainVersion) return "MCPE 0.11.1 (extended villages)";
	if (version == VillageSmithy011TerrainVersion) return "MCPE 0.11.1 (village smithies)";
	if(version==VillageLibrary011TerrainVersion)return "MCPE 0.11.1 (village libraries)";
	if(version==VillageProfessions011TerrainVersion)return "MCPE 0.11.1 (village professions)";
	if(version==VillageSmithyLoot011TerrainVersion)return "MCPE 0.11.1 (smithy loot)";
	if(version==VillageGround011TerrainVersion)return "MCPE 0.11.1 (village ground)";
	if(version==VillageInteriors011TerrainVersion)return "MCPE 0.11.1 (library and temple)";
	if(version==VillageSmithyDetails011TerrainVersion)return "MCPE 0.11.1 (smithy and foundations)";
	if(version==MineshaftNameTagsTerrainVersion)return "MCPE 0.11.1 (mineshaft name tags)";
	if (version == LegacyGeneratorVersion) return "flat-v1";
	return "terrain-v" + std::to_string(version);
}

// _ZN9LevelDataC2ERK13LevelSettingsRKSs13GeneratorTypePK7TilePos @ 0x2342e0
LevelData::LevelData(const LevelSettings& settings,
                     const std::string& levelName_,
                     int generatorType,
                     const TilePos* spawnPos,
                     int generatorVersion)
{
	initDefaults();
	levelName = levelName_;
	storageVersion = 4;
	seed = settings.getSeed();
	generatorVersionLock = generatorType == GeneratorType::NORMAL ? generatorVersion : LegacyGeneratorVersion;
	generator = generatorType;
	gameType = settings.getGameType();
	spawnMobs = (gameType == GameType::Survival);

	if (spawnPos) {
		setSpawn(*spawnPos);
	} else if (const auto version = RandomTerrain::fromGeneratorVersion(getEffectiveGeneratorVersion())) {
		setSpawn(RandomTerrain(seed,*version).findSpawn());
	} else {
		setSpawn(TilePos(128, 64, 128));
	}
}

// _ZN9LevelDataC2ERK11CompoundTag @ 0x24cde4
LevelData::LevelData(const CompoundTag& tag)
{
	initDefaults();
	getTagData(tag);
}

LevelData::LevelData(const LevelData& rhs)
	: levelName(rhs.levelName),
	  storageVersion(rhs.storageVersion),
	  currentTick(rhs.currentTick),
	  seed(rhs.seed),
	  xSpawn(rhs.xSpawn),
	  ySpawn(rhs.ySpawn),
	  zSpawn(rhs.zSpawn),
	  limitedWorldOriginX(rhs.limitedWorldOriginX),
	  limitedWorldOriginY(rhs.limitedWorldOriginY),
	  limitedWorldOriginZ(rhs.limitedWorldOriginZ),
	  time(rhs.time),
	  lastPlayed(rhs.lastPlayed),
	  loadedPlayerTag(),
	  dimension(rhs.dimension),
	  gameType(rhs.gameType),
	  difficulty(rhs.difficulty),
	  spawnMobs(rhs.spawnMobs),
	  dayCycleStopTime(rhs.dayCycleStopTime),
	  generator(rhs.generator),
	  worldStartCount(rhs.worldStartCount),
	  generatorVersionLock(rhs.generatorVersionLock)
{
	loadedPlayerTag.copyFrom(rhs.loadedPlayerTag);
}

LevelData& LevelData::operator=(const LevelData& rhs)
{
	if (this == &rhs) return *this;

	levelName = rhs.levelName;
	storageVersion = rhs.storageVersion;
	currentTick = rhs.currentTick;
	seed = rhs.seed;
	xSpawn = rhs.xSpawn;
	ySpawn = rhs.ySpawn;
	zSpawn = rhs.zSpawn;
	limitedWorldOriginX = rhs.limitedWorldOriginX;
	limitedWorldOriginY = rhs.limitedWorldOriginY;
	limitedWorldOriginZ = rhs.limitedWorldOriginZ;
	time = rhs.time;
	lastPlayed = rhs.lastPlayed;
	loadedPlayerTag.copyFrom(rhs.loadedPlayerTag);
	dimension = rhs.dimension;
	gameType = rhs.gameType;
	difficulty = rhs.difficulty;
	spawnMobs = rhs.spawnMobs;
	dayCycleStopTime = rhs.dayCycleStopTime;
	generator = rhs.generator;
	worldStartCount = rhs.worldStartCount;
	generatorVersionLock = rhs.generatorVersionLock;
	return *this;
}

LevelData::~LevelData()
{
}

// _ZN9LevelData8setSpawnERK7TilePos @ 0x232a8c
void LevelData::setSpawn(const TilePos& pos)
{
	xSpawn = pos.x;
	ySpawn = pos.y;
	zSpawn = pos.z;

	// The limited-world origin is only seeded once, while it still equals
	// TilePos::MIN (the value written by the constructors).
	if (limitedWorldOriginX == TilePos::MIN.x &&
	    limitedWorldOriginY == TilePos::MIN.y &&
	    limitedWorldOriginZ == TilePos::MIN.z)
	{
		limitedWorldOriginX = pos.x;
		limitedWorldOriginY = pos.y;
		limitedWorldOriginZ = pos.z;
	}
}

// _ZN9LevelData10getTagDataERK11CompoundTag @ 0x24c6d8
void LevelData::getTagData(const CompoundTag& tag)
{
	seed = (uint32_t)tag.getInt64("RandomSeed");
	gameType = tag.getInt("GameType");
	if (tag.contains("Difficulty",Tag::TAG_Int)) setDifficulty(tag.getInt("Difficulty"));
	xSpawn = tag.getInt("SpawnX");
	ySpawn = tag.getInt("SpawnY");
	zSpawn = tag.getInt("SpawnZ");
	time = (int)tag.getInt64("Time");
	lastPlayed = (int)tag.getInt64("LastPlayed");
	levelName = tag.getString("LevelName");
	storageVersion = tag.getInt("StorageVersion");
	dimension = tag.getInt("Dimension");
	generator = tag.getInt("Generator");
	generatorVersionLock = tag.contains(GeneratorVersionKey, Tag::TAG_Int)
		? tag.getInt(GeneratorVersionKey) : LegacyGeneratorVersion;
	currentTick = tag.getInt64("currentTick");

	dayCycleStopTime = -1;
	if (tag.contains("DayCycleStopTime"))
		dayCycleStopTime = tag.getInt("DayCycleStopTime");

	bool hasLimitedOrigin = tag.contains("LimitedWorldOriginX");
	if (hasLimitedOrigin) {
		limitedWorldOriginX = tag.getInt("LimitedWorldOriginX");
		limitedWorldOriginY = tag.getInt("LimitedWorldOriginY");
		limitedWorldOriginZ = tag.getInt("LimitedWorldOriginZ");
	} else {
		// 0.11.1 uses (128, 64, 128) when no limited-world origin is stored.
		limitedWorldOriginX = 128;
		limitedWorldOriginY = 64;
		limitedWorldOriginZ = 128;
	}

	// Both non-creative paths (with and without a stored limited-world
	// origin) jump straight to spawnMobs = true and skip the tag lookup.
	// Only in creative mode is the "spawnMobs" tag consulted.
	if (gameType != GameType::Creative) {
		spawnMobs = true;
	} else if (tag.contains("spawnMobs")) {
		spawnMobs = tag.getBoolean("spawnMobs");
	} else {
		spawnMobs = (gameType != GameType::Creative); // false
	}

	if (tag.contains("Player", Tag::TAG_Compound))
		loadedPlayerTag.copyFrom(*tag.getCompound("Player"));

	if (tag.contains("worldStartCount"))
		worldStartCount = (int)tag.getInt64("worldStartCount");
	else
		worldStartCount = -1;
}

// LevelData -> NBT. The 0.11.1 binary calls LevelData::createTag() from
// ExternalFileLevelStorage::writeLevelData (0x17a694); the symbol itself was
// inlined in the dump, so this rebuild keeps the same key names that
// getTagData() consumes.
std::unique_ptr<CompoundTag> LevelData::createTag() const
{
	std::unique_ptr<CompoundTag> tag(new CompoundTag(""));

	tag->putInt64("RandomSeed", (long long)seed);
	tag->putInt("GameType", gameType);
	tag->putInt("Difficulty",difficulty);
	tag->putInt("SpawnX", xSpawn);
	tag->putInt("SpawnY", ySpawn);
	tag->putInt("SpawnZ", zSpawn);
	tag->putInt64("Time", (long long)time);
	tag->putInt64("LastPlayed", (long long)lastPlayed);
	tag->putString("LevelName", levelName);
	tag->putInt("StorageVersion", storageVersion);
	tag->putInt("Dimension", dimension);
	tag->putInt("Generator", generator);
	tag->putInt(GeneratorVersionKey, generatorVersionLock);
	tag->putInt64("currentTick", currentTick);
	tag->putInt("DayCycleStopTime", dayCycleStopTime);
	tag->putInt("LimitedWorldOriginX", limitedWorldOriginX);
	tag->putInt("LimitedWorldOriginY", limitedWorldOriginY);
	tag->putInt("LimitedWorldOriginZ", limitedWorldOriginZ);
	tag->putBoolean("spawnMobs", spawnMobs);
	tag->putInt64("worldStartCount", (long long)worldStartCount);

	std::vector<Tag*> childTags;
	loadedPlayerTag.getAllTags(childTags);
	if (!childTags.empty()) {
		CompoundTag* player = new CompoundTag("Player");
		player->copyFrom(loadedPlayerTag);
		tag->putCompound("Player", player);
	}

	return tag;
}
