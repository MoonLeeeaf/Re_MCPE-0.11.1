#include "TilePlanterItem.h"

#include "../level/tile/Tile.h"

// _ZN15TilePlanterItemC1EiP4Tile @ 0x2f4cdc
TilePlanterItem::TilePlanterItem(int id, Tile* tile)
	: Item(id),
	  tileId((unsigned char)(tile ? tile->id : 0)),
	  flag(0)
{
}

// _ZN15TilePlanterItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x2ee904
int TilePlanterItem::useOn(ItemInstance*, Player*, int, int, int, int,
                           float, float, float)
{
	// TODO(reconstruction): offset along the clicked face and place tileId
	// through Player's TileSource, then call setPlacedBy/useItem.
	return 0;
}
