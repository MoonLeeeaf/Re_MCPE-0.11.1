#include "Inventory.h"

#include "Player.h"
#include "../../item/ItemInstance.h"
#include "../../item/Item.h"
#include "../../level/tile/Tile.h"
#include "../../level/material/Material.h"

// _ZN9InventoryC2EP6Playerb @ 0x2d4344
Inventory::Inventory(Player* player_, bool creativeMode)
	: FillingContainer(INVENTORY_SIZE, 0, creativeMode),
	  selectedSlot(0),
	  player(player_)
{
}

Inventory::~Inventory()
{
}

// _ZN9Inventory25clearInventoryWithDefaultEb @ 0x2d4384
void Inventory::clearInventoryWithDefault(bool creativeMode)
{
	clearInventory(-1);
	isCreative = creativeMode;
}

// _ZN9Inventory10selectSlotEi @ 0x2c3aa0
void Inventory::selectSlot(int slot)
{
	if (slot >= 0 && slot < MAX_SELECTION_SIZE) selectedSlot = slot;
}

ItemInstance* Inventory::getSelectedItem()
{
	return getItem(selectedSlot);
}

// _ZN9Inventory15getAttackDamageEP6Entity @ 0x2c3ab4
int Inventory::getAttackDamage(Entity* entity)
{
	ItemInstance* item = getSelectedItem();
	return item && !item->isNull() && item->item ? item->getAttackDamage(entity) : 1;
}

// _ZN9Inventory10canDestroyEP4Tile @ 0x2c3acc
bool Inventory::canDestroy(Tile* tile)
{
	if (!tile || !tile->material) return false;
	if (tile->material->isAlwaysDestroyable()) return true;
	ItemInstance* item = getSelectedItem();
	return item ? item->canDestroySpecial(tile) : false;
}

// _ZN9Inventory15getDestroySpeedEP4Tile @ 0x2c3aec
float Inventory::getDestroySpeed(Tile* tile)
{
	ItemInstance* item = getSelectedItem();
	return item && !item->isNull() && item->item ? item->getDestroySpeed(tile) : 1.0f;
}

// _ZN9Inventory3addEP12ItemInstance @ 0x2da3e8
bool Inventory::add(ItemInstance* item)
{
	if (isCreative) return true;
	if (player && player->destroying) return true;
	return FillingContainer::add(item);
}
