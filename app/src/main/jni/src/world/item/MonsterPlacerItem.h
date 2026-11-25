#ifndef NET_MINECRAFT_WORLD_ITEM__MONSTERPLACERITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__MONSTERPLACERITEM_H__

//package net.minecraft.world.item;

#include "Item.h"

class TileSource;

class MonsterPlacerItem : public Item
{
public:
	MonsterPlacerItem(int id)
		: Item(id)
	{
		maxStackSize = 64;
	}

	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;
	void spawnMobAt(TileSource& level, int id, float x, float y, float z);
};

#endif /*NET_MINECRAFT_WORLD_ITEM__MONSTERPLACERITEM_H__*/
