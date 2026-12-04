#ifndef NET_MINECRAFT_WORLD_ITEM__WATERLILYTILEITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__WATERLILYTILEITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_WaterLilyTileItem_part1.c (0.11.1).

#include "TileItem.h"

class WaterLilyTileItem : public TileItem
{
public:
	WaterLilyTileItem(int id);

	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__WATERLILYTILEITEM_H__*/
