#ifndef NET_MINECRAFT_WORLD_ITEM__CLOTHTILEITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__CLOTHTILEITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_ClothTileItem_part1.c (0.11.1). The class adds no
// fields; it only selects the wool colour from the aux value.

#include "TileItem.h"

class ClothTileItem : public TileItem
{
public:
	ClothTileItem(int id);

	int getLevelDataForAuxValue(int auxValue) override;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__CLOTHTILEITEM_H__*/
