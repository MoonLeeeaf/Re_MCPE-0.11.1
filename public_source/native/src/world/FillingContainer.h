#ifndef NET_MINECRAFT_WORLD__FILLINGCONTAINER_H__
#define NET_MINECRAFT_WORLD__FILLINGCONTAINER_H__

//package net.minecraft.world;
//
// Reconstructed from class_FillingContainer_part1.c (0.11.1).
// Layout: vptr, std::vector<int> linkedSlots, std::vector<ItemInstance*> items,
// bool isCreative. The C++ vectors keep the same role; absolute offsets depend
// on the standard library.

#include <vector>

#include "Container.h"

class ItemInstance;
class ListTag;

class FillingContainer : public Container
{
public:
	FillingContainer(int size, int type, bool creative);
	virtual ~FillingContainer();

	int getContainerSize() const override { return (int)items.size(); }
	ItemInstance* getItem(int slot) override;
	void setItem(int slot, ItemInstance* item) override;

	virtual void setContainerSize(int size);
	virtual void swapSlots(int a, int b);
	virtual void setContainerChanged() override;

	virtual bool addItem(ItemInstance* item);
	virtual bool add(ItemInstance* item);
	virtual bool hasResource(int itemId);
	virtual int removeResource(const ItemInstance& item, bool unknown);
	virtual int removeResource(const ItemInstance& item);
	virtual int removeResource(int itemId);
	virtual int removeItem(int itemId, int count);
	virtual void clearSlot(int slot);
	virtual void clearInventory(int itemId);
	virtual void dropAll(bool dropItems);
	virtual void replaceSlot(int slot, ItemInstance* item);

	int getEmptySlot();
	bool isEmpty() const;

	std::vector<int> linkedSlots;
	std::vector<ItemInstance*> items;
	bool isCreative;
};

#endif /*NET_MINECRAFT_WORLD__FILLINGCONTAINER_H__*/
