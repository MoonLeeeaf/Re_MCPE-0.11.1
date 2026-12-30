#include "AnvilRules.h"
#include "EnchantedBookItem.h"
#include "ArmorItem.h"
#include "DiggerItem.h"
#include "WeaponItem.h"
#include "../entity/MobName.h"
#include "../entity/player/Player.h"
#include "../entity/player/Inventory.h"
#include "../level/TileSource.h"
#include "../level/tile/Tile.h"
#include "../level/Level.h"
#include <algorithm>

static bool repair(const ItemInstance& target,const ItemInstance& material,ItemInstance& out,int& cost) {
	out.setNull(); cost=0;
	if(target.isNull() || material.isNull() || target.count!=1 || !target.isDamageableItem()) return false;
	ItemInstance proposed=target;
	if(EnchantedBookItem::apply(material,proposed)) cost=proposed.getEnchantment(EnchantedBookItem::kind(material.getAuxValue()));
	else if(target.getId()==material.getId() && material.count==1) {
		const int max=target.getMaxDamage();
		proposed.setAuxValue(std::max(0,target.getAuxValue()+material.getAuxValue()-max-max*12/100));
		int added=0;
		for(int i=1;i<int(ItemInstance::Enchantment::Count);++i) {
			const auto kind=ItemInstance::Enchantment(i);
			if(proposed.combineEnchantment(kind,material.getEnchantment(kind)))added+=proposed.getEnchantment(kind);
		}
		if(proposed.getAuxValue()==target.getAuxValue() && !added) return false;
		cost=2+added;
	} else {
		const auto* armor=dynamic_cast<ArmorItem*>(target.item);
		const auto* tool=dynamic_cast<DiggerItem*>(target.item);
		const auto* sword=dynamic_cast<WeaponItem*>(target.item);
		bool matches=false;
		if(armor) {
			const auto* type=armor->armorType;
			matches=(type==&ArmorItem::CLOTH && material.item==Item::leather) ||
			 ((type==&ArmorItem::IRON || type==&ArmorItem::CHAIN) && material.item==Item::ironIngot) ||
			 (type==&ArmorItem::GOLD && material.item==Item::goldIngot) || (type==&ArmorItem::DIAMOND && material.item==Item::diamond);
		} else if(tool || sword) {
			const int max=target.getMaxDamage();
			matches=(max==Item::Tier::WOOD.getUses() && material.tile==Tile::wood) ||
			 (max==Item::Tier::STONE.getUses() && material.tile==Tile::stoneBrick) ||
			 (max==Item::Tier::IRON.getUses() && material.item==Item::ironIngot) ||
			 (max==Item::Tier::GOLD.getUses() && material.item==Item::goldIngot) ||
			 (max==Item::Tier::DIAMOND.getUses() && material.item==Item::diamond);
		}
		if(!matches || target.getAuxValue()<=0) return false;
		proposed.setAuxValue(std::max(0,target.getAuxValue()-std::max(1,target.getMaxDamage()/4)));
		cost=1;
	}
	out=proposed; return true;
}

AnvilRules::Offer AnvilRules::preview(const ItemInstance* target,const ItemInstance* material,const std::string& name) {
	Offer offer;
	if(!target || target->isNull() || target->count!=1 || (!name.empty() && !MobName::valid(name)))return offer;
	if(material && material!=target)offer.repaired=repair(*target,*material,offer.output,offer.cost);
	if(name!=target->customName) {
		if(!offer.repaired)offer.output=*target;
		offer.output.customName=name;
		++offer.cost;
	}
	return offer;
}

bool AnvilRules::apply(Player& player,const TilePos& position,int target,int material,const std::string& name) {
	if(!player.isAlive() || !player.region || !player.inventory || player.region->getTilePtr(position)!=Tile::anvil ||
	   target<0 || target>=Inventory::INVENTORY_SIZE || material < -1 || material>=Inventory::INVENTORY_SIZE || target==material)return false;
	auto& inv=*player.inventory;
	auto* item=material<0?nullptr:inv.getItem(material);
	if(material>=0 && (!item || item->isNull()))return false;
	auto offer=preview(inv.getItem(target),item,name);
	if(offer.output.isNull() || !player.spendExperienceLevels(offer.cost))return false;
	inv.setItem(target,&offer.output);
	if(!player.abilities.instabuild) {
		if(offer.repaired) {item->remove(1);if(item->isNull())inv.setItem(material,nullptr);}
		if(player.getLevel()->getRandom().nextInt(100)<12) {
			const int data=player.region->getData(position), damage=(data>>2)+1;
			if(damage>=3) player.region->removeTile(position.x,position.y,position.z);
			else player.region->setTileAndData(position.x,position.y,position.z,TileID(Tile::anvil->id),(data&3)|(damage<<2),3);
		}
	}
	return true;
}
