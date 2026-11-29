#include "CreateWorldScreen.h"

#include "Button.h"
#include "GuiRenderContext.h"
#include "NinePatch.h"
#include "PlayScreen.h"
#include "TextBox.h"
#include "TitleBar.h"
#include "../MinecraftClient.h"
#include "../../platform/AppPlatform.h"
#include "../../util/Language.h"
#include "../../util/StringUtils.h"
#include "../../world/level/storage/LevelStorageSource.h"

#include <algorithm>
#include <cerrno>
#include <cstdlib>
#include <ctime>
#include <limits>

namespace {
enum Control { Back, AdvancedOrDelete, Action, Survival, Creative, Old, Infinite, Flat,
               AlwaysDay, Confirm, Cancel };

std::string tr(const char* key) { return Language::instance().get(key); }

void centered(GuiRenderContext& context, const std::string& text, int width, int y)
{
	context.drawTextScaled(text, (width - context.getTextWidth(text, 1)) / 2, y, 0xFFFFFFFFu, 1, true);
}

void wrapped(GuiRenderContext& context, const std::string& text, int x, int y, int width)
{
	if (width <= 0) return;
	std::string line;
	size_t lastSpace = std::string::npos;
	for (size_t pos = 0; pos < text.size();) {
		size_t end = pos + 1;
		while (end < text.size() && (static_cast<unsigned char>(text[end]) & 0xC0) == 0x80) ++end;
		const auto glyph = text.substr(pos, end - pos);
		if (!line.empty() && context.getTextWidth(line + glyph, 1) > width) {
			const auto breakAt = lastSpace == std::string::npos ? line.size() : lastSpace;
			context.drawTextScaled(line.substr(0, breakAt), x, y, 0xFFFFFFFFu, 1, true);
			line = breakAt == line.size() ? std::string() : line.substr(breakAt + 1);
			lastSpace = std::string::npos;
			y += 10;
		}
		if (glyph == " ") lastSpace = line.size();
		if (glyph != " " || !line.empty()) line += glyph;
		pos = end;
	}
	if (!line.empty()) context.drawTextScaled(line, x, y, 0xFFFFFFFFu, 1, true);
}
}

CreateWorldScreen::CreateWorldScreen() : defaultSeed(static_cast<unsigned>(std::time(nullptr))) {}
CreateWorldScreen::CreateWorldScreen(const LevelSummary& summary)
	: world(summary), editing(true), gameMode(summary.gameType) {}
CreateWorldScreen::~CreateWorldScreen() = default;

// CreateWorldScreen::init @ 0x281f0c: separate header, field labels and panel.
void CreateWorldScreen::init()
{
	if (!storage && minecraft && minecraft->getPlatform())
		storage = std::make_unique<LevelStorageSource>(minecraft->getPlatform()->getDataPath());
	if (!nameBox) {
		LevelData data;
		loaded = editing && storage && storage->getLevelData(world.id, data);
		if (loaded) {
			world.name = data.getLevelName();
			gameMode = data.getGameType();
			generator = data.getGenerator();
			alwaysDay = data.getStopTime() >= 0;
		}
		savedName = editing ? world.name : "My World";
		nameBox = new TextBox(0, 10, 51, 100, 20, savedName);
		seedBox = new TextBox(1, 0, 51, 100, 20, "");
		textBoxes = {nameBox, seedBox};
		const char* labels[] = {"gui.back", editing ? "createWorldScreen.delete" : "createWorldScreen.advanced",
			editing ? "createWorldScreen.action.editLocal" : "createWorldScreen.action.local",
			"createWorldScreen.gameMode.survival", "createWorldScreen.gameMode.creative",
			"generator.old", "generator.infinite", "generator.flat", "createWorldScreen.alwaysDay",
			"selectWorld.deleteButton", "gui.cancel"};
		for (int i = Back; i <= Cancel; ++i) buttons.push_back(new Button(i, tr(labels[i])));
	}
	if (renderContext) {
		NinePatchFactory factory(renderContext, "gui/spritesheet.png");
		backdrop.reset(factory.createSymmetrical(IntRectangle(34, 43, 14, 14), 3, 3, 32, 32));
		for (Button* button : buttons) {
			button->setTextScale(1);
			button->setNinePatch(factory.createSymmetrical(IntRectangle(8, 32, 8, 8), 2, 2, 100, 26));
			button->setPressedNinePatch(factory.createSymmetrical(IntRectangle(0, 32, 8, 8), 2, 2, 100, 26));
		}
	}
	updateControls();
}

