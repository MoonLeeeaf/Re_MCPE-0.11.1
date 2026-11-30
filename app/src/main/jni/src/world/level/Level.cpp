#include "Level.h"

#include "ChunkSource.h"
#include "FlatLevelSource.h"
#include "LevelChunk.h"
#include "TileSource.h"
#include "TileTickingQueue.h"
#include "tile/Tile.h"
#include "../entity/Entity.h"
#include "../entity/Mob.h"
#include "../entity/player/Player.h"
#include "../phys/Vec3.h"
#include "../../util/Mth.h"

#include <algorithm>
#include <cmath>

// _ZN5LevelC2ER11SoundPlayerSt10unique_ptrI12LevelStorage... @ 0x2848c0
Level::Level(bool isClientSide_, const std::string& worldPath, const LevelData* savedData)
	: isClientSide(isClientSide_),
	  sender(0),
	  random(),
	  chunkSource(0),
	  tileSource(0),
	  tickingQueue(0),
	  entities(),
	  entityMap(),
	  players(),
	  listeners(),
	  time(0),
	  nextEntityID(1),
	  skyDarken(0),
	  raining(false),
	  thundering(false),
	  nightMode(false),
	  rainLevel(0.0f),
	  thunderLevel(0.0f),
	  spawnPos(0, 64, 0),
	  levelData()
{
	// The real 0.11.1 Level constructor receives a LevelData built from
	// LevelSettings/storage. This simplified overload has no settings, so use
	// Survival + mob spawning as the functional default for a fresh world.
	if (savedData) levelData = *savedData;
	else {
		levelData.setGameType(GameType::Survival);
		levelData.setSpawnMobs(true);
		levelData.setSpawn(TilePos(128, 64, 128));
	}

	initializeSources(worldPath);
}

Level::~Level()
{
	for (auto* entity : entities) if (entity && entity->isItemEntity()) delete entity;
	delete tileSource;
	delete tickingQueue;
	delete chunkSource;
}

void Level::initializeSources(const std::string& worldPath)
{
	if (chunkSource || tileSource) return;

	chunkSource = new FlatLevelSource(this, isClientSide ? std::string() : worldPath);
	tickingQueue = new TileTickingQueue();
	tileSource = new TileSource(*this, *chunkSource, isClientSide, false);
	tileSource->setTickingQueue(tickingQueue);
}

bool Level::saveDirtyChunks()
{
	return !chunkSource || chunkSource->saveDirtyChunks();
}

LevelChunk* Level::getChunkAt(int x, int z)
{
	return chunkSource ? chunkSource->getGeneratedChunk(ChunkPos(x >> 4, z >> 4)) : 0;
}

LevelChunk* Level::getChunkAt(const TilePos& pos)
{
	return getChunkAt(pos.x, pos.z);
}

// _ZN5Level9getEntityE14EntityUniqueIDb @ 0x266498
Entity* Level::getEntity(EntityUniqueID id, bool)
{
	std::map<EntityUniqueID, Entity*>::iterator it = entityMap.find(id);
	return it == entityMap.end() ? 0 : it->second;
}

Mob* Level::getMob(EntityUniqueID id)
{
	Entity* entity = getEntity(id, false);
	return (entity && entity->isMob()) ? (Mob*)entity : 0;
}

// _ZN5Level10addEntityEP6Entity (inlined in the original)
void Level::addEntity(Entity* entity)
{
	if (!entity) return;
	if (tileSource && !entity->region) {
		entity->region = tileSource;
		entity->setRegion(*tileSource);
	}
	if (!entity->uniqueID) {
		entity->uniqueID = getNewUniqueID();
	}

	entities.push_back(entity);
	entityMap[entity->uniqueID] = entity;
	if (entity->isPlayer()) {
		players.push_back((Player*)entity);
	}
}

// _ZN5Level12removeEntityER6Entity @ 0x259648
void Level::removeEntity(Entity* entity)
{
	if (!entity) return;
	entity->isRemoved = true;
	forceRemoveEntity(entity);
}

// _ZN5Level17forceRemoveEntityER6Entity @ 0x266f20
void Level::forceRemoveEntity(Entity* entity)
{
	if (!entity) return;

	std::vector<Entity*>::iterator it = std::find(entities.begin(), entities.end(), entity);
	if (it != entities.end()) entities.erase(it);
	entityMap.erase(entity->uniqueID);

	std::vector<Player*>::iterator pit = std::find(players.begin(), players.end(), (Player*)entity);
	if (pit != players.end()) players.erase(pit);
}

// _ZN5Level16getNearestPlayerEffff @ 0x264c1c
Player* Level::getNearestPlayer(float x, float y, float z, float distance)
{
	// TODO(reconstruction): Player currently has no position fields; once
	// Player derives from Mob/Entity the squared distance test below works.
	(void)x; (void)y; (void)z; (void)distance;
	return players.empty() ? 0 : players[0];
}

