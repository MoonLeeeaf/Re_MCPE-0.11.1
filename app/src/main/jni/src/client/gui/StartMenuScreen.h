#ifndef NET_MINECRAFT_CLIENT_GUI_SCREENS__STARTMENUSCREEN_H__
#define NET_MINECRAFT_CLIENT_GUI_SCREENS__STARTMENUSCREEN_H__

//package net.minecraft.client.gui.screens;
//
// Minimal reconstructed main menu. The real 0.11.1 screen has many tabs and
// online/login buttons; this implementation provides the core layout and
// button handling needed to validate the screen stack and renderer.

#include "Screen.h"

#include <string>

class Button;

class StartMenuScreen : public Screen
{
public:
	StartMenuScreen();
	virtual ~StartMenuScreen();

	void init() override;
	void setupPositions() override;
	void tick() override;
	void render(GuiRenderContext& context, int mouseX, int mouseY, float partialTick) override;
	bool isPauseScreen() override;
	bool isInGameScreen() override;
	bool renderGameBehind() override;

	void buttonClicked(Button* button) override;

	int lastAction;
	int titleX;
	int titleY;
	std::string status;
	float skyboxYaw;
	float skyboxPitch;
	float panoramaTimer;
};

#endif /*NET_MINECRAFT_CLIENT_GUI_SCREENS__STARTMENUSCREEN_H__*/
