#ifndef NET_MINECRAFT_CLIENT_RENDERER__TEXTUREATLAS_H__
#define NET_MINECRAFT_CLIENT_RENDERER__TEXTUREATLAS_H__

// Stub declaration for the part of TextureAtlas (0.11.1) that Tile depends on.
// The full class (JSON parsing, image upload, MipMap handling) is reconstructed
// separately. Tile only needs the static lookup used by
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

class TextureAtlas
{
public:
	static TextureAtlasTextureItem getTextureItem(std::shared_ptr<TextureAtlas> atlas,
	                                              const std::string& name);
};

#endif /*NET_MINECRAFT_CLIENT_RENDERER__TEXTUREATLAS_H__*/
