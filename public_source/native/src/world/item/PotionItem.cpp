#include "PotionItem.h"

#include "ItemInstance.h"
#include "../entity/player/Player.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/material/Material.h"
#include <algorithm>

PotionItem::PotionItem() : Item(PotionId-256)
{
	setIcon("potion_bottle_drinkable",0)->setCategory(4)->setMaxStackSize(1)->setStackedByData(true)->setDescriptionId("potion");
}

int PotionItem::use(ItemInstance& stack,Player& player)
{
	if (!player.getLevel() || player.getLevel()->isClientSide || player.isUsingItem()) return 0;
	player.startUsingItem(stack,32);
	return 1;
}

ItemInstance* PotionItem::useTimeDepleted(ItemInstance* stack,Level* level,Player* player)
{
	if (!level || level->isClientSide || !player) return stack;
	switch (stack->getAuxValue()) {
	case Healing: player->heal(4); break;
	case Regeneration: player->regenerationTicks=std::max(player->regenerationTicks,900); break;
	case Swiftness: player->speedPotionTicks=std::max(player->speedPotionTicks,3600); break;
	case FireResistance: player->fireResistanceTicks=std::max(player->fireResistanceTicks,3600); break;
	}
	if (!player->abilities.instabuild) *stack=ItemInstance(items[BottleId]);
	player->playSound("random.drink",.5f,1.f);
	return stack;
}

const std::string& PotionItem::getDescriptionId(const ItemInstance* stack) const
{
	static const std::string water="item.emptyPotion",awkward="reconstruction.potion.awkward",healing="potion.heal.postfix",
	                         regeneration="potion.regeneration.postfix",speed="potion.moveSpeed.postfix",fire="potion.fireResistance.postfix";
	switch (stack ? stack->getAuxValue() : Water) {
	case Awkward: return awkward;
	case Healing: return healing;
	case Regeneration: return regeneration;
	case Swiftness: return speed;
	case FireResistance: return fire;
	default: return water;
	}
}

int PotionItem::brew(int potion,int ingredient)
{
	if (potion==Water && ingredient==WartId) return Awkward;
	if (potion!=Awkward) return -1;
	if (ingredient==MelonId) return Healing;
	if (ingredient==TearId) return Regeneration;
	if (ingredient==Item::sugar->id) return Swiftness;
	if (ingredient==CreamId) return FireResistance;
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
