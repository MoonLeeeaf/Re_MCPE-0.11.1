#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__WALLTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__WALLTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_WallTile_part1.c (0.11.1). Cobblestone wall;
// renderShape = 32, tileType = 9.

#include "Tile.h"
#include "../material/Material.h"

class WallTile : public Tile
{
public:
	WallTile(int id, Tile* baseTile);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	bool connectsTo(TileSource* level, int x, int y, int z);
	AABB* getShape(TileSource* level, int x, int y, int z, AABB& out, bool unknown) override;
	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
	int getSpawnResourcesAuxValue(int data) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__WALLTILE_H__*/
