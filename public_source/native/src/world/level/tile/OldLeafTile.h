#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__OLDLEAFTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__OLDLEAFTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_OldLeafTile_part1.c (0.11.1). Uses the
// "leaves_opaque" atlas.

#include <string>

#include "LeafTile.h"

class OldLeafTile : public LeafTile
{
public:
	OldLeafTile(int id, const std::string& name);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	TextureUVCoordinateSet* getCarriedTexture(int face, int data) override;
	int getSpawnResourcesAuxValue(int data) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__OLDLEAFTILE_H__*/
