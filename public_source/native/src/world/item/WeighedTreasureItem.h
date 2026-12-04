#ifndef NET_MINECRAFT_WORLD_ITEM__WEIGHEDTREASUREITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__WEIGHEDTREASUREITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_WeighedTreasureItem_part1.c (0.11.1).
// Layout: +0 int weight, +4 ItemInstance, +20 int minCount, +24 int maxCount
// (28 bytes per entry).

#include <vector>

#include "ItemInstance.h"

class Random;
class FillingContainer;

class WeighedTreasureItem
{
public:
	// _ZN19WeighedTreasureItem13addChestItemsER6RandomRKSt6vectorIS_SaIS_EEP16FillingContaineri @ 0x17c2d4
	static void addChestItems(Random& random,
	                          const std::vector<WeighedTreasureItem>& items,
	                          FillingContainer& container, int count);

	int weight;          // +0
	ItemInstance item;   // +4
	int minCount;        // +20
	int maxCount;        // +24
};

#endif /*NET_MINECRAFT_WORLD_ITEM__WEIGHEDTREASUREITEM_H__*/
