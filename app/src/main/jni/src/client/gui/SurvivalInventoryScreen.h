#ifndef NET_MINECRAFT_CLIENT_GUI_SCREENS__SURVIVALINVENTORYSCREEN_H__
#define NET_MINECRAFT_CLIENT_GUI_SCREENS__SURVIVALINVENTORYSCREEN_H__

//package net.minecraft.client.gui.screens;

#include "BaseContainerScreen.h"

class Player;
class ItemInstance;

class SurvivalInventoryScreen : public BaseContainerScreen
{
public:
	explicit SurvivalInventoryScreen(Player* player);
	virtual ~SurvivalInventoryScreen();

	void init() override;
	void setupPositions() override;
	void tick() override;
	void render(GuiRenderContext& context, int mouseX, int mouseY, float partialTick) override;
	bool renderGameBehind() override;

	void drawSlotItemAt(GuiRenderContext& context, const ItemInstance* item, int x, int y);

	Player* player;
	int selectedTab;
	int guiX;
	int guiY;
};

#endif /*NET_MINECRAFT_CLIENT_GUI_SCREENS__SURVIVALINVENTORYSCREEN_H__*/
