#include "FurnaceTileEntity.h"

#include "../../TileSource.h"
#include "../../tile/Tile.h"
#include "../../tile/FurnaceTile.h"
#include "../../../entity/player/Player.h"
#include "../../../item/Item.h"
#include "../../../item/ItemInstance.h"
#include "../../../../nbt/CompoundTag.h"
#include "../../../ContainerNbt.h"
#include <algorithm>

// _ZN17FurnaceTileEntityC2ERK7TilePos @ 0x298ac8 (furnace variant)
FurnaceTileEntity::FurnaceTileEntity(const TilePos& pos)
	: TileEntity(TILE_ENTITY_FURNACE, pos, "Furnace"),
	  litTime(0),
	  litDuration(0),
	  tickCount(0),
	  _canBeFinished(false),
	  finished(false)
{
}

FurnaceTileEntity::~FurnaceTileEntity()
{
}

bool FurnaceTileEntity::stillValid(Player* player)
{
	if (removed || !player) return false;
	float dx = (pos.x + 0.5f) - player->posX;
	float dy = (pos.y + 0.5f) - player->posY;
	float dz = (pos.z + 0.5f) - player->posZ;
	return (dx * dx + dy * dy + dz * dz) <= 64.0f;
}

ItemInstance* FurnaceTileEntity::getItem(int slot)
{
	if (slot < 0 || slot > 2 || items[slot].isNull()) return 0;
	return &items[slot];
}

void FurnaceTileEntity::setItem(int slot, ItemInstance* item)
{
	if (slot < 0 || slot > 2) return;
	if (item) items[slot] = *item;
	else items[slot].setNull();
	setChanged();
}

void FurnaceTileEntity::startOpen(Player&)
{
}

void FurnaceTileEntity::stopOpen(Player&)
{
}

void FurnaceTileEntity::setContainerChanged()
{
	setChanged();
}

// _ZN17FurnaceTileEntity6isSlotEmptyEi (helper)
bool FurnaceTileEntity::isSlotEmpty(int slot)
{
	if (slot < 0 || slot > 2) return true;
	return items[slot].isNull() || items[slot].count == 0;
}

static ItemInstance smeltResult(int itemId, int data)
{
	// FurnaceRecipes constructor @ 0x2a6458: smooth stone brick is aux-specific;
	// logs, cactus, mushrooms, netherrack and clay blocks match by item ID.
	if (Tile::stoneBrickSmooth && itemId == Tile::stoneBrickSmooth->id && data == 0)
		return ItemInstance(Tile::stoneBrickSmooth, 1, 2);
	if (Item::coal && ((Tile::log && itemId == Tile::log->id) || (Tile::log2 && itemId == Tile::log2->id)))
		return ItemInstance(Item::coal, 1, 1);
	if (Tile::cactus && itemId == Tile::cactus->id && Item::dye_powder)
		return ItemInstance(Item::dye_powder, 1, 2);
	if (Tile::redMushroom && itemId == Tile::redMushroom->id && Item::dye_powder)
		return ItemInstance(Item::dye_powder, 1, 1);
	if (Tile::netherrack && itemId == Tile::netherrack->id && Item::netherbrick)
		return ItemInstance(Item::netherbrick, 1, 0);
	if (Tile::clay && itemId == Tile::clay->id && Tile::hardenedClay)
		return ItemInstance(Tile::hardenedClay, 1, 0);
	if (Tile::sand && itemId == Tile::sand->id && Tile::glass) {
		return ItemInstance(Tile::glass->id, 1, 0);
	}
	if (Tile::stoneBrick && itemId == Tile::stoneBrick->id && Tile::rock) {
		return ItemInstance(Tile::rock->id, 1, 0);
	}
	if (Tile::goldOre && itemId == Tile::goldOre->id && Item::goldIngot) {
		return ItemInstance(Item::goldIngot->id, 1, 0);
	}
	if (Tile::ironOre && itemId == Tile::ironOre->id && Item::ironIngot) {
		return ItemInstance(Item::ironIngot->id, 1, 0);
	}
	if (Tile::diamondOre && itemId == Tile::diamondOre->id && Item::diamond) {
		return ItemInstance(Item::diamond->id, 1, 0);
	}
	if (Tile::coalOre && itemId == Tile::coalOre->id && Item::coal) {
		return ItemInstance(Item::coal->id, 1, 0);
	}
	if (Tile::emeraldOre && itemId == Tile::emeraldOre->id && Item::emerald) {
		return ItemInstance(Item::emerald->id, 1, 0);
	}
	if (Tile::redStoneOre && itemId == Tile::redStoneOre->id && Item::redStone) {
		return ItemInstance(Item::redStone->id, 1, 0);
	}
	if (Tile::lapisOre && itemId == Tile::lapisOre->id && Item::dye_powder) {
		return ItemInstance(Item::dye_powder->id, 1, 4);
	}
	if (Item::porkChop_raw && itemId == Item::porkChop_raw->id && Item::porkChop_cooked) {
		return ItemInstance(Item::porkChop_cooked->id, 1, 0);
	}
	if (Item::beef_raw && itemId == Item::beef_raw->id && Item::beef_cooked) {
		return ItemInstance(Item::beef_cooked->id, 1, 0);
	}
	if (Item::chicken_raw && itemId == Item::chicken_raw->id && Item::chicken_cooked) {
		return ItemInstance(Item::chicken_cooked->id, 1, 0);
	}
	if (itemId==411) return ItemInstance(Item::items[412]);
	if (Item::fish_raw && itemId == Item::fish_raw->id && Item::fish_cooked) {
		return data == 0 || data == 1 ? ItemInstance(Item::fish_cooked->id, 1, data) : ItemInstance();
	}
	if (Item::potato && itemId == Item::potato->id && Item::potatoBaked) {
		return ItemInstance(Item::potatoBaked->id, 1, 0);
	}
	if (Item::clay && itemId == Item::clay->id && Item::brick) {
		return ItemInstance(Item::brick->id, 1, 0);
	}
	return ItemInstance();
}

