#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__LEAFTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__LEAFTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_LeafTile_part1.c (0.11.1), base layer.
//   +140 bool fancy
//   +144 int  decayCounter
//   +148 bool fancy2
//   +152..+536 twelve TextureUVCoordinateSets (filled by Old/NewLeafTile)
//   faceRandomizeMask = 3, renderLayer = 3, tileType = 6, ticking.

#include <string>

#include "Tile.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class LeafTile : public Tile
{
public:
	LeafTile(int id, const std::string& name);

	int getResource(int data, Random* random) override;
	int getSpawnResourcesAuxValue(int data) override;
	int getResourceCount(Random* random) override;
	void onGraphicsModeChanged(bool fancy, bool unknown) override;
	void setFancy(bool fancy);
	bool isDeepLeafTile(TileSource& level, const TilePos& pos);
	static void runDecay(TileSource& level, const TilePos& pos);
	void onRemove(TileSource* level,int x,int y,int z) override;
	void die(TileSource* level, int x, int y, int z);
	void tick(TileSource* level, int x, int y, int z, Random* random) override;
	void spawnResources(TileSource* level, int x, int y, int z, int data, float odds) override;
	void playerDestroy(Player* player, int x, int y, int z, int data) override;
	int getColor(TileSource* level, int x, int y, int z) override;

	bool fancy;        // 140
	int decayCounter;  // 144
	bool fancy2;       // 148
	TextureUVCoordinateSet tex[12]; // 152..535
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__LEAFTILE_H__*/
