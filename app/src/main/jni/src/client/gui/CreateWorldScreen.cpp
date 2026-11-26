#include "CreateWorldScreen.h"

#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <ctime>

#include "Button.h"
#include "GuiRenderContext.h"
#include "NinePatch.h"
#include "TitleBar.h"
#include "PlayScreen.h"
#include "TextBox.h"
#include "../MinecraftClient.h"
#include "../../platform/AppPlatform.h"
#include "../../util/Language.h"
#include "../../world/level/storage/LevelStorageSource.h"

namespace {
const int BUTTON_ACTION = 10;
const int BUTTON_SURVIVAL = 20;
const int BUTTON_CREATIVE = 21;
const int BUTTON_OLD = 22;
const int BUTTON_INFINITE = 23;
const int BUTTON_FLAT = 24;
const int BUTTON_BACK = 30;
const int BUTTON_ADVANCED = 32;
const int BUTTON_CONFIRM_YES = 40;
const int BUTTON_CONFIRM_NO = 41;

std::string tr(const std::string& key, const std::string& fallback)
{
	std::string value = Language::instance().get(key);
	return value == key ? fallback : value;
}
}

CreateWorldScreen::CreateWorldScreen(int type)
	: Screen(),
	  editMode(false),
	  createType(type),
	  editId(),
	  initialName("My World"),
	  initialSeed(0),
	  gameType(GameType::Creative),
	  generator(GeneratorType::NORMAL),
	  advanced(false),
	  fieldsLoaded(false),
	  confirmDelete(false),
	  storage(0),
	  nameBox(0),
	  seedBox(0),
	  headerBack(0),
	  advancedButton(0),
	  survivalButton(0),
	  creativeButton(0),
	  oldButton(0),
	  infiniteButton(0),
	  flatButton(0),
	  actionButton(0),
	  confirmButtons(),
	  status(),
	  lastMouseX(-1),
	  lastMouseY(-1),
	  panelX(10),
	  panelY(32),
	  panelWidth(0),
	  panelHeight(0),
	  skyboxYaw(0.0f),
	  skyboxPitch(0.0f),
	  panoramaTimer(0.0f)
{
	if (createType == 1) gameType = GameType::Survival;
}

CreateWorldScreen::CreateWorldScreen(const LevelSummary& summary)
	: Screen(),
	  editMode(true),
	  createType(0),
	  editId(summary.id),
	  initialName(summary.name),
	  initialSeed((unsigned int)summary.seed),
	  gameType(summary.gameType),
	  generator(GeneratorType::NORMAL),
	  advanced(false),
	  fieldsLoaded(false),
	  confirmDelete(false),
	  storage(0),
	  nameBox(0),
	  seedBox(0),
	  headerBack(0),
	  advancedButton(0),
	  survivalButton(0),
	  creativeButton(0),
	  oldButton(0),
	  infiniteButton(0),
	  flatButton(0),
	  actionButton(0),
	  confirmButtons(),
	  status(),
	  lastMouseX(-1),
	  lastMouseY(-1),
	  panelX(10),
	  panelY(32),
	  panelWidth(0),
	  panelHeight(0),
	  skyboxYaw(0.0f),
	  skyboxPitch(0.0f),
	  panoramaTimer(0.0f)
{
}

CreateWorldScreen::~CreateWorldScreen()
{
	delete storage;
	storage = 0;
	// textBoxes are deleted by Screen::~Screen().
}

