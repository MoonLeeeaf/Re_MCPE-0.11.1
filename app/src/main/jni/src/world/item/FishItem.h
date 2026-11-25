#ifndef NET_MINECRAFT_WORLD_ITEM__FISHITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__FISHITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_FishItem_part1.c (0.11.1). Fish food with random
// poison/hunger side effect.

#include "FoodItem.h"

class FishItem : public FoodItem
{
public:
	FishItem(int id, int nutrition, bool alwaysEdible, float saturation)
		: FoodItem(id, nutrition, alwaysEdible, saturation)
	{
	}

	int use(ItemInstance& instance, Player& player) override;
	void addEatEffect(ItemInstance* instance, Level* level, Player* player) override;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__FISHITEM_H__*/
