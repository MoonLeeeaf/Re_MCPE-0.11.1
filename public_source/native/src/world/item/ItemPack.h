#ifndef NET_MINECRAFT_WORLD_ITEM__ITEMPACK_H__
#define NET_MINECRAFT_WORLD_ITEM__ITEMPACK_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_ItemPack_part1.c (0.11.1). A small std::map of
// packed item ids to stack counts used while building recipes.
//
// Id encoding: (itemId << 9) + auxValue. A value ending in -1 (all nine low
// bits set) means "any aux value". Negative ids are used for block items,
// whose item id is tile id + 256.

#include <map>

#include "ItemInstance.h"

class ItemPack
{
public:
	// _ZN8ItemPack3addEii @ 0x2d1338
	void add(int id, int count);
	// _ZN8ItemPack6removeEii @ 0x2bb934
	bool remove(int id, int count);

	// _ZN8ItemPack20getIdForItemInstanceEPK12ItemInstance @ 0x2bbb34
	static int getIdForItemInstance(const ItemInstance* instance);
	// _ZN8ItemPack26getIdForItemInstanceAnyAuxEPK12ItemInstance @ 0x2bba18
	static int getIdForItemInstanceAnyAux(const ItemInstance* instance);
	// _ZN8ItemPack20getItemInstanceForIdEi @ 0x2bba24
	static ItemInstance getItemInstanceForId(int id);

	// _ZN6Recipe13isAnyAuxValueEi @ 0x2bba7c
	static bool isAnyAuxValue(int itemId);

	std::map<int, int> items;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__ITEMPACK_H__*/
