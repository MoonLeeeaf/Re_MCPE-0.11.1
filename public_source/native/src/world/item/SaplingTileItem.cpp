#include "SaplingTileItem.h"

SaplingTileItem::SaplingTileItem(int id)
	: TileItem(id)
{
	setMaxDamage(0);
	setStackedByData(true);
}

int SaplingTileItem::getLevelDataForAuxValue(int auxValue)
{
	return auxValue;
}
