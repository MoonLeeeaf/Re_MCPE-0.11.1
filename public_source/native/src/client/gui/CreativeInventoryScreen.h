#pragma once

#include "Screen.h"
#include "InventoryLayout.h"
#include "StackSplitGesture.h"
#include "ElasticScroll.h"
#include <array>
#include <memory>

class ItemInstance;
class NinePatchLayer;

class CreativeInventoryScreen : public Screen
{
public:
	CreativeInventoryScreen();
	~CreativeInventoryScreen() override;
	void init() override;
	void setupPositions() override;
	void render(GuiRenderContext& context, int x, int y, float partialTick) override;
	bool renderGameBehind() override { return true; }
	bool isPauseScreen() override { return true; }
	bool handleBackEvent(bool down) override;
	void lostFocus() override;
	void mouseClicked(int x, int y, int button) override;
	void mouseMoved(int x, int y) override;
	void mouseScrolled(int x, int y, double steps) override;
	void mouseReleased(int x, int y, int button) override;
	void buttonClicked(Button* button) override;
	const InventoryLayout& layout() const { return frame; }
	const InventoryGrid& catalogGrid() const { return grid; }

private:
	int indexAt(int x, int y) const;
	int maxScroll() const;
	int gridCount() const;
	const ItemInstance* gridItem(int index) const;
	bool localInventory() const;
	int inventoryOffset() const;
	int inventorySlot(int index) const;
	int storageSlotAt(int x,int y) const;
	void updateCraftButton();
	void useSlot(int slot);
	std::array<std::vector<ItemInstance*>, 5> items;
	InventoryLayout frame;
	InventoryGrid grid;
	InventoryArt art;
	int category=0;
	int tabSize = 24, pressedHotbar = -1;
	int pressed = -1, startY = 0, lastY = 0;
	bool scrolling = false, gridPointer = false;
	const ItemInstance* catalogPick = nullptr;
	int inventoryPick = -1;
	int recipePick=-1;
	StackSplitGesture splitGesture;
};
