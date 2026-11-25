#include "SimpleFoodData.h"

#include "Player.h"
#include "../../item/FoodItem.h"

// _ZN14SimpleFoodDataC2Ev @ 0x1f047c
SimpleFoodData::SimpleFoodData()
	: foodLevel(0)
{
}

// _ZN14SimpleFoodData3eatEi @ 0x1f0484
void SimpleFoodData::eat(int nutrition)
{
	foodLevel += nutrition;
	if (foodLevel > 19) foodLevel = 20;
}

// _ZN14SimpleFoodData3eatEP8FoodItem @ 0x1f0494
void SimpleFoodData::eat(FoodItem* food)
{
	if (food) eat(food->nutrition);
}

// _ZN14SimpleFoodData4tickEP6Player @ 0x1f04ac
void SimpleFoodData::tick(Player* player)
{
	if (foodLevel > 0 && player && player->isHurt()) {
		player->heal(foodLevel);
		foodLevel = 0;
	}
}
