#ifndef NET_MINECRAFT_WORLD_ITEM__SEEDITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__SEEDITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_SeedItem_part1.c (0.11.1).
// +72 uint8 resultTile, +73 uint8 targetLand.

#include "Item.h"

class SeedItem : public Item
{
public:
	bool isPlaceable(int) const override { return true; }
	SeedItem(int id, int resultId, int targetLand);
	static int plant(ItemInstance*, Player*, int x, int y, int z, int face, int crop, int soil);

	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;

	unsigned char resultId;  // +72
	unsigned char targetLand; // +73
};

#endif /*NET_MINECRAFT_WORLD_ITEM__SEEDITEM_H__*/
