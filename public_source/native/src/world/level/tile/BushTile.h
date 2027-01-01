#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__BUSHTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__BUSHTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_BushTile_part1.c (0.11.1). Base for flowers,
// saplings, tall grass and dead bushes.
// _ZN8BushTileC2EiRKSsPK8Material @ 0x22fa60:
//   Tile(id, name, material), ticking, shape (0.3,0,0.3,0.7,0.6,0.7)
//   solid = false, lightBlock = MIN, renderLayer = 4, renderShape = 1

#include <string>

#include "Tile.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class BushTile : public Tile
{
public:
	BushTile(int id, const std::string& name, const Material* material);

	bool mayPlaceOn(int tileId) override;
	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
	bool canSurvive(TileSource* level, int x, int y, int z) override;
	bool mayPlace(TileSource* level, int x, int y, int z, uint8_t face) override;
	bool mayPlace(TileSource* level, int x, int y, int z) override;
	virtual void checkAlive(TileSource* level, int x, int y, int z);
	bool growCrops(TileSource* level, int x, int y, int z);
	void tick(TileSource* level, int x, int y, int z, Random* random) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__BUSHTILE_H__*/
