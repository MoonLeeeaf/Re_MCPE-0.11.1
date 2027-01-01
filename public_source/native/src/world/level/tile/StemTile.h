#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__STEMTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__STEMTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_StemTile_part1.c (0.11.1).
// +140 Tile* fruitTile, +144 connected texture, +176 stem texture,
// renderShape = 19.

#include "BushTile.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class StemTile : public BushTile
{
public:
	StemTile(int id, Tile* fruitTile);

	bool mayPlaceOn(int tileId) override;
	TextureUVCoordinateSet* getTexture(int face, int data) override;
	int getResource(int data, Random* random) override;
	int getResourceCount(Random* random) override;
	using Tile::spawnResources;
	void spawnResources(TileSource* level, int x, int y, int z, int data, float odds) override;
	AABB* getShape(uint8_t data, AABB& out, bool unknown) override;
	int getConnectDir(TileSource* level, int x, int y, int z);
	TextureUVCoordinateSet* getConnectedTexture();
	float getGrowthSpeed(TileSource* level, int x, int y, int z);
	void tick(TileSource* level, int x, int y, int z, Random* random) override;
	int onFertilized(TileSource* level, int x, int y, int z) override;
	int getColor(TileSource* level, int x, int y, int z) override;

	Tile* fruitTile; // +140
	TextureUVCoordinateSet connectedTex; // +144
	TextureUVCoordinateSet stemTex; // +176
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__STEMTILE_H__*/
