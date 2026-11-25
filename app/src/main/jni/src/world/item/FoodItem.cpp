#include "FoodItem.h"

// _ZN8FoodItemC2Eiibf @ 0x1d6448
FoodItem::FoodItem(int id, int nutrition_, bool alwaysEdible_, float saturation_)
	: Item(id),
	  nutrition(nutrition_),
	  saturation(saturation_),
	  alwaysEdible(alwaysEdible_),
	  effectId(0),
	  effectDuration(0),
	  effectAmplifier(0),
	  effectChance(0.0f)
{
}

// _ZN8FoodItem3useER12ItemInstanceR6Player @ 0x1c66d8
int FoodItem::use(ItemInstance& instance, Player& player)
{
	// TODO(reconstruction): Player::isHurt/startUsingItem.
	(void)instance; (void)player;
	return 0;
}

// _ZN8FoodItem12setEatEffectEiiif @ 0x1d66ec
FoodItem* FoodItem::setEatEffect(int effectId_, int duration, int amplifier, float chance)
{
	effectId = effectId_;
	effectDuration = duration;
	effectAmplifier = amplifier;
	effectChance = chance;
	return this;
}

// _ZN8FoodItem12addEatEffectEP12ItemInstanceP5LevelP6Player @ 0x1d1308
void FoodItem::addEatEffect(ItemInstance*, Level*, Player*)
{
	// TODO(reconstruction): apply MobEffectInstance when effectId > 0.
}

// _ZN8FoodItem15useTimeDepletedEP12ItemInstanceP5LevelP6Player @ 0x1d6498
ItemInstance* FoodItem::useTimeDepleted(ItemInstance* instance, Level*, Player*)
{
	// TODO(reconstruction): heal nutrition and decrement stack.
	return instance;
}
