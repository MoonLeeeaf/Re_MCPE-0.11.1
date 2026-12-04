#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__CAKETILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__CAKETILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_CakeTile_part1.c (0.11.1).
// +140 top, +172 bottom, +204 inside (face 4, data>0), +236 side.

#include "Tile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class CakeTile : public Tile
{
public:
	CakeTile(int id);

	bool mayPlace(TileSource* level, int x, int y, int z, uint8_t face) override;
	TextureUVCoordinateSet* getTexture(int face, int data) override;
	int getResourceCount(Random* random) override;
	AABB* getShape(uint8_t data, AABB& out, bool unknown) override;
	bool canSurvive(TileSource* level, int x, int y, int z) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;
	bool use(Player* player, int x, int y, int z) override;

	TextureUVCoordinateSet topTex;
	TextureUVCoordinateSet bottomTex;
	TextureUVCoordinateSet insideTex;
	TextureUVCoordinateSet sideTex;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__CAKETILE_H__*/
