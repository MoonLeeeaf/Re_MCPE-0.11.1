#ifndef NET_MINECRAFT_WORLD_ITEM__SADDLEITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__SADDLEITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_SaddleItem_part1.c (0.11.1).

#include "Item.h"

class SaddleItem : public Item
{
public:
	SaddleItem(int id)
		: Item(id)
	{
		maxStackSize = 1;
	}

	void interactEnemy(ItemInstance* instance, Mob* mob, Player* player) override;
	void hurtEnemy(ItemInstance* instance, Mob* mob, Mob* attacker) override;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__SADDLEITEM_H__*/
