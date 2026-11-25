#include "PodzolTile.h"

// _ZN10PodzolTileC1Ei @ 0x2218b8
PodzolTile::PodzolTile(int id)
	: Tile(id, "dirt", Material::dirt),
	  bottomTex(),
	  topTex(),
	  sideTex()
{
	TextureAtlasTextureItem item = getTextureItem("dirt");
	bottomTex = item[0];
	topTex = item[1];
	sideTex = item[2];
	faceRandomizeMask = 3;
}

// _ZN10PodzolTile10getTextureEai @ 0x20d9ec
TextureUVCoordinateSet* PodzolTile::getTexture(int face, int)
{
	if (face == 1) return &topTex;
	if (face == 0) return &bottomTex;
	return &sideTex;
}

// _ZN10PodzolTile11getResourceEiP6Random @ 0x20d9d4
int PodzolTile::getResource(int, Random*)
{
	return Tile::dirt ? Tile::dirt->id : id;
}
