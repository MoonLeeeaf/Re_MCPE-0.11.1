#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__HALFTRANSPARENTTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__HALFTRANSPARENTTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_HalfTransparentTile_part1.c (0.11.1) with the
// 0.6.1 header as reference. The 0.11.1 class has no out-of-line overrides
// besides its destructor: transparency is driven by Tile::solid[] /
// Tile::translucency[] and the renderLayer field. `allowSame` is still stored
// at +140 in the original binary (after the 4-byte descriptionId string).

#include <string>

#include "Tile.h"
#include "../material/Material.h"

class HalfTransparentTile : public Tile
{
public:
	HalfTransparentTile(int id, const std::string& name, const Material* material,
	                    bool allowSame_)
		: Tile(id, name, material),
		  allowSame(allowSame_)
	{
	}

	bool shouldRenderFace(TileSource* level, int x, int y, int z, int face) override;
	bool isSolidRender() override;

	bool allowSame;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__HALFTRANSPARENTTILE_H__*/
