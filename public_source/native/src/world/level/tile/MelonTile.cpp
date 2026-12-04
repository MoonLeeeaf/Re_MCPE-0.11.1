#include "MelonTile.h"

#include "../../../client/renderer/TextureAtlasTextureItem.h"

// _ZN9MelonTileC1Ei @ 0x221180
MelonTile::MelonTile(int id)
	: Tile(id, Material::vegetable),
	  sideTex(),
	  topTex()
{
	TextureAtlasTextureItem item = getTextureItem("melon");
	sideTex = item[0];
	topTex = item[1];
	tex = sideTex;
}

// _ZN9MelonTile10getTextureEa @ 0x20d9b0
TextureUVCoordinateSet* MelonTile::getTexture(int face)
{
	return face > 1 ? &sideTex : &topTex;
}

// _ZN9MelonTile10getTextureEP10TileSourceiiia @ 0x20d9a0
TextureUVCoordinateSet* MelonTile::getTexture(TileSource*, int, int, int, int face)
{
	return getTexture(face);
}

// _ZN9MelonTile11getResourceEiP6Random @ 0x20d9bc
int MelonTile::getResource(int, Random*)
{
	return Item::melon ? Item::melon->id : 0;
}

// _ZN9MelonTile16getResourceCountEP6Random @ 0x21acb4
int MelonTile::getResourceCount(Random* random)
{
	return random->nextInt(5) + 3;
}
