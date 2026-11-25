#include "InventoryMenu.h"

#include "../Container.h"

// _ZN13InventoryMenuC2EP9Container @ 0x1a4298
InventoryMenu::InventoryMenu(Container* container_)
	: BaseContainerMenu(0),
	  container(container_)
{
}

InventoryMenu::~InventoryMenu()
{
}

// _ZN13InventoryMenu8getItemsEv @ 0x1b4b7c
std::vector<ItemInstance> InventoryMenu::getItems()
{
	std::vector<ItemInstance> result;
	if (!container) return result;

	int size = container->getContainerSize();
	for (int i = 9; i < size; ++i) {
		ItemInstance* item = container->getItem(i);
		result.push_back(item ? *item : ItemInstance());
	}
	return result;
}

// _ZN13InventoryMenu7setSlotEiP12ItemInstance @ 0x1961f0
void InventoryMenu::setSlot(int slot, ItemInstance* item)
{
	if (container) container->setItem(slot + 9, item);
}

// _ZN13InventoryMenu28tileEntityDestroyedIsInvalidEi @ 0x196200
bool InventoryMenu::tileEntityDestroyedIsInvalid(int)
{
	return false;
}
