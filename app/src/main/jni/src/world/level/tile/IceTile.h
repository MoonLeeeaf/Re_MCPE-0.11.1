#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__ICETILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__ICETILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_IceTile_part1.c (0.11.1). Ice melts in light;
// playerDestroy turns it back into water when the block below can support
// water.

#include <string>

#include "Tile.h"
#include "../../entity/player/Player.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class IceTile : public Tile
{
public:
	IceTile(int id)
		: Tile(id, "ice", Material::ice)
	{
		friction = 0.98f;
		Tile::shouldTick[id] = true;
		Tile::solid[id] = false;
		Tile::lightBlock[id] = 3;
	}

	int getResourceCount(Random* random) override;
	void playerDestroy(Player* player, int x, int y, int z, int data) override;
	void tick(TileSource* level, int x, int y, int z, Random* random) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__ICETILE_H__*/
