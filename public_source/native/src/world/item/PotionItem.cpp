#include "PotionItem.h"

#include "ItemInstance.h"
#include "../entity/player/Player.h"
#include "../entity/item/ThrownItem.h"
#include "../entity/EntityDamageSource.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/material/Material.h"
#include <algorithm>

PotionItem::PotionItem() : Item(PotionId-256)
{
	setIcon("potion_bottle_drinkable",0)->setCategory(4)->setMaxStackSize(1)->setStackedByData(true)->setDescriptionId("potion");
	splashIcon=getTextureUVCoordinateSet("potion_bottle_splash",0);
}

const TextureUVCoordinateSet& PotionItem::getIconForData(int data) const { return data&Splash?splashIcon:icon; }

int PotionItem::use(ItemInstance& stack,Player& player)
{
	if (!player.getLevel() || player.getLevel()->isClientSide || player.isUsingItem()) return 0;
	if(stack.getAuxValue()&Splash) return ThrownItem::launch(stack,player);
	player.startUsingItem(stack,32);
	return 1;
}

ItemInstance* PotionItem::useTimeDepleted(ItemInstance* stack,Level* level,Player* player)
{
	if (!level || level->isClientSide || !player) return stack;
	applyEffect(*player,stack->getAuxValue());
	if (!player->abilities.instabuild) *stack=ItemInstance(items[BottleId]);
	player->playSound("random.drink",.5f,1.f);
	return stack;
}

void PotionItem::applyEffect(Player& target,int data,float strength) {
	if(!target.isAlive() || strength<=0) return;
	auto* player=&target;
	const int type=data&63, amp=(data&Strong)?1:0;
	const auto duration=[&](int normal,int extended,int strong){return int(strength*(data&Strong?strong:data&Extended?extended:normal)+.5f);};
	const auto merge=[&](int& ticks,int& amplifier,int time){if(amp>amplifier || !ticks || (amp==amplifier && time>ticks)){ticks=time;amplifier=amp;}};
	switch (type) {
	case Healing: player->heal(int(strength*(4<<amp)+.5f)); break;
	case Harming: { auto cause=EntityDamageSource::ofCause(13); player->hurt(cause,int(strength*(6<<amp)+.5f)); break; }
	case Regeneration: merge(player->regenerationTicks,player->regenerationAmplifier,duration(900,2400,440)); break;
	case Swiftness: merge(player->speedPotionTicks,player->speedPotionAmplifier,duration(3600,9600,1800)); break;
	case FireResistance: player->fireResistanceTicks=std::max(player->fireResistanceTicks,duration(3600,9600,3600)); break;
	case Strength: merge(player->strengthTicks,player->strengthAmplifier,duration(3600,9600,1800)); break;
	case Weakness: player->weaknessTicks=std::max(player->weaknessTicks,duration(1800,4800,1800)); break;
	case Slowness: player->slowTicks=std::max(player->slowTicks,duration(1800,4800,1800)); break;
	case WaterBreathing: player->waterBreathingTicks=std::max(player->waterBreathingTicks,duration(3600,9600,3600)); break;
	case Leaping: merge(player->jumpPotionTicks,player->jumpPotionAmplifier,duration(3600,9600,1800)); break;
	case Poison: player->addFoodEffect(19,duration(900,2400,440),amp); break;
	case NightVision: player->addFoodEffect(16,duration(3600,9600,3600),0); break;
	case Invisibility: player->addFoodEffect(14,duration(3600,9600,3600),0); break;
	}
}

