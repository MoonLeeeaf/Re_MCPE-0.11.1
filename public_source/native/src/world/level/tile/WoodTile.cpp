#include "WoodTile.h"

// _ZN8WoodTileC2Ei @ 0x1ac628
WoodTile::WoodTile(int id)
	: Tile(id, Material::wood)
{
	textures = getTextureItem("planks");
	if (textures.uvCount() > 0) {
		tex = textures[0];
	}
}

// _ZN8WoodTile10getTextureEai @ 0x196db8
TextureUVCoordinateSet* WoodTile::getTexture(int, int data)
{
	return &textures[data];
}

// _ZN8WoodTile25getSpawnResourcesAuxValueEi @ 0x1964a8
int WoodTile::getSpawnResourcesAuxValue(int data)
{
	return data;
}
