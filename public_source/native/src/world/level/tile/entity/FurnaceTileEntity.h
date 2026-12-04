#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE_ENTITY__FURNACETILEENTITY_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE_ENTITY__FURNACETILEENTITY_H__

//package net.minecraft.world.level.tile.entity;

#include "TileEntity.h"
#include "../../../Container.h"
#include "../../../item/ItemInstance.h"

class CompoundTag;
class Player;

class FurnaceTileEntity : public TileEntity, public Container
{
public:
	static const int SLOT_INGREDIENT = 0;
	static const int SLOT_FUEL = 1;
	static const int SLOT_RESULT = 2;
	static const int BURN_INTERVAL = 200;

	explicit FurnaceTileEntity(const TilePos& pos);
	virtual ~FurnaceTileEntity();

	int getContainerSize() const override { return 3; }
	int getMaxStackSize() const override { return 64; }
	std::string getName() const override { return "Furnace"; }
	bool stillValid(Player* player) override;

	ItemInstance* getItem(int slot) override;
	void setItem(int slot, ItemInstance* item) override;

	void startOpen(Player& player) override;
	void stopOpen(Player& player) override;
	void setContainerChanged() override;

	void tick(TileSource& source) override;
	bool isFinished() override;

	int getBurnProgress(int max);
	int getLitProgress(int max);
	bool isLit() const { return litTime > 0; }
	bool isSlotEmpty(int slot);

	void burn();
	static bool isFuel(const ItemInstance& item);
	static bool isIngredient(const ItemInstance& item);
	static int getBurnDuration(const ItemInstance& item);
	bool canBurn();
	bool canSmelt();
	ItemInstance getIngredientResult() const;

	bool save(CompoundTag& tag) override;
	void load(CompoundTag& tag) override;

	int litTime;
	int litDuration;
	int tickCount;
	ItemInstance items[3];

private:
	bool _canBeFinished;
	bool finished;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE_ENTITY__FURNACETILEENTITY_H__*/
