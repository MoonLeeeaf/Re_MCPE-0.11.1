#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__TRANSPARENTTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__TRANSPARENTTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_TransparentTile_part1.c (0.11.1) with 0.6.1 as
// reference. Same shape as HalfTransparentTile but without the extra render
// layer choice.

#include <string>

#include "Tile.h"
#include "../material/Material.h"

class TransparentTile : public Tile
{
public:
	TransparentTile(int id, const std::string& name, const Material* material,
	                bool allowSame_)
		: Tile(id, name, material),
		  allowSame(allowSame_)
	{
	}

	bool shouldRenderFace(TileSource* level, int x, int y, int z, int face) override;
	bool isSolidRender() override;

	bool allowSame;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__TRANSPARENTTILE_H__*/
