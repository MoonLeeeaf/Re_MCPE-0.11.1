#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__HUGEMUSHROOMTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__HUGEMUSHROOMTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_HugeMushroomTile_part1.c (0.11.1).
// +140..+236 four textures, +268 int type (0 brown / 1 red).

#include "Tile.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class HugeMushroomTile : public Tile
{
public:
	HugeMushroomTile(int id, const Material* material, int type);

	int getResource(int data, Random* random) override;
	TextureUVCoordinateSet* getTexture(int face, int data) override;
	int getResourceCount(Random* random) override;

	TextureUVCoordinateSet tex0;
	TextureUVCoordinateSet tex1;
	TextureUVCoordinateSet tex2;
	TextureUVCoordinateSet tex3;
	int mushroomType; // +268
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__HUGEMUSHROOMTILE_H__*/
