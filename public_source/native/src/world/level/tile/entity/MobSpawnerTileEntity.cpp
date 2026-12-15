#include "MobSpawnerTileEntity.h"

#include "../../Level.h"
#include "../../TileSource.h"
#include "../../material/Material.h"
#include "../../../entity/SpawnedAnimal.h"
#include "../Tile.h"
#include "../../../../nbt/CompoundTag.h"
#include <algorithm>
#include <cmath>

MobSpawnerTileEntity::MobSpawnerTileEntity(const TilePos& pos)
	: TileEntity(TILE_ENTITY_MOB_SPAWNER, pos, "MobSpawner") {}

bool MobSpawnerTileEntity::setEntityId(int id)
{
	if (!SpawnedAnimal::supportsType(id)) return false;
	if (entityId != id) {
		entityId = id;
		setChanged();
	}
	return true;
}

// BaseMobSpawner::tick @ 0x298658: only advance with a nearby player,
// sample positions around the cage and cap mobs of the configured type.
void MobSpawnerTileEntity::tick(TileSource& source)
{
	TileEntity::tick(source);
	auto* level = source.getLevel();
	if (!level || level->isClientSide || !SpawnedAnimal::supportsType(entityId) ||
	    !level->getNearestPlayer(pos.x + .5f, pos.y + .5f, pos.z + .5f, playerRange)) return;
	if (delay > 0) {
		--delay;
		storageDirty = true;
		return;
	}
	auto& random = level->getRandom();
	const auto resetDelay = [&] {
		delay = minDelay + (maxDelay > minDelay ? random.nextInt(maxDelay - minDelay) : 0);
		storageDirty = true;
	};
	if (delay == -1) { resetDelay(); return; }
	const auto nearbyBox = bb.grow(2.f * spawnRange, 4.f, 2.f * spawnRange);
	int nearby = 0;
	for (auto* entity : level->getEntities()) {
		if (entity && !entity->removed && !entity->isRemoved && entity->getEntityTypeId() == entityId &&
		    entity->bb.intersects(nearbyBox)) ++nearby;
	}
	if (nearby >= maxNearby) { resetDelay(); return; }
	bool spawned = false;
	for (int i = 0; i < spawnCount && nearby < maxNearby; ++i) {
		const float x = pos.x + (random.nextFloat() - random.nextFloat()) * spawnRange;
		const int y = pos.y - 1 + random.nextInt(3);
		const float z = pos.z + (random.nextFloat() - random.nextFloat()) * spawnRange;
		if (y <= 0 || y >= 128) continue;
		const int bx = int(std::floor(x)), bz = int(std::floor(z));
		if (entityId >= 32) {
			if (!source.isSolidBlockingTile(bx,y-1,bz) || source.getRawBrightness(bx,y,bz,true)>7) continue;
		} else if (entityId == 17) {
			if (source.getMaterial(bx,y,bz)!=Material::water) continue;
		} else if (entityId == 15 ? !source.isSolidBlockingTile(bx, y - 1, bz) : source.getTilePtr(bx, y - 1, bz) != Tile::grass)
			continue;
		if (SpawnedAnimal::spawn(source, entityId, x, float(y), z)) { ++nearby; spawned = true; }
	}
	if (spawned) resetDelay();
}

void MobSpawnerTileEntity::load(CompoundTag& tag)
{
	TileEntity::load(tag);
	if (tag.contains("EntityId", Tag::TAG_Int)) {
		const int stored=tag.getInt("EntityId");
		entityId=stored==2856 ? SpawnedAnimal::CaveSpiderType : stored;
	}
	const auto read = [&](const char* key, int fallback, int min, int max) {
		const int value = tag.contains(key, Tag::TAG_Short) ? tag.getShort(key) : fallback;
		return std::clamp(value, min, max);
	};
	delay = read("Delay", 20, -1, 32767);
	minDelay = read("MinSpawnDelay", 200, 1, 32767);
	maxDelay = read("MaxSpawnDelay", 200, minDelay, 32767);
	spawnCount = read("SpawnCount", 4, 0, 64);
	maxNearby = read("MaxNearbyEntities", 6, 0, 64);
	playerRange = read("RequiredPlayerRange", 16, 1, 64);
	spawnRange = read("SpawnRange", 4, 0, 16);
}

bool MobSpawnerTileEntity::save(CompoundTag& tag)
{
	if (!TileEntity::save(tag)) return false;
	tag.putString("id", "MobSpawner");
	tag.putInt("EntityId", entityId);
	tag.putShort("Delay", delay);
	tag.putShort("MinSpawnDelay", minDelay);
	tag.putShort("MaxSpawnDelay", maxDelay);
	tag.putShort("SpawnCount", spawnCount);
	tag.putShort("MaxNearbyEntities", maxNearby);
	tag.putShort("RequiredPlayerRange", playerRange);
	tag.putShort("SpawnRange", spawnRange);
	return true;
}
