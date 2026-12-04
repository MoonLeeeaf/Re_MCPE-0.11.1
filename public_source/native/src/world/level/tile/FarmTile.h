#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__FARMTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__FARMTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_FarmTile_part1.c (0.11.1).
// +140 side, +172 wet top, +204 dry top textures.

#include "Tile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class FarmTile : public Tile
{
public:
	FarmTile(int id);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	bool isCubeShaped() override { return false; }
	int getResource(int data, Random* random) override;
	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;
	void fallOn(TileSource* level, int x, int y, int z, Entity* entity,
	            float fallDistance) override;
	bool isUnderCrops(TileSource* level, int x, int y, int z);
	bool isNearWater(TileSource* level, int x, int y, int z);
	int getTickDelay() override { return 100; } // Scheduled substitute for the original random ticks.
	void tick(TileSource* level, int x, int y, int z, Random* random) override;

	TextureUVCoordinateSet sideTex;
	TextureUVCoordinateSet wetTopTex;
	TextureUVCoordinateSet dryTopTex;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__FARMTILE_H__*/
