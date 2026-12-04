#include "BaseContainerMenu.h"

// _ZN17BaseContainerMenuC2Ei @ 0x2a1a2c
BaseContainerMenu::BaseContainerMenu(int menuType_)
	: windowId(-1),
	  menuType(menuType_),
	  listener(0),
	  lastSlots()
{
}

BaseContainerMenu::~BaseContainerMenu()
{
}

std::vector<ItemInstance> BaseContainerMenu::getItems()
{
	return lastSlots;
}

// _ZN17BaseContainerMenu7setDataEii @ 0x195e50
void BaseContainerMenu::setData(int, int)
{
}

// _ZN17BaseContainerMenu12isResultSlotEi @ 0x195e54
bool BaseContainerMenu::isResultSlot(int)
{
	return false;
}

// _ZN17BaseContainerMenu11setListenerEP18IContainerListener @ 0x28a848
void BaseContainerMenu::setListener(IContainerListener* value)
{
	listener = value;
	if (listener) {
		lastSlots = getItems();
		listener->containerChanged(this);
	}
}

// _ZN17BaseContainerMenu16broadcastChangesEv @ 0x2a3cf0
void BaseContainerMenu::broadcastChanges()
{
	if (!listener) return;

	std::vector<ItemInstance> current = getItems();
	if (current.size() != lastSlots.size()) {
		lastSlots = current;
		listener->containerChanged(this);
		return;
	}

	for (size_t i = 0; i < current.size(); ++i) {
		if (!ItemInstance::matches(&current[i], &lastSlots[i])) {
			lastSlots[i] = current[i];
			listener->setSlotContents(this, (int)i, &lastSlots[i]);
		}
	}
}