void CreateWorldScreen::initFields()
{
	if (!storage) {
		std::string root;
		if (minecraft && minecraft->getPlatform())
			root = minecraft->getPlatform()->getDataPath();
		storage = new LevelStorageSource(root);
	}

	if (editMode && !fieldsLoaded && storage) {
		LevelData data;
		if (storage->getLevelData(editId, data)) {
			initialName = data.getLevelName();
			initialSeed = data.getSeedValue();
			gameType = data.getGameType();
			generator = data.getGenerator();
		}
		fieldsLoaded = true;
	} else if (!editMode && !fieldsLoaded) {
		initialSeed = (unsigned int)std::time(0);
		fieldsLoaded = true;
	}

	if (!nameBox) {
		nameBox = new TextBox(20, 20, 58, 200, 22, initialName);
		nameBox->placeholder = "MY WORLD";
		nameBox->maxLength = 48;
		textBoxes.push_back(nameBox);
	}
	if (!seedBox) {
		char buffer[32];
		std::snprintf(buffer, sizeof(buffer), "%u", initialSeed);
		seedBox = new TextBox(21, 20, 100, 200, 22, buffer);
		seedBox->placeholder = "RANDOM";
		seedBox->maxLength = 20;
		textBoxes.push_back(seedBox);
	}

	if (!headerBack) {
		headerBack = new Button(BUTTON_BACK, 4, 4, 52, 18,
		                        tr("gui.back", "BACK"));
		headerBack->setTextScale(1);
		buttons.push_back(headerBack);
	}
	if (!advancedButton) {
		advancedButton = new Button(BUTTON_ADVANCED, 4, 4, 52, 18,
		                            tr("createWorldScreen.advanced", "ADVANCED"));
		advancedButton->setTextScale(1);
		buttons.push_back(advancedButton);
	}

	if (!survivalButton) {
		survivalButton = new Button(BUTTON_SURVIVAL, 4, 4, 80, 28, "");
		survivalButton->setTextScale(2);
		buttons.push_back(survivalButton);
	}
	if (!creativeButton) {
		creativeButton = new Button(BUTTON_CREATIVE, 4, 4, 80, 28, "");
		creativeButton->setTextScale(2);
		buttons.push_back(creativeButton);
	}
	if (!oldButton) {
		oldButton = new Button(BUTTON_OLD, 4, 4, 80, 28, "");
		oldButton->setTextScale(2);
		buttons.push_back(oldButton);
	}
	if (!infiniteButton) {
		infiniteButton = new Button(BUTTON_INFINITE, 4, 4, 80, 28, "");
		infiniteButton->setTextScale(2);
		buttons.push_back(infiniteButton);
	}
	if (!flatButton) {
		flatButton = new Button(BUTTON_FLAT, 4, 4, 80, 28, "");
		flatButton->setTextScale(2);
		buttons.push_back(flatButton);
	}
	if (!confirmButtons[0]) {
		confirmButtons[0] = new Button(BUTTON_CONFIRM_YES, 4, 4, 140, 30, "");
		confirmButtons[0]->setTextScale(2);
		buttons.push_back(confirmButtons[0]);
	}
	if (!confirmButtons[1]) {
		confirmButtons[1] = new Button(BUTTON_CONFIRM_NO, 4, 4, 140, 30, "");
		confirmButtons[1]->setTextScale(2);
		buttons.push_back(confirmButtons[1]);
	}

	if (!actionButton) {
		actionButton = new Button(BUTTON_ACTION, 4, 4, 160, 30, "");
		actionButton->setTextScale(2);
		buttons.push_back(actionButton);
	}

	updateButtonLabels();
	if (nameBox) nameBox->setFocus(true);
}

void CreateWorldScreen::updateButtonLabels()
{
	if (survivalButton) {
		survivalButton->msg = tr("createWorldScreen.gameMode.survival",
		                         "SURVIVAL");
		survivalButton->selected = (gameType == GameType::Survival);
	}
	if (creativeButton) {
		creativeButton->msg = tr("createWorldScreen.gameMode.creative",
		                         "CREATIVE");
		creativeButton->selected = (gameType == GameType::Creative);
	}
	if (oldButton) {
		oldButton->msg = tr("generator.old", "OLD");
		oldButton->selected = (generator == GeneratorType::OLD);
	}
	if (infiniteButton) {
		infiniteButton->msg = tr("generator.infinite", "INFINITE");
		infiniteButton->selected = (generator == GeneratorType::NORMAL);
	}
	if (flatButton) {
		flatButton->msg = tr("generator.flat", "FLAT");
		flatButton->selected = (generator == GeneratorType::FLAT);
	}
	if (actionButton) {
		actionButton->msg = editMode
			? tr("createWorldScreen.action.editLocal", "SAVE")
			: tr("createWorldScreen.action.local", "CREATE WORLD!");
		if (editMode && actionButton->msg == "createWorldScreen.action.editLocal")
			actionButton->msg = "SAVE";
	}
	if (advancedButton) {
		// The original uses one right-aligned header button: "高级" for a new
		// world, "删除" for an existing one. There is no extra icon button.
		advancedButton->msg = editMode
			? tr("createWorldScreen.delete", "DELETE")
			: tr("createWorldScreen.advanced", "ADVANCED");
		advancedButton->setVisible(true);
	}
}

