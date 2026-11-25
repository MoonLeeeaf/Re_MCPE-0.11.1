#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__DEADBUSH_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__DEADBUSH_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_DeadBush_part1.c (0.11.1). Extends BushTile with
// Material::replaceable_plant, uses name index 1 as the base texture and
// survives only on sand/hardened clay/stained clay.

#include <string>

#include "BushTile.h"

class DeadBush : public BushTile
{
public:
	DeadBush(int id, const std::string& name);

	int getResource(int data, Random* random) override;
	bool mayPlaceOn(int tileId) override;
	void playerDestroy(Player* player, int x, int y, int z, int data) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__DEADBUSH_H__*/
