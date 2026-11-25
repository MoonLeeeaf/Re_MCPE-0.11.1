#include "StartMenuScreen.h"

#include "Button.h"
#include "GuiRenderContext.h"
#include "../MinecraftClient.h"
#include "../../platform/AppPlatform.h"

StartMenuScreen::StartMenuScreen()
	: Screen(),
	  lastAction(-1),
	  titleX(0),
	  titleY(0)
{
}

StartMenuScreen::~StartMenuScreen()
{
}

void StartMenuScreen::init()
{
	Screen::init();
	if (buttons.empty()) {
		buttons.push_back(new Button(0, "PLAY"));
		buttons.push_back(new Button(1, "OPTIONS"));
		buttons.push_back(new Button(2, "QUIT"));
	}
}

void StartMenuScreen::setupPositions()
{
	int buttonWidth = 200;
	int buttonHeight = 24;
	int centerX = width / 2 - buttonWidth / 2;
	int startY = height / 2 - 10;
	for (size_t i = 0; i < buttons.size(); ++i) {
		buttons[i]->x = centerX;
		buttons[i]->y = startY + (int)i * 30;
		buttons[i]->width = buttonWidth;
		buttons[i]->height = buttonHeight;
	}
	titleX = width / 2;
	titleY = height / 4;
}

bool StartMenuScreen::isPauseScreen()
{
	return false;
}

bool StartMenuScreen::isInGameScreen()
{
	return false;
}

bool StartMenuScreen::renderGameBehind()
{
	return false;
}

void StartMenuScreen::buttonClicked(Button* button)
{
	if (!button) return;
	lastAction = button->id;
	switch (button->id) {
	case 0:
		// TODO: create LocalPlayer and start a flat world.
		status = "PLAY: WORLD CREATION NOT IMPLEMENTED YET";
		break;
	case 1:
		status = "OPTIONS: NOT IMPLEMENTED YET";
		break;
	case 2:
		if (minecraft && minecraft->getPlatform()) {
			minecraft->getPlatform()->finish();
		}
		break;
	default:
		break;
	}
}

void StartMenuScreen::render(GuiRenderContext& context, int mouseX, int mouseY,
                             float)
{
	// Simple vertical "dirt" style background made of bands.
	for (int i = 0; i < 16; ++i) {
		int shade = 48 + (i % 2) * 8;
		unsigned color = 0xFF000000u | (shade << 16) | (shade << 8) | shade;
		context.fill(0, height * i / 16, width, height / 16 + 1, color);
	}

	context.drawTextScaled("MINECRAFT PE", titleX - 6 * 12 * 3 / 2,
	                       titleY, 0xFFFFFFFFu, 3, true);
	context.drawTextScaled("0.11.1 RECONSTRUCTION", titleX - 6 * 21 * 1 / 2,
	                       titleY + 34, 0xFFC0C0C0u, 1, true);

	for (size_t i = 0; i < buttons.size(); ++i) {
		buttons[i]->render(context, mouseX, mouseY);
	}

	if (!status.empty()) {
		context.drawTextScaled(status, 8, height - 34, 0xFFFFFF00u, 1, true);
	}

	context.drawTextScaled("GUI RENDER TEST", 8, height - 18, 0xFF808080u, 1,
	                       false);
}
