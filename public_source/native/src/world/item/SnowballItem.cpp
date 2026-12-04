#include "SnowballItem.h"
#include "../entity/item/ThrownItem.h"

// _ZN12SnowballItem3useER12ItemInstanceR6Player @ 0x26c5d0
int SnowballItem::use(ItemInstance& stack, Player& player)
{
	return ThrownItem::launch(stack,player);
}
