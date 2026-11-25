#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__CACTUSTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__CACTUSTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_CactusTile_part1.c (0.11.1).
//   +140 top texture, +172 bottom texture, +204 side texture

#include "Tile.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class CactusTile : public Tile
{
public:
	CactusTile(int id);

	TextureUVCoordinateSet* getTexture(int face) override;
	void onGraphicsModeChanged(bool fancy, bool unknown) override;
	bool mayPlace(TileSource* level, int x, int y, int z) override;
	bool canSurvive(TileSource* level, int x, int y, int z) override;
	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
	void tick(TileSource* level, int x, int y, int z, Random* random) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;
	void entityInside(TileSource* level, int x, int y, int z, Entity* entity) override;

	TextureUVCoordinateSet topTex;
	TextureUVCoordinateSet bottomTex;
	TextureUVCoordinateSet sideTex;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__CACTUSTILE_H__*/
