#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__POWEREDRAILTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__POWEREDRAILTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_PoweredRailTile_part1.c (0.11.1). Golden powered
// rail; BaseRailTile usesDataBit = true, extra powered texture at +144.

#include "BaseRailTile.h"

class PoweredRailTile : public BaseRailTile
{
public:
	PoweredRailTile(int id);

	TextureUVCoordinateSet* getTexture(int face) override;
	TextureUVCoordinateSet* getTexture(int face, int data) override;
	void updateState(TileSource* level, int x, int y, int z,
	                 int a, int b, int newId) override;

	bool isSameRailWithPower(TileSource* level, int x, int y, int z,
	                         bool unknown, int dir, int distance);
	bool findPoweredRailSignal(TileSource* level, int x, int y, int z,
	                           int dir, bool unknown, int distance, int max);

	TextureUVCoordinateSet poweredTex; // +144
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__POWEREDRAILTILE_H__*/
