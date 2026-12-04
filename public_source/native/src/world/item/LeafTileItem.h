#ifndef NET_MINECRAFT_WORLD_ITEM__LEAFTILEITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__LEAFTILEITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_LeafTileItem_part1.c (0.11.1). Player-placed
// leaves get the persistent bit so they do not decay.

#include "TileItem.h"

class LeafTileItem : public TileItem
{
public:
	LeafTileItem(int id);

	int getLevelDataForAuxValue(int auxValue) override;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__LEAFTILEITEM_H__*/
