#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__RAILTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__RAILTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_RailTile_part1.c (0.11.1). Normal rail; the extra
// "rail_normal_turned" texture lives at +144 in the original layout.

#include "BaseRailTile.h"

class RailTile : public BaseRailTile
{
public:
	RailTile(int id);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	void updateState(TileSource* level, int x, int y, int z,
	                 int a, int b, int newId) override;

	TextureUVCoordinateSet turnedTex; // +144
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__RAILTILE_H__*/
