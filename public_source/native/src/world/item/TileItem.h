#ifndef NET_MINECRAFT_WORLD_ITEM__TILEITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__TILEITEM_H__

//package net.minecraft.world.item;
//
// Legacy block items share their block number. Extended block items occupy
// a separate range that fits the existing signed-short item encoding.

#include "Item.h"

class TileItem : public Item
{
public:
	TileItem(int id);
	TileItem(int id,int blockId);
	static constexpr int itemIdForBlock(int id) { return id<256 ? id : 0x4000+id-256; }

	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;
	bool isPlaceable(int) const override;

	uint16_t tileId;

	static bool placeBlock(ItemInstance& stack, Player& player, Tile& tile, int x, int y, int z, int data);
};

#endif /*NET_MINECRAFT_WORLD_ITEM__TILEITEM_H__*/
