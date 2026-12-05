#include "HangingEntityItem.h"
#include "ItemInstance.h"
#include "../entity/item/Painting.h"
#include "../entity/player/Player.h"
#include "../level/Level.h"

// _ZN17HangingEntityItemC1Eii @ 0x297400
HangingEntityItem::HangingEntityItem(int id, int type)
	: Item(id),
	  entityType(type)
{
}

// _ZN17HangingEntityItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x297468
int HangingEntityItem::useOn(ItemInstance* stack, Player* player, int x, int y, int z, int face,
                             float, float, float)
{
	if (entityType!=83 || !stack || stack->isNull() || !player || !player->region ||
	    !player->getLevel() || !player->getLevel()->mayInteract(player,x,y,z) ||
	    !Painting::place(*player->region,TilePos(x,y,z),face)) return 0;
	if (!player->abilities.instabuild) stack->remove(1);
	return 1;
}
