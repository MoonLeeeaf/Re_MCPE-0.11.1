#include "MinecartItem.h"
#include "ItemInstance.h"
#include "../entity/item/Minecart.h"
#include "../entity/player/Player.h"
#include "../level/Level.h"

// _ZN12MinecartItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x29d984
int MinecartItem::useOn(ItemInstance* stack, Player* player, int x, int y, int z, int,
                        float, float, float)
{
	if (!stack || stack->isNull() || !isPlaceable(stack->getAuxValue()) || !player || !player->region || !player->getLevel() ||
	    !player->getLevel()->mayInteract(player,x,y,z) || !Minecart::place(*player->region,TilePos(x,y,z),type==1)) return 0;
	if (!player->abilities.instabuild) stack->remove(1);
	return 1;
}
