#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__WEBTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__WEBTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_WebTile_part1.c (0.11.1).

#include <string>

#include "Tile.h"
#include "../../item/Item.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class WebTile : public Tile
{
public:
	WebTile(int id)
		: Tile(id, "web", Material::web)
	{
		Tile::solid[id] = false;
		Tile::lightBlock[id] = 1;
		renderShape = SHAPE_CROSS_TEXTURE;
		renderLayer = 4;
	}

	void entityInside(TileSource* level, int x, int y, int z, Entity* entity) override;
	int getResource(int data, Random* random) override;
	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__WEBTILE_H__*/
