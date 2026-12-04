#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__STONESLABTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__STONESLABTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_StoneSlabTile_part1.c (0.11.1). Ten extra texture
// sets at +144..+432 cover the stone, sandstone, wood, cobble, brick and
// quartz variants selected by data & 7.

#include "SlabTile.h"

class StoneSlabTile : public SlabTile
{
public:
	StoneSlabTile(int id, bool isDoubleSlab);

	TextureUVCoordinateSet* getTexture(int face) override;
	TextureUVCoordinateSet* getTexture(int face, int data) override;
	int getResource(int data, Random* random) override;
	int getSpawnResourcesAuxValue(int data) override;

	TextureUVCoordinateSet tex[10];
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__STONESLABTILE_H__*/
