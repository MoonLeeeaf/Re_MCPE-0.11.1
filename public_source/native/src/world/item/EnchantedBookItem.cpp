#include "EnchantedBookItem.h"
#include "ArmorItem.h"
#include "WeaponItem.h"
#include "DiggerItem.h"

using Enchant=ItemInstance::Enchantment;
EnchantedBookItem::EnchantedBookItem() : Item(Id-256) {
	setIcon("book_enchanted",0)->setMaxStackSize(1)->setStackedByData(true)->setCategory(3)->setDescriptionId("enchantedBook");
}
Enchant EnchantedBookItem::kind(int aux) { return aux>=1 && aux<=9 ? Enchant((aux-1)/3+1) : Enchant::None; }
int EnchantedBookItem::level(int aux) { return kind(aux)==Enchant::None ? 0 : (aux-1)%3+1; }
int EnchantedBookItem::data(Enchant k,int lvl) { return k==Enchant::None || lvl<1 || lvl>3 ? 0 : (int(k)-1)*3+lvl; }
bool EnchantedBookItem::apply(const ItemInstance& book,ItemInstance& target) {
	if(book.getId()!=Id || target.isNull() || target.enchantmentLevel || target.count!=1) return false;
	const auto k=kind(book.getAuxValue());
	if ((k==Enchant::Sharpness && dynamic_cast<WeaponItem*>(target.item)) ||
	    (k==Enchant::Efficiency && dynamic_cast<DiggerItem*>(target.item)) ||
	    (k==Enchant::Protection && dynamic_cast<ArmorItem*>(target.item))) {
		target.enchantment=k; target.enchantmentLevel=level(book.getAuxValue()); return true;
	}
	return false;
}
