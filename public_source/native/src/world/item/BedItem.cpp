#include "BedItem.h"
#include "ItemInstance.h"
#include "../Facing.h"
#include "../entity/player/Player.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/tile/BedTile.h"
#include <cmath>

// _ZN7BedItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x2091e0
int BedItem::useOn(ItemInstance* stack, Player* player, int x, int y, int z, int face,
                   float, float, float)
{
	if (!stack || stack->isNull() || !player || !player->region || face!=Facing::UP || y<0 || y>=127) return 0;
	auto& source=*player->region;
	auto& level=*source.getLevel();
	const int dir=int(std::floor(-std::fmod(player->yRot,360.f)/90.f+.5f))&3;
	const int hx=x+BedTile::HEAD_DIRECTION_OFFSETS[dir][0], hz=z+BedTile::HEAD_DIRECTION_OFFSETS[dir][1];
	++y;
	const auto canPlace=[&](int px,int pz) {
		return level.mayInteract(player,px,y,pz) && source.isEmptyTile(px,y,pz) &&
		       source.isSolidBlockingTile(px,y-1,pz);
	};
	if (level.isClientSide || !canPlace(x,z) || !canPlace(hx,hz)) return 0;
	const auto id=static_cast<TileID>(Tile::bed->id);
	if (!source.setTileAndData(x,y,z,id,dir,3)) return 0;
	if (!source.setTileAndData(hx,y,hz,id,dir|8,3)) {
		source.removeTile(x,y,z);
		return 0;
	}
	if (!player->abilities.instabuild) stack->remove(1);
	return 1;
}
