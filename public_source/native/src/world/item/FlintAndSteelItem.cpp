#include "FlintAndSteelItem.h"
#include "ItemInstance.h"
#include "../Facing.h"
#include "../entity/player/Player.h"
#include "../level/Level.h"
#include "../level/NetherPortal.h"
#include "../level/TileSource.h"
#include "../level/tile/Tile.h"
#include "../level/tile/TntTile.h"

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
	if (auto* tnt=dynamic_cast<TntTile*>(player->region->getTilePtr(x,y,z))) {
		if (!player->getLevel()->mayInteract(player,x,y,z) || !tnt->ignite(*player->region,x,y,z)) return 0;
		if (!player->abilities.instabuild) stack->hurtAndBreak(1,player);
		return 1;
	}
	x += Facing::STEP_X[face]; y += Facing::STEP_Y[face]; z += Facing::STEP_Z[face];
	auto& source = *player->region;
	auto& level = *source.getLevel();
	if (y < 0 || y >= 128 || !level.mayInteract(player,x,y,z)) return 0;
	if (source.isEmptyTile(x,y,z)) {
		level.playSound(x+.5f,y+.5f,z+.5f,"fire.ignite",1.f,.8f+.4f*level.getRandom().nextFloat());
		if(!NetherPortal::ignite(source,TilePos(x,y,z))) source.setTile(x,y,z,static_cast<TileID>(Tile::fire->id),11);
	}
	if (!player->abilities.instabuild) stack->hurtAndBreak(1,player);
	return 1;
}
