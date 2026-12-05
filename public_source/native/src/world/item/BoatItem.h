#ifndef NET_MINECRAFT_WORLD_ITEM__BOATITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__BOATITEM_H__

//package net.minecraft.world.item;

#include "Item.h"

class BoatItem : public Item
{
public:
	BoatItem(int id)
		: Item(id)
	{
		maxStackSize = 1;
		setStackedByData(true);
	}

	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__BOATITEM_H__*/
