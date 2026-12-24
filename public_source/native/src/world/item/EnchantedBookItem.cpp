#include "EnchantedBookItem.h"
#include "ArmorItem.h"
#include "WeaponItem.h"
#include "DiggerItem.h"
#include <algorithm>

using Enchant=ItemInstance::Enchantment;
EnchantedBookItem::EnchantedBookItem() : Item(Id-256) {
	setIcon("book_enchanted",0)->setMaxStackSize(1)->setStackedByData(true)->setCategory(3)->setDescriptionId("enchantedBook");
}
Enchant EnchantedBookItem::kind(int aux) {
	if(aux>=1 && aux<=33)return Enchant((aux-1)/3+1);
	if(aux>=34 && aux<=39) {
		const auto k=Enchant((aux-1)/3+1);return level(aux)<=ItemInstance::maxEnchantmentLevel(k)?k:Enchant::None;
	}
	if(aux>=64 && aux<128){const auto k=Enchant((aux-64)/5+1);return level(aux)<=ItemInstance::maxEnchantmentLevel(k)?k:Enchant::None;}
	return Enchant::None;
}
int EnchantedBookItem::level(int aux) { return aux>=1 && aux<=39?(aux-1)%3+1:aux>=64 && aux<128?(aux-64)%5+1:0; }
int EnchantedBookItem::data(Enchant k,int lvl) { return lvl<1 || lvl>ItemInstance::maxEnchantmentLevel(k)?0:lvl<=3?(int(k)-1)*3+lvl:64+(int(k)-1)*5+lvl-1; }
bool EnchantedBookItem::apply(const ItemInstance& book,ItemInstance& target) {
	if(book.getId()!=Id || target.isNull() || target.count!=1) return false;
	const auto k=kind(book.getAuxValue());
	if(k==Enchant::Respiration) {
		const auto* armor=dynamic_cast<const ArmorItem*>(target.item);
		return armor && armor->slot==0 && target.combineEnchantment(k,level(book.getAuxValue()));
	}
	if(k==Enchant::Knockback)return dynamic_cast<WeaponItem*>(target.item) && target.combineEnchantment(k,level(book.getAuxValue()));
	if(k==Enchant::Unbreaking && target.isDamageableItem()) {
		return target.combineEnchantment(k,level(book.getAuxValue()));
	}
	if (((k==Enchant::Sharpness || k==Enchant::Smite || k==Enchant::BaneOfArthropods || k==Enchant::FireAspect) && dynamic_cast<WeaponItem*>(target.item)) ||
	    (k==Enchant::Efficiency && dynamic_cast<DiggerItem*>(target.item)) ||
	    ((k==Enchant::Protection || k==Enchant::FireProtection || k==Enchant::ProjectileProtection || k==Enchant::BlastProtection || k==Enchant::FeatherFalling) && dynamic_cast<ArmorItem*>(target.item))) {
		if(k==Enchant::FeatherFalling && static_cast<ArmorItem*>(target.item)->slot!=3)return false;
		return target.combineEnchantment(k,level(book.getAuxValue()));
	}
	return false;
}
