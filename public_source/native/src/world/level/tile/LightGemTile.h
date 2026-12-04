#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__LIGHTGEMTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__LIGHTGEMTILE_H__

//package net.minecraft.world.level.tile;
//
// _ZN12LightGemTileC1EiRKSsPK8Material @ 0x22fe04 sets faceRandomizeMask=255.
// Drops 2..4 glowstone dust.

#include <string>

#include "Tile.h"
#include "../../item/Item.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class LightGemTile : public Tile
{
public:
	LightGemTile(int id, const std::string& name, const Material* material)
		: Tile(id, name, material)
	{
		faceRandomizeMask = 255;
	}

	int getResource(int data, Random* random) override;
	int getResourceCount(Random* random) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__LIGHTGEMTILE_H__*/
