#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__NEWLEAFTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__NEWLEAFTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_NewLeafTile_part1.c (0.11.1). Uses
// "leaves_opaque2"; aux value is (data & 3) + 4.

#include <string>

#include "LeafTile.h"

class NewLeafTile : public LeafTile
{
public:
	NewLeafTile(int id, const std::string& name);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	TextureUVCoordinateSet* getCarriedTexture(int face, int data) override;
	int getSpawnResourcesAuxValue(int data) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__NEWLEAFTILE_H__*/
