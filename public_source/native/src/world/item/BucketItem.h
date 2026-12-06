#ifndef NET_MINECRAFT_WORLD_ITEM__BUCKETITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__BUCKETITEM_H__

//package net.minecraft.world.item;

#include "Item.h"

class FullTile;
class TileSource;

class BucketItem : public Item
{
public:
	bool isPlaceable(int data) const override;
	BucketItem(int id);

	int getMaxStackSize(const ItemInstance* instance) override;
	const TextureUVCoordinateSet& getIconForData(int data) const override;
	int use(ItemInstance& instance, Player& player) override;
	ItemInstance* useTimeDepleted(ItemInstance* instance, Level* level, Player* player) override;
	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;
	bool emptyBucket(TileSource* level, FullTile tile, int x, int y, int z);

	TextureUVCoordinateSet texEmpty;
	TextureUVCoordinateSet texWater;
	TextureUVCoordinateSet texLava;
	TextureUVCoordinateSet texMilk;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__BUCKETITEM_H__*/
