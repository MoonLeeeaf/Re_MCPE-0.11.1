#include "RedStoneDustItem.h"

#include "ItemInstance.h"
#include "TileItem.h"
#include "../Facing.h"
#include "../entity/player/Player.h"
#include "../level/TileSource.h"
#include "../level/material/Material.h"
#include "../level/tile/Tile.h"

int RedStoneDustItem::useOn(ItemInstance* stack, Player* player, int x, int y, int z, int face,
                            float, float, float)
{
	if (!stack || stack->isNull() || !player || !player->region || face < 0 || face >= 6) return 0;
	auto& source = *player->region;
	auto* dust = Tile::redStoneDust;
	if (!dust) return 0;
	const auto* clicked = source.getTilePtr(x,y,z);
	const auto replaceable = [](const Tile* tile) {
		return !tile || tile->isReplaceable || tile->material->isReplaceable();
	};
	if (!replaceable(clicked)) {
		x += Facing::STEP_X[face];
		y += Facing::STEP_Y[face];
		z += Facing::STEP_Z[face];
	}
	if (y <= 0 || y >= 128) return 0;
	if (!replaceable(source.getTilePtr(x,y,z))) return 0;
	return dust->mayPlace(&source,x,y,z) && TileItem::placeBlock(*stack,*player,*dust,x,y,z,0);
}
