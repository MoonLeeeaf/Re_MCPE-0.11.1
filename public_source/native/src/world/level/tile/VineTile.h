#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__VINETILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__VINETILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_VineTile_part1.c (0.11.1). Data bit layout:
//   SOUTH = 1, WEST = 2, NORTH = 4, EAST = 8 (via Direction::FACING_DIRECTION).
// Vine stores an extra carried texture at +140 and renderShape = 20.

#include "Tile.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class VineTile : public Tile
{
public:
	static const int VINE_SOUTH = 1;
	static const int VINE_WEST = 2;
	static const int VINE_NORTH = 4;
	static const int VINE_EAST = 8;

	VineTile(int id);

	static int getFacingData(int face);
	TextureUVCoordinateSet* getCarriedTexture(int face, int data) override;
	int getResource(int data, Random* random) override;
	int getResourceCount(Random*) override { return 0; }
	void playerDestroy(Player* player, int x, int y, int z, int data) override;
	AABB* getShape(TileSource* level, int x, int y, int z, AABB& out, bool unknown) override;
	bool mayPlace(TileSource* level, int x, int y, int z, uint8_t face) override;
	int getPlacementDataValue(Mob* by, int x, int y, int z, int face,
	                          float clickX, float clickY, float clickZ, int itemValue) override;
	bool canSurvive(TileSource* level, int x, int y, int z) override;
	bool isAcceptableNeighbor(Tile* tile);
	bool updateSurvival(TileSource* level, int x, int y, int z);
	void tick(TileSource* level, int x, int y, int z, Random* random) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;

	TextureUVCoordinateSet carriedTex; // +140
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__VINETILE_H__*/