void CreateWorldScreen::setupButtonVisibility()
{
	if (survivalButton) survivalButton->setVisible(true);
	if (creativeButton) creativeButton->setVisible(true);
	if (oldButton) oldButton->setVisible(advanced);
	if (infiniteButton) infiniteButton->setVisible(advanced);
	if (flatButton) flatButton->setVisible(advanced);
	if (actionButton) actionButton->setVisible(true);
	if (advancedButton) advancedButton->setVisible(true);
	if (seedBox) seedBox->visible = advanced && !editMode;
	for (int i = 0; i < 2; ++i) {
		if (!confirmButtons[i]) continue;
		confirmButtons[i]->setVisible(confirmDelete);
		confirmButtons[i]->active = confirmDelete;
	}
	if (confirmButtons[0])
		confirmButtons[0]->msg = tr("selectWorld.deleteButton", "删除");
	if (confirmButtons[1])
		confirmButtons[1]->msg = tr("gui.cancel", "取消");
}

void CreateWorldScreen::init()
{
	Screen::init();
	initFields();
	rebuildNinePatches();
	setupButtonVisibility();
}

void CreateWorldScreen::rebuildNinePatches()
{
	if (!renderContext) return;

	NinePatchFactory spriteFactory(renderContext, "gui/spritesheet.png");
	Button* list[] = {
		headerBack, advancedButton, survivalButton, creativeButton,
		oldButton, infiniteButton, flatButton, actionButton,
		confirmButtons[0], confirmButtons[1]
	};
	for (size_t i = 0; i < sizeof(list) / sizeof(list[0]); ++i) {
		if (!list[i]) continue;
		list[i]->setNinePatch(spriteFactory.createSymmetrical(
			IntRectangle(8, 32, 8, 8), 2, 2, 100.0f, 26.0f));
		list[i]->setPressedNinePatch(spriteFactory.createSymmetrical(
			IntRectangle(0, 32, 8, 8), 2, 2, 100.0f, 26.0f));
	}
}

