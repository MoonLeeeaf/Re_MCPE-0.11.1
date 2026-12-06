#ifndef NET_MINECRAFT_WORLD_ITEM__TILEPLANTERITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__TILEPLANTERITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_TilePlanterItem_part1.c (0.11.1).
// _ZN15TilePlanterItemC1EiP4Tile @ 0x2f4cdc: +72 uint8 tileId, +73 bool flag.

#include "Item.h"

class Tile;

class TilePlanterItem : public Item
{
public:
	TilePlanterItem(int id, Tile* tile);
	bool isPlaceable(int) const override { return tileId != 0; }

	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;

	unsigned char tileId; // +72
	unsigned char flag;   // +73
};

#endif /*NET_MINECRAFT_WORLD_ITEM__TILEPLANTERITEM_H__*/
