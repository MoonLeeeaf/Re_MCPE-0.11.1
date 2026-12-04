#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__BOOKSHELFTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__BOOKSHELFTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_BookshelfTile_part1.c (0.11.1). The extra
// "planks" texture is stored as a TextureUVCoordinateSet at +140 in the
// original binary (after the 4-byte descriptionId).

#include <string>

#include "Tile.h"
#include "../../item/Item.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class BookshelfTile : public Tile
{
public:
	BookshelfTile(int id)
		: Tile(id, "bookshelf", Material::wood)
	{
		woodTex = getTextureUVCoordinateSet("planks", 0);
	}

	TextureUVCoordinateSet* getTexture(int face) override;
	int getResourceCount(Random* random) override;
	int getResource(int data, Random* random) override;

	TextureUVCoordinateSet woodTex;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__BOOKSHELFTILE_H__*/
