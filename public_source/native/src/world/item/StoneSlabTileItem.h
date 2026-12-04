#ifndef NET_MINECRAFT_WORLD_ITEM__STONESLABTILEITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__STONESLABTILEITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_StoneSlabTileItem_part1.c (0.11.1). Merges two
// half slabs into a full slab when clicked on the matching half.

#include "TileItem.h"

class StoneSlabTileItem : public TileItem
{
public:
	StoneSlabTileItem(int id);

	int getLevelDataForAuxValue(int auxValue) override;
	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__STONESLABTILEITEM_H__*/
