#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__MONSTEREGGTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__MONSTEREGGTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_MonsterEggTile_part1.c (0.11.1). Silverfish egg
// disguised as stone/stone brick.

#include "Tile.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class MonsterEggTile : public Tile
{
public:
	MonsterEggTile(int id);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	int getResourceCount(Random* random) override;
	int getResource(int data, Random* random) override;
	void destroy(TileSource* level, int x, int y, int z, int data) override;
	void spawnResources(TileSource* level, int x, int y, int z, int data, float odds) override;

	static bool isCompatibleHostBlock(int hostId, int data);
	static int getDataForHostBlock(int hostId, int data);

private:
	void _spawnSilverFish(TileSource& level, const TilePos& pos);
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__MONSTEREGGTILE_H__*/
