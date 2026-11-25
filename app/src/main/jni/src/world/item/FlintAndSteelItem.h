#ifndef NET_MINECRAFT_WORLD_ITEM__FLINTANDSTEELITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__FLINTANDSTEELITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_FlintAndSteelItem_part1.c (0.11.1).

#include "Item.h"

class FlintAndSteelItem : public Item
{
public:
	FlintAndSteelItem(int id);

	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__FLINTANDSTEELITEM_H__*/
