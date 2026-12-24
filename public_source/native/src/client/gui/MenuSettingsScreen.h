#pragma once

#include "Screen.h"
#include "../PlayerSkin.h"

// Local subset of class_LanguageScreen_part1.c / class_OptionsScreen_part1.c.
class MenuSettingsScreen : public Screen
{
public:
	MenuSettingsScreen(bool language,bool inGame=false,bool graphics=false)
		: language(language),inGame(inGame),category(graphics?3:0) {}
	void init() override;
	void setupPositions() override;
	void render(GuiRenderContext& context, int x, int y, float partialTick) override;
	bool renderGameBehind() override { return inGame; }
	bool handleBackEvent(bool isDown) override;
	void buttonClicked(Button* button) override;
	void mouseMoved(int x, int y) override;
	void mouseReleased(int x, int y, int button) override;
	void mouseClicked(int x,int y,int button) override;
	void keyboardNewChar(const std::string& input,bool repeat) override;
	void tick() override;

private:
	bool language;
	bool inGame;
	int category = 0;
	PlayerSkin previewSkin=PlayerSkin::Steve;
	std::string pendingSkinPng, pendingSkinPixels;
	bool pickingSkin=false;
	const char* skinError=nullptr;
	void updateCategory();
	TextBox* announcement=nullptr;
	void saveAnnouncement();
};
