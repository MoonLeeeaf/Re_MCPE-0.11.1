#include "WaterLilyTileItem.h"

WaterLilyTileItem::WaterLilyTileItem(int id)
	: TileItem(id)
{
}

// _ZN17WaterLilyTileItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x2032bc
int WaterLilyTileItem::useOn(ItemInstance*, Player*, int, int, int, int,
                             float, float, float)
{
	// TODO(reconstruction): require a water source block with a free tile
	// above, check Level::mayInteract, then place Tile::waterlily.
	return 0;
}
