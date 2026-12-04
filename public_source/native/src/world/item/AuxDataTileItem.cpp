#include "AuxDataTileItem.h"

// _ZN15AuxDataTileItemC1EiP4Tile @ 0x2a1358
AuxDataTileItem::AuxDataTileItem(int id, Tile* parentTile_)
	: TileItem(id),
	  parentTile(parentTile_)
{
	setMaxDamage(0);
	setStackedByData(true);
}

int AuxDataTileItem::getLevelDataForAuxValue(int auxValue)
{
	return auxValue;
}