void CreateWorldScreen::setupPositions()
{
	panelX = 10;
	panelY = 32;
	panelWidth = width - 20;
	if (panelWidth < 100) panelWidth = 100;
	panelHeight = height - panelY - 8;
	if (panelHeight < 120) panelHeight = 120;

	if (headerBack) {
		headerBack->x = 4;
		headerBack->y = 4;
		headerBack->width = 52;
		headerBack->height = 18;
	}
	if (advancedButton) {
		advancedButton->x = width - 4 - 52;
		advancedButton->y = 4;
		advancedButton->width = 52;
		advancedButton->height = 18;
	}

	int left = panelX + 10;
	int innerWidth = panelWidth - 20;
	int half = (innerWidth - 10) / 2;

	if (nameBox) {
		nameBox->x = left;
		nameBox->y = panelY + 18;
		nameBox->width = advanced ? half : (innerWidth * 55) / 100;
		nameBox->height = 22;
	}
	if (seedBox) {
		seedBox->x = left + half + 10;
		seedBox->y = panelY + 18;
		seedBox->width = half;
		seedBox->height = 22;
	}

	int modeButtonWidth = (innerWidth / 2 - 8) / 2;
	if (modeButtonWidth < 60) modeButtonWidth = 60;
	int modeY = advanced ? (panelY + panelHeight - 40) : (panelY + 80);
	if (survivalButton) {
		survivalButton->x = left;
		survivalButton->y = modeY;
		survivalButton->width = modeButtonWidth;
		survivalButton->height = advanced ? 30 : 28;
	}
	if (creativeButton) {
		creativeButton->x = left + modeButtonWidth + 6;
		creativeButton->y = modeY;
		creativeButton->width = modeButtonWidth;
		creativeButton->height = advanced ? 30 : 28;
	}

	int typeButtonWidth = (innerWidth - 10) / 3;
	if (typeButtonWidth < 50) typeButtonWidth = 50;
	int typeY = panelY + 80;
	if (oldButton) {
		oldButton->x = left;
		oldButton->y = typeY;
		oldButton->width = typeButtonWidth;
		oldButton->height = 28;
	}
	if (infiniteButton) {
		infiniteButton->x = left + typeButtonWidth + 5;
		infiniteButton->y = typeY;
		infiniteButton->width = typeButtonWidth;
		infiniteButton->height = 28;
	}
	if (flatButton) {
		flatButton->x = left + (typeButtonWidth + 5) * 2;
		flatButton->y = typeY;
		flatButton->width = typeButtonWidth;
		flatButton->height = 28;
	}

	int actionWidth = advanced ? (innerWidth * 35) / 100 : (innerWidth * 45) / 100;
	if (actionWidth < 120) actionWidth = 120;
	int actionY = panelY + panelHeight - 40;
	if (actionButton) {
		actionButton->x = left + innerWidth - actionWidth;
		actionButton->y = actionY;
		actionButton->width = actionWidth;
		actionButton->height = 30;
	}

	int confirmWidth = (width - 20) * 30 / 100;
	if (confirmWidth < 100) confirmWidth = 100;
	if (confirmWidth > 200) confirmWidth = 200;
	int confirmHeight = 30;
	int gap = 14;
	int totalWidth = confirmWidth * 2 + gap;
	int confirmX = (width - totalWidth) / 2;
	int confirmY = height * 55 / 100;
	if (confirmButtons[0]) {
		confirmButtons[0]->x = confirmX;
		confirmButtons[0]->y = confirmY;
		confirmButtons[0]->width = confirmWidth;
		confirmButtons[0]->height = confirmHeight;
	}
	if (confirmButtons[1]) {
		confirmButtons[1]->x = confirmX + confirmWidth + gap;
		confirmButtons[1]->y = confirmY;
		confirmButtons[1]->width = confirmWidth;
		confirmButtons[1]->height = confirmHeight;
	}

	setupButtonVisibility();
	updateButtonLabels();
}

void CreateWorldScreen::tick()
{
	panoramaTimer += 1.0f;
	const float DEG2RAD = 0.017453292519943295f;
	skyboxYaw = -panoramaTimer * 0.1f * DEG2RAD;
	skyboxPitch = (std::sin(panoramaTimer / 400.0f) * 25.0f + 20.0f) * DEG2RAD;
	Screen::tick();
}

void CreateWorldScreen::renderBackground(GuiRenderContext& context)
{
	context.drawSkybox(skyboxYaw, skyboxPitch);
	context.fill(0, 0, width, height, 0x44000000u);
}

void CreateWorldScreen::drawWrapped(GuiRenderContext& context,
                                    const std::string& text, int x, int y,
                                    int maxWidth, int scale, unsigned color)
{
	std::string line;
	size_t i = 0;
	int lineY = y;
	while (i < text.size()) {
		unsigned char c = (unsigned char)text[i];
		int length = 1;
		if (c >= 0xF0) length = 4;
		else if (c >= 0xE0) length = 3;
		else if (c >= 0xC0) length = 2;
		if (i + length > text.size()) length = 1;
		std::string glyph = text.substr(i, length);
		i += length;

		if (glyph == "\n") {
			context.drawTextScaled(line, x, lineY, color, scale, false);
			line.clear();
			lineY += 9 * scale;
			continue;
		}
		if (context.getTextWidth(line + glyph, scale) > maxWidth && !line.empty()) {
			context.drawTextScaled(line, x, lineY, color, scale, false);
			line = glyph;
			lineY += 9 * scale;
		} else {
			line += glyph;
		}
	}
	if (!line.empty())
		context.drawTextScaled(line, x, lineY, color, scale, false);
}

