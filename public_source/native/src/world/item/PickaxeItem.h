#ifndef NET_MINECRAFT_WORLD_ITEM__PICKAXEITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__PICKAXEITEM_H__

//package net.minecraft.world.item;

#include "DiggerItem.h"

class PickaxeItem : public DiggerItem
{
public:
	PickaxeItem(int id, const Tier& tier);

	float getDestroySpeed(ItemInstance* instance, Tile* tile) override;
	bool canDestroySpecial(Tile* tile) const override;

private:
	int harvestLevel;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__PICKAXEITEM_H__*/
