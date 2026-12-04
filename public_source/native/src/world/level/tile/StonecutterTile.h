#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__STONECUTTERTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__STONECUTTERTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_StonecutterTile_part1.c (0.11.1).

#include "Tile.h"
#include "../material/Material.h"

class StonecutterTile : public Tile
{
public:
	StonecutterTile(int id);

	TextureUVCoordinateSet* getTexture(int face) override;
	bool use(Player* player, int x, int y, int z) override;

	TextureUVCoordinateSet texA;
	TextureUVCoordinateSet texB;
	TextureUVCoordinateSet texC;
	TextureUVCoordinateSet texD;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__STONECUTTERTILE_H__*/
