#ifndef NET_MINECRAFT_WORLD_ITEM__COMPASSITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__COMPASSITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_CompassItem_part1.c (0.11.1). The class adds no
// fields; the needle frame is chosen at render time.

#include "Item.h"

class CompassItem : public Item
{
public:
	CompassItem(int id)
		: Item(id)
	{
	}
};

#endif /*NET_MINECRAFT_WORLD_ITEM__COMPASSITEM_H__*/
