#include "FlowerTile.h"

// _ZN10FlowerTileC2Eii @ 0x1f20d0
FlowerTile::FlowerTile(int id, int flowerType_)
	: BushTile(id, "stone", Material::plant),
	  flowerType(flowerType_),
	  flowers()
{
	const char* name = flowerType ? "flower2" : "flower1";
	int index = flowerType ? 1 : 0;
	flowers[index] = getTextureItem(name);
	if (flowers[index].uvCount() > 0) {
		tex = flowers[index][0];
	}
	renderLayer = 0;
	renderShape = 65;
}

// _ZN10FlowerTile10getTextureEai @ 0x1c42c8
TextureUVCoordinateSet* FlowerTile::getTexture(int, int data)
{
	TextureAtlasTextureItem& item = flowers[flowerType ? 1 : 0];
	if (data >= item.uvCount()) {
		data = 0;
	}
	return &item[data];
}

// _ZN10FlowerTile25getSpawnResourcesAuxValueEi @ 0x1c1a90
int FlowerTile::getSpawnResourcesAuxValue(int data)
{
	return data;
}
