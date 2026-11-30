#include "WorkbenchTile.h"

#include "../../../client/renderer/TextureAtlasTextureItem.h"

// _ZN13WorkbenchTileC2Ei @ 0x1d4430
WorkbenchTile::WorkbenchTile(int id)
	: Tile(id, Material::wood),
	  topTex(),
	  bottomTex(),
	  frontTex(),
	  sideTex()
{
	TextureAtlasTextureItem item = getTextureItem("crafting_table");
	bottomTex = getTextureUVCoordinateSet("planks", 0);
	topTex = item[0];
	frontTex = item[1];
	sideTex = item[2];
	tex = bottomTex;
}

// _ZN13WorkbenchTile10getTextureEa @ 0x1c1a50
TextureUVCoordinateSet* WorkbenchTile::getTexture(int face)
{
	if (face == 1) return &topTex;
	if (face == 0) return &bottomTex;
	if (face == 4 || face == 5) return &frontTex;
	return &sideTex;
}

// _ZN13WorkbenchTile3useEP6Playeriii @ 0x1c1a6c
bool WorkbenchTile::use(Player*, int, int, int)
{
	// MinecraftClient::buildAt opens the local player's 3x3 crafting screen.
	return true;
}
