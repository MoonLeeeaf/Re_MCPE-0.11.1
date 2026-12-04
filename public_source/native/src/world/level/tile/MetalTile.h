#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__METALTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__METALTILE_H__

//package net.minecraft.world.level.tile;
//
// _ZN9MetalTile10getTextureEa @ 0x1c18f8 simply returns &tex. Every metal
// block in initTiles() is built through the inlined MetalTile constructor,
// which calls the name-based Tile constructor with Material::metal.

#include <string>

#include "Tile.h"
#include "../material/Material.h"

class MetalTile : public Tile
{
public:
	MetalTile(int id, const std::string& name)
		: Tile(id, name, Material::metal)
	{
	}

	TextureUVCoordinateSet* getTexture(int face) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__METALTILE_H__*/
