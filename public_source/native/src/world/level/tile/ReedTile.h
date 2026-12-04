#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__REEDTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__REEDTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_ReedTile_part1.c (0.11.1). Sugar cane; the
// constructor is inlined in initTiles() (shape 0.125..0.875, ticking,
// renderShape = 1).

#include "Tile.h"
#include "../../item/Item.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class ReedTile : public Tile
{
public:
	ReedTile(int id);

	bool canSurvive(TileSource* level, int x, int y, int z) override;
	int getResource(int data, Random* random) override;
	void onGraphicsModeChanged(bool fancy, bool unknown) override;
	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
	bool mayPlace(TileSource* level, int x, int y, int z) override;
	void tick(TileSource* level, int x, int y, int z, Random* random) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;
	int getColor(TileSource* level, int x, int y, int z) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__REEDTILE_H__*/
