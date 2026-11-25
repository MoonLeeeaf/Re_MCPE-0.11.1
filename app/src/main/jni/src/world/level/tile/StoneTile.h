#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__STONETILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__STONETILE_H__

//package net.minecraft.world.level.tile;
//
// StoneTile (0.11.1) stores a TextureAtlasTextureItem at +140 (after the
// 4-byte descriptionId string). The constructor is inlined in initTiles():
//     Tile(id, "stone", Material::stone)
//     textures = getTextureItem("stone")
// getTexture(face, data) selects textures[data], clamping invalid data to 0.

#include "Tile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class StoneTile : public Tile
{
public:
	StoneTile(int id)
		: Tile(id, "stone", Material::stone)
	{
		textures = getTextureItem("stone");
	}

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	int getResource(int data, Random* random) override;
	int getSpawnResourcesAuxValue(int data) override;

	TextureAtlasTextureItem textures;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__STONETILE_H__*/
