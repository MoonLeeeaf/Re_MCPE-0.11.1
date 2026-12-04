#include "CarrotTile.h"

// _ZN10CarrotTileC1Ei @ 0x26e730
CarrotTile::CarrotTile(int id)
	: CropTile(id, "wheat"),
	  cropTextures(getTextureItem("carrots"))
{
}

// _ZN10CarrotTile11getBaseSeedEv @ 0x251b34
int CarrotTile::getBaseSeed()
{
	return Item::carrot ? Item::carrot->id : 0;
}

// _ZN10CarrotTile14getBasePlantIdEv @ 0x251b48
int CarrotTile::getBasePlantId()
{
	return Item::carrot ? Item::carrot->id : 0;
}

// _ZN10CarrotTile10getTextureEai @ 0x25c3dc
TextureUVCoordinateSet* CarrotTile::getTexture(int, int data)
{
	int index;
	if (data > 6) index = 3;
	else if (data == 6) index = 2;
	else index = data >> 1;
	if (index >= cropTextures.uvCount()) index = 0;
	return &cropTextures[index];
}
