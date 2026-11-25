#include "SandTile.h"

// _ZN8SandTileC2Ei @ 0x1d3e70
SandTile::SandTile(int id)
	: HeavyTile(id, "sand", Material::sand),
	  texA(),
	  texB()
{
	texA = getTextureUVCoordinateSet("sand", 0);
	texB = getTextureUVCoordinateSet("sand", 1);
	tex = texA;
	faceRandomizeMask = 255;
}

// _ZN8SandTile10getTextureEai @ 0x1c1ab8
TextureUVCoordinateSet* SandTile::getTexture(int, int data)
{
	return data ? &texB : &texA;
}

// _ZN8SandTile25getSpawnResourcesAuxValueEi @ 0x1c1ac4
int SandTile::getSpawnResourcesAuxValue(int data)
{
	return data;
}
