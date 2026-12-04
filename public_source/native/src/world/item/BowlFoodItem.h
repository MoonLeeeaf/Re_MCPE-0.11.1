#ifndef NET_MINECRAFT_WORLD_ITEM__BOWLFOODITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__BOWLFOODITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_BowlFoodItem_part1.c (0.11.1). Food that leaves a
// bowl behind after eating.

#include "FoodItem.h"

class BowlFoodItem : public FoodItem
{
public:
	BowlFoodItem(int id, int nutrition, bool alwaysEdible, float saturation)
		: FoodItem(id, nutrition, alwaysEdible, saturation)
	{
	}

	ItemInstance* useTimeDepleted(ItemInstance* instance, Level* level,
	                              Player* player) override;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__BOWLFOODITEM_H__*/
