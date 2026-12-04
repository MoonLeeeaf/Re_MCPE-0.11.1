#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__CLOTHTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__CLOTHTILE_H__

//package net.minecraft.world.level.tile;
//
// _ZN9ClothTileC2Ei @ 0x1f21e8: Tile(id, Material::cloth), then loads the
// "wool" TextureAtlasTextureItem into +140 and sets the base texture to its
// first entry. getTexture(face, data) uses textures[data] when data != 0.

#include "Tile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../material/Material.h"

class ClothTile : public Tile
{
public:
	ClothTile(int id);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	int getSpawnResourcesAuxValue(int data) override;

	TextureAtlasTextureItem textures;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__CLOTHTILE_H__*/