void CreateWorldScreen::render(GuiRenderContext& context, int mouseX, int mouseY,
                               float partialTick)
{
	renderBackground(context);

	drawGuiTitleBar(context, width, 0);

	std::string title = editMode
		? tr("createWorldScreen.header.editLocal", "EDIT WORLD")
		: tr("createWorldScreen.header.local", "CREATE WORLD");
	context.drawTextScaled(title,
	                       (width - context.getTextWidth(title, 2)) / 2, 5,
	                       0xFFFFFFFFu, 2, true);

	// Panel frame.
	context.fill(panelX - 2, panelY - 2, panelWidth + 4, panelHeight + 4,
	             0xFF5F544Cu);
	context.fill(panelX, panelY, panelWidth, panelHeight, 0xFF94867Bu);
	context.fill(panelX, panelY, panelWidth, 1, 0xFFB5A79Bu);
	context.fill(panelX, panelY + panelHeight - 1, panelWidth, 1, 0xFF5F544Cu);

	int left = panelX + 10;
	context.drawTextScaled(tr("createWorldScreen.levelName", "NAME"),
	                       left, panelY + 4, 0xFF303030u, 1, false);

	if (advanced && !editMode) {
		context.drawTextScaled(tr("createWorldScreen.levelSeed", "SEED"),
		                       seedBox ? seedBox->x : left + 100,
		                       panelY + 4, 0xFF303030u, 1, false);
		context.drawTextScaled(tr("createWorldScreen.worldType", "WORLD TYPE"),
		                       left, panelY + 58, 0xFF303030u, 1, false);
		context.drawTextScaled(tr("createWorldScreen.gameMode", "GAME MODE"),
		                       left, panelY + panelHeight - 56,
		                       0xFF303030u, 1, false);
	} else {
		context.drawTextScaled(tr("createWorldScreen.gameMode", "GAME MODE"),
		                       left, panelY + 58, 0xFF303030u, 1, false);
		std::string desc = gameType == GameType::Creative
			? tr("createWorldScreen.gameMode.creative.desc", "")
			: tr("createWorldScreen.gameMode.survival.desc", "");
		if (!desc.empty())
			drawWrapped(context, desc, panelX + (panelWidth * 52) / 100,
			            panelY + 62, (panelWidth * 44) / 100, 1, 0xFF2A2420u);
	}

	for (size_t i = 0; i < textBoxes.size(); ++i)
		if (textBoxes[i] && textBoxes[i]->visible)
			textBoxes[i]->render(context, mouseX, mouseY);
	for (size_t i = 0; i < buttons.size(); ++i)
		if (buttons[i]) buttons[i]->render(context, mouseX, mouseY);

	if (!status.empty())
		context.drawTextScaled(status, 8, height - 10, 0xFFFF8000u, 1, true);

	if (confirmDelete)
		renderDeleteConfirm(context);

	Screen::render(context, mouseX, mouseY, partialTick);
}

void CreateWorldScreen::renderDeleteConfirm(GuiRenderContext& context)
{
	// Looks like the original confirm screen: tiled dirt background, one
	// question line, one warning line, two wide buttons.
	context.drawTextureTiled("gui/background.png", 0, 0, width, height, 16, 16);
	context.fill(0, 0, width, height, 0x88000000u);

	std::string worldName;
	if (nameBox && !nameBox->text.empty()) worldName = nameBox->text;

	std::string question = tr("selectWorld.deleteQuestion",
	                          "确定要删除这个世界吗？");
	context.drawTextScaled(question,
	                       (width - context.getTextWidth(question, 2)) / 2,
	                       height * 27 / 100, 0xFFFFFFFFu, 2, false);

	std::string warning = "'" + worldName + "' " +
		tr("selectWorld.deleteWarning", "将会永久失去！( 真的很久！)");
	context.drawTextScaled(warning,
	                       (width - context.getTextWidth(warning, 2)) / 2,
	                       height * 39 / 100, 0xFFFFFFFFu, 2, false);

	Button* yes = confirmButtons[0];
	Button* no = confirmButtons[1];
	if (yes) yes->render(context, lastMouseX, lastMouseY);
	if (no) no->render(context, lastMouseX, lastMouseY);
}

