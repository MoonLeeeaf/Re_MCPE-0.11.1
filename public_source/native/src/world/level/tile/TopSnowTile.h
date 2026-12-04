#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__TOPSNOWTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__TOPSNOWTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_TopSnowTile_part1.c (0.11.1). Snow layer; the
// visual height is stored in Tile::unknown96 (+96, 0.375 in initTiles).

#include "Tile.h"
#include "../../item/Item.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class TopSnowTile : public Tile
{
public:
	TopSnowTile(int id);

	int getResource(int data, Random* random) override;
	int getResourceCount(Random* random) override;
	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
	bool mayPlace(TileSource* level, int x, int y, int z) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;
	void tick(TileSource* level, int x, int y, int z, Random* random) override;
	void playerDestroy(Player* player, int x, int y, int z, int data) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__TOPSNOWTILE_H__*/
