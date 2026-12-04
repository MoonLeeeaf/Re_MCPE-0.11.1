#include "BowlFoodItem.h"

#include "ItemInstance.h"
#include "Item.h"
#include "../entity/player/Player.h"
#include "../level/Level.h"

// _ZN12BowlFoodItem15useTimeDepletedEP12ItemInstanceP5LevelP6Player @ 0x26d228
ItemInstance* BowlFoodItem::useTimeDepleted(ItemInstance* instance, Level* level,
                                            Player* player)
{
	if (!instance || instance->isNull() || !level || level->isClientSide || !player || !player->isAlive() || player->abilities.invulnerable) return instance;
	FoodItem::useTimeDepleted(instance, level, player);
	player->returnUseContainer(*instance,Item::bowl);
	return instance;
}
