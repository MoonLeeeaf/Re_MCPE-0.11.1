#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__SLABTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__SLABTILE_H__

//package net.minecraft.world.level.tile;
//
// 0.11.1 introduced SlabTile as the common base for stone/wood slabs.
// _ZN8SlabTileC2EiRKSsbPK8Material @ 0x1e6d14:
//   Tile(id, "planks", material)
//   +140 bool isDoubleSlab
//   solid[id] = isDoubleSlab; lightBlock = MAX/MIN
//   !isDoubleSlab -> tileType = 2, renderShape = 67
//   isDoubleSlab  -> renderShape = 0

#include <string>

#include "Tile.h"
#include "../material/Material.h"

class SlabTile : public Tile
{
public:
	static constexpr int RENDER_SHAPE = 67;
	SlabTile(int id, const std::string& name, bool isDoubleSlab,
	         const Material* material);

	int getResourceCount(Random* random) override;
	int getPlacementDataValue(Mob* by, int x, int y, int z, int face,
	                          float clickX, float clickY, float clickZ,
	                          int itemValue) override;
	AABB* getShape(uint8_t data, AABB& out, bool unknown) override;
	bool isObstructingChests(TileSource* level, int x, int y, int z) override;

	static int isBottomSlab(int data) { return ((data ^ 8) >> 3) & 1; }

	bool isDoubleSlab; // +140
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__SLABTILE_H__*/
