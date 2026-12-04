#include "ColoredTile.h"

ColoredTile::ColoredTile(int id, const std::string& name, const Material* material)
	: Tile(id, name, material),
	  textures(getTextureItem(name))
{
	if (textures.uvCount() > 0) {
		tex = textures[0];
	}
}

// _ZN11ColoredTile10getTextureEai @ 0x1c4300
TextureUVCoordinateSet* ColoredTile::getTexture(int, int data)
{
	if (data < 0 || data >= textures.uvCount()) {
		data = 0;
	}
	return &textures[data];
}

// _ZN11ColoredTile25getSpawnResourcesAuxValueEi @ 0x1c1ac8
int ColoredTile::getSpawnResourcesAuxValue(int data)
{
	return data;
}
