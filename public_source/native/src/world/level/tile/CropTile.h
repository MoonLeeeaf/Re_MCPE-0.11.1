#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__CROPTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__CROPTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_CropTile_part1.c (0.11.1). Base for wheat/
// carrot/potato crops; +140 TextureAtlasTextureItem, renderShape = 6.

#include <string>

#include "BushTile.h"
#include "../../item/Item.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../material/Material.h"

class CropTile : public BushTile
{
public:
	CropTile(int id, const std::string& name);

	int getResource(int data, Random* random) override;
	int getResourceCount(Random* random) override;
	void spawnResources(TileSource* level, int x, int y, int z, int data, float odds) override;
	bool mayPlaceOn(int tileId) override;
	virtual int getBaseSeed();
	virtual int getBasePlantId();
	TextureUVCoordinateSet* getTexture(int face, int data) override;
	TextureUVCoordinateSet* getTexture(TileSource* level, int x, int y, int z, int face) override;
	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
	float getGrowthSpeed(TileSource* level, int x, int y, int z);
	void tick(TileSource* level, int x, int y, int z, Random* random) override;
	int onFertilized(TileSource* level, int x, int y, int z) override;

	TextureAtlasTextureItem textures; // +140
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__CROPTILE_H__*/
