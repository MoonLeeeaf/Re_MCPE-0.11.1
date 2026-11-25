#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__OBSIDIANTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__OBSIDIANTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_ObsidianTile_part1.c (0.11.1).

#include <string>

#include "Tile.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class ObsidianTile : public Tile
{
public:
	ObsidianTile(int id, const std::string& name)
		: Tile(id, name, Material::stone)
	{
	}

	int getResourceCount(Random* random) override;
	int getResource(int data, Random* random) override;
	void animateTick(TileSource* level, int x, int y, int z, Random* random) override;

private:
	void poofParticles(TileSource* level, int x, int y, int z);
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__OBSIDIANTILE_H__*/
