#include "PauseScreen.h"

#include "Button.h"
#include "GuiRenderContext.h"
#include "NinePatch.h"
#include "MenuSettingsScreen.h"
#include "StartMenuScreen.h"
#include "../MinecraftClient.h"
#include "../../util/Language.h"
#include "../../world/entity/player/Player.h"
#include <algorithm>

void PauseScreen::init()
{
	if (buttons.empty()) {
		const char* labels[] = {"pauseScreen.back", "pauseScreen.options", "pauseScreen.quit"};
		for (int i = 0; i < 3; ++i) buttons.push_back(new Button(i, Language::instance().get(labels[i])));
	}
	if (!renderContext) return;
	NinePatchFactory factory(renderContext, "gui/spritesheet.png");
	for (Button* button : buttons) {
		button->setTextScale(1);
		button->setNinePatch(factory.createSymmetrical(IntRectangle(8, 32, 8, 8), 2, 2, 100, 26));
		button->setPressedNinePatch(factory.createSymmetrical(IntRectangle(0, 32, 8, 8), 2, 2, 100, 26));
	}
}

void PauseScreen::setupPositions()
{
	// PauseScreen::setupPositions @ 0x286d60. Compress on short viewports.
	const int step = std::clamp((height - 56) / 3, 18, 32);
	for (Button* button : buttons) {
		button->x = width / 20;
		button->y = 48 + button->id * step;
		button->width = 8 * (width / 20);
		button->height = std::min(26, step - 2);
	}
}

void PauseScreen::render(GuiRenderContext& context, int x, int y, float)
{
	renderBackground(context);
	const std::string title = Language::instance().get("pauseScreen.header");
	const int margin = width / 20, columnWidth = 8 * margin;
	context.drawTextScaled(title, margin + (columnWidth - context.getTextWidth(title, 1)) / 2, 31, 0xFFFFFFFFu, 1, true);
	// The original PackedScrollContainer lists session players. This client
	// only has a local session; its single entry uses the same panel bounds.
	if (const auto* player = minecraft ? minecraft->getPlayer() : nullptr) {
		const int left = width - margin - columnWidth, top = height / 10;
		const int panelHeight = 8 * top;
		if (columnWidth > 2 && panelHeight > 2) {
			context.drawTexturePart("gui/spritesheet.png", left, top, columnWidth, panelHeight,
			                        1.f/256, 54.f/256, 2.f/256, 56.f/256);
			context.setClip(left + 1, top + 1, columnWidth - 2, panelHeight - 2);
			const std::string name = player->getName().empty() ? "Steve" : player->getName();
			context.drawTextScaled(name, left + 5, top + 5, 0xFFFFFFFFu, 1, true);
			context.clearClip();
		}
	}
	for (Button* button : buttons) button->render(context, x, y);
	if (saveFailed) {
		const auto error = Language::instance().get("reconstruction.chunkSaveFailed");
		context.drawTextScaled(error, 5, height - 12, 0xFFFFBBBBu, 1, true);
	}
}

bool PauseScreen::handleBackEvent(bool isDown)
{
	if (!isDown && minecraft) minecraft->setScreen(nullptr);
	return true;
}

void PauseScreen::buttonClicked(Button* button)
{
	if (!minecraft || !button) return;
	if (button->id == 0) minecraft->setScreen(nullptr);
	else if (button->id == 1) minecraft->setScreen(new MenuSettingsScreen(false, true));
	else if (button->id == 2) {
		if (minecraft->stopLocalGame()) minecraft->setScreen(new StartMenuScreen());
		else saveFailed = true;
	}
}
