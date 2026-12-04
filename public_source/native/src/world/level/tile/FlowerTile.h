#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__FLOWERTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__FLOWERTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_FlowerTile_part1.c (0.11.1).
//   +140 int flowerType (0/1)
//   +144 / +164 two TextureAtlasTextureItems ("flower1"/"flower2")
//   renderLayer = 0, renderShape = 65

#include "BushTile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"

class FlowerTile : public BushTile
{
public:
	FlowerTile(int id, int flowerType);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	int getSpawnResourcesAuxValue(int data) override;

	int flowerType;
	TextureAtlasTextureItem flowers[2];
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__FLOWERTILE_H__*/
