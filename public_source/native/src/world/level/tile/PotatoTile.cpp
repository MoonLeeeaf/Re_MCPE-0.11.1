#include "PotatoTile.h"

// _ZN10PotatoTileC1Ei @ 0x26e648
PotatoTile::PotatoTile(int id)
	: CropTile(id, "wheat"),
	  cropTextures(getTextureItem("potatoes"))
{
}

// _ZN10PotatoTile11getBaseSeedEv @ 0x251814
int PotatoTile::getBaseSeed()
{
	return Item::potato ? Item::potato->id : 0;
}

// _ZN10PotatoTile14getBasePlantIdEv @ 0x251828
int PotatoTile::getBasePlantId()
{
	return Item::potato ? Item::potato->id : 0;
}

// _ZN10PotatoTile10getTextureEai @ 0x25c3c4
TextureUVCoordinateSet* PotatoTile::getTexture(int, int data)
{
	int index;
	if (data > 6) index = 3;
	else if (data == 6) index = 2;
	else index = data >> 1;
	if (index >= cropTextures.uvCount()) index = 0;
	return &cropTextures[index];
}
