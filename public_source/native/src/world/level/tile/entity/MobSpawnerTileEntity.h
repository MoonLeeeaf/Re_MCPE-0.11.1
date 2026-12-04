#pragma once

#include "TileEntity.h"

class MobSpawnerTileEntity final : public TileEntity
{
public:
	explicit MobSpawnerTileEntity(const TilePos& pos);
	void tick(TileSource& source) override;
	void load(CompoundTag& tag) override;
	bool save(CompoundTag& tag) override;
	bool setEntityId(int id);
	int getEntityId() const { return entityId; }

private:
	int entityId = 0;
	int delay = 20;
	int minDelay = 200, maxDelay = 200;
	int spawnCount = 4, maxNearby = 6, playerRange = 16, spawnRange = 4;
};
