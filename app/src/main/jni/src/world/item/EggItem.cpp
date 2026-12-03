#include "EggItem.h"
#include "../entity/item/ThrownItem.h"

// _ZN7EggItem3useER12ItemInstanceR6Player @ 0x26c390
int EggItem::use(ItemInstance& stack, Player& player)
{
	return ThrownItem::launch(stack,player);
}
