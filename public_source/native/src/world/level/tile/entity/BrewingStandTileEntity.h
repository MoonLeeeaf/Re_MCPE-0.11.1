#pragma once

#include "TileEntity.h"
#include "../../../FillingContainer.h"

class BrewingStandTileEntity final : public TileEntity, public FillingContainer {
public:
	explicit BrewingStandTileEntity(const TilePos&);
	static constexpr int IngredientSlot=3, BrewDuration=400;
	static bool isIngredient(const ItemInstance& ingredient);
	void setItem(int,ItemInstance*) override;
	void setContainerChanged() override { setChanged(); }
	bool save(CompoundTag&) override;
	void load(CompoundTag&) override;
	bool stillValid(Player*) override;
	void tick(TileSource&) override;
	int remainingTicks() const { return brewTicks; }
private:
	int brewTicks=0, activeIngredient=0;
};
