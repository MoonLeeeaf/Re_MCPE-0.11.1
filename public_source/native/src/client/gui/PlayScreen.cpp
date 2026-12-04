#include "PlayScreen.h"

#include "Button.h"
#include "CreateWorldScreen.h"
#include "GuiRenderContext.h"
#include "NinePatch.h"
#include "StartMenuScreen.h"
#include "TitleBar.h"
#include "../MinecraftClient.h"
#include "../../platform/AppPlatform.h"
#include "../../util/Language.h"
#include "../../world/level/storage/LevelStorageSource.h"
#include "../../world/level/storage/LevelData.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <ctime>

namespace {
constexpr int listX = 10;
constexpr int rowHeight = 32;

std::string fit(GuiRenderContext& context, std::string text, int width)
{
	if (context.getTextWidth(text, 1) <= width) return text;
	if (context.getTextWidth("...", 1) > width) return {};
	while (!text.empty() && context.getTextWidth(text + "...", 1) > width) {
		size_t pos = text.size() - 1;
		while (pos && (static_cast<unsigned char>(text[pos]) & 0xC0) == 0x80) --pos;
		text.resize(pos);
	}
	return text + "...";
}

std::string lastPlayed(int stamp)
{
	auto& lang = Language::instance();
	const auto days = (std::time(nullptr) - stamp) / 86400;
	if (!stamp || days >= 60) return lang.get("playscreen.lastPlayed.longAgo");
	if (days < 1) return lang.get("playscreen.lastPlayed.today");
	if (days == 1) return lang.get("playscreen.lastPlayed.yesterday");
	if (days < 14) return lang.format("playscreen.lastPlayed.daysAgo", std::to_string(days));
	return lang.format("playscreen.lastPlayed.weeksAgo", std::to_string((days + 3) / 7));
}

void patch(NinePatchLayer* layer, GuiRenderContext& context, int x, int y, int w, int h)
{
	if (!layer || w <= 0 || h <= 0) return;
	layer->setSize(w, h);
	layer->draw(context, x, y);
}
}

PlayScreen::PlayScreen(bool localPlay) : localPlay(localPlay) {}
PlayScreen::~PlayScreen() = default;

// PlayScreen::init @ 0x1bf0a4; LocalServerListItemElement::init @ 0x1d81c8.
void PlayScreen::init()
{
	auto& lang = Language::instance();
	if (buttons.empty()) {
		buttons.push_back(new Button(1, lang.get("gui.back")));
		if (localPlay) buttons.push_back(new Button(2, lang.get("playscreen.new")));
	}
	if (localPlay && minecraft && minecraft->getPlatform()) {
		LevelStorageSource storage(minecraft->getPlatform()->getDataPath());
		storage.getLevelList(worlds);
	}
	if (!renderContext) return;
	NinePatchFactory factory(renderContext, "gui/spritesheet.png");
	for (Button* button : buttons) {
		button->setTextScale(1);
		button->setNinePatch(factory.createSymmetrical(IntRectangle(8, 32, 8, 8), 2, 2, 38, 18));
		button->setPressedNinePatch(factory.createSymmetrical(IntRectangle(0, 32, 8, 8), 2, 2, 38, 18));
	}
	backdrop.reset(factory.createSymmetrical(IntRectangle(34, 43, 14, 14), 3, 3, 32, 32));
	rowNormal.reset(factory.createSymmetrical(IntRectangle(8, 32, 8, 8), 2, 2, 120, 32));
	rowPressed.reset(factory.createSymmetrical(IntRectangle(0, 32, 8, 8), 2, 2, 120, 32));
	iconNormal.reset(factory.createSymmetrical(IntRectangle(112, 0, 8, 67), 2, 2, 32, 32));
	iconPressed.reset(factory.createSymmetrical(IntRectangle(120, 0, 8, 67), 2, 2, 32, 32));
}

// PlayScreen::setupPositions @ 0x1983b8; HeaderButton::setMsg @ 0x164400.
void PlayScreen::setupPositions()
{
	for (Button* button : buttons) {
		button->width = 10 + (renderContext ? renderContext->getTextWidth(button->msg, 1) : 28);
		button->height = 18;
		button->x = button->id == 1 ? 4 : width - 4 - button->width;
		button->y = 4;
	}
	listWidth = std::max(0, width - 20);
	listHeight = std::max(0, height - listY - 6);
	scroll = std::clamp(scroll, 0, maxScroll());
}

int PlayScreen::maxScroll() const { return std::max(0, int(worlds.size()) * rowHeight - listHeight); }

int PlayScreen::rowAt(int x, int y) const
{
	if (x < listX || x >= listX + listWidth || y < listY || y >= listY + listHeight) return -1;
	const int row = (y - listY + scroll) / rowHeight;
	return row < int(worlds.size()) ? row : -1;
}

bool PlayScreen::overEdit(int x) const { return x >= listX + listWidth - 32; }

// PlayScreen::render @ 0x1c11e8; LocalServerListItemElement::render @ 0x1f04fc.
void PlayScreen::render(GuiRenderContext& context, int x, int y, float partialTick)
{
	renderMenuPanorama(context, partialTick);
	patch(backdrop.get(), context, listX - 3, listY - 3, listWidth + 6, listHeight + 6);
	if (localPlay) renderList(context, x, y);
	drawGuiTitleBar(context, width, 0);
	const auto title = Language::instance().get(localPlay ? "playscreen.header.local" : "playscreen.header.realms");
	context.drawTextScaled(title, (width - context.getTextWidth(title, 1)) / 2, 9, 0xFFFFFFFFu, 1, true);
	for (Button* button : buttons) button->render(context, x, y);
	if (openFailed) {
		const auto message = Language::instance().get("reconstruction.worldOpenFailed");
		context.fill(4, height - 20, width - 8, 16, 0xD0202020u);
		context.drawTextScaled(message, 8, height - 16, 0xFFFFBBBBu, 1, true);
	}
}

