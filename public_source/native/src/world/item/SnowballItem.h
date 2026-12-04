#ifndef NET_MINECRAFT_WORLD_ITEM__SNOWBALLITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__SNOWBALLITEM_H__

//package net.minecraft.world.item;

#include "Item.h"

class SnowballItem : public Item
{
public:
	SnowballItem(int id)
		: Item(id)
	{
		maxStackSize = 16;
	}

	int use(ItemInstance& instance, Player& player) override;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__SNOWBALLITEM_H__*/
