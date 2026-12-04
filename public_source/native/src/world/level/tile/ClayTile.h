#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__CLAYTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__CLAYTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_ClayTile_part1.c (0.11.1).

#include "Tile.h"
#include "../../item/Item.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class ClayTile : public Tile
{
public:
	ClayTile(int id)
		: Tile(id, "clay", Material::clay)
	{
	}

	int getResource(int data, Random* random) override;
	int getResourceCount(Random* random) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__CLAYTILE_H__*/
