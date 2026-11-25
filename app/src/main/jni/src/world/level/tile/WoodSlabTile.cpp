#include "WoodSlabTile.h"

// _ZN12WoodSlabTileC1Eib @ 0x26e550
WoodSlabTile::WoodSlabTile(int id, bool isDoubleSlab_)
	: SlabTile(id, "planks", isDoubleSlab_, Material::wood),
	  textures(getTextureItem("planks"))
{
}

// _ZN12WoodSlabTile10getTextureEai @ 0x25c3f4
TextureUVCoordinateSet* WoodSlabTile::getTexture(int, int data)
{
	int index = data & 7;
	if (index < 0 || index >= textures.uvCount()) {
		index = 0;
	}
	return &textures[index];
}

// _ZN12WoodSlabTile11getResourceEiP6Random @ 0x252344
int WoodSlabTile::getResource(int, Random*)
{
	return Tile::woodSlabHalf ? Tile::woodSlabHalf->id : id;
}

// _ZN12WoodSlabTile25getSpawnResourcesAuxValueEi @ 0x25235c
int WoodSlabTile::getSpawnResourcesAuxValue(int data)
{
	return data & 7;
}
