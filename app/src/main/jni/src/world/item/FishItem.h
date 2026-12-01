#ifndef NET_MINECRAFT_WORLD_ITEM__FISHITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__FISHITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_FishItem_part1.c (0.11.1). Fish food with random
// poison/hunger side effect.

#include "FoodItem.h"
#include "../../client/renderer/TextureAtlasTextureItem.h"

class FishItem : public FoodItem
{
public:
	FishItem(int id, int nutrition, bool raw, float saturation);
	const TextureUVCoordinateSet& getIconForData(int data) const override;
	const std::string& getDescriptionId(const ItemInstance* instance) const override;

	int use(ItemInstance& instance, Player& player) override;
	void addEatEffect(ItemInstance* instance, Level* level, Player* player) override;
private:
	bool raw;
	TextureAtlasTextureItem textures;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__FISHITEM_H__*/
