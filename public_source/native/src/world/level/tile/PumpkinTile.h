#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__PUMPKINTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__PUMPKINTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_PumpkinTile_part1.c (0.11.1).
// +140 bool lit, +144 top, +176 side, +208 carved face textures.

#include "Tile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../material/Material.h"

class PumpkinTile : public Tile
{
public:
	PumpkinTile(int id, bool lit);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	void onPlace(TileSource* level, int x, int y, int z) override;
	bool mayPlace(TileSource* level, int x, int y, int z) override;
	int getPlacementDataValue(Mob* by, int x, int y, int z, int face,
	                          float clickX, float clickY, float clickZ,
	                          int itemValue) override;

	bool lit; // +140
	TextureUVCoordinateSet topTex;
	TextureUVCoordinateSet sideTex;
	TextureUVCoordinateSet faceTex;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__PUMPKINTILE_H__*/
