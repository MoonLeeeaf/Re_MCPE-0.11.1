#ifndef NET_MINECRAFT_WORLD_ITEM__SAPLINGTILEITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__SAPLINGTILEITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_SaplingTileItem_part1.c (0.11.1).

#include "TileItem.h"

class SaplingTileItem : public TileItem
{
public:
	SaplingTileItem(int id);

	int getLevelDataForAuxValue(int auxValue) override;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__SAPLINGTILEITEM_H__*/
