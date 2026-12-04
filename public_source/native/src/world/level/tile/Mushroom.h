#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__MUSHROOM_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__MUSHROOM_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_Mushroom_part1.c (0.11.1). Small mushroom plant.

#include <string>

#include "BushTile.h"
#include "../material/Material.h"

class Mushroom : public BushTile
{
public:
	Mushroom(int id, const std::string& name);

	bool mayPlaceOn(int tileId) override;
	bool mayPlace(TileSource* level, int x, int y, int z, uint8_t face) override;
	bool canSurvive(TileSource* level, int x, int y, int z) override;
	void tick(TileSource* level, int x, int y, int z, Random* random) override;
	int onFertilized(TileSource* level, int x, int y, int z) override;

private:
	bool growTree(TileSource* level, const TilePos& pos, Random& random);
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__MUSHROOM_H__*/
