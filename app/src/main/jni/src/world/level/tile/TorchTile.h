#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__TORCHTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__TORCHTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_TorchTile_part1.c (0.11.1). renderShape = 2.

#include <string>

#include "Tile.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class TorchTile : public Tile
{
public:
	TorchTile(int id, const std::string& name);

	AABB* getShape(TileSource* level, int x, int y, int z, AABB& out, bool unknown) override;
	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
	bool isConnection(TileSource* level, int x, int y, int z);
	bool mayPlace(TileSource* level, int x, int y, int z) override;
	int getPlacementDataValue(Mob* by, int x, int y, int z, int face,
	                          float clickX, float clickY, float clickZ,
	                          int itemValue) override;
	void checkCanSurvive(TileSource* level, int x, int y, int z);
	void onPlace(TileSource* level, int x, int y, int z) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;
	void tick(TileSource* level, int x, int y, int z, Random* random) override;
	void animateTick(TileSource* level, int x, int y, int z, Random* random) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__TORCHTILE_H__*/
