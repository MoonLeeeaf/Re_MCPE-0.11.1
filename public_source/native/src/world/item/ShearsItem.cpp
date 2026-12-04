#include "ShearsItem.h"

#include "ItemInstance.h"
#include "../level/tile/Tile.h"

// _ZN10ShearsItem15getDestroySpeedEP12ItemInstanceP4Tile @ 0x25219c
float ShearsItem::getDestroySpeed(ItemInstance*, Tile* tile)
{
	if (!tile) return Item::getDestroySpeed(0, 0);
	if ((Tile::web && tile->id == Tile::web->id) ||
	    (Tile::leaves && tile->id == Tile::leaves->id) ||
	    (Tile::leaves2 && tile->id == Tile::leaves2->id)) {
		return 15.0f;
	}
	if (Tile::cloth && tile->id == Tile::cloth->id) return 5.0f;
	return 1.0f;
}

// _ZN10ShearsItem9mineBlockEP12ItemInstanceiiiiP3Mob @ 0x26ce9c
int ShearsItem::mineBlock(ItemInstance* instance, int tileId, int, int, int, Mob* miner)
{
	if ((Tile::leaves && tileId == Tile::leaves->id) ||
	    (Tile::web && tileId == Tile::web->id) ||
	    (Tile::tallgrass && tileId == Tile::tallgrass->id) ||
	    (Tile::vine && tileId == Tile::vine->id)) {
		instance->hurtAndBreak(1, miner);
		return 1;
	}
	return Item::mineBlock(instance, tileId, 0, 0, 0, miner);
}
