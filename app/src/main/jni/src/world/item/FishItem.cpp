#include "FishItem.h"

// _ZN8FishItem3useER12ItemInstanceR6Player @ 0x196dac
int FishItem::use(ItemInstance& instance, Player& player)
{
	return FoodItem::use(instance, player);
}

// _ZN8FishItem12addEatEffectEP12ItemInstanceP5LevelP6Player @ 0x196df0
void FishItem::addEatEffect(ItemInstance* instance, Level* level, Player* player)
{
	FoodItem::addEatEffect(instance, level, player);
	// TODO(reconstruction): 60% chance hunger,  ... poison effect.
}
