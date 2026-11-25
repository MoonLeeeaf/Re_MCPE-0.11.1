#ifndef NET_MINECRAFT_CLIENT_GUI_SCREENS__PLAYSCREEN_H__
#define NET_MINECRAFT_CLIENT_GUI_SCREENS__PLAYSCREEN_H__

//package net.minecraft.client.gui.screens;
//
// Main menu/PlayScreen. The 0.11.1 class is a large state machine with local
// world lists, realms/MCOS and skin panels. This reconstruction keeps the real
// main-menu layout (title + panorama + single large Play button + small
// language/options buttons) and defers the world-list state machine.

#include "StartMenuScreen.h"

class Button;

class PlayScreen : public StartMenuScreen
{
public:
	PlayScreen();
	virtual ~PlayScreen();

	void init() override;
	void setupPositions() override;
	void render(GuiRenderContext& context, int mouseX, int mouseY, float partialTick) override;
	void buttonClicked(Button* button) override;
};

#endif /*NET_MINECRAFT_CLIENT_GUI_SCREENS__PLAYSCREEN_H__*/
