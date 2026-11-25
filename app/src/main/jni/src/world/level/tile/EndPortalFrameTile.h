#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__ENDPORTALFRAMETILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__ENDPORTALFRAMETILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_EndPortalFrameTile_part1.c (0.11.1).
// +140 top, +172 side, +204 bottom, +236 eye textures.

#include "Tile.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class EndPortalFrameTile : public Tile
{
public:
	EndPortalFrameTile(int id);

	int getResource(int data, Random* random) override;
	int getResourceCount(Random* random) override;
	TextureUVCoordinateSet* getTexture(int face, int data) override;
	void addAABBs(TileSource* level, int x, int y, int z,
	              const AABB* clip, std::vector<AABB>& boxes) override;
	TextureUVCoordinateSet* getEyeTexture();

	TextureUVCoordinateSet topTex;
	TextureUVCoordinateSet sideTex;
	TextureUVCoordinateSet bottomTex;
	TextureUVCoordinateSet eyeTex;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__ENDPORTALFRAMETILE_H__*/
