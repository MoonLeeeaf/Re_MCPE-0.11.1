#pragma once
#include "EnchantedBookItem.h"
#include "DiggerItem.h"
#include "WeaponItem.h"
#include "ArmorItem.h"
#include "../entity/player/Player.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/tile/Tile.h"
#include "../level/TilePos.h"
#include <algorithm>

namespace EnchantingRules {
using Kind=ItemInstance::Enchantment;
struct Offer { Kind type=Kind::None;int level=0,requirement=0,unbreaking=0; };
inline Kind applicable(const ItemInstance* stack) {
	if(!stack || stack->isNull() || stack->count!=1 || stack->hasEnchantments()) return Kind::None;
	if(stack->item==Item::book || dynamic_cast<WeaponItem*>(stack->item)) return Kind::Sharpness;
	if(dynamic_cast<ArmorItem*>(stack->item)) return Kind::Protection;
	return dynamic_cast<DiggerItem*>(stack->item)?Kind::Efficiency:Kind::None;
}
inline Offer offer(Player& p,const TilePos& pos,const ItemInstance* stack,int choice) {
	const auto type=applicable(stack);
	if(type==Kind::None || choice<1 || choice>3 || !p.region || !p.getLevel()) return {};
	int shelves=0;
	for(int dx=-2;dx<=2;++dx) for(int dz=-2;dz<=2;++dz) {
		if(std::max(std::abs(dx),std::abs(dz))!=2) continue;
		for(int dy=0;dy<=1;++dy) if(p.region->getTilePtr(pos.x+dx,pos.y+dy,pos.z+dz)==Tile::bookshelf && !p.region->getTile(pos.x+dx/2,pos.y+dy,pos.z+dz/2)) ++shelves;
	}
	shelves=std::min(15,shelves);
	// Reproduce the same offers on host and guest without trusting client XP.
	Random random(int32_t(uint32_t(pos.x)*341872712u ^ uint32_t(pos.z)*132899541u ^ uint32_t(stack->getId())*31u ^ uint32_t(p.experiencePoints)*65537u ^ uint32_t(choice)));
	const int base=1+random.nextInt(8)+shelves/2+random.nextInt(shelves+1);
	const int required=choice==1?std::max(1,base/3):choice==2?base*2/3+1:std::max(base,2*shelves);
	const auto primary=stack->item==Item::book?Kind(1+random.nextInt(4)):type;
	const int level=std::clamp(1+required/10+random.nextInt(2),1,3);
	return {primary,level,required,stack->item!=Item::book && required>=10 && random.nextInt(3)==0?std::min(3,1+required/10):0};
}
}
