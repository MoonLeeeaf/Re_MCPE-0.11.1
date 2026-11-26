#include "StartMenuScreen.h"

#include "Button.h"
#include "GuiRenderContext.h"
#include "NinePatch.h"
#include "PlayScreen.h"
#include "../MinecraftClient.h"
#include "../../platform/AppPlatform.h"
#include "../../util/Language.h"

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

// Touch::StartMenuScreen::init @ 0x241efc (local subset)
void StartMenuScreen::init()
{
	Screen::init();
	if (buttons.empty()) {
		buttons.push_back(new Button(0, Language::instance().get("menu.play")));
		buttons.push_back(new Button(1, "L"));
		buttons.push_back(new Button(2, "O"));
	}

	if (renderContext) {
		NinePatchFactory factory(renderContext, "gui/spritesheet.png");
		if (!buttons[0]->ninePatch) {
			buttons[0]->setNinePatch(factory.createSymmetrical(
				IntRectangle(8, 32, 8, 8), 2, 2, 200.0f, 40.0f));
			buttons[0]->setPressedNinePatch(factory.createSymmetrical(
				IntRectangle(0, 32, 8, 8), 2, 2, 200.0f, 40.0f));
		}
		if (!buttons[1]->ninePatch) {
			buttons[1]->setNinePatch(factory.createSymmetrical(
				IntRectangle(8, 32, 8, 8), 2, 2, 44.0f, 44.0f));
			buttons[1]->setPressedNinePatch(factory.createSymmetrical(
				IntRectangle(0, 32, 8, 8), 2, 2, 44.0f, 44.0f));
		}
		if (!buttons[2]->ninePatch) {
			buttons[2]->setNinePatch(factory.createSymmetrical(
				IntRectangle(8, 32, 8, 8), 2, 2, 44.0f, 44.0f));
			buttons[2]->setPressedNinePatch(factory.createSymmetrical(
				IntRectangle(0, 32, 8, 8), 2, 2, 44.0f, 44.0f));
		}
	}
}

void StartMenuScreen::setupPositions()
{
	// Touch::StartMenuScreen::setupPlayButtons @ 0x21bce0
	// main Play button 100x30, horizontally centred, slightly below centre.
	int playWidth = 100;
	int playHeight = 30;
	int centerX = width / 2 - playWidth / 2;
	int playY = height / 2 + 10;

	if (buttons.size() >= 1) {
		buttons[0]->x = centerX;
		buttons[0]->y = playY;
		buttons[0]->width = playWidth;
		buttons[0]->height = playHeight;
	}
	// Options / Language icon buttons: 28x28 in the bottom-right corner.
	if (buttons.size() >= 2) {
		buttons[1]->x = width - 28 - 2;
		buttons[1]->y = height - 28 - 2;
		buttons[1]->width = 28;
		buttons[1]->height = 28;
	}
	if (buttons.size() >= 3) {
		buttons[2]->x = width - 28 - 2 - 28 - 3;
		buttons[2]->y = height - 28 - 2;
		buttons[2]->width = 28;
		buttons[2]->height = 28;
	}

	titleX = width / 2;
	titleY = 12;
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

// Touch::StartMenuScreen::buttonClicked @ 0x20ed28
void StartMenuScreen::buttonClicked(Button* button)
{
	if (!button) return;
	lastAction = button->id;
	switch (button->id) {
	case 0:
		// first Play button -> PlayScreen(1), local world list state 11
		if (minecraft) minecraft->setScreen(new PlayScreen(true));
		break;
	case 1:
		status = "LANGUAGE: NOT IMPLEMENTED YET";
		break;
	case 2:
		status = "OPTIONS: NOT IMPLEMENTED YET";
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

	int titleW = 512;
	if (titleW > width) titleW = width;
	if (titleW > 0) {
		int titleH = (titleW * 64) / 512;
		int titleXPos = (width - titleW) / 2;
		context.drawTexture("gui/title.png", titleXPos, 12, titleW, titleH,
		                    0, 0);
	}

	for (size_t i = 0; i < buttons.size(); ++i) {
		buttons[i]->render(context, mouseX, mouseY);
	}

	if (!status.empty()) {
		context.drawTextScaled(status, 8, height - 34, 0xFFFFFF00u, 1, true);
	}

	context.drawTextScaled("V0.11.1 alpha - CrescentLeaf", 4,
	                       height - 10, 0xFFE0E0E0u, 1, true);
	context.drawTextScaled("Copyright Mojang AB", 4,
	                       height - 20, 0xFFA0A0A0u, 1, false);
}
