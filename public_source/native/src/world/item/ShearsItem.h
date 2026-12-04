#ifndef NET_MINECRAFT_WORLD_ITEM__SHEARSITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__SHEARSITEM_H__

//package net.minecraft.world.item;

#include "Item.h"

class Tile;
class ItemInstance;

class ShearsItem : public Item
{
public:
	ShearsItem(int id)
		: Item(id)
	{
		maxStackSize = 1;
		setMaxDamage(238);
	}

	float getDestroySpeed(ItemInstance* instance, Tile* tile) override;
	int mineBlock(ItemInstance* instance, int tile, int x, int y, int z,
	              Mob* miner) override;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__SHEARSITEM_H__*/
