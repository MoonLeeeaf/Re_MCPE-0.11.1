#include "ClothTile.h"

// _ZN9ClothTileC2Ei @ 0x1f21e8
ClothTile::ClothTile(int id)
	: Tile(id, Material::cloth)
{
	textures = getTextureItem("wool");
	if (textures.uvCount() > 0) {
		tex = textures[0];
	}
}

// _ZN9ClothTile10getTextureEai @ 0x1c4148
TextureUVCoordinateSet* ClothTile::getTexture(int, int data)
{
	if (data) {
		return &textures[data];
	}
	return &tex;
}

// _ZN9ClothTile25getSpawnResourcesAuxValueEi @ 0x1c16c0
int ClothTile::getSpawnResourcesAuxValue(int data)
{
	return data;
}
