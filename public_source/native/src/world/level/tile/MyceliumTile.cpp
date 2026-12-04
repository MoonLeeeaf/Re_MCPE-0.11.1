#include "MyceliumTile.h"

#include "../TileSource.h"

// _ZN12MyceliumTileC1Ei @ 0x25f28c
MyceliumTile::MyceliumTile(int id)
	: Tile(id, Material::dirt),
	  bottomTex(),
	  topTex(),
	  sideTex(),
	  snowySideTex()
{
	TextureAtlasTextureItem mycelium = getTextureItem("mycelium");
	TextureAtlasTextureItem dirt = getTextureItem("dirt");
	bottomTex = dirt[0];
	// MyceliumTile @ 0x25f28c stores frame 0 on the sides and frame 1 on top.
	topTex = mycelium[1];
	sideTex = mycelium[0];
	snowySideTex = getTextureUVCoordinateSet("grass", 1);
	faceRandomizeMask = 3;
	Tile::shouldTick[id] = true;
}

// _ZN12MyceliumTile10getTextureEai @ 0x251c30
TextureUVCoordinateSet* MyceliumTile::getTexture(int face, int)
{
	if (face == 1) return &topTex;
	if (face == 0) return &bottomTex;
	return &sideTex;
}

// _ZN12MyceliumTile10getTextureEP10TileSourceiiia @ 0x2549f4
TextureUVCoordinateSet* MyceliumTile::getTexture(TileSource* level, int x, int y, int z, int face)
{
	if (face == 1) return &topTex;
	if (face == 0) return &bottomTex;

	const Material* above = level->getMaterial(x, y + 1, z);
	if (above == Material::topSnow || above == Material::snow) {
		return &snowySideTex;
	}
	return &sideTex;
}

// _ZN12MyceliumTile11getResourceEiP6Random @ 0x251c44
int MyceliumTile::getResource(int, Random*)
{
	return Tile::dirt ? Tile::dirt->id : id;
}
