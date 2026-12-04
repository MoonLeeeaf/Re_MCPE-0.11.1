#ifndef NET_MINECRAFT_WORLD_ENTITY_PLAYER__INVENTORY_H__
#define NET_MINECRAFT_WORLD_ENTITY_PLAYER__INVENTORY_H__

//package net.minecraft.world.entity.player;
//
// Reconstructed from class_Inventory_part1.c (0.11.1).

#include "../../FillingContainer.h"

class Player;
class Entity;
class Tile;
class ItemInstance;

class Inventory : public FillingContainer
{
public:
	static const int INVENTORY_SIZE = 36;
	static const int MAX_SELECTION_SIZE = 9;

	Inventory(Player* player, bool creativeMode);
	virtual ~Inventory();

	void clearInventoryWithDefault(bool creativeMode);

	// _ZN9Inventory10selectSlotEi @ 0x2c3aa0
	void selectSlot(int slot);
	int getSelectedSlot() const { return selectedSlot; }
	// _ZN9Inventory16getSelectionSizeEv @ 0x2c3ab0
	static int getSelectionSize() { return MAX_SELECTION_SIZE; }

	ItemInstance* getSelectedItem();

	// _ZN9Inventory15getAttackDamageEP6Entity @ 0x2c3ab4
	int getAttackDamage(Entity* entity);
	// _ZN9Inventory10canDestroyEP4Tile @ 0x2c3acc
	bool canDestroy(Tile* tile);
	// _ZN9Inventory15getDestroySpeedEP4Tile @ 0x2c3aec
	float getDestroySpeed(Tile* tile);

	bool add(ItemInstance* item) override;

	int selectedSlot; // +32
	Player* player;   // +36
};

#endif /*NET_MINECRAFT_WORLD_ENTITY_PLAYER__INVENTORY_H__*/