// CreateWorldScreen::setupPositions @ 0x2833fc. Keep the rows in the viewport
// when Android supplies a smaller logical surface than the original expected.
void CreateWorldScreen::setupPositions()
{
	if (!nameBox) return;
	auto place = [&](int id, int x, int y, int w, int h) {
		Button* button = buttons[id];
		button->x = x; button->y = y; button->width = w; button->height = h;
	};
	const int half = width / 2;
	const int mid = height / 2 - 2;
	const int headerBack = 10 + (renderContext ? renderContext->getTextWidth(buttons[Back]->msg, 1) : 28);
	const int headerRight = 10 + (renderContext ? renderContext->getTextWidth(buttons[AdvancedOrDelete]->msg, 1) : 48);
	place(Back, 4, 4, headerBack, 18);
	place(AdvancedOrDelete, width - headerRight - 4, 4, headerRight, 18);
	nameBox->width = seedBox->width = std::clamp(half - 16, 16, 100);
	nameBox->y = seedBox->y = advanced && height < 170 ? 47 : 51;
	nameBox->height = seedBox->height = advanced && height < 170 ? 14 : 20;
	seedBox->x = half + 4;
	const int modeWidth = std::max(12, (half - 20) / 2);
	const int modeHeight = advanced ? 20 : 26;
	const int actionY = std::max(76, std::min(mid + 48, height - 36));
	const int modeY = advanced ? std::max(100, std::min(mid + 50, actionY)) : std::max(74, std::min(mid + 12, actionY - 27));
	const int typeY = std::max(74, std::min(mid + 12, modeY - 25));
	place(Survival, 10, modeY, modeWidth, modeHeight);
	place(Creative, 12 + modeWidth, modeY, modeWidth, modeHeight);
	place(Old, 12, typeY, modeWidth + 5, 20);
	place(Infinite, 22 + modeWidth, typeY, modeWidth + 5, 20);
	place(Flat, 32 + 2 * modeWidth, typeY, modeWidth + 5, 20);
	place(Action, half, actionY, std::max(12, int(width * 0.43478f)), 26);
	place(AlwaysDay, 10, actionY, 2 * modeWidth + 2, 26);
	const int confirmWidth = std::max(20, (width - 30) / 2);
	place(Confirm, 10, height / 2 + 12, confirmWidth, 26);
	place(Cancel, width - confirmWidth - 10, height / 2 + 12, confirmWidth, 26);
	updateControls();
}

void CreateWorldScreen::updateControls()
{
	auto show = [&](int id, bool visible, bool enabled = true) {
		buttons[id]->setVisible(visible);
		buttons[id]->active = visible && enabled;
	};
	const bool form = !confirmDelete;
	const bool flat = advanced && generator == GeneratorType::FLAT;
	show(Back, form);
	show(AdvancedOrDelete, form, !editing || loaded);
	show(Action, form && (!editing || (loaded && generator == GeneratorType::OLD)), !editing);
	show(Survival, form, !flat && (!editing || loaded));
	show(Creative, form, !flat && (!editing || loaded));
	for (int id = Old; id <= Flat; ++id) {
		show(id, form && advanced);
		buttons[id]->selected = id - Old == generator;
	}
	buttons[Survival]->selected = !flat && gameMode == GameType::Survival;
	buttons[Creative]->selected = flat || gameMode == GameType::Creative;
	show(AlwaysDay, form && editing && loaded && gameMode == GameType::Creative);
	buttons[AlwaysDay]->selected = alwaysDay;
	show(Confirm, confirmDelete);
	show(Cancel, confirmDelete);
	nameBox->visible = form;
	seedBox->visible = form && advanced;
}

void CreateWorldScreen::render(GuiRenderContext& context, int x, int y, float partialTick)
{
	if (confirmDelete) {
		// Touch::TouchDeleteWorldScreen (class_Touch_part1.c).
		context.drawTextureTiled("gui/background.png", 0, 0, width, height, 32, 32);
		context.fill(0, 0, width, height, 0x80000000u);
		centered(context, tr("selectWorld.deleteQuestion"), width, height / 4);
		centered(context, "'" + savedName + "' " + tr("selectWorld.deleteWarning"), width, height / 4 + 12);
	} else if (nameBox->isFocused() || seedBox->isFocused()) {
		// CreateWorldScreen::render @ 0x285898: text entry hides the form.
		renderBackground(context);
		for (TextBox* box : textBoxes) if (box->visible) box->render(context, x, y);
		return;
	} else {
		renderMenuPanorama(context, partialTick);
		if (backdrop) {
			backdrop->setSize(std::max(1, width - 10), buttons[Action]->y + buttons[Action]->height - 31);
			backdrop->draw(context, 5, 36);
		}
		drawGuiTitleBar(context, width, 0);
		centered(context, tr(editing ? "createWorldScreen.header.editLocal" : "createWorldScreen.header.local"), width, 9);
		auto label = [&](const char* key, int x, int y) { context.drawTextScaled(tr(key), x, y, 0xFFFFFFFFu, 1, true); };
		label("createWorldScreen.levelName", 11, nameBox->y - 10);
		if (advanced) {
			label("createWorldScreen.levelSeed", seedBox->x + 1, seedBox->y - 10);
			label("createWorldScreen.worldType", 11, buttons[Old]->y - 12);
		} else {
			wrapped(context, tr(gameMode == GameType::Survival ? "createWorldScreen.gameMode.survival.desc" :
			                    "createWorldScreen.gameMode.creative.desc"), width / 2 + 5,
			        buttons[Survival]->y - 12, width / 2 - 12);
		}
		label("createWorldScreen.gameMode", 11, buttons[Survival]->y - (advanced ? 9 : 12));
		for (TextBox* box : textBoxes) if (box->visible) box->render(context, x, y);
	}
	for (Button* button : buttons) button->render(context, x, y);
	if (!status.empty()) centered(context, status, width, height - 10);
}

