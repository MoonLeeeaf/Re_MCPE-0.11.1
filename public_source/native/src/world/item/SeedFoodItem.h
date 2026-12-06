#ifndef NET_MINECRAFT_WORLD_ITEM__SEEDFOODITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__SEEDFOODITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_SeedFoodItem_part1.c (0.11.1).
// +100 uint8 resultTile, +101 uint8 targetLand (after FoodItem fields).

#include "FoodItem.h"

class SeedFoodItem : public FoodItem
{
public:
	bool isPlaceable(int) const override { return true; }
	SeedFoodItem(int id, int nutrition, bool alwaysEdible, float saturation,
	             int resultId, int targetLand)
		: FoodItem(id, nutrition, alwaysEdible, saturation),
		  resultId((unsigned char)resultId),
		  targetLand((unsigned char)targetLand)
	{
	}

	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;

	unsigned char resultId;
	unsigned char targetLand;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__SEEDFOODITEM_H__*/
