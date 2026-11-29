#include "StartMenuScreen.h"

#include "Button.h"
#include "GuiRenderContext.h"
#include "MenuSettingsScreen.h"
#include "NinePatch.h"
#include "PlayScreen.h"
#include "../MinecraftClient.h"
#include "../../platform/AppPlatform.h"
#include "../../util/Language.h"

#include <algorithm>

namespace {
class StartIcon : public Button {
public:
	StartIcon(int id, int u, int v) : Button(id, ""), u(u), v(v) {}
	void renderFace(GuiRenderContext& context, int, int) override
	{
		constexpr float s = 1.0f / 256.0f;
		context.drawTexturePart("gui/touchgui.png", x + 3, y + 3, 22, 21,
		                        u*s, v*s, (u+22)*s, (v+21)*s);
	}
private:
	int u, v;
};
}

StartMenuScreen::StartMenuScreen() = default;
StartMenuScreen::~StartMenuScreen() = default;

// Touch::StartMenuScreen::init @ 0x241efc; render @ 0x21bed8 hides Realms.
void StartMenuScreen::init()
{
	if (buttons.empty()) {
		buttons.push_back(new Button(2, Language::instance().get("menu.play")));
		buttons.push_back(new StartIcon(4, 218, 0));
		buttons.push_back(new StartIcon(5, 222, 21));
	}
	if (!renderContext) return;
	int w, h;
	if (renderContext->getImageSize("gui/title.png", w, h) && w > 0 && h > 0) {
		titleWidth = w;
		titleHeight = h;
	}
	NinePatchFactory factory(renderContext, "gui/spritesheet.png");
	for (Button* button : buttons) {
		const bool icon = button->id != 2;
		button->setTextScale(1);
		button->setNinePatch(factory.createSymmetrical(
			icon ? IntRectangle(112, 0, 8, 67) : IntRectangle(8, 32, 8, 8), 2, 2, 100, 30));
		button->setPressedNinePatch(factory.createSymmetrical(
			icon ? IntRectangle(120, 0, 8, 67) : IntRectangle(0, 32, 8, 8), 2, 2, 100, 30));
	}
}

void StartMenuScreen::setupPositions()
{
	if (buttons.empty()) return;
	buttons[0]->x = width / 2 - 50;
	buttons[0]->y = height / 2 + 10;
	buttons[0]->width = 100;
	buttons[0]->height = 30;
	for (int i = 1; i < 3; ++i) {
		buttons[i]->x = width - 30 - (i - 1) * 31;
		buttons[i]->y = height - 30;
		buttons[i]->width = buttons[i]->height = 28;
	}
}

bool StartMenuScreen::isPauseScreen() { return false; }
bool StartMenuScreen::isInGameScreen() { return false; }
bool StartMenuScreen::renderGameBehind() { return false; }
void StartMenuScreen::tick() { Screen::tick(); }

bool StartMenuScreen::handleBackEvent(bool isDown)
{
	if (!isDown && minecraft && minecraft->getPlatform()) minecraft->getPlatform()->finish();
	return true;
}

// Touch::StartMenuScreen::buttonClicked @ 0x20ed28
void StartMenuScreen::buttonClicked(Button* button)
{
	if (!minecraft || !button) return;
	if (button->id == 2) minecraft->setScreen(new PlayScreen(true));
	else if (button->id == 4) minecraft->setScreen(new MenuSettingsScreen(false));
	else if (button->id == 5) minecraft->setScreen(new MenuSettingsScreen(true));
}

void StartMenuScreen::render(GuiRenderContext& context, int mouseX, int mouseY, float partialTick)
{
	renderMenuPanorama(context, partialTick);
	const int w = std::min(width, titleWidth);
	if (w > 0) context.drawTexture("gui/title.png", width / 2 - w / 2, 12,
	                              w, w * titleHeight / titleWidth, 0, 0);
	context.drawTextScaled("v0.11.1 alpha", 1, height - 10, 0xFFFFFFFFu, 1, true);
	context.drawTextScaled(Language::instance().get("menu.copyright"), 1, height - 20,
	                       0xFFFFFFFFu, 1, true);
	for (Button* button : buttons) button->render(context, mouseX, mouseY);
}
