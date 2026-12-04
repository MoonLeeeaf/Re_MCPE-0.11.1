#ifndef NET_MINECRAFT_WORLD_INVENTORY__BASECONTAINERMENU_H__
#define NET_MINECRAFT_WORLD_INVENTORY__BASECONTAINERMENU_H__

//package net.minecraft.world.inventory;
//
// Reconstructed from class_BaseContainerMenu_part1.c (0.11.1).
// Layout: vptr, windowId@4, menuType@8, listener@12, vector<ItemInstance>@16.

#include <vector>

#include "../item/ItemInstance.h"

class IContainerListener;

class BaseContainerMenu
{
public:
	explicit BaseContainerMenu(int menuType);
	virtual ~BaseContainerMenu();

	virtual std::vector<ItemInstance> getItems();
	virtual void setData(int id, int value);
	virtual bool isResultSlot(int slot);

	void setListener(IContainerListener* listener);
	void broadcastChanges();

	int windowId;
	int menuType;
	IContainerListener* listener;
	std::vector<ItemInstance> lastSlots;
};

class IContainerListener
{
public:
	virtual ~IContainerListener() {}
	virtual void containerChanged(BaseContainerMenu* menu) { (void)menu; }
	virtual void setContainerData(BaseContainerMenu* menu, int id, int value) {
		(void)menu; (void)id; (void)value;
	}
	virtual void setSlotContents(BaseContainerMenu* menu, int slot, ItemInstance* item) {
		(void)menu; (void)slot; (void)item;
	}
};

#endif /*NET_MINECRAFT_WORLD_INVENTORY__BASECONTAINERMENU_H__*/
