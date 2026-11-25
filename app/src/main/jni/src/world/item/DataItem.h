#ifndef NET_MINECRAFT_WORLD_ITEM__DATAITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__DATAITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_DataItem_part1.c (0.11.1). Adds no fields beyond
// the Item base; it exists only to give data-only items a distinct identity.

#include "Item.h"

class DataItem : public Item
{
public:
	DataItem(int id)
		: Item(id)
	{
	}
};

#endif /*NET_MINECRAFT_WORLD_ITEM__DATAITEM_H__*/
