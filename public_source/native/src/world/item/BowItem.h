#ifndef NET_MINECRAFT_WORLD_ITEM__BOWITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__BOWITEM_H__

//package net.minecraft.world.item;

#include "Item.h"

class BowItem : public Item
{
public:
	BowItem(int id);

	int use(ItemInstance& instance, Player& player) override;
	void releaseUsing(ItemInstance* instance, Player* player, int durationLeft) override;
	const TextureUVCoordinateSet& getPullIcon(int durationLeft) const;

	static constexpr int useDuration=72000;
private:
	TextureUVCoordinateSet pullTex[3];
};

#endif /*NET_MINECRAFT_WORLD_ITEM__BOWITEM_H__*/
