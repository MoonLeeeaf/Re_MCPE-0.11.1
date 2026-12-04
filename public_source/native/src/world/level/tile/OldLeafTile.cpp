#include "OldLeafTile.h"

#include "../../../client/renderer/TextureAtlasTextureItem.h"

// _ZN11OldLeafTileC2EiRKSs @ 0x1e5d04
OldLeafTile::OldLeafTile(int id, const std::string& name)
	: LeafTile(id, name)
{
	TextureAtlasTextureItem item = getTextureItem("leaves_opaque");
	const auto leaves = getTextureItem("leaves");
	for (int i = 0; i < 4; ++i) {
		tex[i] = item[i];
		tex[4+i] = leaves[i+4];
		tex[8+i] = leaves[i];
	}
}

// _ZN11OldLeafTile10getTextureEai @ 0x1c1970
TextureUVCoordinateSet* OldLeafTile::getTexture(int, int data)
{
	return &tex[(fancy2 ? 8 : 0) + (data & 3)];
}

// _ZN11OldLeafTile17getCarriedTextureEai @ 0x1c198c
TextureUVCoordinateSet* OldLeafTile::getCarriedTexture(int, int data)
{
	return &tex[4 + (data & 3)];
}

// _ZN11OldLeafTile25getSpawnResourcesAuxValueEi @ 0x1c199c
int OldLeafTile::getSpawnResourcesAuxValue(int data)
{
	return data & 3;
}
