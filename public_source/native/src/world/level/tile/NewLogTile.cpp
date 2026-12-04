#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "NewLogTile.h"

// _ZN10NewLogTileC2Ei @ 0x1f84bc
NewLogTile::NewLogTile(int id)
	: LogTile(id)
{
	TextureAtlasTextureItem item = getTextureItem("log2");
	for (int i = 0; i < 2; ++i) {
		sideTextures.push_back(item[i * 2]);
		dirTextures.push_back(item[i * 2 + 1]);
	}
	dirTextures.push_back(getTextureUVCoordinateSet("log", 7));
}

// _ZN10NewLogTile11getResourceEiP6Random @ 0x1c1aa0
int NewLogTile::getResource(int, Random*)
{
	return Tile::log2 ? Tile::log2->id : id;
}
