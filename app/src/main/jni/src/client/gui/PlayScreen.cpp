#include "PlayScreen.h"

#include "Button.h"
#include "GuiRenderContext.h"
#include "NinePatch.h"

PlayScreen::PlayScreen()
	: StartMenuScreen()
{
}

PlayScreen::~PlayScreen()
{
}

void PlayScreen::init()
{
	Screen::init();
	if (buttons.empty()) {
		buttons.push_back(new Button(0, "PLAY"));
		buttons.push_back(new Button(1, "L"));
		buttons.push_back(new Button(2, "O"));
	}

	if (renderContext) {
		NinePatchFactory factory(renderContext, "gui/spritesheet.png");
		if (!buttons[0]->ninePatch) {
			buttons[0]->setNinePatch(factory.createSymmetrical(
				IntRectangle(34, 43, 14, 14), 3, 3, 200.0f, 40.0f));
			buttons[0]->setPressedNinePatch(factory.createSymmetrical(
				IntRectangle(49, 43, 14, 14), 3, 3, 200.0f, 40.0f));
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

void PlayScreen::setupPositions()
{
	int playWidth = 200;
	if (playWidth > width - 20) playWidth = width - 20;
	int playHeight = 40;
	int centerX = (width - playWidth) / 2;
	int playY = height / 2 - 10;

	if (buttons.size() >= 1) {
		buttons[0]->x = centerX;
		buttons[0]->y = playY;
		buttons[0]->width = playWidth;
		buttons[0]->height = playHeight;
	}
	if (buttons.size() >= 2) {
		buttons[1]->x = width - 104;
		buttons[1]->y = height - 92;
		buttons[1]->width = 44;
		buttons[1]->height = 44;
	}
	if (buttons.size() >= 3) {
		buttons[2]->x = width - 54;
		buttons[2]->y = height - 92;
		buttons[2]->width = 44;
		buttons[2]->height = 44;
	}

	titleX = width / 2;
	titleY = height / 8;
}

void PlayScreen::buttonClicked(Button* button)
{
	if (!button) return;
	lastAction = button->id;
	switch (button->id) {
	case 0:
		status = "PLAY: WORLD CREATION NOT IMPLEMENTED YET";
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

void PlayScreen::render(GuiRenderContext& context, int mouseX, int mouseY,
                        float)
{
	context.drawSkybox(skyboxYaw, skyboxPitch);
	context.fill(0, 0, width, height, 0x33000000u);

	int titleW = width - 40;
	if (titleW > 274) titleW = 274;
	int titleH = 44;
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

	context.drawTextScaled("V0.11.1 ALPHA", 8, height - 20, 0xFFE0E0E0u, 1,
	                       true);
	context.drawTextScaled("COPYRIGHT MOJANG AB", 8, height - 10,
	                       0xFFA0A0A0u, 1, false);
}
