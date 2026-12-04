#ifndef NET_MINECRAFT_WORLD_ITEM__EGGITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__EGGITEM_H__

//package net.minecraft.world.item;

#include "Item.h"

class EggItem : public Item
{
public:
	EggItem(int id)
		: Item(id)
	{
		maxStackSize = 16;
	}

	int use(ItemInstance& instance, Player& player) override;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__EGGITEM_H__*/
