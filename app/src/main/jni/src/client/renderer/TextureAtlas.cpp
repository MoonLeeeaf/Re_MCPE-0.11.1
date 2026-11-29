#include "TextureAtlas.h"

TextureAtlas::TextureAtlas(AppPlatform* platform, TextureUVCoordinateSet::TextureFile file)
	: file(file)
{
	metadata.load(platform, file == TextureUVCoordinateSet::ITEM ? "images/items.meta" : "images/terrain.meta");
}

TextureAtlasTextureItem TextureAtlas::getTextureItem(std::shared_ptr<TextureAtlas> atlas,
                                                     const std::string& name)
{
	std::vector<TextureUVCoordinateSet> textures;
	if (atlas) if (const auto* entries = atlas->metadata.find(name)) {
		for (const auto& uv : *entries)
			textures.emplace_back(uv.u0, uv.v0, uv.u1, uv.v1, uv.width, uv.height,
			                      int(uv.u0 * uv.width / 16), atlas->file);
	}
	return TextureAtlasTextureItem(name, textures);
}
