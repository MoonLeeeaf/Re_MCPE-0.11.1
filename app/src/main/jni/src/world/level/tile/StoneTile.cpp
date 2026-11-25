#include "StoneTile.h"

// _ZN9StoneTile10getTextureEai @ 0x1c42a4
TextureUVCoordinateSet* StoneTile::getTexture(int, int data)
{
	if (data < 0 || data >= textures.uvCount()) {
		data = 0;
	}
	return &textures[data];
}

// _ZN9StoneTile11getResourceEiP6Random @ 0x1c17f0
int StoneTile::getResource(int data, Random*)
{
	Tile* result = data ? Tile::rock : Tile::stoneBrick;
	return result ? result->id : 0;
}

// _ZN9StoneTile25getSpawnResourcesAuxValueEi @ 0x1c181c
int StoneTile::getSpawnResourcesAuxValue(int data)
{
	return data;
}
