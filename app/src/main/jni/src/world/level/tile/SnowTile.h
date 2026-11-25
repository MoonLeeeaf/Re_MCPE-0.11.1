#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__SNOWTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__SNOWTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_SnowTile_part1.c (0.11.1). Snow block (id 80),
// not the snow layer (TopSnowTile).

#include <string>

#include "Tile.h"
#include "../../item/Item.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class SnowTile : public Tile
{
public:
	SnowTile(int id)
		: Tile(id, "snow", Material::snow)
	{
		Tile::shouldTick[id] = true;
		faceRandomizeMask = 255;
	}

	int getResource(int data, Random* random) override;
	int getResourceCount(Random* random) override;
	void tick(TileSource* level, int x, int y, int z, Random* random) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__SNOWTILE_H__*/
