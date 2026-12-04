#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__ORETILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__ORETILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_OreTile_part1.c (0.11.1). Used for coal/iron/gold/
// diamond/redstone/lapis/emerald ores.

#include <string>

#include "Tile.h"
#include "../../item/Item.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class OreTile : public Tile
{
public:
	OreTile(int id, const std::string& name)
		: Tile(id, name, Material::stone)
	{
	}

	int getResource(int data, Random* random) override;
	int getSpawnResourcesAuxValue(int data) override;
	int getResourceCount(Random* random) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__ORETILE_H__*/
