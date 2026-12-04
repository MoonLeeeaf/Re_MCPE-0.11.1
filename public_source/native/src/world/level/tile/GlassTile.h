#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__GLASSTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__GLASSTILE_H__

//package net.minecraft.world.level.tile;
//
// _ZN9GlassTile16getResourceCountEP6Random @ 0x1c17b8 returns 0.
// In initTiles() the glass instance is created with GlassTile(20, "glass")
// inlined; it sets tileType = 7 and renderLayer = 5. The 0.6.1 getRenderLayer()
// override is gone in 0.11.1 (renderLayer is now a Tile field).

#include <string>

#include "HalfTransparentTile.h"
#include "../../../util/Random.h"

class GlassTile : public HalfTransparentTile
{
public:
	GlassTile(int id)
		: HalfTransparentTile(id, "glass", Material::glass, false)
	{
		tileType = FullTile::TILE_TYPE_GLASS;
		renderLayer = 5;
		Tile::solid[id] = false;
		Tile::lightBlock[id] = Brightness::MIN;
	}

	int getResourceCount(Random* random) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__GLASSTILE_H__*/
