#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__FIRETILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__FIRETILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_FireTile_part1.c (0.11.1), core layer. The giant
// flammability/burn-odds tables are kept as arrays; the spread algorithm is
// deferred.

#include <string>

#include "Tile.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class FireTile : public Tile
{
public:
	FireTile(int id, const std::string& name);

	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
	int getResourceCount(Random* random) override;
	int getTickDelay() override;
	bool mayPick() override;
	bool mayPlace(TileSource* level, int x, int y, int z) override;
	bool canBurn(TileSource* level, int x, int y, int z);
	int getFlammability(TileSource* level, int x, int y, int z, int face);
	bool isValidFireLocation(TileSource* level, int x, int y, int z);
	void checkBurn(TileSource* level, int x, int y, int z, int a, Random* random);
	void tick(TileSource* level, int x, int y, int z, Random* random) override;
	void animateTick(TileSource* level, int x, int y, int z, Random* random) override;
	static bool tryIgnite(TileSource* level, int x, int y, int z);
	static void ignite(TileSource* level, int x, int y, int z);

	int flammability[256];
	int burnOdds[256];
	AABB fireAABB;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__FIRETILE_H__*/
