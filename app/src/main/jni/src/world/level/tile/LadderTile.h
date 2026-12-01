#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__LADDERTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__LADDERTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_LadderTile_part1.c (0.11.1). renderShape = 8.

#include <string>

#include "Tile.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class LadderTile : public Tile
{
public:
	LadderTile(int id, const std::string& name);

	int getResourceCount(Random* random) override;
	int getPlacementDataValue(Mob* by, int x, int y, int z, int face,
	                          float clickX, float clickY, float clickZ,
	                          int itemValue) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;
	bool mayPlace(TileSource* level, int x, int y, int z, uint8_t face) override;
	AABB* getShape(uint8_t data, AABB& out, bool selection) override;
	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__LADDERTILE_H__*/
