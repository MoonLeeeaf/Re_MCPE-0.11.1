#ifndef NET_MINECRAFT_CLIENT_GUI_SCREENS__SURVIVALINVENTORYSCREEN_H__
#define NET_MINECRAFT_CLIENT_GUI_SCREENS__SURVIVALINVENTORYSCREEN_H__

//package net.minecraft.client.gui.screens;

#include "BaseContainerScreen.h"
#include "StackSplitGesture.h"
#include "ElasticScroll.h"
#include "../../world/inventory/CraftingRecipes.h"
#include <memory>

class Player;
class ItemInstance;
class NinePatchLayer;
class TilePos;

class SurvivalInventoryScreen : public BaseContainerScreen
{
public:
	using CraftingType = CraftingRecipes::Station;
	explicit SurvivalInventoryScreen(Player* player);
	SurvivalInventoryScreen(Player* player, const TilePos& station, CraftingType type);
	virtual ~SurvivalInventoryScreen();

	void init() override;
	void setupPositions() override;
	void tick() override;
	void render(GuiRenderContext& context, int mouseX, int mouseY, float partialTick) override;
	bool renderGameBehind() override;
	bool handleBackEvent(bool down) override;
	void lostFocus() override;
	void mouseClicked(int x, int y, int button) override;
	void mouseMoved(int x, int y) override;
	void mouseScrolled(int x, int y, double steps) override;
	void mouseReleased(int x, int y, int button) override;
	void buttonClicked(Button* button) override;

	void drawSlotItemAt(GuiRenderContext& context, const ItemInstance* item, int x, int y);

	Player* player;
	int selectedTab;
	int guiX, guiY;

private:
	bool itemMoving() const;
	int storageSlotAt(int x,int y) const;
	void moveStackAt(int slot,bool split);
	int moveSource=-1;
	StackSplitGesture splitGesture;
	int gridIndex(int x, int y) const;
	int gridCount() const;
	void activateGrid(int index);
	void updateCraftButton();
	bool canCraftHere() const;
	void renderCraftPreview(GuiRenderContext& context);
	std::unique_ptr<NinePatchLayer> panel;
	std::unique_ptr<NinePatchLayer> slotPanel, insetPanel;
	CraftingType craftingType = CraftingType::Hand;
	int stationX = 0, stationY = 0, stationZ = 0;
	int recipeColumns = 1, previewX = 0, previewWidth = 0;
	int tabSize = 24, columns = 1, gridX = 0, gridHeight = 0;
	int scroll = 0, lastY = 0, pressedHotbar = -1;
	ElasticScroll scrollMotion;
	int scrollLimit() const;
	int pressedGrid = -1, downX = 0, downY = 0;
	int selectedRecipe = -1;
	bool scrolling = false, dragged = false;
};

#endif /*NET_MINECRAFT_CLIENT_GUI_SCREENS__SURVIVALINVENTORYSCREEN_H__*/
