#ifndef NET_MINECRAFT_WORLD_ITEM__HATCHETITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__HATCHETITEM_H__

//package net.minecraft.world.item;

#include "DiggerItem.h"

class HatchetItem : public DiggerItem
{
public:
	HatchetItem(int id, const Tier& tier);

	float getDestroySpeed(ItemInstance* instance, Tile* tile) override;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__HATCHETITEM_H__*/
