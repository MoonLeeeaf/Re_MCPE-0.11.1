#include "StartMenuScreen.h"

#include "Button.h"
#include "GuiRenderContext.h"
#include "../MinecraftClient.h"
#include "../../platform/AppPlatform.h"

#include <cmath>

StartMenuScreen::StartMenuScreen()
	: Screen(),
	  lastAction(-1),
	  titleX(0),
	  titleY(0),
	  skyboxYaw(0.0f),
	  skyboxPitch(0.0f),
	  panoramaTimer(0.0f)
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

void StartMenuScreen::tick()
{
	Screen::tick();
	panoramaTimer += 1.0f;
	const float DEG2RAD = 0.017453292519943295f;
	skyboxYaw = -panoramaTimer * 0.1f * DEG2RAD;
	skyboxPitch = (std::sin(panoramaTimer / 400.0f) * 25.0f + 20.0f) * DEG2RAD;
}

void StartMenuScreen::render(GuiRenderContext& context, int mouseX, int mouseY,
                             float)
{
	context.drawSkybox(skyboxYaw, skyboxPitch);
	context.fill(0, 0, width, height, 0x33000000u);

	int titleW = width / 2;
	if (titleW > 512) titleW = 512;
	int titleH = titleW / 8;
	int titleXPos = (width - titleW) / 2;
	int titleYPos = height / 8;
	context.drawTexture("gui/title.png", titleXPos, titleYPos, titleW, titleH, 0, 0);
	context.drawTextScaled("0.11.1 RECONSTRUCTION",
	                       (width - 21 * 6) / 2, titleYPos + titleH + 8,
	                       0xFFE0E0E0u, 1, true);

	for (size_t i = 0; i < buttons.size(); ++i) {
		buttons[i]->render(context, mouseX, mouseY);
	}

	if (!status.empty()) {
		context.drawTextScaled(status, 8, height - 34, 0xFFFFFF00u, 1, true);
	}

	context.drawTextScaled("GUI RENDER TEST", 8, height - 18, 0xFF808080u, 1,
	                       false);
}