void CreateWorldScreen::clearTextFocus()
{
	if (!nameBox->isFocused() && !seedBox->isFocused()) return;
	nameBox->setFocus(false);
	seedBox->setFocus(false);
	if (minecraft && minecraft->getPlatform()) minecraft->getPlatform()->hideKeyboard();
	commitName();
}

void CreateWorldScreen::commitName()
{
	if (!loaded || !editing || !storage) return;
	const auto name = Util::stringTrim(nameBox->text);
	if (name.empty()) { nameBox->setText(savedName); return; }
	if (name == savedName) return;
	LevelData data;
	if (storage->getLevelData(world.id, data)) {
		data.setLevelName(name);
		if (storage->saveLevelData(world.id, data)) { savedName = name; return; }
	}
	status = "Could not rename world";
}

void CreateWorldScreen::tick()
{
	if (nameBox && !nameBox->isFocused() && !confirmDelete) commitName();
}

bool CreateWorldScreen::handleBackEvent(bool isDown)
{
	if (isDown) return true;
	if (confirmDelete) { confirmDelete = false; updateControls(); }
	else if (nameBox->isFocused() || seedBox->isFocused()) clearTextFocus();
	else close();
	return true;
}

void CreateWorldScreen::close()
{
	clearTextFocus();
	commitName();
	if (minecraft) minecraft->setScreen(new PlayScreen());
}

void CreateWorldScreen::mouseClicked(int x, int y, int button)
{
	if ((nameBox->isFocused() || seedBox->isFocused()) &&
	    !nameBox->pointInside(x, y) && !(seedBox->visible && seedBox->pointInside(x, y))) {
		clearTextFocus();
		return;
	}
	Screen::mouseClicked(x, y, button);
}

// generateLocalGame @ 0x283d34 / getSeed @ 0x25d7ac.
void CreateWorldScreen::createWorld()
{
	if (!minecraft || !storage) return;
	std::string name = Util::stringTrim(nameBox->text);
	if (name.empty()) name = "Level";
	unsigned int seed = defaultSeed;
	if (advanced && seedBox->text.size() > 1) {
		const auto text = Util::stringTrim(seedBox->text);
		if (!text.empty()) {
			char* end = nullptr;
			errno = 0;
			const long value = std::strtol(text.c_str(), &end, 10);
			seed = end != text.c_str() && errno != ERANGE && value >= std::numeric_limits<int>::min() &&
			       value <= std::numeric_limits<int>::max() ? static_cast<unsigned>(value) : static_cast<unsigned>(Util::hashCode(text));
		}
	}
	const int type = advanced ? generator : GeneratorType::NORMAL;
	const int mode = type == GeneratorType::FLAT ? GameType::Creative : gameMode;
	LevelData data(LevelSettings(seed, mode), name, type, 0);
	data.setLastPlayed(static_cast<int>(std::time(nullptr)));
	data.setSpawnMobs(mode == GameType::Survival);
	const auto id = storage->makeUniqueLevelId(name);
	if (!storage->createLevel(id, data) || !minecraft->startLocalGame(id)) status = "Could not create world";
}

void CreateWorldScreen::buttonClicked(Button* button)
{
	if (!button) return;
	status.clear();
	switch (button->id) {
	case Back: close(); return;
	case AdvancedOrDelete:
		if (editing) { commitName(); confirmDelete = true; }
		else { advanced = !advanced; setupPositions(); }
		break;
	case Action:
		if (!editing) createWorld();
		else status = "World conversion is unavailable"; // MakeInfiniteScreen needs the original chunk storage.
		break;
	case Survival: case Creative: case AlwaysDay: {
		const int mode = button->id == AlwaysDay ? gameMode : button->id - Survival;
		const bool day = button->id == AlwaysDay ? !alwaysDay : (mode == GameType::Creative && alwaysDay);
		if (editing) {
			LevelData data;
			if (!storage || !storage->getLevelData(world.id, data)) { status = "Could not read world"; return; }
			if (button->id != AlwaysDay) {
				data.setGameType(mode);
				data.setSpawnMobs(mode == GameType::Survival);
			}
			data.setStopTime(day ? 5000 : -1);
			if (!storage->saveLevelData(world.id, data)) { status = "Could not update world"; return; }
		}
		gameMode = mode;
		alwaysDay = day;
		break;
	}
	case Old: case Infinite: case Flat: generator = button->id - Old; break;
	case Confirm:
		if (confirmDelete && editing && storage && storage->deleteLevel(world.id)) {
			if (minecraft) minecraft->setScreen(new PlayScreen());
			return;
		}
		status = "Could not delete world";
		break;
	case Cancel: confirmDelete = false; break;
	}
	updateControls();
}
