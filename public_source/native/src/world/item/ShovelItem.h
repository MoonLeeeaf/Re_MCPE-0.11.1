#ifndef NET_MINECRAFT_WORLD_ITEM__SHOVELITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__SHOVELITEM_H__

//package net.minecraft.world.item;

#include "DiggerItem.h"

class ShovelItem : public DiggerItem
{
public:
	ShovelItem(int id, const Tier& tier);
	bool canDestroySpecial(Tile* tile) const override;

	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__SHOVELITEM_H__*/
