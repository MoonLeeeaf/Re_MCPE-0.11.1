#include "BeetrootTile.h"

// _ZN12BeetrootTileC2Ei @ 0x1ac7b8
BeetrootTile::BeetrootTile(int id)
	: CropTile(id, "wheat"),
	  cropTextures(getTextureItem("beetroot"))
{
}

// _ZN12BeetrootTile11getBaseSeedEv @ 0x195df0
int BeetrootTile::getBaseSeed()
{
	return Item::seeds_beetroot ? Item::seeds_beetroot->id : 0;
}

// _ZN12BeetrootTile14getBasePlantIdEv @ 0x195e04
int BeetrootTile::getBasePlantId()
{
	return Item::beetroot ? Item::beetroot->id : 0;
}

// _ZN12BeetrootTile10getTextureEai @ 0x199078
TextureUVCoordinateSet* BeetrootTile::getTexture(int, int data)
{
	int index;
	if (data > 6) index = 3;
	else if (data == 6) index = 2;
	else index = data >> 1;
	if (index >= cropTextures.uvCount()) index = 0;
	return &cropTextures[index];
}
