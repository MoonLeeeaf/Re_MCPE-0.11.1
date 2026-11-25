#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__WORKBENCHTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__WORKBENCHTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_WorkbenchTile_part1.c (0.11.1).

#include "Tile.h"
#include "../material/Material.h"

class WorkbenchTile : public Tile
{
public:
	WorkbenchTile(int id);

	TextureUVCoordinateSet* getTexture(int face) override;
	bool use(Player* player, int x, int y, int z) override;

	TextureUVCoordinateSet topTex;
	TextureUVCoordinateSet bottomTex;
	TextureUVCoordinateSet frontTex;
	TextureUVCoordinateSet sideTex;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__WORKBENCHTILE_H__*/
