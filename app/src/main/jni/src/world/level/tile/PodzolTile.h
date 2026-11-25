#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__PODZOLTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__PODZOLTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_PodzolTile_part1.c (0.11.1). Three textures at
// +140 (bottom), +172 (top), +204 (side), all from the "dirt" atlas item in
// the original constructor; faceRandomizeMask = 3.

#include "Tile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class PodzolTile : public Tile
{
public:
	PodzolTile(int id);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	int getResource(int data, Random* random) override;

	TextureUVCoordinateSet bottomTex;
	TextureUVCoordinateSet topTex;
	TextureUVCoordinateSet sideTex;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__PODZOLTILE_H__*/
