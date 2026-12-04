#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__MYCELIUMTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__MYCELIUMTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_MyceliumTile_part1.c (0.11.1). Four textures:
// +140 bottom, +172 top, +204 side, +236 snowy-side overlay.

#include "Tile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class MyceliumTile : public Tile
{
public:
	MyceliumTile(int id);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	TextureUVCoordinateSet* getTexture(TileSource* level, int x, int y, int z, int face) override;
	int getResource(int data, Random* random) override;

	TextureUVCoordinateSet bottomTex;
	TextureUVCoordinateSet topTex;
	TextureUVCoordinateSet sideTex;
	TextureUVCoordinateSet snowySideTex;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__MYCELIUMTILE_H__*/
