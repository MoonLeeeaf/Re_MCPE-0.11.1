#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "OldLogTile.h"

// _ZN10OldLogTileC2Ei @ 0x1f423c
OldLogTile::OldLogTile(int id)
	: LogTile(id)
{
	TextureAtlasTextureItem item = getTextureItem("log");
	for (int i = 0; i < 4; ++i) {
		sideTextures.push_back(item[i * 2]);
		dirTextures.push_back(item[i * 2 + 1]);
	}
}

// _ZN10OldLogTile11getResourceEiP6Random @ 0x1c19a4
int OldLogTile::getResource(int, Random*)
{
	return Tile::log ? Tile::log->id : id;
}
