#include "GrassPathTile.h"

#include "../Level.h"
#include "../TileSource.h"

// _ZN13GrassPathTileC1Ei @ 0x2f2c50
GrassPathTile::GrassPathTile(int id)
	: Tile(id, Material::dirt),
	  bottomTex(),
	  topTex(),
	  sideTex()
{
	TextureAtlasTextureItem dirt = getTextureItem("dirt");
	TextureAtlasTextureItem path = getTextureItem("grass_path");
	bottomTex = dirt[0];
	topTex = path[0];
	sideTex = path[1];
	tex = bottomTex;

	setShape(0.0f, 0.0f, 0.0f, 1.0f, 0.9375f, 1.0f);
	setLightBlock(Brightness(Brightness::MAX));
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
}

// _ZN13GrassPathTile10getTextureEai @ 0x2db358
TextureUVCoordinateSet* GrassPathTile::getTexture(int face, int)
{
	if (face == 1) return &topTex;
	if (face != 0) return &sideTex;
	return &bottomTex;
}

// _ZN13GrassPathTile11getResourceEiP6Random @ 0x2db36c
int GrassPathTile::getResource(int, Random* random)
{
	return Tile::dirt ? Tile::dirt->getResource(0, random) : id;
}

// _ZN13GrassPathTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x2dd1a8
AABB* GrassPathTile::getAABB(TileSource*, int x, int y, int z, AABB& out,
                             int, bool, int)
{
	out.set(0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
	out.move((float)x, (float)y, (float)z);
	return &out;
}

// _ZN13GrassPathTile15neighborChangedEP10TileSourceiiiiii @ 0x2dfcb0
void GrassPathTile::neighborChanged(TileSource* level, int x, int y, int z,
                                    int changedTile, int extra1, int extra2)
{
	Tile::neighborChanged(level, x, y, z, changedTile, extra1, extra2);
	if (level->getLevel()->isClientSide) return;
	const auto* above = level->getMaterial(x, y + 1, z);
	if (above && above->isSolid())
		level->setTile(x, y, z, static_cast<TileID>(Tile::dirt->id), 3);
}
