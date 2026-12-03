#include "TilePlanterItem.h"

#include "../level/tile/Tile.h"
#include "../level/TileSource.h"
#include "../entity/player/Player.h"
#include "../Facing.h"
#include "ItemInstance.h"
#include "TileItem.h"

// _ZN15TilePlanterItemC1EiP4Tile @ 0x2f4cdc
TilePlanterItem::TilePlanterItem(int id, Tile* tile)
	: Item(id),
	  tileId((unsigned char)(tile ? tile->id : 0)),
	  flag(0)
{
}

// _ZN15TilePlanterItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x2ee904
int TilePlanterItem::useOn(ItemInstance* stack, Player* player, int x, int y, int z, int face,
                           float hitX, float hitY, float hitZ)
{
	if (!stack || stack->isNull() || !player || !player->region || face < 0 || face >= 6) return 0;
	auto& source = *player->region;
	auto* placed = Tile::tiles[tileId];
	if (!placed || !tileId) return 0;
	if (auto* clicked = source.getTilePtr(x,y,z); clicked && clicked->isReplaceable) face = Facing::UP;
	else { x += Facing::STEP_X[face]; y += Facing::STEP_Y[face]; z += Facing::STEP_Z[face]; }
	if (y < 0 || y >= 128) return 0;
	if (auto* target = source.getTilePtr(x,y,z); target && !target->isReplaceable) return 0;
	if (!placed->mayPlace(&source,x,y,z,face)) return 0;
	const int data = placed->getPlacementDataValue(player,x,y,z,face,hitX,hitY,hitZ,stack->getAuxValue());
	return TileItem::placeBlock(*stack,*player,*placed,x,y,z,data);
}
