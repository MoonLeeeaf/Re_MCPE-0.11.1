#ifndef NET_MINECRAFT_WORLD_INVENTORY__INVENTORYMENU_H__
#define NET_MINECRAFT_WORLD_INVENTORY__INVENTORYMENU_H__

//package net.minecraft.world.inventory;

#include "BaseContainerMenu.h"

class Container;

class InventoryMenu : public BaseContainerMenu
{
public:
	explicit InventoryMenu(Container* container);
	virtual ~InventoryMenu();

	std::vector<ItemInstance> getItems() override;
	void setSlot(int slot, ItemInstance* item);
	bool tileEntityDestroyedIsInvalid(int entityId);

	Container* container; // 28
};

#endif /*NET_MINECRAFT_WORLD_INVENTORY__INVENTORYMENU_H__*/
