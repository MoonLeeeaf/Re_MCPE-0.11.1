#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__GRAVELTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__GRAVELTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_GravelTile_part1.c (0.11.1). Gravel uses
// Material::sand and occasionally drops flint.

#include <string>

#include "HeavyTile.h"
#include "../../item/Item.h"
#include "../../../util/Random.h"

class GravelTile : public HeavyTile
{
public:
	GravelTile(int id, const std::string& name)
		: HeavyTile(id, name, Material::sand)
	{
	}

	int getResource(int data, Random* random) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__GRAVELTILE_H__*/
