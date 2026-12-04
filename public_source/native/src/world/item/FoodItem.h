#ifndef NET_MINECRAFT_WORLD_ITEM__FOODITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__FOODITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_FoodItem_part1.c (0.11.1).
// Fields after the 72-byte Item base:
//   +72 int nutrition, +76 float saturation, +80 bool alwaysEdible,
//   +84 int effectId, +88 int effectDuration, +92 int effectAmplifier,
//   +96 float effectChance

#include "Item.h"

class FoodItem : public Item
{
public:
	FoodItem(int id, int nutrition, bool alwaysEdible, float saturation);

	int use(ItemInstance& instance, Player& player) override;
	ItemInstance* useTimeDepleted(ItemInstance* instance, Level* level, Player* player) override;
	FoodItem* setEatEffect(int effectId, int duration, int amplifier, float chance);
	virtual void addEatEffect(ItemInstance* instance, Level* level, Player* player);

	int nutrition;
	float saturation;
	bool alwaysEdible;
	int effectId;
	int effectDuration;
	int effectAmplifier;
	float effectChance;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__FOODITEM_H__*/
