#include "LeafTileItem.h"

// From 0.6.1 LeafTile: persistent leaves are data bit 8.
static const int PERSISTENT_LEAF_BIT = 8;

LeafTileItem::LeafTileItem(int id)
	: TileItem(id)
{
	setMaxDamage(0);
	setStackedByData(true);
}

int LeafTileItem::getLevelDataForAuxValue(int auxValue)
{
	return auxValue | PERSISTENT_LEAF_BIT;
}