const std::string& PotionItem::getDescriptionId(const ItemInstance* stack) const
{
	static const std::string water="item.emptyPotion",awkward="reconstruction.potion.awkward",healing="potion.heal.postfix",
	                         regeneration="potion.regeneration.postfix",speed="potion.moveSpeed.postfix",fire="potion.fireResistance.postfix";
	static const std::string mundane="reconstruction.potion.mundane",thick="reconstruction.potion.thick",night="potion.nightVision.postfix",invisible="potion.invisibility.postfix",jump="potion.jump.postfix",slow="potion.moveSlowdown.postfix",breathing="potion.waterBreathing.postfix",harm="potion.harm.postfix",poison="potion.poison.postfix",strength="potion.damageBoost.postfix",weak="potion.weakness.postfix";
	switch (stack ? stack->getAuxValue()&63 : Water) {
	case Mundane:case LongMundane:return mundane; case Thick:return thick; case NightVision:return night; case Invisibility:return invisible;
	case Leaping:return jump; case Slowness:return slow; case WaterBreathing:return breathing; case Harming:return harm;
	case Poison:return poison; case Strength:return strength; case Weakness:return weak;
	case Awkward: return awkward;
	case Healing: return healing;
	case Regeneration: return regeneration;
	case Swiftness: return speed;
	case FireResistance: return fire;
	default: return water;
	}
}

int PotionItem::brew(int potion,int ingredient,int aux)
{
	// PE 0.15.10 PotionBrewing::initPotionBrewing @ 0xc3003c. This
	// reconstruction represents the dedicated pufferfish as raw fish aux 3.
	if(potion&Splash) {if(ingredient==289)return -1;const int next=brew(potion&~Splash,ingredient,aux);return next<0?-1:next|Splash;}
	if(ingredient==289) return potion|Splash;
	if (potion==Water && ingredient==WartId) return Awkward;
	const int type=potion&63;
	if(potion==Water) {
		if(ingredient==Item::redStone->id)return LongMundane;
		if(ingredient==Item::yellowDust->id) return Thick;
		if(ingredient==Item::sugar->id || ingredient==TearId || ingredient==MelonId || ingredient==PowderId || ingredient==CreamId || ingredient==SpiderEyeId || ingredient==RabbitFootId) return Mundane;
	}
	if(ingredient==Item::redStone->id && potion==type && (type==Regeneration || type==Swiftness || type==FireResistance || type==Strength || type==Weakness || type==Slowness || type==WaterBreathing || type==Leaping || type==Poison || type==NightVision || type==Invisibility)) return type|Extended;
	if(ingredient==Item::yellowDust->id && potion==type && (type==Healing || type==Harming || type==Regeneration || type==Swiftness || type==Strength || type==Leaping || type==Poison)) return type|Strong;
	if(ingredient==FermentedEyeId) {
		if(potion==Water || potion==Awkward || potion==Mundane || potion==Thick || potion==Strength || potion==(Strength|Strong))return Weakness;
		if(potion==LongMundane || potion==(Strength|Extended))return Weakness|Extended;
		if(type==NightVision) return Invisibility|(potion&Extended);
		if(type==Healing || type==Poison) return Harming|(potion&Strong);
		if((type==Swiftness || type==Leaping) && !(potion&Strong)) return Slowness|(potion&Extended);
	}
	if (potion!=Awkward) return -1;
	if (ingredient==MelonId) return Healing;
	if (ingredient==TearId) return Regeneration;
	if (ingredient==Item::sugar->id) return Swiftness;
	if (ingredient==CreamId) return FireResistance;
	if (ingredient==PowderId) return Strength;
	if (ingredient==SpiderEyeId) return Poison;
	if (ingredient==GoldenCarrotId) return NightVision;
	if (ingredient==RabbitFootId) return Leaping;
	if (ingredient==Item::fish_raw->id && aux==3) return WaterBreathing;
	return -1;
}

GlassBottleItem::GlassBottleItem() : Item(PotionItem::BottleId-256)
{
	setIcon("potion_bottle_empty",0)->setCategory(4)->setDescriptionId("glassBottle");
}

int GlassBottleItem::useOn(ItemInstance* stack,Player* player,int x,int y,int z,int,float,float,float)
{
	if (!player || !player->region || player->getLevel()->isClientSide || player->region->getMaterial(x,y,z)!=Material::water) return 0;
	ItemInstance water(items[PotionItem::PotionId],1,PotionItem::Water);
	if (!player->abilities.instabuild) stack->remove(1);
	if (stack->isNull()) *stack=water;
	else player->returnUseContainer(*stack,items[PotionItem::PotionId]);
	return 1;
}
