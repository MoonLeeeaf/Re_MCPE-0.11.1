#ifndef NET_MINECRAFT_WORLD_INVENTORY__CONTAINERMENU_H__
#define NET_MINECRAFT_WORLD_INVENTORY__CONTAINERMENU_H__

//package net.minecraft.world.inventory;

#include "BaseContainerMenu.h"

class Container;
class Player;

class ContainerMenu : public BaseContainerMenu
{
public:
	ContainerMenu(Player* player, Container* container, int containerId);
	virtual ~ContainerMenu();

	std::vector<ItemInstance> getItems() override;
	void setSlot(int slot, ItemInstance* item);
	bool tileEntityDestroyedIsInvalid(int entityId);

	Container* container; // 28
	Player* player;       // 32
	int containerId;      // 36
};

#endif /*NET_MINECRAFT_WORLD_INVENTORY__CONTAINERMENU_H__*/
