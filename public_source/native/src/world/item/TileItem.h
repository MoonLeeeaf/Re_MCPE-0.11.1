#ifndef NET_MINECRAFT_WORLD_ITEM__TILEITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__TILEITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_TileItem_part1.c (0.11.1). +72 uint8 tileId;
// Item id is tileId + 256. Icon is taken from the tile texture.

#include "Item.h"

class TileItem : public Item
{
public:
	TileItem(int id);

	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;
	bool isPlaceable(int) const override;

	unsigned char tileId; // +72

	static bool placeBlock(ItemInstance& stack, Player& player, Tile& tile, int x, int y, int z, int data);
};

#endif /*NET_MINECRAFT_WORLD_ITEM__TILEITEM_H__*/
