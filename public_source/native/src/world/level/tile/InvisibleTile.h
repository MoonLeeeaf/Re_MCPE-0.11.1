#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__INVISIBLETILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__INVISIBLETILE_H__

//package net.minecraft.world.level.tile;
//
// _ZN13InvisibleTile4clipEP10TileSourceiiiRK4Vec3S4_bi @ 0x1c4298 returns an
// empty HitResult, and getRenderShape() is SHAPE_INVISIBLE. Used for
// invisible_bedrock (id 95).

#include <string>

#include "Tile.h"
#include "../material/Material.h"

class InvisibleTile : public Tile
{
public:
	InvisibleTile(int id, const std::string& name, const Material* material)
		: Tile(id, name, material)
	{
	}

	int getRenderShape() override;
	HitResult clip(TileSource* level, int xt, int yt, int zt,
	               const Vec3& a, const Vec3& b, bool unknown, int data) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__INVISIBLETILE_H__*/
