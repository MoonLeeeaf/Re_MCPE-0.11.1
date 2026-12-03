#include "FoodItem.h"
#include "ItemInstance.h"
#include "../entity/player/Player.h"
#include "../level/Level.h"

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
	if (instance.isNull() || !player.isAlive() || player.abilities.invulnerable || !player.isHurt() || player.isUsingItem()) return 0;
	player.startUsingItem(instance,32);
	return 1;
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
void FoodItem::addEatEffect(ItemInstance*, Level* level, Player* player)
{
	if (effectId && level->getRandom().nextFloat()<effectChance)
		player->addFoodEffect(effectId,effectDuration*20,effectAmplifier);
}

// _ZN8FoodItem15useTimeDepletedEP12ItemInstanceP5LevelP6Player @ 0x1d6498
ItemInstance* FoodItem::useTimeDepleted(ItemInstance* instance, Level* level, Player* player)
{
	if (!instance || instance->isNull() || !level || level->isClientSide || !player || !player->isAlive() || player->abilities.invulnerable) return instance;
	addEatEffect(instance,level,player);
	instance->remove(1);
	player->heal(nutrition);
	level->playSound(player,"random.burp",.5f,.9f+.1f*level->getRandom().nextFloat());
	return instance;
}
