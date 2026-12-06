#ifndef NET_MINECRAFT_WORLD_ITEM__DOORITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__DOORITEM_H__

//package net.minecraft.world.item;

#include "Item.h"

class Material;

class DoorItem : public Item
{
public:
	bool isPlaceable(int) const override { return true; }
	DoorItem(int id, const Material* material);

	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;

	const Material* material; // +72
};

#endif /*NET_MINECRAFT_WORLD_ITEM__DOORITEM_H__*/
