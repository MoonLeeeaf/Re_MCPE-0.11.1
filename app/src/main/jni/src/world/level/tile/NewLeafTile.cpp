#include "NewLeafTile.h"

#include "../../../client/renderer/TextureAtlasTextureItem.h"

// _ZN11NewLeafTileC2EiRKSs @ 0x1ab3b0
NewLeafTile::NewLeafTile(int id, const std::string& name)
	: LeafTile(id, name)
{
	TextureAtlasTextureItem item = getTextureItem("leaves_opaque2");
	for (int i = 0; i < 12; ++i) {
		tex[i] = (i < item.uvCount()) ? item[i] : TextureUVCoordinateSet();
	}
}

// _ZN11NewLeafTile10getTextureEai @ 0x1964ac
TextureUVCoordinateSet* NewLeafTile::getTexture(int, int data)
{
	return &tex[(fancy2 ? 8 : 0) + (data & 3)];
}

// _ZN11NewLeafTile17getCarriedTextureEai @ 0x1964c8
TextureUVCoordinateSet* NewLeafTile::getCarriedTexture(int, int data)
{
	return &tex[4 + (data & 3)];
}

// _ZN11NewLeafTile25getSpawnResourcesAuxValueEi @ 0x1964d8
int NewLeafTile::getSpawnResourcesAuxValue(int data)
{
	return (data & 3) + 4;
}