bool FurnaceTileEntity::isIngredient(const ItemInstance& item)
{
	return !item.isNull() && !smeltResult(item.getId(), item.getAuxValue()).isNull();
}

ItemInstance FurnaceTileEntity::getIngredientResult() const
{
	const auto& input = items[SLOT_INGREDIENT];
	return input.isNull() ? ItemInstance() : smeltResult(input.getId(), input.getAuxValue());
}

bool FurnaceTileEntity::canSmelt()
{
	const ItemInstance result = getIngredientResult();
	if (result.isNull()) return false;
	if (items[SLOT_RESULT].isNull()) return true;
	if (!ItemInstance::isStackable(&items[SLOT_RESULT], &result)) return false;
	return items[SLOT_RESULT].count < items[SLOT_RESULT].getMaxStackSize();
}

bool FurnaceTileEntity::canBurn()
{
	return litTime <= 0 && !items[SLOT_FUEL].isNull() && isFuel(items[SLOT_FUEL]) &&
	       canSmelt();
}

// _ZN17FurnaceTileEntity9isFuelEPK12ItemInstance
bool FurnaceTileEntity::isFuel(const ItemInstance& item)
{
	return getBurnDuration(item) > 0;
}

// _ZN17FurnaceTileEntity16getBurnDurationEPK12ItemInstance
int FurnaceTileEntity::getBurnDuration(const ItemInstance& item)
{
	if (item.isNull()) return 0;
	int id = item.getId();
	if (Item::coal && id == Item::coal->id) return 1600;
	if (Item::stick && id == Item::stick->id) return 100;
	if (Tile::wood && id == Tile::wood->id) return 300;
	if (Tile::log && (id == Tile::log->id || (Tile::log2 && id == Tile::log2->id))) return 300;
	if (Tile::sapling && id == Tile::sapling->id) return 100;
	if (Tile::coalBlock && id == Tile::coalBlock->id) return 16000;
	return 0;
}

void FurnaceTileEntity::burn()
{
	if (items[SLOT_FUEL].isNull()) return;
	litTime = getBurnDuration(items[SLOT_FUEL]);
	litDuration = litTime;
	if (items[SLOT_FUEL].count > 1) {
		items[SLOT_FUEL].count--;
	} else {
		items[SLOT_FUEL].setNull();
	}
	setChanged();
}

// _ZN17FurnaceTileEntity4tickEP10TileSource @ 0x...
void FurnaceTileEntity::tick(TileSource& source)
{
	TileEntity::tick(source);
	const int previousBurn = litTime, previousCook = tickCount;

	if (litTime > 0) {
		--litTime;
	}

	if (litTime <= 0 && canBurn()) {
		burn();
	}

	if (litTime > 0 && canSmelt()) {
		++tickCount;
		if (tickCount >= BURN_INTERVAL) {
			tickCount = 0;
			ItemInstance result = getIngredientResult();
			if (items[SLOT_RESULT].isNull()) {
				items[SLOT_RESULT] = result;
			} else {
				items[SLOT_RESULT].count++;
			}
			if (items[SLOT_INGREDIENT].count > 1) {
				items[SLOT_INGREDIENT].count--;
			} else {
				items[SLOT_INGREDIENT].setNull();
			}
			setChanged();
		}
	} else {
		tickCount = 0;
	}
	if (previousBurn != litTime || previousCook != tickCount) setChanged();
	const auto* expected = isLit() ? Tile::furnace_lit : Tile::furnace;
	if (expected && source.getTile(pos.x, pos.y, pos.z) != expected->id)
		FurnaceTile::setLit(isLit(), source, pos.x, pos.y, pos.z);
}

int FurnaceTileEntity::getBurnProgress(int max)
{
	if (litDuration <= 0) return 0;
	return (int)((float)litTime / (float)litDuration * max);
}

int FurnaceTileEntity::getLitProgress(int max)
{
	return (int)((float)tickCount / (float)BURN_INTERVAL * max);
}

bool FurnaceTileEntity::isFinished()
{
	return false;
}

// _ZN17FurnaceTileEntity4saveEP11CompoundTag
bool FurnaceTileEntity::save(CompoundTag& tag)
{
	TileEntity::save(tag);
	tag.putString("id", "Furnace");
	tag.putShort("BurnTime", (short)litTime);
	tag.putShort("CookTime", (short)tickCount);
	tag.putShort("CookTimeTotal", (short)BURN_INTERVAL);
	tag.putInt("BurnDuration", litDuration);
	ContainerNbt::save(*this, tag);
	return true;
}

// _ZN17FurnaceTileEntity4loadEP11CompoundTag
void FurnaceTileEntity::load(CompoundTag& tag)
{
	TileEntity::load(tag);
	ContainerNbt::load(*this, tag);
	litTime = std::max(0, int(tag.getShort("BurnTime")));
	tickCount = std::clamp(int(tag.getShort("CookTime")), 0, BURN_INTERVAL - 1);
	litDuration = std::max({litTime, tag.getInt("BurnDuration"), getBurnDuration(items[SLOT_FUEL])});
}
