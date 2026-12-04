#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__MELONTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__MELONTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_MelonTile_part1.c (0.11.1).
// +140 side texture, +172 top/bottom texture.

#include "Tile.h"
#include "../../item/Item.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class MelonTile : public Tile
{
public:
	MelonTile(int id);

	TextureUVCoordinateSet* getTexture(TileSource* level, int x, int y, int z, int face) override;
	TextureUVCoordinateSet* getTexture(int face) override;
	int getResource(int data, Random* random) override;
	int getResourceCount(Random* random) override;

	TextureUVCoordinateSet sideTex;
	TextureUVCoordinateSet topTex;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__MELONTILE_H__*/