bool CreateWorldScreen::handleBackEvent(bool isDown)
{
	if (confirmDelete) {
		if (!isDown) confirmDelete = false;
		return true;
	}
	if (!isDown) returnToPlayScreen();
	return true;
}

void CreateWorldScreen::returnToPlayScreen()
{
	if (minecraft) minecraft->setScreen(new PlayScreen(true));
}

void CreateWorldScreen::createWorld()
{
	if (!storage) return;

	std::string name = nameBox ? nameBox->text : std::string();
	while (!name.empty() && (name[0] == ' ' || name[0] == '\t'))
		name.erase(0, 1);
	while (!name.empty() && (name[name.size() - 1] == ' ' ||
	                         name[name.size() - 1] == '\t'))
		name.erase(name.size() - 1);
	if (name.empty()) name = "My World";

	unsigned int seed = initialSeed;
	if (advanced && seedBox && !seedBox->text.empty())
		seed = (unsigned int)std::strtoul(seedBox->text.c_str(), 0, 10);

	int now = (int)std::time(0);
	if (editMode) {
		LevelData data;
		if (!storage->getLevelData(editId, data)) {
			status = "COULD NOT READ WORLD";
			return;
		}
		data.setLevelName(name);
		data.setGameType(gameType);
		data.setGenerator(generator);
		if (advanced && seedBox && !seedBox->text.empty())
			data.setSeed(seed);
		data.setLastPlayed(now);
		if (!storage->saveLevelData(editId, data)) {
			status = "COULD NOT SAVE WORLD";
			return;
		}
	} else {
		LevelSettings settings(seed, gameType);
		LevelData data(settings, name, generator, 0);
		data.setLastPlayed(now);
		std::string id = storage->makeUniqueLevelId(name);
		if (!storage->createLevel(id, data)) {
			status = "COULD NOT CREATE WORLD";
			return;
		}
	}

	returnToPlayScreen();
}

void CreateWorldScreen::mouseMoved(int x, int y)
{
	lastMouseX = x;
	lastMouseY = y;
	Screen::mouseMoved(x, y);
}

void CreateWorldScreen::mouseClicked(int x, int y, int button)
{
	if (confirmDelete) return;
	lastMouseX = x;
	lastMouseY = y;
	Screen::mouseClicked(x, y, button);
}

void CreateWorldScreen::mouseReleased(int x, int y, int button)
{
	if (confirmDelete) {
		lastMouseX = x;
		lastMouseY = y;
		for (int i = 0; i < 2; ++i) {
			if (confirmButtons[i]) confirmButtons[i]->released(x, y);
		}
		for (int i = 0; i < 2; ++i) {
			Button* button = confirmButtons[i];
			if (!button || !button->pointInside(x, y)) continue;
			if (button->id == BUTTON_CONFIRM_YES) {
				if (storage && editMode) storage->deleteLevel(editId);
				confirmDelete = false;
				returnToPlayScreen();
			} else {
				confirmDelete = false;
				setupPositions();
			}
			return;
		}
		return;
	}
	Screen::mouseReleased(x, y, button);
}

// _ZN17CreateWorldScreen13buttonClickedEP6Button @ 0x2851f4
void CreateWorldScreen::buttonClicked(Button* button)
{
	if (!button) return;
	switch (button->id) {
	case BUTTON_ACTION:
		createWorld();
		break;
	case BUTTON_BACK:
		returnToPlayScreen();
		break;
	case BUTTON_ADVANCED:
		if (editMode) {
			confirmDelete = true;
		} else {
			advanced = !advanced;
			setupPositions();
		}
		break;
	case BUTTON_SURVIVAL:
		gameType = GameType::Survival;
		updateButtonLabels();
		break;
	case BUTTON_CREATIVE:
		gameType = GameType::Creative;
		updateButtonLabels();
		break;
	case BUTTON_OLD:
		generator = GeneratorType::OLD;
		updateButtonLabels();
		break;
	case BUTTON_INFINITE:
		generator = GeneratorType::NORMAL;
		updateButtonLabels();
		break;
	case BUTTON_FLAT:
		generator = GeneratorType::FLAT;
		updateButtonLabels();
		break;
	default:
		break;
	}
}
