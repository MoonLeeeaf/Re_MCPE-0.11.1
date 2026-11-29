#pragma once
#include "Container.h"
#include "item/ItemInstance.h"
#include "../nbt/CompoundTag.h"

namespace ContainerNbt {
inline void save(Container& container, CompoundTag& tag, const std::string& key = "Items")
{
	auto items = std::make_unique<ListTag>();
	for (int i = 0; i < container.getContainerSize(); ++i) {
		const auto* item = container.getItem(i);
		if (!item || item->isNull() || !item->count) continue;
		auto entry = std::make_unique<CompoundTag>(item->save());
		entry->putByte("Slot", static_cast<char>(i));
		items->add(std::move(entry));
	}
	tag.put(key, std::move(items));
}

inline void load(Container& container, const CompoundTag& tag, const std::string& key = "Items")
{
	for (int i = 0; i < container.getContainerSize(); ++i) container.setItem(i, nullptr);
	const auto* list = tag.getList(key);
	if (!list) return;
	for (int i = 0; i < list->size(); ++i) {
		const auto* entry = dynamic_cast<const CompoundTag*>(list->get(i));
		if (!entry || !entry->contains("Slot", Tag::TAG_Byte)) continue;
		const int slot = static_cast<unsigned char>(entry->getByte("Slot"));
		if (slot >= container.getContainerSize()) continue;
		ItemInstance item;
		item.load(*entry);
		if (!item.isNull() && item.count) container.setItem(slot, &item);
	}
}
}
