#include "SignItem.h"
#include "ItemInstance.h"
#include "../Facing.h"
#include "../entity/player/Player.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/tile/Tile.h"
#include "../level/material/Material.h"
#include <cmath>

// _ZN8SignItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x254eac
int SignItem::useOn(ItemInstance* stack, Player* player, int x, int y, int z, int face,
                    float, float, float)
{
	if (!stack || stack->isNull() || !player || !player->region || face<Facing::UP || face>Facing::EAST) return 0;
	auto& source=*player->region;
	auto* level=source.getLevel();
	if (!level || level->isClientSide || !source.getMaterial(x,y,z)->isSolid() || !level->mayInteract(player,x,y,z)) return 0;
	x+=Facing::STEP_X[face]; y+=Facing::STEP_Y[face]; z+=Facing::STEP_Z[face];
	const bool standing=face==Facing::UP;
	auto* tile=standing ? Tile::sign : Tile::wallSign;
	const int data=standing ? int(std::floor((180.f-std::fmod(player->yRot,360.f))*16.f/360.f+.5f))&15 : face;
	if (!level->mayInteract(player,x,y,z) || !tile->mayPlace(&source,x,y,z) ||
	    !source.setTileAndData(x,y,z,static_cast<TileID>(tile->id),data,3)) return 0;
	if (!player->abilities.instabuild) stack->remove(1);
	return 1;
}
