#include "TileItem.h"

#include "../level/tile/Tile.h"

// _ZN8TileItemC2Ei @ 0x1a2dc8
TileItem::TileItem(int id)
	: Item(id),
	  tileId((unsigned char)(id + 256))
{
	Tile* tile = Tile::tiles[tileId];
	if (tile) {
		TextureUVCoordinateSet* uv = tile->getTexture(2);
		if (uv) icon = *uv;
	}
}

// _ZN8TileItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x197c10
int TileItem::useOn(ItemInstance*, Player*, int, int, int, int,
                    float, float, float)
{
	// TODO(reconstruction): placement path needs Player level/TileSource and
	// Tile::getPlacementDataValue; control flow is in 0x197c10.
	return 0;
}
