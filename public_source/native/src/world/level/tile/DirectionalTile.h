#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__DIRECTIONALTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__DIRECTIONALTILE_H__

//package net.minecraft.world.level.tile;
//
// 0.11.1 direction helper base (data bits 0..1).

#include "Tile.h"

class DirectionalTile : public Tile
{
public:
	static const int DIRECTION_MASK = 0x3;
	static const int DIRECTION_INV_MASK = 0xC;

	static int getDirection(int data) { return data & DIRECTION_MASK; }

protected:
	DirectionalTile(int id, const Material* material)
		: Tile(id, material)
	{
	}

	DirectionalTile(int id, const std::string& name, const Material* material)
		: Tile(id, name, material)
	{
	}
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__DIRECTIONALTILE_H__*/
