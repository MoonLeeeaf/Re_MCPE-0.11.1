#include "StoneSlabTileItem.h"
#include "ItemInstance.h"
#include "../Facing.h"
#include "../entity/player/Player.h"
#include "../level/TileSource.h"
#include "../level/tile/Tile.h"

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
	if (instance && !instance->isNull() && player && player->region &&
	    player->region->getTilePtr(x, y, z) == Tile::stoneSlabHalf) {
		const int data = player->region->getData(x, y, z);
		if ((data & 7) == instance->getAuxValue() && face == (data & 8 ? Facing::DOWN : Facing::UP))
			return placeBlock(*instance, *player, *Tile::stoneSlab, x, y, z, data & 7);
	}
	return TileItem::useOn(instance, player, x, y, z, face,
	                       clickX, clickY, clickZ);
}
