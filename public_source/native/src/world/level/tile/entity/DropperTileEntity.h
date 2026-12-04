#pragma once

#include "TileEntity.h"
#include "../../../FillingContainer.h"

class DropperTileEntity : public TileEntity, public FillingContainer {
public:
	explicit DropperTileEntity(const TilePos& pos);
	void setItem(int slot, ItemInstance* item) override;
	void setContainerChanged() override { setChanged(); }
	bool save(CompoundTag& tag) override;
	void load(CompoundTag& tag) override;
	bool stillValid(Player* player) override;
	void tick(TileSource& source) override;
	void scheduleDispense();
private:
	void dispense(TileSource& source, int face);
	int pendingTicks = 0;
};
