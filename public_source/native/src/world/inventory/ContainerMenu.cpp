#include "ContainerMenu.h"

#include "../Container.h"
#include "../entity/player/Player.h"

// _ZN13ContainerMenuC2ER6PlayerP9Containeri @ 0x2f2ed8
ContainerMenu::ContainerMenu(Player* player_, Container* container_, int containerId_)
	: BaseContainerMenu(0),
	  container(container_),
	  player(player_),
	  containerId(containerId_){
	if (container) container->startOpen(*player);
}

// _ZN13ContainerMenuD2Ev @ 0x2dc048
ContainerMenu::~ContainerMenu()
{
	if (container && player) container->stopOpen(*player);
}

// _ZN13ContainerMenu8getItemsEv @ 0x30e4c8
std::vector<ItemInstance> ContainerMenu::getItems()
{
	std::vector<ItemInstance> result;
	if (!container) return result;

	int size = container->getContainerSize();
	for (int i = 0; i < size; ++i) {
		ItemInstance* item = container->getItem(i);
		result.push_back(item ? *item : ItemInstance());
	}
	return result;
}

// _ZN13ContainerMenu7setSlotEiP12ItemInstance @ 0x2db3b4
void ContainerMenu::setSlot(int slot, ItemInstance* item)
{
	if (container) container->setItem(slot, item);
}

// _ZN13ContainerMenu28tileEntityDestroyedIsInvalidEi @ 0x2db3c0
bool ContainerMenu::tileEntityDestroyedIsInvalid(int entityId)
{
	return containerId == entityId;
}
