#ifndef NET_MINECRAFT_WORLD_ENTITY__FALLINGTILE_H__
#define NET_MINECRAFT_WORLD_ENTITY__FALLINGTILE_H__

//package net.minecraft.world.entity;
//
// Reconstructed from class_FallingTile_part1.c (0.11.1). HeavyTile spawns this
// entity when sand/gravel loses support.
//
// Offsets after Entity (324 bytes):
//   324 int  state      (0 = falling, 1 = waiting for removal)
//   328 int  waitCounter
//   332 int  ticks
// The original also mirrors tile id/data into SynchedEntityData id 20; here it
// is kept as a FullTile member (documented deviation for the basic layer).

#include "Entity.h"
#include "../level/FullTile.h"

class TileSource;
class CompoundTag;

class FallingTile : public Entity
{
public:
	FallingTile(TileSource* region, float x, float y, float z, FullTile tile);
	explicit FallingTile(TileSource* region);
	virtual ~FallingTile();

	void init();
	void _waitRemoval();

	void normalTick() override;
	void tick(TileSource&) override { normalTick(); }
	bool isPickable() override;
	float getShadowHeightOffs() override;
	void readAdditionalSaveData(const CompoundTag& tag) override;
	void addAdditionalSaveData(CompoundTag& tag) const override;

	int state;        // 324
	int waitCounter;  // 328
	int ticks;        // 332
	FullTile tile;    // see note above
};

#endif /*NET_MINECRAFT_WORLD_ENTITY__FALLINGTILE_H__*/
