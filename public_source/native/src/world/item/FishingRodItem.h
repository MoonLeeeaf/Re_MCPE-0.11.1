#ifndef NET_MINECRAFT_WORLD_ITEM__FISHINGRODITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__FISHINGRODITEM_H__

//package net.minecraft.world.item;

#include "Item.h"

class FishingRodItem : public Item
{
public:
	FishingRodItem(int id);

	int use(ItemInstance& instance, Player& player) override;

	TextureUVCoordinateSet texA;
	TextureUVCoordinateSet texB;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__FISHINGRODITEM_H__*/
