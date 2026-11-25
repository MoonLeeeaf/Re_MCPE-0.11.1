#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__MOBSPAWNERTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__MOBSPAWNERTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_MobSpawnerTile_part1.c (0.11.1). EntityTile with
// tileEntityType 5, no drops.

#include "EntityTile.h"
#include "../../../util/Random.h"

class MobSpawnerTile : public EntityTile
{
public:
	MobSpawnerTile(int id);

	int getResourceCount(Random* random) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__MOBSPAWNERTILE_H__*/
