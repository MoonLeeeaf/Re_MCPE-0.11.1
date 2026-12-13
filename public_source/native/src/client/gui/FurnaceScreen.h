#pragma once
#include "BaseContainerScreen.h"
#include <vector>
#include <cstdint>

class FurnaceTileEntity;

class FurnaceScreen : public TouchContainerScreen
{
public:
	FurnaceScreen(Player* player, FurnaceTileEntity* furnace);
	FurnaceScreen(Player* player,uint32_t token);
	void readRemoteState(std::vector<ItemInstance>& items,int burn,int progress);
	void removed() override;
	void tick() override;
	uint32_t remoteToken=0;
	void setupPositions() override;
	void render(GuiRenderContext& context, int mouseX, int mouseY, float partialTick) override;

protected:
	int containerSlotAt(int x, int y) const override;
	int inventorySlotAt(int index) const override;
	int inventoryPaneSize() const override;
	void activateSlot(int slot) override;
	void moveItem(int slot, int count) override;
	bool acceptsStack(int slot,const ItemInstance& item) const override;

private:
	void refreshInventory();
	FurnaceTileEntity* furnace;
	int slotX[3]{}, slotY[3]{};
	int selectedSlot = 0;
	int remoteBurn=0, remoteProgress=0;
	std::vector<int> candidates;
};
