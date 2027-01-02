#ifndef NET_MINECRAFT_CLIENT_GUI__BASECONTAINERSCREEN_H__
#define NET_MINECRAFT_CLIENT_GUI__BASECONTAINERSCREEN_H__

//package net.minecraft.client.gui.screens;

#include "Screen.h"
#include "InventoryLayout.h"
#include "StackSplitGesture.h"
#include "ElasticScroll.h"
#include <chrono>
#include <memory>

class BaseContainerMenu;
class Container;
class ItemInstance;
class Player;
class MinecraftClient;
class NinePatchLayer;

class BaseContainerScreen : public Screen
{
public:
	explicit BaseContainerScreen(BaseContainerMenu* menu);
	virtual ~BaseContainerScreen();

	void init() override;
	void tick() override;
	bool closeOnPlayerHurt() override;

	BaseContainerMenu* menu;
};

// Shared container screens. Nonnegative slot numbers address
// the container; negative values encode inventory slots as -slot-1.
class TouchContainerScreen : public BaseContainerScreen
{
public:
	TouchContainerScreen(Player* player, Container* container);
	TouchContainerScreen(Player* player, std::unique_ptr<Container> container);
	~TouchContainerScreen() override;
	void init() override;
	void removed() override;
	void tick() override;
	void lostFocus() override;
	void mouseMoved(int x, int y) override;
	void mouseScrolled(int x, int y, double steps) override;
	void setupPositions() override;
	bool isPauseScreen() override { return false; }
	bool renderGameBehind() override { return true; }
	const InventoryLayout& layout() const { return frame; }

protected:
	using Pane=InventoryGrid;
	void mouseClicked(int x, int y, int button) override;
	void mouseReleased(int x, int y, int button) override;
	void drawPanel(GuiRenderContext& context);
	void drawHeader(GuiRenderContext& context, const std::string& title);
	void drawStorage(GuiRenderContext& context);
	void drawGrid(GuiRenderContext& context, Pane& pane, int count, int first, bool inventory);
	void drawHover(GuiRenderContext& context,int x,int y);
	void drawSlot(GuiRenderContext& context, const ItemInstance* item, int x, int y, bool selected = false);
	static bool transfer(Container& from, int slot, Container& to, int count, int onlySlot = -1, int firstSlot = 0);
	virtual int containerSlotAt(int x, int y) const;
	virtual void activateSlot(int slot);
	virtual void moveItem(int slot, int count) = 0;
	virtual bool acceptsStack(int slot,const ItemInstance&) const { return true; }
	virtual bool itemMoving() const;
	bool stackSelected(int slot) const;
	int slotSize=18;
	InventoryLayout frame;
	InventoryArt art;
	int workY=0;
	void blit(GuiRenderContext& context, int x, int y, int w, int h, int u, int v, int tw, int th);
	Player* player;
	Container* container;
	Pane inventoryPane{}, containerPane{},hotbar{};

private:
	std::unique_ptr<Container> ownedContainer;
	int scrollLimit(const Pane& pane) const;
	const ItemInstance* itemAt(int slot) const;
	int heldMilliseconds() const;
	void moveHeldItem();
	void moveSelected(int target,bool split);
	int hit(int x, int y) const;
	static constexpr int noSlot = -1000, closeSlot = -1001;
	int pressed = noSlot, downX = 0, downY = 0, lastY = 0;
	int moveSource=noSlot;
	StackSplitGesture splitGesture;
	bool dragged = false;
	Pane* scrollPane = nullptr;
	std::chrono::steady_clock::time_point downTime;
};

#endif /*NET_MINECRAFT_CLIENT_GUI__BASECONTAINERSCREEN_H__*/
