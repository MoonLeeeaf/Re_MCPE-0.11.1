#pragma once
#include "Item.h"
#include "ItemInstance.h"

class EnchantedBookItem final : public Item {
public:
	static constexpr int Id=403;
	EnchantedBookItem();
	static ItemInstance::Enchantment kind(int aux);
	static int level(int aux);
	static int data(ItemInstance::Enchantment,int level);
	static bool apply(const ItemInstance& book,ItemInstance& target);
};
