#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__WATERLILYTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__WATERLILYTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_WaterlilyTile_part1.c (0.11.1).
// Extends BushTile with a carried texture at +140, flat shape
// (0..0.015625) and renderShape = 23.

#include "BushTile.h"

class WaterlilyTile : public BushTile
{
public:
	WaterlilyTile(int id);

	bool mayPlaceOn(int tileId) override;
	int getColor(TileSource*,int,int,int) override;
	TextureUVCoordinateSet* getCarriedTexture(int face, int data) override;
	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
	bool canSurvive(TileSource* level, int x, int y, int z) override;
	void entityInside(TileSource* level, int x, int y, int z, Entity* entity) override;

	TextureUVCoordinateSet carriedTex; // +140
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__WATERLILYTILE_H__*/
