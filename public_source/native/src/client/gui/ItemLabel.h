#pragma once
#include "../../world/item/ItemInstance.h"
#include "../../world/item/EnchantedBookItem.h"
#include "../../world/item/PotionItem.h"
#include "../../world/level/tile/Tile.h"
#include "../../util/Language.h"
#include "GuiRenderContext.h"

namespace ItemLabel {
inline std::string translate(const std::string& key) {
	auto& lang=Language::instance();
	auto name=lang.get(key+".name");
	return name==key+".name" ? lang.get(key) : name;
}
inline std::string name(const ItemInstance& item) {
	if(!item.customName.empty()) return item.customName;
	const int n=item.getAuxValue(),id=item.getId();
	const auto* t=item.tile;
	std::string key=t ? t->getDescriptionId() : item.item->getDescriptionId(&item);
	const auto variant=[&](const char* prefix,std::initializer_list<const char*> names,int index) {
		if(index>=0 && index<int(names.size())) key=std::string(prefix)+*(names.begin()+index);
	};
	const auto wood=[&](const char* prefix,int i){variant(prefix,{"oak","spruce","birch","jungle","acacia","big_oak"},i);};
	const auto color=[&](const char* prefix,int i){variant(prefix,{"white","orange","magenta","lightBlue","yellow","lime","pink","gray","silver","cyan","purple","blue","brown","green","red","black"},i);};
	if(t) {
		if(t==Tile::wood || t==Tile::sapling || t==Tile::woodSlabHalf || t==Tile::woodSlab) wood((key+".").c_str(),n&7);
		else if(t==Tile::log || t==Tile::log2) wood("tile.log.",(n&3)+(t==Tile::log2?4:0));
		else if(t==Tile::leaves || t==Tile::leaves2) wood("tile.leaves.",(n&3)+(t==Tile::leaves2?4:0));
		else if(t==Tile::cloth || t==Tile::woolCarpet || t==Tile::stainedClay) color(t==Tile::stainedClay?"tile.clayHardenedStained.":(key+".").c_str(),n&15);
		else if(t==Tile::rock) variant("tile.stone.",{"stone","granite","graniteSmooth","diorite","dioriteSmooth","andesite","andesiteSmooth"},n);
		else if(t==Tile::stoneBrickSmooth) variant("tile.stonebricksmooth.",{"default","mossy","cracked","chiseled"},n);
		else if(t==Tile::sand) variant("tile.sand.",{"default","red"},n);
		else if(t==Tile::sandStone) variant("tile.sandStone.",{"default","chiseled","smooth"},n);
		else if(t==Tile::quartzBlock) variant("tile.quartzBlock.",{"default","chiseled","lines","lines","lines"},n);
		else if(t==Tile::cobbleWall) variant("tile.cobbleWall.",{"normal","mossy"},n);
		else if(t==Tile::stoneSlabHalf || t==Tile::stoneSlab) variant("tile.stoneSlab.",{"stone","sand","wood","cobble","brick","smoothStoneBrick","quartz","netherBrick"},n&7);
		else if(t==Tile::redFlower) variant("tile.flower2.",{"poppy","blueOrchid","allium","houstonia","tulipRed","tulipOrange","tulipWhite","tulipPink","oxeyeDaisy"},n);
		else if(t==Tile::yellowFlower) key="tile.flower1.dandelion";
		else if(t==Tile::doublePlant) variant("tile.doublePlant.",{"sunflower","syringa","grass","fern","rose","paeonia"},n&7);
		else if(t==Tile::tallgrass) variant("tile.tallgrass.",{"shrub","grass","fern"},n);
		else if(t==Tile::sponge) variant("tile.sponge.",{"dry","wet"},n);
		else if(t==Tile::dirt) variant("tile.dirt.",{"default","coarse","podzol"},n);
		else if(t==Tile::monsterStoneEgg) variant("tile.monsterStoneEgg.",{"stone","cobble","brick","mossybrick","crackedbrick","chiseledbrick"},n);
		else if(t==Tile::brownMushroomBlock || t==Tile::redMushroomBlock) {
			if(n==0) key="reconstruction.mushroom.inside";
			else if(n==10) key="reconstruction.mushroom.stem";
			else key=t==Tile::redMushroomBlock?"reconstruction.mushroom.red":"reconstruction.mushroom.brown";
		}
		else if(t==Tile::endPortalFrame) key=n&4?"reconstruction.portal.eye":"reconstruction.portal.empty";
		else if(t==Tile::fence) variant("tile.",{"fence","spruceFence","birchFence","jungleFence","acaciaFence","darkOakFence"},n);
	} else if(item.item==Item::dye_powder) color("item.dyePowder.",15-n);
	else if(item.item==Item::coal && n==1) key="item.charcoal";
	else if(item.item==Item::bucket) {
		if(n==1) key="item.milk"; else if(n==8 || n==9) key="item.bucketWater"; else if(n==10 || n==11) key="item.bucketLava";
	} else if(item.item==Item::mobPlacer) {
		if(n==18)return translate("item.monsterPlacer")+" "+translate("entity.Rabbit");
		if(n==43)return translate("item.monsterPlacer")+" "+translate("entity.Ghast");
		if(n==44)return translate("item.monsterPlacer")+" "+translate("entity.Blaze");
		if(n==48)return translate("item.monsterPlacer")+" "+translate("entity.WitherSkeleton");
		const char* mob=nullptr;
		switch(n) { case 10:mob="Chicken";break;case 11:mob="Cow";break;case 12:mob="Pig";break;case 13:mob="Sheep";break;case 14:mob="Wolf";break;case 15:mob="Villager";break;case 16:mob="MushroomCow";break;case 17:mob="Squid";break;case 19:mob="Bat";break;case 32:mob="Zombie";break;case 33:mob="Creeper";break;case 34:mob="Skeleton";break;case 35:mob="Spider";break;case 36:mob="PigZombie";break;case 37:mob="Slime";break;case 38:mob="Enderman";break;case 39:mob="Silverfish";break;case 40:mob="CaveSpider";break;case 42:mob="MagmaCube";break; }
		if(mob) return translate("item.monsterPlacer")+" "+translate(std::string("entity.")+mob);
	}
	auto title=translate(key);
	if(id==PotionItem::PotionId) {
		if(n&PotionItem::Splash) title=Language::instance().get("reconstruction.potion.splash")+" "+title;
		if(n&PotionItem::Strong) title+=" II";
		else if((n&PotionItem::Extended) || (n&63)==PotionItem::LongMundane) title+=" ("+Language::instance().get("reconstruction.potion.extended")+")";
	}
	return title;
}
inline std::string enchantment(const ItemInstance& item) {
	using E=ItemInstance::Enchantment;
	const bool book=item.getId()==EnchantedBookItem::Id;
	const auto roman=[](int n){return n==1?"I":n==2?"II":n==3?"III":n==4?"IV":"V";};
	std::string text;
	const char* keys[]={"","enchantment.damage.all","enchantment.digging","enchantment.protect.all","enchantment.durability","enchantment.damage.undead","enchantment.damage.arthropods","enchantment.fire","enchantment.protect.fall","enchantment.protect.fire","enchantment.protect.projectile","enchantment.protect.explosion","enchantment.knockback","enchantment.oxygen"};
	static_assert(sizeof(keys)/sizeof(keys[0])==size_t(E::Count));
	for(int i=1;i<int(sizeof(keys)/sizeof(keys[0]));++i) {
		const auto kind=E(i);const int level=book?(EnchantedBookItem::kind(item.getAuxValue())==kind?EnchantedBookItem::level(item.getAuxValue()):0):item.getEnchantment(kind);
		if(level)text+=(text.empty()?"":" / ")+Language::instance().get(keys[i])+" "+roman(level);
	}
	return text;
}
inline void draw(GuiRenderContext& ctx,const ItemInstance& item,int center,int y,unsigned alpha=255) {
	const auto title=name(item),detail=enchantment(item);
	ctx.drawTextScaled(title,center-ctx.getTextWidth(title,1)/2,y,(alpha<<24)|0xffffff,1,true);
	if(!detail.empty()) ctx.drawTextScaled(detail,center-ctx.getTextWidth(detail,1)/2,y-10,(alpha<<24)|0xc080ff,1,true);
}
}
