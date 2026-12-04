#include "MultiTextureTile.h"

MultiTextureTile::MultiTextureTile(int id, const std::string& name, const Material* material)
	: Tile(id, name, material),
	  textures(getTextureItem(name)),
	  textureCount(textures.uvCount())
{
	if (textureCount > 0) {
		tex = textures[0];
	}
}

// _ZN16MultiTextureTile10getTextureEai @ 0x1c4158
TextureUVCoordinateSet* MultiTextureTile::getTexture(int, int data)
{
	if (data >= 0 && data < textureCount) {
		return &textures[data];
	}
	return &tex;
}

// _ZN16MultiTextureTile25getSpawnResourcesAuxValueEi @ 0x1c17ec
int MultiTextureTile::getSpawnResourcesAuxValue(int data)
{
	return data;
}
