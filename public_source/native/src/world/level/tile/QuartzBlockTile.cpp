#include "QuartzBlockTile.h"

// _ZN15QuartzBlockTileC2Ei @ 0x1d46ac
QuartzBlockTile::QuartzBlockTile(int id)
	: Tile(id, Material::stone)
{
	TextureAtlasTextureItem item = getTextureItem("quartz_block");
	for (int i = 0; i < 7; ++i) {
		texUV[i] = (i < item.uvCount()) ? item[i] : TextureUVCoordinateSet();
	}
}

// _ZN15QuartzBlockTile10getTextureEai @ 0x1c63b4
TextureUVCoordinateSet* QuartzBlockTile::getTexture(int face, int data)
{
	if (face <= 1) {
		if (data == 1) return &texUV[6];
		if (data == 2) return &texUV[4];
		if (face) return &texUV[1];
		return &texUV[0];
	}
	if (data == 1) return &texUV[5];
	if (data == 2) return &texUV[3];
	return &texUV[2];
}

// _ZN15QuartzBlockTile25getSpawnResourcesAuxValueEi @ 0x1c18fc
int QuartzBlockTile::getSpawnResourcesAuxValue(int data)
{
	return data;
}
