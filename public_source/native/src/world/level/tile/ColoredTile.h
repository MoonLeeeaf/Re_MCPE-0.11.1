#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__COLOREDTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__COLOREDTILE_H__

//package net.minecraft.world.level.tile;
//
// _ZN11ColoredTile10getTextureEai @ 0x1c4300 clamps the data value to
// [0, uvCount) and always returns a texture from the +140 item (never the
// base tex). Layout is otherwise identical to MultiTextureTile.

#include <string>

#include "Tile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../material/Material.h"

class ColoredTile : public Tile
{
public:
	ColoredTile(int id, const std::string& name, const Material* material);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	int getSpawnResourcesAuxValue(int data) override;

	TextureAtlasTextureItem textures;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__COLOREDTILE_H__*/
