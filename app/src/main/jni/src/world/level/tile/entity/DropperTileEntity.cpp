#include "DropperTileEntity.h"

#include "../../Level.h"
#include "../../TileSource.h"
#include "../../../ContainerNbt.h"
#include "../../../Facing.h"
#include "../../../entity/item/ItemEntity.h"
#include "../../../entity/player/Player.h"
#include "../../../../nbt/CompoundTag.h"
#include "FurnaceTileEntity.h"

#include <algorithm>

DropperTileEntity::DropperTileEntity(const TilePos& pos)
	: TileEntity(TILE_ENTITY_DROPPER,pos,"Dropper"), FillingContainer(9,0,false) {}

void DropperTileEntity::setItem(int slot, ItemInstance* item)
{
	FillingContainer::setItem(slot,item);
	setChanged();
}

bool DropperTileEntity::save(CompoundTag& tag)
{
	TileEntity::save(tag);
	tag.putString("id","Dropper");
	tag.putInt("ReconstructedPendingTicks",pendingTicks);
	ContainerNbt::save(*this,tag);
	return true;
}

void DropperTileEntity::load(CompoundTag& tag)
{
	TileEntity::load(tag);
	pendingTicks = std::clamp(tag.getInt("ReconstructedPendingTicks"),0,4);
	ContainerNbt::load(*this,tag);
}

bool DropperTileEntity::stillValid(Player* player)
{
	return !removed && player && player->region && player->region->getTileEntity(pos) == this &&
	       distanceToSqr(Vec3(player->posX,player->posY,player->posZ)) <= 64.f;
}

void DropperTileEntity::scheduleDispense()
{
	if (!pendingTicks) { pendingTicks = 4; setChanged(); }
}

void DropperTileEntity::tick(TileSource& source)
{
	if (source.getLevel()->isClientSide || !pendingTicks) return;
	--pendingTicks;
	setChanged();
	if (!pendingTicks) dispense(source,source.getData(pos) & 7);
}

void DropperTileEntity::dispense(TileSource& source, int face)
{
	if (face < 0 || face >= 6) return;
	auto& level = *source.getLevel();
	int chosen = -1, seen = 0;
	for (int slot = 0; slot < getContainerSize(); ++slot) {
		const auto* stack = getItem(slot);
		if (stack && !stack->isNull() && level.getRandom().nextInt(++seen) == 0) chosen = slot;
	}
	if (chosen < 0) {
		level.playSound(pos.x+.5f,pos.y+.5f,pos.z+.5f,"random.click",.3f,.8f);
		return;
	}
	const int dx = Facing::STEP_X[face], dy = Facing::STEP_Y[face], dz = Facing::STEP_Z[face];
	ItemInstance one(*getItem(chosen));
	one.count = 1;
	if (auto* target = dynamic_cast<Container*>(source.getTileEntity(pos.x+dx,pos.y+dy,pos.z+dz))) {
		const auto* furnace = dynamic_cast<FurnaceTileEntity*>(target);
		const int furnaceSlot = dy < 0 && FurnaceTileEntity::isIngredient(one) ? FurnaceTileEntity::SLOT_INGREDIENT :
		                        dy == 0 && FurnaceTileEntity::isFuel(one) ? FurnaceTileEntity::SLOT_FUEL : -1;
		int empty = -1, merge = -1;
		for (int slot = 0; slot < target->getContainerSize(); ++slot) {
			if (furnace && slot != furnaceSlot) continue;
			const auto* stack = target->getItem(slot);
			if (!stack || stack->isNull()) { if (empty < 0) empty = slot; }
			else if (ItemInstance::isStackable(stack,&one) &&
			         stack->count < stack->getMaxStackSize()) { merge = slot; break; }
		}
		if (merge >= 0) {
			one = *target->getItem(merge);
			++one.count;
			target->setItem(merge,&one);
		} else if (empty >= 0) target->setItem(empty,&one);
		else return;
	} else {
		auto* entity = new ItemEntity(&source,pos.x+.5f+dx*.7f,pos.y+.5f+dy*.7f,pos.z+.5f+dz*.7f,one);
		entity->motionX = dx*.2f;
		entity->motionY = .1f+dy*.2f;
		entity->motionZ = dz*.2f;
		entity->pickupDelay = 10;
		level.addEntity(entity);
	}
	ItemInstance rest(*getItem(chosen));
	rest.remove(1);
	setItem(chosen,rest.isNull() ? nullptr : &rest);
	level.playSound(pos.x+.5f,pos.y+.5f,pos.z+.5f,"random.click",.3f,1.f);
}
