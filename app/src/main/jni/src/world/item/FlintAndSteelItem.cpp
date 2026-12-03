#include "FlintAndSteelItem.h"
#include "ItemInstance.h"
#include "../Facing.h"
#include "../entity/player/Player.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/tile/Tile.h"

// _ZN17FlintAndSteelItemC1Ei @ 0x2cff2c
FlintAndSteelItem::FlintAndSteelItem(int id)
	: Item(id)
{
	setMaxStackSize(1);
	setMaxDamage(64);
}

// _ZN17FlintAndSteelItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x2b8c18
int FlintAndSteelItem::useOn(ItemInstance* stack, Player* player, int x, int y, int z, int face,
                             float, float, float)
{
	if (!stack || stack->isNull() || !player || !player->region || face < 0 || face >= 6 || !Tile::fire) return 0;
	x += Facing::STEP_X[face]; y += Facing::STEP_Y[face]; z += Facing::STEP_Z[face];
	auto& source = *player->region;
	auto& level = *source.getLevel();
	if (y < 0 || y >= 128 || !source.isEmptyTile(x,y,z) || !level.mayInteract(player,x,y,z) ||
	    !Tile::fire->mayPlace(&source,x,y,z) || !source.setTile(x,y,z,static_cast<TileID>(Tile::fire->id),3)) return 0;
	level.playSound(x+.5f,y+.5f,z+.5f,"fire.ignite",1.f,.8f+.4f*level.getRandom().nextFloat());
	if (!player->abilities.instabuild) stack->hurtAndBreak(1,player);
	return 1;
}
