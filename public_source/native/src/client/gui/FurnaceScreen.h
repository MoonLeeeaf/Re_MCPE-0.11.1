#pragma once
#include "BaseContainerScreen.h"
#include <vector>

class FurnaceTileEntity;

class FurnaceScreen : public TouchContainerScreen
{
public:
	FurnaceScreen(Player* player, FurnaceTileEntity* furnace);
	void setupPositions() override;
	void render(GuiRenderContext& context, int mouseX, int mouseY, float partialTick) override;

protected:
	int containerSlotAt(int x, int y) const override;
	int inventorySlotAt(int index) const override;
	int inventoryPaneSize() const override;
	void activateSlot(int slot) override;
	void moveItem(int slot, int count) override;

private:
	void refreshInventory();
	FurnaceTileEntity* furnace;
	int slotX[3]{}, slotY[3]{};
	int selectedSlot = 0;
	std::vector<int> candidates;
};