void PlayScreen::renderList(GuiRenderContext& context, int x, int y)
{
	if (listWidth <= 0 || listHeight <= 0) return;
	context.setClip(listX, listY, listWidth, listHeight);
	const int bodyWidth = listWidth - 32;
	const int editX = listX + bodyWidth;
	const int hovered = rowAt(x, y);
	for (int i = scroll / rowHeight; i < int(worlds.size()); ++i) {
		const int top = listY + i * rowHeight - scroll;
		if (top >= listY + listHeight) break;
		const bool pressed = !dragging && i == pressedRow && i == hovered;
		patch(pressed && !pressedEdit ? rowPressed.get() : rowNormal.get(), context, listX, top, bodyWidth, rowHeight);
		patch(pressed && pressedEdit ? iconPressed.get() : iconNormal.get(), context, editX, top, 32, rowHeight);
		constexpr float s = 1.0f / 256.0f;
		context.drawTexturePart("gui/gui.png", editX + 9, top + 9, 13, 12,
		                        182*s, 21*s, 194*s, 32*s);
		const auto& world = worlds[i];
		const auto mode = Language::instance().get(world.gameType == 1 ?
			"createWorldScreen.gameMode.creative" : "createWorldScreen.gameMode.survival");
		char size[32];
		const double mb = double(world.size) / (1024 * 1024);
		if (world.size < 1024) std::snprintf(size, sizeof(size), "%lld B", world.size);
		else if (mb < 1) std::snprintf(size, sizeof(size), "%.1f KB", double(world.size) / 1024);
		else if (mb < 1024) std::snprintf(size, sizeof(size), "%.1f MB", mb);
		else std::snprintf(size, sizeof(size), "%.3f GB", mb / 1024);
		const int sizeWidth = context.getTextWidth(size, 1);
		context.drawTextScaled(fit(context, world.name, bodyWidth - sizeWidth - 15), listX + 5, top + 5, 0xFFFFFFFFu, 1, true);
		context.drawTextScaled(size, editX - sizeWidth - 5, top + 5, 0xFFBBBBBBu, 1, true);
		const std::string version=world.generatorVersion==LevelData::LegacyGeneratorVersion ? "flat-v1" : "terrain-v"+std::to_string(world.generatorVersion);
		const auto label=world.importedTerrain ? Language::instance().get("reconstruction.generatorImported") :
		    world.followsLatestGenerator ? Language::instance().get("reconstruction.generatorLatest")+" "+version : version;
		const auto generator=fit(context,label,bodyWidth-10);
		const int genWidth=context.getTextWidth(generator,1);
		context.drawTextScaled(fit(context, mode + "  " + lastPlayed(world.lastPlayed), bodyWidth - genWidth - 14),
		                       listX + 5, top + 16, 0xFFBBBBBBu, 1, true);
		context.drawTextScaled(generator,std::max(listX+5,editX-genWidth-5),top+16,0xFFBBBBBBu,1,true);
	}
	context.clearClip();
}

bool PlayScreen::handleBackEvent(bool isDown)
{
	if (!isDown && minecraft) minecraft->setScreen(new StartMenuScreen());
	return true;
}

void PlayScreen::buttonClicked(Button* button)
{
	if (!minecraft || !button) return;
	if (button->id == 1) handleBackEvent(false);
	else minecraft->setScreen(new CreateWorldScreen());
}

void PlayScreen::mouseClicked(int x, int y, int button)
{
	pressedRow = rowAt(x, y);
	pressedEdit = overEdit(x);
	dragging = false;
	startY = lastY = y;
	Screen::mouseClicked(x, y, button);
}

void PlayScreen::mouseScrolled(int x,int y,double steps)
{
	if (x>=listX && x<listX+listWidth && y>=listY && y<listY+listHeight)
		scroll=std::clamp(scroll-int(steps*rowHeight),0,maxScroll());
}

void PlayScreen::mouseMoved(int, int y)
{
	if (pressedRow < 0) return;
	if (!dragging && std::abs(y - startY) > 4) dragging = true;
	if (dragging) scroll = std::clamp(scroll + lastY - y, 0, maxScroll());
	lastY = y;
}

void PlayScreen::mouseReleased(int x, int y, int button)
{
	const int row = pressedRow;
	const bool click = !dragging && row >= 0 && row == rowAt(x, y) && pressedEdit == overEdit(x);
	pressedRow = -1;
	dragging = false;
	Screen::mouseReleased(x, y, button);
	if (click && minecraft) {
		// LocalServerListItemElement plays random.click on row activation.
		minecraft->playGuiClick();
		if (pressedEdit) minecraft->setScreen(new CreateWorldScreen(worlds[row]));
		else if (!minecraft->startLocalGame(worlds[row].id)) {
			openFailed = true;
			LevelStorageSource storage(minecraft->getPlatform()->getDataPath());
			storage.getLevelList(worlds);
			setupPositions();
		}
	}
}

void PlayScreen::lostFocus()
{
	Screen::lostFocus();
	pressedRow = -1;
	dragging = false;
}
