#ifndef NET_MINECRAFT_WORLD_ITEM__HOEITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__HOEITEM_H__

//package net.minecraft.world.item;

#include "Item.h"

class HoeItem : public Item
{
public:
	HoeItem(int id, Tier tier);

	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;

	int level;
	int uses;
	int speed;
	int damage;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__HOEITEM_H__*/
