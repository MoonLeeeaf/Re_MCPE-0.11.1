#ifndef NET_MINECRAFT_CLIENT_GUI_SCREENS__FURNACESCREEN_H__
#define NET_MINECRAFT_CLIENT_GUI_SCREENS__FURNACESCREEN_H__

//package net.minecraft.client.gui.screens;

#include "BaseContainerScreen.h"

class Player;
class FurnaceTileEntity;
class ContainerMenu;
class ItemInstance;

class FurnaceScreen : public BaseContainerScreen
{
public:
	FurnaceScreen(Player* player, FurnaceTileEntity* furnace);
	virtual ~FurnaceScreen();

	void init() override;
	void setupPositions() override;
	void tick() override;
	void render(GuiRenderContext& context, int mouseX, int mouseY, float partialTick) override;
	bool renderGameBehind() override;

	void drawSlotItemAt(GuiRenderContext& context, const ItemInstance* item, int x, int y);

	Player* player;
	FurnaceTileEntity* furnace;
	int selectedSlot;
	int guiX;
	int guiY;
};

#endif /*NET_MINECRAFT_CLIENT_GUI_SCREENS__FURNACESCREEN_H__*/
