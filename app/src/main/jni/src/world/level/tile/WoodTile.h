#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__WOODTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__WOODTILE_H__

//package net.minecraft.world.level.tile;
//
// _ZN8WoodTileC2Ei @ 0x1ac628: Tile(id, Material::wood), then loads the
// "planks" TextureAtlasTextureItem into +140 and copies its first entry into
// the base tex. getTexture(face, data) always indexes textures[data].

#include "Tile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../material/Material.h"

class WoodTile : public Tile
{
public:
	WoodTile(int id);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	int getSpawnResourcesAuxValue(int data) override;

	TextureAtlasTextureItem textures;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__WOODTILE_H__*/
