#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__FURNACETILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__FURNACETILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_FurnaceTile_part1.c (0.11.1). EntityTile with a
// `lit` flag and four textures.

#include "EntityTile.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class FurnaceTile : public EntityTile
{
public:
	FurnaceTile(int id, bool lit);

	int getResource(int data, Random* random) override;
	TextureUVCoordinateSet* getTexture(int face) override;
	TextureUVCoordinateSet* getTexture(int face, int data) override;
	TextureUVCoordinateSet* getTexture(TileSource* level, int x, int y, int z, int face) override;
	int getPlacementDataValue(Mob* by, int x, int y, int z, int face,
	                          float clickX, float clickY, float clickZ,
	                          int itemValue) override;
	bool use(Player* player, int x, int y, int z) override;
	void animateTick(TileSource* level, int x, int y, int z, Random* random) override;
	void onRemove(TileSource* level, int x, int y, int z) override;
	static void setLit(bool lit, TileSource& level, int x, int y, int z);

	bool lit;
	TextureUVCoordinateSet texA;
	TextureUVCoordinateSet texB;
	TextureUVCoordinateSet texC;
	TextureUVCoordinateSet texD;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__FURNACETILE_H__*/
