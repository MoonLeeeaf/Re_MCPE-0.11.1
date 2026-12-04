#include "SandStoneTile.h"

// _ZN13SandStoneTileC2EiRKSs @ 0x1f2424
SandStoneTile::SandStoneTile(int id, const std::string& name)
	: Tile(id, Material::stone),
	  textures(getTextureItem(name)),
	  textureCount(textures.uvCount()),
	  topTex(),
	  bottomTex()
{
	if (textureCount > 0) {
		tex = textures[0];
	}
	topTex = getTextureUVCoordinateSet(name, 3);
	bottomTex = getTextureUVCoordinateSet(name, 4);
	faceRandomizeMask = 3;
}

// _ZN13SandStoneTile10getTextureEai @ 0x1c6564
TextureUVCoordinateSet* SandStoneTile::getTexture(int face, int data)
{
	if (face == 1) {
		return &topTex;
	}
	if (face == 0 && data > 0) {
		return &topTex;
	}
	if (face == 0) {
		return &bottomTex;
	}
	if (data >= 0 && data < textureCount) {
		return &textures[data];
	}
	return &tex;
}
