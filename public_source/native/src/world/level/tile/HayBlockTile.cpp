#include "HayBlockTile.h"

// _ZN12HayBlockTileC2Ei @ 0x1d3fc8
HayBlockTile::HayBlockTile(int id)
	: RotatedPillarTile(id, Material::dirt),
	  endTex(),
	  sideTex()
{
	endTex = getTextureUVCoordinateSet("hayblock", 0);
	sideTex = getTextureUVCoordinateSet("hayblock", 1);
	tex = endTex;
}

// _ZN12HayBlockTile13getDirTextureEai @ 0x1c1a94
TextureUVCoordinateSet* HayBlockTile::getDirTexture(int face, int)
{
	return face ? &sideTex : &endTex;
}
