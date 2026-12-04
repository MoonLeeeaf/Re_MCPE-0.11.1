#include "ClothTileItem.h"

ClothTileItem::ClothTileItem(int id)
	: TileItem(id)
{
	setMaxDamage(0);
	setStackedByData(true);
}

int ClothTileItem::getLevelDataForAuxValue(int auxValue)
{
	return auxValue;
}
