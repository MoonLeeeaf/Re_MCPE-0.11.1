#ifndef NET_MINECRAFT_CLIENT_RENDERER__TEXTUREATLASTEXTUREITEM_H__
#define NET_MINECRAFT_CLIENT_RENDERER__TEXTUREATLASTEXTUREITEM_H__

// Reconstructed from class_TextureAtlasTextureItem_part1.c (0.11.1).
//
// Layout (from _ZN23TextureAtlasTextureItemC1ERKSsRKSt6vectorI22TextureUVCoordinateSetSaIS3_EE
// @ 0x25c2c4): a std::string name followed by a std::vector<TextureUVCoordinateSet>.
// The 0.11.1 binary used the old 4-byte COW std::string; the field order is
// preserved here, the absolute size depends on the standard library.

#include <string>
#include <vector>

#include "TextureUVCoordinateSet.h"

class TextureAtlasTextureItem
{
public:
	TextureAtlasTextureItem()
	{
	}

	TextureAtlasTextureItem(const std::string& name_,
	                        const std::vector<TextureUVCoordinateSet>& textures_)
		: name(name_),
		  textures(textures_)
	{
	}

	TextureUVCoordinateSet& operator[](int index) {
		if (index < 0 || index >= (int)textures.size()) {
			static TextureUVCoordinateSet fallback;
			return fallback;
		}
		return textures[index];
	}

	const TextureUVCoordinateSet& operator[](int index) const {
		if (index < 0 || index >= (int)textures.size()) {
			static TextureUVCoordinateSet fallback;
			return fallback;
		}
		return textures[index];
	}

	// _ZN23TextureAtlasTextureItem7uvCountEv
	int uvCount() const {
		return (int)textures.size();
	}

	std::string name;
	std::vector<TextureUVCoordinateSet> textures;
};

#endif /*NET_MINECRAFT_CLIENT_RENDERER__TEXTUREATLASTEXTUREITEM_H__*/
