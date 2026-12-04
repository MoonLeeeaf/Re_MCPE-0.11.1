#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__SAPLING_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__SAPLING_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_Sapling_part1.c (0.11.1). Six sapling textures at
// +140..+300; data & 7 selects the variant.

#include <string>

#include "BushTile.h"
#include "../material/Material.h"

class Sapling : public BushTile
{
public:
	Sapling(int id, const std::string& name);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	int getSpawnResourcesAuxValue(int data) override;
	bool isSapling(TileSource* level, const TilePos& pos, int data);
	void tick(TileSource* level, int x, int y, int z, Random* random) override;
	int onFertilized(TileSource* level, int x, int y, int z) override;
	bool growTree(TileSource* level, int x, int y, int z, Random& random);

	TextureUVCoordinateSet tex0;
	TextureUVCoordinateSet tex2;
	TextureUVCoordinateSet tex1;
	TextureUVCoordinateSet tex3;
	TextureUVCoordinateSet tex4;
	TextureUVCoordinateSet tex5;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__SAPLING_H__*/
