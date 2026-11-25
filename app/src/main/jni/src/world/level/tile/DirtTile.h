#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__DIRTTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__DIRTTILE_H__

//package net.minecraft.world.level.tile;
//
// class_DirtTile_part1.c (0.11.1) only contains the destructor; the
// constructor is inlined in initTiles(). It calls the TextureUVCoordinateSet
// Tile constructor with the "dirt" atlas entry and Material::dirt.

#include "Tile.h"
#include "../material/Material.h"

class DirtTile : public Tile
{
public:
	DirtTile(int id)
		: Tile(id, getTextureUVCoordinateSet("dirt", 0), Material::dirt)
	{
	}
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__DIRTTILE_H__*/
