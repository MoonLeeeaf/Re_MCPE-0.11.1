#ifndef NET_MINECRAFT_WORLD_ITEM__BEDITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__BEDITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_BedItem_part1.c (0.11.1). Places the two-block bed
// along the player's facing direction.

#include "Item.h"

class BedItem : public Item
{
public:
	bool isPlaceable(int) const override { return true; }
	BedItem(int id)
		: Item(id)
	{
		maxStackSize = 1;
	}

	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__BEDITEM_H__*/
