#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__WOODSLABTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__WOODSLABTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_WoodSlabTile_part1.c (0.11.1). The "planks"
// TextureAtlasTextureItem lives at +144; getTexture() indexes data & 7.
// (The nested WoodSlabTile::Item placement item is reconstructed with the
// item classes.)

#include "SlabTile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"

class WoodSlabTile : public SlabTile
{
public:
	WoodSlabTile(int id, bool isDoubleSlab);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	int getResource(int data, Random* random) override;
	int getSpawnResourcesAuxValue(int data) override;

	TextureAtlasTextureItem textures;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__WOODSLABTILE_H__*/
