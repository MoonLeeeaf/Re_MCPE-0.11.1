#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__SANDSTONETILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__SANDSTONETILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_SandStoneTile_part1.c:
// _ZN13SandStoneTileC2EiRKSs @ 0x1f2424 and
// _ZN13SandStoneTile10getTextureEai @ 0x1c6564.
// +140 TextureAtlasTextureItem, +160 count, +164 top texture (index 3),
// +196 bottom texture (index 4), faceRandomizeMask=3.

#include <string>

#include "Tile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../material/Material.h"

class SandStoneTile : public Tile
{
public:
	SandStoneTile(int id, const std::string& name);

	TextureUVCoordinateSet* getTexture(int face, int data) override;

	TextureAtlasTextureItem textures;
	int textureCount;
	TextureUVCoordinateSet topTex;
	TextureUVCoordinateSet bottomTex;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__SANDSTONETILE_H__*/
