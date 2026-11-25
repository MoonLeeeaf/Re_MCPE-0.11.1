#include "StoneSlabTileItem.h"

StoneSlabTileItem::StoneSlabTileItem(int id)
	: TileItem(id)
{
	setMaxDamage(0);
	setStackedByData(true);
}

int StoneSlabTileItem::getLevelDataForAuxValue(int auxValue)
{
	return auxValue;
}

// _ZN17StoneSlabTileItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x206024
int StoneSlabTileItem::useOn(ItemInstance* instance, Player* player, int x, int y,
                             int z, int face, float clickX, float clickY,
                             float clickZ)
{
	// TODO(reconstruction): if the clicked block is a half slab of the same
	// aux value and the click hits its open side, replace it with a double
	// slab. Otherwise fall back to TileItem::useOn.
	return TileItem::useOn(instance, player, x, y, z, face,
	                       clickX, clickY, clickZ);
}
