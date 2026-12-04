#ifndef NET_MINECRAFT_CLIENT_RENDERER__TEXTUREATLAS_H__
#define NET_MINECRAFT_CLIENT_RENDERER__TEXTUREATLAS_H__

// CPU-side atlas metadata for Tile and Item. The renderer owns GL textures.
// Tile uses the static lookup from
// Tile::getTextureUVCoordinateSet / Tile::getTextureItem:
//
//     _ZN4Tile25getTextureUVCoordinateSetERKSsi @ 0x1d3e34
//     _ZN4Tile14getTextureItemERKSs          @ 0x1d4418
//
// The 0.11.1 call sites pass Tile::_terrainTextureAtlas (a shared_ptr) as the
// first argument, so the lookup is a static helper.

#include <memory>
#include <string>

#include "TextureAtlasTextureItem.h"
#include "TerrainAtlas.h"

class TextureAtlas
{
public:
	TextureAtlas(AppPlatform* platform, TextureUVCoordinateSet::TextureFile file);
	static TextureAtlasTextureItem getTextureItem(std::shared_ptr<TextureAtlas> atlas,
	                                              const std::string& name);
private:
	TerrainAtlas metadata;
	TextureUVCoordinateSet::TextureFile file;
};

#endif /*NET_MINECRAFT_CLIENT_RENDERER__TEXTUREATLAS_H__*/