// _ZN5Level16getNearestPlayerEP6Entityf @ 0x264cc0
Player* Level::getNearestPlayer(Entity* entity, float distance)
{
	if (!entity) return 0;
	return getNearestPlayer(entity->posX, entity->posY, entity->posZ, distance);
}

// _ZN5Level15getRandomPlayerEv @ 0x26865c
Player* Level::getRandomPlayer()
{
	if (players.empty()) return 0;
	return players[random.nextInt((int)players.size())];
}

// _ZN5Level14getLocalPlayerEv @ 0x268638
Player* Level::getLocalPlayer()
{
	return players.empty() ? 0 : players[0];
}

// _ZN5Level9getPlayerERKSs @ 0x2685d8
Player* Level::getPlayer(const std::string&)
{
	return getLocalPlayer();
}

void Level::tick()
{
	if (levelData.getStopTime() < 0) ++time;
	tickTiles();
	tickEntities();

	float day = getTimeOfDay(0.0f);
	skyDarken = (int)((1.0f - std::cos(day * Mth::TWO_PI)) * 0.5f * Brightness::MAX);
	if (skyDarken < 0) skyDarken = 0;
	if (skyDarken > Brightness::MAX) skyDarken = Brightness::MAX;
}

void Level::tickTiles()
{
	if (tickingQueue && tileSource) {
		tickingQueue->tickAllPendingTicks(*tileSource);
	}
	if (chunkSource && tileSource) {
		chunkSource->tickChunks(*tileSource);
	}
}

void Level::tickEntities()
{
	std::vector<Entity*> snapshot = entities;
	for (size_t i = 0; i < snapshot.size(); ++i) {
		Entity* entity = snapshot[i];
		if (!entity || entity->isRemoved || entity->removed) continue;
		if (tileSource) entity->tick(*tileSource);
	}
	entities.erase(std::remove_if(entities.begin(), entities.end(),
	                              [this](Entity* e) {
		if (!e) return true;
		if (!e->isRemoved && !e->removed) return false;
		entityMap.erase(e->uniqueID);
		if (e->isPlayer()) players.erase(std::remove(players.begin(), players.end(), static_cast<Player*>(e)), players.end());
		if (e->isItemEntity()) delete e;
		return true;
	}),
	               entities.end());
}

void Level::animateTick(Entity* entity)
{
	if (entity && tileSource) entity->baseTick();
}

// _ZN5Level5isDayEv @ 0x2652a0
bool Level::isDay() const
{
	return getTimeOfDay(0.0f) < 0.5f;
}

// _ZN5Level12getTimeOfDayEf @ 0x2679f4
float Level::getTimeOfDay(float partialTick) const
{
	float t = (float)(time % 24000) + partialTick;
	t /= 24000.0f;
	return t - 0.25f;
}

// _ZN5Level12getSkyDarkenEf @ 0x267ae8
float Level::getSkyDarken(float partialTick) const
{
	float day = getTimeOfDay(partialTick);
	float value = 1.0f - (std::cos(day * Mth::TWO_PI) * 2.0f + 0.5f);
	if (value < 0.0f) value = 0.0f;
	if (value > 1.0f) value = 1.0f;
	value = 1.0f - value;
	value *= 1.0f - rainLevel * 5.0f / 16.0f;
	value *= 1.0f - thunderLevel * 5.0f / 16.0f;
	return value;
}

int Level::getSkyDarken() const
{
	float value = getSkyDarken(0.0f);
	int result = (int)(value * Brightness::MAX);
	return result < 0 ? 0 : (result > Brightness::MAX ? Brightness::MAX : result);
}

float Level::getThunderLevel(float partialTick) const
{
	return thunderLevel * (0.5f + 0.5f * std::cos(getTimeOfDay(partialTick) * Mth::TWO_PI));
}

// _ZN5Level11mayInteractEP6Playeriii @ 0x26823c
bool Level::mayInteract(Player*, int, int, int)
{
	return true;
}

// _ZN5Level13destroyEffectER10TileSourceiiiRK4Vec3 @ 0x268e48
void Level::destroyEffect(TileSource* source, int x, int y, int z, const Vec3& pos)
{
	if (!source) return;
	Tile::destroyEffect(*source, TilePos(x, y, z), pos);
}

// _ZN5Level9playSoundEP6EntityRKSsff @ 0x2652b0
void Level::playSound(Entity* entity, const std::string& name, float volume, float pitch)
{
	if (!entity) return;
	playSound(entity->posX, entity->posY, entity->posZ, name, volume, pitch);
}

// _ZN5Level9playSoundEfffRKSsff @ 0x265314
void Level::playSound(float, float, float, const std::string& name, float volume, float pitch)
{
	// TODO(reconstruction): dispatch to the active SoundPlayer / network.
	(void)name; (void)volume; (void)pitch;
}

void Level::playSoundAt(const Vec3& pos, const std::string& name,
                        float volume, float pitch)
{
	playSound(pos.x, pos.y, pos.z, name, volume, pitch);
}
