#ifndef NET_MINECRAFT_WORLD_ITEM__SIGNITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__SIGNITEM_H__

//package net.minecraft.world.item;

#include "Item.h"

class SignItem : public Item
{
public:
	bool isPlaceable(int) const override { return true; }
	SignItem(int id)
		: Item(id)
	{
		maxStackSize = 16;
	}

	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__SIGNITEM_H__*/
