#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__COCOATILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__COCOATILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_CocoaTile_part1.c (0.11.1). data bits 0..1
// direction, bits 2..3 age; renderShape = 28.

#include "Tile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class CocoaTile : public Tile
{
public:
	CocoaTile(int id);

	TextureUVCoordinateSet* getTexture(int face) override;
	TextureUVCoordinateSet* getTexture(int face, int data) override;
	TextureUVCoordinateSet* getTextureForAge(int age);
	int getAge(int data);
	AABB* getShape(uint8_t data, AABB& out, bool unknown) override;
	bool canSurvive(TileSource* level, int x, int y, int z) override;
	int getPlacementDataValue(Mob* by, int x, int y, int z, int face,
	                          float clickX, float clickY, float clickZ,
	                          int itemValue) override;
	void tick(TileSource* level, int x, int y, int z, Random* random) override;
	int onFertilized(TileSource* level, int x, int y, int z) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;
	void spawnResources(TileSource* level, int x, int y, int z, int data, float odds) override;

	TextureAtlasTextureItem textures; // +140

private:
	void dropPod(TileSource* level, int x, int y, int z);
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__COCOATILE_H__*/
