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
	listPanel.reset(factory.createSymmetrical({0,53,3,4},1,1));
	listRow.reset(factory.createSymmetrical({0,54,3,3},1,1));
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
	// PauseScreen::init / rebuildPlayerList @ 0x29ccec: packed 15-unit rows.
	if (const auto* player = minecraft ? minecraft->getPlayer() : nullptr) {
		const int left = width - margin - columnWidth, top = height / 10;
		const int panelHeight = 8 * top;
		if (columnWidth > 2 && panelHeight > 2) {
			if (listPanel) { listPanel->setSize(columnWidth,panelHeight); listPanel->draw(context,left,top); }
			const auto names=minecraft->getLanGuestNames();
			listScrollMax=std::max(0,15*(1+int(names.size()))-panelHeight);
			listMotion.advance(listScroll,listScrollMax);
			context.setClip(left,top,columnWidth,panelHeight);
			const auto row=[&](const std::string& name,int i,uint32_t color) {
				const int rowY=top+i*15-listScroll;
				if (rowY+15<=top || rowY>=top+panelHeight) return;
				if (listRow) { listRow->setSize(columnWidth,15); listRow->draw(context,left,rowY); }
				context.drawTextScaled(name,left+3,rowY+4,color,1,true);
			};
			row(player->getName().empty() ? "Steve" : player->getName(),0,0xff808080u);
			for (size_t i=0;i<names.size();++i) row(names[i],int(i)+1,0xffffffffu);
			context.clearClip();
		}
	}
	for (Button* button : buttons) button->render(context, x, y);
	if (saveFailed) {
		const auto error = Language::instance().get("reconstruction.chunkSaveFailed");
		context.drawTextScaled(error, 5, height - 12, 0xFFFFBBBBu, 1, true);
	}
}

bool PauseScreen::inPlayerList(int x,int y) const
{
	const int margin=width/20, top=height/10;
	return x>=width-9*margin && x<width-margin && y>=top && y<9*top;
}

void PauseScreen::mouseScrolled(int x,int y,double steps)
{
	if (inPlayerList(x,y)) listMotion.wheel(listScroll,-int(std::clamp(steps,-100.,100.)*15),listScrollMax);
}

void PauseScreen::mouseClicked(int x,int y,int button)
{
	if (inPlayerList(x,y)) { listDragging=true; listDragY=y; return; }
	Screen::mouseClicked(x,y,button);
}

void PauseScreen::mouseReleased(int x,int y,int button)
{
	if (listDragging) { listDragging=false; listMotion.release(); return; }
	Screen::mouseReleased(x,y,button);
}

void PauseScreen::mouseMoved(int x,int y)
{
	if (listDragging) {
		listMotion.drag(listScroll,listDragY-y,listScrollMax);
		listDragY=y;
		return;
	}
	Screen::mouseMoved(x,y);
}

void PauseScreen::lostFocus()
{
	listMotion.stop(listScroll,listScrollMax);
	listDragging=false;
	Screen::lostFocus();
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
