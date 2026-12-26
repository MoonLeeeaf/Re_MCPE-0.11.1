#include "BrewingStandTileEntity.h"

#include "../../Level.h"
#include "../../TileSource.h"
#include "../../../ContainerNbt.h"
#include "../../../entity/player/Player.h"
#include "../../../item/PotionItem.h"
#include "../../../../nbt/CompoundTag.h"
#include <algorithm>

BrewingStandTileEntity::BrewingStandTileEntity(const TilePos& pos)
	: TileEntity(TILE_ENTITY_BREWING_STAND,pos,"BrewingStand"), FillingContainer(4,0,false) {}

bool BrewingStandTileEntity::isIngredient(const ItemInstance& ingredient)
{
	if(ingredient.isNull())return false;
	const int id=ingredient.getId(),aux=ingredient.getAuxValue();
	return PotionItem::brew(PotionItem::Water,id,aux)>=0 || PotionItem::brew(PotionItem::Awkward,id,aux)>=0;
}

void BrewingStandTileEntity::setItem(int slot,ItemInstance* item)
{
	if (item && !item->isNull() && (slot==IngredientSlot ? !isIngredient(*item) : item->getId()!=PotionItem::PotionId || item->count!=1)) return;
	FillingContainer::setItem(slot,item);
	setChanged();
}

bool BrewingStandTileEntity::save(CompoundTag& tag)
{
	TileEntity::save(tag);
	tag.putString("id","BrewingStand");
	tag.putInt("ReBrewTicks",brewTicks);
	tag.putInt("ReBrewIngredient",activeIngredient);
	ContainerNbt::save(*this,tag);
	return true;
}

void BrewingStandTileEntity::load(CompoundTag& tag)
{
	TileEntity::load(tag);
	brewTicks=std::clamp(tag.getInt("ReBrewTicks"),0,BrewDuration);
	activeIngredient=tag.getInt("ReBrewIngredient");
	ContainerNbt::load(*this,tag);
}

bool BrewingStandTileEntity::stillValid(Player* player)
{
	return !removed && player && player->isAlive() && player->region && player->region->getTileEntity(pos)==this &&
	       distanceToSqr(Vec3(player->posX,player->posY,player->posZ))<=64.f;
}

void BrewingStandTileEntity::tick(TileSource& source)
{
	if (source.getLevel()->isClientSide) return;
	auto* ingredient=getItem(IngredientSlot);
	const int id=ingredient && !ingredient->isNull() ? ingredient->getId() : 0;
	int result[IngredientSlot];
	bool canBrew=false;
	for (int slot=0;slot<IngredientSlot;++slot) {
		const auto* bottle=getItem(slot);
		result[slot]=id && bottle && !bottle->isNull() && bottle->getId()==PotionItem::PotionId ? PotionItem::brew(bottle->getAuxValue(),id,ingredient->getAuxValue()) : -1;
		canBrew |= result[slot]>=0;
	}
	if (brewTicks && (!canBrew || id!=activeIngredient)) {
		brewTicks=activeIngredient=0;
		setChanged();
	}
	if (!canBrew) return;
	if (!brewTicks) { brewTicks=BrewDuration; activeIngredient=id; }
	else if (!--brewTicks) {
		for (int slot=0;slot<IngredientSlot;++slot) if (result[slot]>=0) getItem(slot)->setAuxValue(result[slot]);
		ingredient->remove(1);
		if (ingredient->isNull()) setItem(IngredientSlot,nullptr);
		activeIngredient=0;
	}
	setChanged();
}
