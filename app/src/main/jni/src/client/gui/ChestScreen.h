#ifndef NET_MINECRAFT_CLIENT_GUI_SCREENS__CHESTSCREEN_H__
#define NET_MINECRAFT_CLIENT_GUI_SCREENS__CHESTSCREEN_H__

//package net.minecraft.client.gui.screens;

#include "BaseContainerScreen.h"

class Player;
class ChestTileEntity;
class ContainerMenu;
class ItemInstance;
class GuiRenderContext;

class ChestScreen : public BaseContainerScreen
{
public:
	ChestScreen(Player* player, ChestTileEntity* chest);
	virtual ~ChestScreen();

	void init() override;
	void setupPositions() override;
	void tick() override;
	void render(GuiRenderContext& context, int mouseX, int mouseY, float partialTick) override;
	bool renderGameBehind() override;

	void drawSlotItemAt(GuiRenderContext& context, const ItemInstance* item, int x, int y);

	Player* player;
	ChestTileEntity* chest;
	int selectedSlot;
	int guiX;
	int guiY;
};

#endif /*NET_MINECRAFT_CLIENT_GUI_SCREENS__CHESTSCREEN_H__*/
