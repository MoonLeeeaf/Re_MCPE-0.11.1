#include "FillingContainer.h"

#include "item/ItemInstance.h"
#include "item/Item.h"

// _ZN16FillingContainerC2Eiib @ 0x1de000
FillingContainer::FillingContainer(int size, int, bool creative)
	: isCreative(creative)
{
	if (size < 0) size = 0;
	items.resize(size, (ItemInstance*)0);
}

// _ZN16FillingContainerD2Ev @ 0x1de4f4
FillingContainer::~FillingContainer()
{
	for (size_t i = 0; i < items.size(); ++i) delete items[i];
	items.clear();
}

// _ZN16FillingContainer6setItemEiP12ItemInstance @ 0x1c72cc
void FillingContainer::setItem(int slot, ItemInstance* item)
{
	if (slot < 0 || slot >= (int)items.size()) return;
	delete items[slot];
	items[slot] = item ? new ItemInstance(*item) : 0;
}

ItemInstance* FillingContainer::getItem(int slot)
{
	if (slot < 0 || slot >= (int)items.size()) return 0;
	return items[slot];
}

void FillingContainer::setContainerSize(int size)
{
	if (size < 0) size = 0;
	while ((int)items.size() < size) items.push_back(0);
	while ((int)items.size() > size) {
		delete items.back();
		items.pop_back();
	}
}

int FillingContainer::getEmptySlot()
{
	for (size_t i = 0; i < items.size(); ++i) {
		if (!items[i] || items[i]->isNull()) return (int)i;
	}
	return -1;
}

bool FillingContainer::isEmpty() const
{
	for (size_t i = 0; i < items.size(); ++i) {
		if (items[i] && !items[i]->isNull()) return false;
	}
	return true;
}

// _ZN16FillingContainer7addItemEP12ItemInstance @ 0x1de744
bool FillingContainer::addItem(ItemInstance* item)
{
	if (!item || item->isNull()) return true;

	// First merge into matching stacks.
	for (size_t i = 0; i < items.size() && item->count > 0; ++i) {
		ItemInstance* slot = items[i];
		if (!slot || slot->isNull()) continue;
		if (!ItemInstance::isStackable(slot, item)) continue;

		int maxStack = slot->getMaxStackSize();
		int space = maxStack - slot->count;
		if (space <= 0) continue;
		int move = item->count < space ? item->count : space;
		slot->count += (uint8_t)move;
		item->count -= (uint8_t)move;
	}
	if (item->count == 0) return true;

	int empty = getEmptySlot();
	if (empty < 0) return false;
	items[empty] = new ItemInstance(*item);
	item->count = 0;
	return true;
}

bool FillingContainer::add(ItemInstance* item)
{
	return addItem(item);
}

// _ZN16FillingContainer9swapSlotsEii @ 0x1de100
void FillingContainer::swapSlots(int a, int b)
{
	if (a < 0 || b < 0 || a >= (int)items.size() || b >= (int)items.size()) return;
	ItemInstance* tmp = items[a];
	items[a] = items[b];
	items[b] = tmp;
}

void FillingContainer::setContainerChanged()
{
	Container::setContainerChanged();
}

// _ZN16FillingContainer11hasResourceEi @ 0x1de1a4
bool FillingContainer::hasResource(int itemId)
{
	for (size_t i = 0; i < items.size(); ++i) {
		if (items[i] && !items[i]->isNull() && items[i]->getId() == itemId) {
			return true;
		}
	}
	return false;
}

// _ZN16FillingContainer14removeResourceERK12ItemInstanceb @ 0x1de2a4
int FillingContainer::removeResource(const ItemInstance& item, bool)
{
	int removed = 0;
	for (size_t i = 0; i < items.size(); ++i) {
		ItemInstance* slot = items[i];
		if (!slot || slot->isNull()) continue;
		if (!ItemInstance::matches(slot, &item)) continue;

		int take = item.count - removed;
		if (take <= 0) break;
		if (slot->count > take) {
			slot->count -= (uint8_t)take;
			removed += take;
		} else {
			removed += slot->count;
			delete slot;
			items[i] = 0;
		}
	}
	return removed;
}

// _ZN16FillingContainer14removeResourceERK12ItemInstance @ 0x1de380
int FillingContainer::removeResource(const ItemInstance& item)
{
	return removeResource(item, false);
}

// _ZN16FillingContainer14removeResourceEi @ 0x1de678
int FillingContainer::removeResource(int itemId)
{
	int removed = 0;
	for (size_t i = 0; i < items.size(); ++i) {
		ItemInstance* slot = items[i];
		if (!slot || slot->isNull() || slot->getId() != itemId) continue;
		removed += slot->count;
		delete slot;
		items[i] = 0;
	}
	return removed;
}

// _ZN16FillingContainer10removeItemEii @ 0x1c4418
int FillingContainer::removeItem(int itemId, int count)
{
	int removed = 0;
	for (size_t i = 0; i < items.size() && removed < count; ++i) {
		ItemInstance* slot = items[i];
		if (!slot || slot->isNull() || slot->getId() != itemId) continue;
		int take = count - removed;
		if (slot->count > take) {
			slot->count -= (uint8_t)take;
			removed += take;
		} else {
			removed += slot->count;
			delete slot;
			items[i] = 0;
		}
	}
	return removed;
}

// _ZN16FillingContainer9clearSlotEi @ 0x1decb0
void FillingContainer::clearSlot(int slot)
{
	if (slot < 0 || slot >= (int)items.size()) return;
	delete items[slot];
	items[slot] = 0;
}

// _ZN16FillingContainer14clearInventoryEi @ 0x1de6b4
void FillingContainer::clearInventory(int itemId)
{
	for (size_t i = 0; i < items.size(); ++i) {
		ItemInstance* slot = items[i];
		if (!slot || slot->isNull()) continue;
		if (itemId == -1 || slot->getId() == itemId) {
			delete slot;
			items[i] = 0;
		}
	}
}

// _ZN16FillingContainer7dropAllEb @ 0x1dec7c
void FillingContainer::dropAll(bool)
{
	for (size_t i = 0; i < items.size(); ++i) {
		delete items[i];
		items[i] = 0;
	}
}

// _ZN16FillingContainer11replaceSlotEiP12ItemInstance @ 0x1de818
void FillingContainer::replaceSlot(int slot, ItemInstance* item)
{
	setItem(slot, item);
}
