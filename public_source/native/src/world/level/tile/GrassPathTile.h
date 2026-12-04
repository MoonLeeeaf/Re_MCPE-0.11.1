#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__GRASSPATHTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__GRASSPATHTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_GrassPathTile_part1.c (0.11.1). Dirt path block:
// +140 dirt bottom, +172/+204 "grass_path" top/side, shape height 0.9375.

#include "Tile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class GrassPathTile : public Tile
{
public:
	GrassPathTile(int id);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	int getResource(int data, Random* random) override;
	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;

	TextureUVCoordinateSet bottomTex;
	TextureUVCoordinateSet topTex;
	TextureUVCoordinateSet sideTex;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__GRASSPATHTILE_H__*/
