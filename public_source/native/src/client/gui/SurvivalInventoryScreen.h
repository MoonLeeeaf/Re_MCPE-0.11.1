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

	const InventoryLayout& layout() const { return frame; }
	const InventoryGrid& recipeGrid() const { return recipeList; }

private:
	bool itemMoving() const;
	int storageSlotAt(int x,int y) const;
	void moveStackAt(int slot,bool split);
	int moveSource=-1;
	StackSplitGesture splitGesture;
	void activateStorage(int slot);
	void selectRecipe(int index);
	void updateCraftButton();
	bool canCraftHere() const;
	InventoryArt art;
	InventoryLayout frame;
	InventoryGrid recipeList,storage;
	InventoryGrid* dragGrid=nullptr;
	Player* player;
	CraftingType craftingType = CraftingType::Hand;
	int stationX = 0, stationY = 0, stationZ = 0;
	int armorAt(int x,int y) const;
	int heldSlot=-1,pressedRecipe=-1,pressedArmor=-1,downX=0,downY=0,lastY=0;
	int recipeCount() const;
	int selectedRecipe = -1;
	bool dragged = false;
};

#endif /*NET_MINECRAFT_CLIENT_GUI_SCREENS__SURVIVALINVENTORYSCREEN_H__*/
