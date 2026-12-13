#ifndef NET_MINECRAFT_WORLD_ENTITY_ITEM__ITEMENTITY_H__
#define NET_MINECRAFT_WORLD_ENTITY_ITEM__ITEMENTITY_H__

//package net.minecraft.world.entity.item;
//
// Reconstructed from class_ItemEntity_part1.c (0.11.1).
// After the Entity base:
//   +324 ItemInstance item
//   +340 int   age
//   +344 int   pickupDelay
//   +348 float bobOffs
//   +352 int   health
//   +356 int   lifespan
//
// Entity is 324 bytes of meaningful state in 0.11.1 (the ARM sizeof is padded
// to 328); the reconstructed C++ base keeps the same field order.

#include "../Entity.h"
#include "../../item/ItemInstance.h"
#include <memory>

class Player;
class CompoundTag;
class EntityDamageSource;
class Level;

class ItemEntity : public Entity
{
public:
	static const int LIFETIME = 6000;

	explicit ItemEntity(TileSource* region);
	ItemEntity(TileSource* region, float x, float y, float z,
	           const ItemInstance& item);
	virtual ~ItemEntity();

	void normalTick() override;
	void tick(TileSource&) override;

	bool hurt(EntityDamageSource& source, int damage) override;
	void burn(int damage) override;
	void playerTouch(Player* player) override;

	bool isItemEntity() override;
	bool isPushable() override;

	void addAdditionalSaveData(CompoundTag& tag) const override;
	void readAdditionalSaveData(const CompoundTag& tag) override;
	void saveLocal(CompoundTag& tag) const;
	static std::unique_ptr<ItemEntity> loadLocal(TileSource& source,const CompoundTag& tag);

	bool checkInTile(float x, float y, float z);
	void _validateItem();

	ItemInstance item; // 324
	int age;           // 340
	int pickupDelay;   // 344
	float bobOffs;     // 348
	int health;        // 352
	int lifespan;      // 356

private:
	void moveDrop(float dx, float dy, float dz);
};

#endif /*NET_MINECRAFT_WORLD_ENTITY_ITEM__ITEMENTITY_H__*/
