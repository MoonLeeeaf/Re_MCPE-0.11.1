#include "BowlFoodItem.h"

#include "ItemInstance.h"
#include "Item.h"

// _ZN12BowlFoodItem15useTimeDepletedEP12ItemInstanceP5LevelP6Player @ 0x26d228
ItemInstance* BowlFoodItem::useTimeDepleted(ItemInstance* instance, Level* level,
                                            Player* player)
{
	FoodItem::useTimeDepleted(instance, level, player);
	return Item::bowl ? new ItemInstance(Item::bowl) : instance;
}
