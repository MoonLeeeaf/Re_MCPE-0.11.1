#ifndef NET_MINECRAFT_WORLD_ITEM__MINECARTITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__MINECARTITEM_H__

//package net.minecraft.world.item;

#include "Item.h"

class MinecartItem : public Item
{
public:
	MinecartItem(int id, int type)
		: Item(id),
		  type(type)
	{
		maxStackSize = 1;
	}

	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;
	bool isPlaceable(int data) const override { return (type==0 || type==1) && data==0; }

	int type; // +72
};

#endif /*NET_MINECRAFT_WORLD_ITEM__MINECARTITEM_H__*/
