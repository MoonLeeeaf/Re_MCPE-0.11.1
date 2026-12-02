#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__FENCEGATETILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__FENCEGATETILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_FenceGateTile_part1.c (0.11.1). renderShape = 21,
// tileType = 5; data bits 0..1 direction, bit2 open.

#include "Tile.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class FenceGateTile : public Tile
{
public:
	FenceGateTile(int id, int woodType);

	int getPlacementDataValue(Mob* by, int x, int y, int z, int face,
	                          float clickX, float clickY, float clickZ,
	                          int itemValue) override;
	bool mayPlace(TileSource* level, int x, int y, int z) override;
	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
	bool use(Player* player, int x, int y, int z) override;
	AABB* getShape(uint8_t data, AABB& out, bool) override;

	static bool isOpen(int data) { return ((data >> 2) & 1) != 0; }
	static int getDirection(int data) { return data & 3; }
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__FENCEGATETILE_H__*/
