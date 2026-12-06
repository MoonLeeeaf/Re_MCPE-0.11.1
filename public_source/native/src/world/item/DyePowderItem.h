#ifndef NET_MINECRAFT_WORLD_ITEM__DYEPOWDERITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__DYEPOWDERITEM_H__

//package net.minecraft.world.item;

#include "Item.h"
#include "../../client/renderer/TextureAtlasTextureItem.h"

class DyePowderItem : public Item
{
public:
	bool isPlaceable(int data) const override { return data == 3; } // Cocoa beans.
	DyePowderItem(int id);

	const TextureUVCoordinateSet& getIconForData(int data) const override;
	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;
	void interactEnemy(ItemInstance* instance, Mob* mob, Player* player) override;

	TextureAtlasTextureItem textures; // +72
};

#endif /*NET_MINECRAFT_WORLD_ITEM__DYEPOWDERITEM_H__*/
