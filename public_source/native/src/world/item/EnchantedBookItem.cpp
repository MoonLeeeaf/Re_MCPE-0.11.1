#include "EnchantedBookItem.h"
#include "ArmorItem.h"
#include "WeaponItem.h"
#include "DiggerItem.h"
#include <algorithm>

using Enchant=ItemInstance::Enchantment;
EnchantedBookItem::EnchantedBookItem() : Item(Id-256) {
	setIcon("book_enchanted",0)->setMaxStackSize(1)->setStackedByData(true)->setCategory(3)->setDescriptionId("enchantedBook");
}
Enchant EnchantedBookItem::kind(int aux) { return aux>=1 && aux<=33 ? Enchant((aux-1)/3+1) : Enchant::None; }
int EnchantedBookItem::level(int aux) { return kind(aux)==Enchant::None ? 0 : (aux-1)%3+1; }
int EnchantedBookItem::data(Enchant k,int lvl) { return k==Enchant::None || lvl<1 || lvl>3 ? 0 : (int(k)-1)*3+lvl; }
bool EnchantedBookItem::apply(const ItemInstance& book,ItemInstance& target) {
	if(book.getId()!=Id || target.isNull() || target.count!=1) return false;
	const auto k=kind(book.getAuxValue());
	if(k==Enchant::Unbreaking && target.isDamageableItem()) {
		const int lvl=level(book.getAuxValue());
		const int combined=std::min(3,std::max<int>(target.unbreakingLevel,lvl)+(target.unbreakingLevel==lvl));
		if(combined<=target.unbreakingLevel) return false;
		target.unbreakingLevel=combined;return true;
	}
	if (((k==Enchant::Sharpness || k==Enchant::Smite || k==Enchant::BaneOfArthropods || k==Enchant::FireAspect) && dynamic_cast<WeaponItem*>(target.item)) ||
	    (k==Enchant::Efficiency && dynamic_cast<DiggerItem*>(target.item)) ||
	    ((k==Enchant::Protection || k==Enchant::FireProtection || k==Enchant::ProjectileProtection || k==Enchant::BlastProtection || k==Enchant::FeatherFalling) && dynamic_cast<ArmorItem*>(target.item))) {
		if(target.enchantmentLevel && target.enchantment!=k) return false;
		const auto bookLevel=level(book.getAuxValue());
		const auto combined=std::min(3,std::max<int>(target.enchantmentLevel,bookLevel)+(target.enchantmentLevel==bookLevel));
		if(combined<=target.enchantmentLevel) return false;
		target.enchantment=k; target.enchantmentLevel=combined; return true;
	}
	return false;
}
