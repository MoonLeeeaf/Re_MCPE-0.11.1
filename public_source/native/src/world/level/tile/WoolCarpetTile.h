#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__WOOLCARPETTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__WOOLCARPETTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_WoolCarpetTile_part1.c (0.11.1). Thin cloth
// carpet: shape 0..1/16, tileType = 10.

#include "Tile.h"
#include "../material/Material.h"

class WoolCarpetTile : public Tile
{
public:
	WoolCarpetTile(int id);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;
	int getSpawnResourcesAuxValue(int data) override;
	AABB* getShape(uint8_t data, AABB& out, bool unknown) override;
	bool mayPlace(TileSource* level, int x, int y, int z) override;
	bool canSurvive(TileSource* level, int x, int y, int z) override;

	static int getTileDataForItemAuxValue(int auxValue) { return ~auxValue & 0xF; }
	static int getItemAuxValueForTileData(int data) { return ~data & 0xF; }
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__WOOLCARPETTILE_H__*/
