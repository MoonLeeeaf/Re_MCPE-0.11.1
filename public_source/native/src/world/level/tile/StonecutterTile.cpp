#include "StonecutterTile.h"

#include "../../../client/renderer/TextureAtlasTextureItem.h"

// _ZN15StonecutterTileC2Ei @ 0x1d459c
StonecutterTile::StonecutterTile(int id)
	: Tile(id, Material::stone),
	  texA(),
	  texB(),
	  texC(),
	  texD()
{
	TextureAtlasTextureItem item = getTextureItem("stonecutter");
	texA = item[0];
	texB = item[1];
	texC = item[2];
	texD = item[3];
	tex = texA;
}

// _ZN15StonecutterTile10getTextureEa @ 0x1c19d8
TextureUVCoordinateSet* StonecutterTile::getTexture(int face)
{
	if (face == 1) return &texC;
	if (face == 0) return &texD;
	if (face == 2 || face == 3) return &texA;
	return &texB;
}

// _ZN15StonecutterTile3useEP6Playeriii @ 0x1c19f4
bool StonecutterTile::use(Player*, int, int, int)
{
	// MinecraftClient::buildAt opens the local player's stonecutting screen.
	return true;
}
