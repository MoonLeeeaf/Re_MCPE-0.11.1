#include "TextureAtlas.h"

// Stub used by the Tile reconstruction. The real TextureAtlas loads an atlas
// description from JSON; that implementation is added separately.
TextureAtlasTextureItem TextureAtlas::getTextureItem(std::shared_ptr<TextureAtlas>,
                                                     const std::string& name)
{
	return TextureAtlasTextureItem(name, std::vector<TextureUVCoordinateSet>());
}
