#include "PlayScreen.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <ctime>

#include "Button.h"
#include "CreateWorldScreen.h"
#include "GuiRenderContext.h"
#include "NinePatch.h"
#include "TitleBar.h"
#include "StartMenuScreen.h"
#include "../MinecraftClient.h"
#include "../../platform/AppPlatform.h"
#include "../../util/Language.h"
#include "../../world/level/storage/LevelStorageSource.h"

namespace {
const int ROW_HEIGHT = 32;
const int ACTION_NONE = 0;
const int ACTION_OPEN = 1;
const int ACTION_EDIT = 2;
const int ACTION_DELETE = 3;

std::string ellipsize(GuiRenderContext& context, const std::string& text,
                      int maxWidth, int scale)
{
	if (maxWidth <= 0) return std::string();
	if (context.getTextWidth(text, scale) <= maxWidth) return text;

	const std::string dots = "...";
	std::string out = text;
	while (!out.empty()) {
		size_t pos = out.size() - 1;
		while (pos > 0 && ((unsigned char)out[pos] & 0xC0) == 0x80) --pos;
		out.erase(pos);
		if (context.getTextWidth(out + dots, scale) <= maxWidth)
			return out + dots;
	}
	return dots;
}
}

PlayScreen::PlayScreen(bool localPlay_)
	: Screen(),
	  state(STATE_INITIAL),
	  requestedState(localPlay_ ? STATE_LOCAL_PLAY : STATE_INITIAL),
	  localPlay(localPlay_),
	  panel(PANEL_NONE),
	  headerBack(0),
	  headerNew(0),
	  listBackdrop(0),
	  spinnerVisible(false),
	  storage(0),
	  worlds(),
	  status(),
	  listX(10),
	  listY(32),
	  listWidth(0),
	  listHeight(0),
	  scroll(0),
	  pressedRow(-1),
	  pressedAction(ACTION_NONE),
	  downInList(false),
	  draggingList(false),
	  dragStartY(0),
	  dragLastY(0),
	  pendingDelete(-1),
	  titleX(0),
	  titleY(0),
	  skyboxYaw(0.0f),
	  skyboxPitch(0.0f),
	  panoramaTimer(0.0f)
{
	initStateData();
}

PlayScreen::~PlayScreen()
{
	delete storage;
	storage = 0;
	delete listBackdrop;
	listBackdrop = 0;
}

void PlayScreen::initStateData()
{
	for (int i = 0; i < 13; ++i)
		stateData[i] = StateData();

	// _ZN10PlayScreenC2Eb @ 0x1aa4f4
	// state 11: title, no back, "New" visible, local server panel
	stateData[STATE_LOCAL_PLAY].titleVisible = true;
	stateData[STATE_LOCAL_PLAY].backVisible = true;
	stateData[STATE_LOCAL_PLAY].newVisible = true;
	stateData[STATE_LOCAL_PLAY].panel = PANEL_LOCAL_SERVERS;

	// state 12: title + back, no "New"
	stateData[STATE_LOCAL_PLAY_BACK].titleVisible = true;
	stateData[STATE_LOCAL_PLAY_BACK].backVisible = true;
	stateData[STATE_LOCAL_PLAY_BACK].flag5 = true;
	stateData[STATE_LOCAL_PLAY_BACK].panel = PANEL_LOCAL_SERVERS;

	// Realms states are kept as empty placeholders.
	for (int i = STATE_REALMS_LOGIN; i <= STATE_REALMS_10; ++i) {
		stateData[i].panel = PANEL_NONE;
	}
}

void PlayScreen::init()
{
	Screen::init();

	if (!storage) {
		std::string root;
		if (minecraft && minecraft->getPlatform())
			root = minecraft->getPlatform()->getDataPath();
		storage = new LevelStorageSource(root);
	}

	if (!headerBack) {
		std::string back = Language::instance().get("gui.back");
		if (back.empty() || back == "gui.back") back = "<";
		headerBack = new Button(1, 4, 4, 38, 18, back);
		headerBack->setTextScale(1);
		buttons.push_back(headerBack);
	}
	if (!headerNew) {
		std::string add = Language::instance().get("playscreen.new");
		if (add.empty() || add == "playscreen.new") add = "+";
		headerNew = new Button(2, 4, 4, 38, 18, add);
		headerNew->setTextScale(1);
		buttons.push_back(headerNew);
	}

	rebuildNinePatches();
	buildLocalServerList();
	setPlayScreenState(requestedState, true);
}

void PlayScreen::rebuildNinePatches()
{
	if (!renderContext) return;

	delete listBackdrop;
	listBackdrop = 0;

	NinePatchFactory spriteFactory(renderContext, "gui/spritesheet.png");
	listBackdrop = spriteFactory.createSymmetrical(
		IntRectangle(34, 43, 14, 14), 3, 3, 32.0f, 32.0f);

	if (headerBack) {
		headerBack->setNinePatch(spriteFactory.createSymmetrical(
			IntRectangle(8, 32, 8, 8), 2, 2, 38.0f, 18.0f));
		headerBack->setPressedNinePatch(spriteFactory.createSymmetrical(
			IntRectangle(0, 32, 8, 8), 2, 2, 38.0f, 18.0f));
	}
	if (headerNew) {
		headerNew->setNinePatch(spriteFactory.createSymmetrical(
			IntRectangle(8, 32, 8, 8), 2, 2, 38.0f, 18.0f));
		headerNew->setPressedNinePatch(spriteFactory.createSymmetrical(
			IntRectangle(0, 32, 8, 8), 2, 2, 38.0f, 18.0f));
	}
}

// _ZN10PlayScreen14setupPositionsEv @ 0x1983b8
void PlayScreen::setupPositions()
{
	titleX = 0;
	titleY = 0;

	if (headerBack) {
		headerBack->x = 4;
		headerBack->y = 4;
		headerBack->width = 38;
		headerBack->height = 18;
	}
	if (headerNew) {
		headerNew->x = width - 4 - 38;
		headerNew->y = 4;
		headerNew->width = 38;
		headerNew->height = 18;
	}

	listX = 10;
	listY = headerBack ? 32 : 32;
	listWidth = width - 20;
	if (listWidth < 1) listWidth = 1;
	// V13 = height - (backHeight + 14) - 6; the controller inset is 30px.
	int controllerInset = 0;
	listHeight = height - (18 + 14) - 6 - controllerInset;
	if (listHeight < 1) listHeight = 1;

	clampScroll();
}

void PlayScreen::clampScroll()
{
	int max = maxScroll();
	if (scroll > max) scroll = max;
	if (scroll < 0) scroll = 0;
}

int PlayScreen::maxScroll() const
{
	int content = (int)worlds.size() * ROW_HEIGHT;
	return content > listHeight ? content - listHeight : 0;
}

// _ZN10PlayScreen18setPlayScreenStateE15PlayScreenStateb @ 0x1bf068
void PlayScreen::setPlayScreenState(int newState, bool force)
{
	if (!force && state == newState) return;

	if (newState < 0 || newState > 12) newState = 0;
	resetBaseButtons();
	updateHeaderItems(newState);
	state = newState;
	requestedState = newState;
	setMainPanel(stateData[newState].panel);
}

// _ZN10PlayScreen16resetBaseButtonsEv @ 0x1b5130
void PlayScreen::resetBaseButtons()
{
	// The reconstructed Screen keeps its children in `buttons`; visibility is
	// applied by updateHeaderItems().
}

// _ZN10PlayScreen17updateHeaderItemsE15PlayScreenState @ 0x1ab160
void PlayScreen::updateHeaderItems(int forState)
{
	if (forState < 0 || forState > 12) return;
	if (headerNew) {
		headerNew->setVisible(stateData[forState].newVisible);
		headerNew->active = stateData[forState].newVisible;
	}
	if (headerBack) {
		headerBack->setVisible(stateData[forState].backVisible);
		headerBack->active = stateData[forState].backVisible;
	}
}

// _ZN10PlayScreen12setMainPanelE15PlayScreenPanel @ 0x1beaa4
void PlayScreen::setMainPanel(int newPanel)
{
	panel = newPanel;
	if (panel == PANEL_MESSAGE)
		buildMessageScreen();
	else if (panel == PANEL_LOCAL_SERVERS)
		buildLocalServerList();
}

// _ZN10PlayScreen18buildMessageScreenEv @ 0x1ab178
void PlayScreen::buildMessageScreen()
{
	// The original builds a PackedScrollContainer with a wrapped Label. The
	// simple renderer draws the state message directly instead.
}

// _ZN10PlayScreen20buildLocalServerListEv @ 0x1bdbc0
void PlayScreen::buildLocalServerList()
{
	worlds.clear();
	worldIds.clear();
	std::vector<LevelSummary> listed;
	if (storage) storage->getLevelList(listed);
	// The legacy loader may only expose levelName.txt; keep every directory
	// with a level.dat visible so the reconstructed client can enter it.
	if (storage) {
		for (size_t i = 0; i < listed.size(); ++i)
			worldIds.push_back(listed[i].id);
	}
	worlds = listed;
	clampScroll();
}

void PlayScreen::tick()
{
	// Realms/LAN polling is intentionally absent. Keyboard/focus handling is
	// done by Screen::tick().
	panoramaTimer += 1.0f;
	const float DEG2RAD = 0.017453292519943295f;
	skyboxYaw = -panoramaTimer * 0.1f * DEG2RAD;
	skyboxPitch = (std::sin(panoramaTimer / 400.0f) * 25.0f + 20.0f) * DEG2RAD;
	Screen::tick();
}

bool PlayScreen::handleBackEvent(bool isDown)
{
	// _ZN10PlayScreen15handleBackEventEb @ 0x1ab054
	if (!isDown) closeScreen();
	return true;
}

// _ZN10PlayScreen11closeScreenEv @ 0x1aaf6c
void PlayScreen::closeScreen()
{
	// ScreenChooser::setScreen(1) = Touch::StartMenuScreen.
	if (minecraft) minecraft->setScreen(new StartMenuScreen());
}

// _ZN10PlayScreen17handleCreateWorldEv @ 0x1b15a0
void PlayScreen::handleCreateWorld()
{
	if (!minecraft) return;
	int type = (state == STATE_LOCAL_PLAY) ? 0 : 1;
	minecraft->setScreen(new CreateWorldScreen(type));
}

int PlayScreen::rowAt(int x, int y) const
{
	if (!listContains(x, y)) return -1;
	int row = (y - listY + scroll) / ROW_HEIGHT;
	if (row < 0 || row >= (int)worlds.size()) return -1;
	return row;
}

bool PlayScreen::listContains(int x, int y) const
{
	return x >= listX && y >= listY && x < listX + listWidth &&
	       y < listY + listHeight;
}

void PlayScreen::openWorld(int index)
{
	if (index < 0 || index >= (int)worlds.size()) return;
	if (minecraft && index < (int)worldIds.size() &&
	    minecraft->startLocalGame(worldIds[index])) {
		return;
	}
	// LocalPlayer/network startup is still a TODO. Keep the state machine on
	// the list screen and surface the selected world.
	char buffer[256];
	std::snprintf(buffer, sizeof(buffer), "SELECTED WORLD: %s (LOCAL PLAY TODO)",
	              worlds[index].name.c_str());
	status = buffer;
}

void PlayScreen::requestDeleteWorld(int index)
{
	if (index < 0 || index >= (int)worlds.size()) return;
	pendingDelete = index;
}

void PlayScreen::deleteWorld(int index)
{
	if (index < 0 || index >= (int)worlds.size()) return;
	if (storage) storage->deleteLevel(worlds[index].id);
	pendingDelete = -1;
	buildLocalServerList();
}

void PlayScreen::renderBackground(GuiRenderContext& context)
{
	context.drawSkybox(skyboxYaw, skyboxPitch);
	context.fill(0, 0, width, height, 0x44000000u);
}

// _ZN10PlayScreen6renderEiif @ 0x1c11e8
void PlayScreen::render(GuiRenderContext& context, int mouseX, int mouseY,
                        float partialTick)
{
	renderBackground(context);

	if (panel == PANEL_LOCAL_SERVERS)
		renderWorldList(context, mouseX, mouseY);
	else if (panel == PANEL_MESSAGE)
		renderMessagePanel(context);

	renderHeader(context, mouseX, mouseY);

	if (pendingDelete >= 0)
		renderDeleteConfirm(context, mouseX, mouseY);

	if (!status.empty())
		context.drawTextScaled(status, 8, height - 10, 0xFFFFE080u, 1, true);

	Screen::render(context, mouseX, mouseY, partialTick);
}

void PlayScreen::renderHeader(GuiRenderContext& context, int mouseX, int mouseY)
{
	const StateData& data = stateData[state];
	if (data.titleVisible) {
		drawGuiTitleBar(context, width, 0);

		std::string title = Language::instance().get("playscreen.header.local");
		if (title.empty() || title == "playscreen.header.local") title = "PLAY";
		int textWidth = context.getTextWidth(title, 2);
		context.drawTextScaled(title, (width - textWidth) / 2, 5,
		                       0xFFFFFFFFu, 2, true);
	}

	if (headerBack && headerBack->visible)
		headerBack->render(context, mouseX, mouseY);
	if (headerNew && headerNew->visible)
		headerNew->render(context, mouseX, mouseY);
}

void PlayScreen::renderWorldList(GuiRenderContext& context, int mouseX,
                                 int mouseY)
{
	// Outer frame and the light beige panel used by the 0.11.1 world list.
	context.fill(listX - 3, listY - 3, listWidth + 6, listHeight + 6,
	             0xFF505050u);
	context.fill(listX - 1, listY - 1, listWidth + 2, listHeight + 2,
	             0xFFB0A49Au);
	context.fill(listX, listY, listWidth, listHeight, 0xFF94867Bu);
	context.fill(listX, listY, listWidth, 1, 0xFF5F544Cu);
	context.fill(listX, listY + listHeight - 1, listWidth, 1, 0xFF5F544Cu);

	if (worlds.empty()) {
		const std::string line1 = "没有世界";
		const std::string line2 = "点击 + 创建世界";
		context.drawTextScaled(line1,
		                       listX + (listWidth - context.getTextWidth(line1, 2)) / 2,
		                       listY + listHeight / 2 - 16, 0xFF2A2420u, 2, true);
		context.drawTextScaled(line2,
		                       listX + (listWidth - context.getTextWidth(line2, 1)) / 2,
		                       listY + listHeight / 2 + 6, 0xFF3A332Du, 1, false);
		return;
	}

	int endY = listY + listHeight;
	int editWidth = 32;
	for (int i = 0; i < (int)worlds.size(); ++i) {
		int rowY = listY + i * ROW_HEIGHT - scroll;
		if (rowY + ROW_HEIGHT <= listY || rowY >= endY) continue;

		bool hovered = rowAt(mouseX, mouseY) == i;
		unsigned bg = hovered ? 0xFFA99A8Eu : 0xFF94867Bu;
		context.fill(listX + 1, rowY, listWidth - 2, ROW_HEIGHT - 1, bg);
		context.fill(listX + 1, rowY + ROW_HEIGHT - 1, listWidth - 2, 1,
		             0xFF6E6058u);

		const LevelSummary& level = worlds[i];
		std::string mode = level.gameType == 1
			? Language::instance().get("createWorldScreen.gameMode.creative")
			: Language::instance().get("createWorldScreen.gameMode.survival");
		if (mode == "createWorldScreen.gameMode.creative") mode = "创造";
		if (mode == "createWorldScreen.gameMode.survival") mode = "生存";

		char sizeText[48];
		double mb = (double)level.size / (1024.0 * 1024.0);
		std::snprintf(sizeText, sizeof(sizeText), "%.2f MB", mb);

		int sizeWidth = context.getTextWidth(sizeText, 1);
		int nameMax = listWidth - editWidth - sizeWidth - 24;
		std::string name = ellipsize(context, level.name, nameMax, 2);
		context.drawTextScaled(name, listX + 8, rowY + 2, 0xFF303030u, 2,
		                       false);
		context.drawTextScaled(sizeText,
		                       listX + listWidth - editWidth - sizeWidth - 8,
		                       rowY + 4, 0xFF303030u, 1, false);

		std::string meta = mode + "  " +
			formatLastPlayed(level.lastPlayed);
		context.drawTextScaled(ellipsize(context, meta,
		                                listWidth - editWidth - 16, 1),
		                       listX + 8, rowY + 19, 0xFF505050u, 1, false);

		// Pencil / edit button (the original opens CreateWorldScreen).
		int bx = listX + listWidth - editWidth;
		context.fill(bx, rowY, editWidth, ROW_HEIGHT - 1, 0xFF6E6058u);
		context.fill(bx + 1, rowY + 1, editWidth - 2, ROW_HEIGHT - 3,
		             0xFF94867Bu);
		context.fill(bx + 1, rowY + 1, editWidth - 2, 1, 0xFFB5A79Bu);
		// simple pencil: diagonal body plus dark tip
		for (int p = 0; p < 9; ++p) {
			context.fill(bx + 9 + p, rowY + 21 - p, 3, 2, 0xFF404040u);
		}
		context.fill(bx + 8, rowY + 21, 3, 2, 0xFF202020u);
		context.fill(bx + 18, rowY + 11, 2, 2, 0xFFE0D8D0u);
	}

	int max = maxScroll();
	if (max > 0) {
		int trackH = listHeight - 4;
		int thumbH = trackH * listHeight / (listHeight + max);
		if (thumbH < 12) thumbH = 12;
		int thumbY = listY + 2 + (trackH - thumbH) * scroll / max;
		context.fill(listX + listWidth - 2, listY + 2, 2, trackH,
		             0x44000000u);
		context.fill(listX + listWidth - 2, thumbY, 2, thumbH,
		             0xFF605850u);
	}
}

void PlayScreen::renderMessagePanel(GuiRenderContext& context)
{
	const std::string& message = stateData[state].message;
	if (message.empty()) return;

	int boxX = 10;
	int boxY = 32;
	int boxW = width - 20;
	int boxH = height - 38;
	context.fill(boxX, boxY, boxW, boxH, 0xCC000000u);

	int line = 0;
	std::string current;
	for (size_t i = 0; i <= message.size(); ++i) {
		char c = i < message.size() ? message[i] : '\n';
		if (c == '\n') {
			context.drawTextScaled(current, boxX + 6, boxY + 6 + line * 10,
			                       0xFFFFFFFFu, 1, false);
			current.clear();
			++line;
		} else {
			current += c;
		}
	}
}

void PlayScreen::renderDeleteConfirm(GuiRenderContext& context, int mouseX,
                                     int mouseY)
{
	context.fill(0, 0, width, height, 0x99000000u);

	int boxW = 260;
	if (boxW > width - 20) boxW = width - 20;
	int boxH = 104;
	int boxX = (width - boxW) / 2;
	int boxY = (height - boxH) / 2;

	context.fill(boxX, boxY, boxW, boxH, 0xEE202020u);
	context.fill(boxX, boxY, boxW, 1, 0xFF808080u);
	context.fill(boxX, boxY + boxH - 1, boxW, 1, 0xFF101010u);

	std::string name = (pendingDelete >= 0 && pendingDelete < (int)worlds.size())
		? worlds[pendingDelete].name : std::string();
	std::string line = "DELETE WORLD?";
	context.drawTextScaled(line, boxX + (boxW - (int)line.size() * 12) / 2,
	                       boxY + 12, 0xFFFFFFFFu, 2, true);
	context.drawTextScaled(name, boxX + (boxW - (int)name.size() * 6) / 2,
	                       boxY + 40, 0xFFFFC060u, 1, false);

	int yesX = boxX + 20;
	int noX = boxX + boxW - 20 - 100;
	int buttonY = boxY + boxH - 34;
	context.fill(yesX, buttonY, 100, 24, 0xFF4A2A2Au);
	context.drawTextScaled("DELETE", yesX + 20, buttonY + 8,
	                       0xFFFFFFFFu, 1, false);
	context.fill(noX, buttonY, 100, 24, 0xFF2A4A2Au);
	context.drawTextScaled("CANCEL", noX + 20, buttonY + 8,
	                       0xFFFFFFFFu, 1, false);
	(void)mouseX;
	(void)mouseY;
}

std::string PlayScreen::formatLastPlayed(int timestamp)
{
	if (timestamp <= 0) return Language::instance().get("playscreen.lastPlayed.longAgo");
	int now = (int)std::time(0);
	int days = (now - timestamp) / 86400;
	if (days <= 0) return Language::instance().get("playscreen.lastPlayed.today");
	if (days == 1) return Language::instance().get("playscreen.lastPlayed.yesterday");
	char buffer[16];
	if (days < 14) {
		std::snprintf(buffer, sizeof(buffer), "%d", days);
		return Language::instance().format("playscreen.lastPlayed.daysAgo",
		                                  buffer);
	}
	if (days < 60) {
		std::snprintf(buffer, sizeof(buffer), "%d", (days + 3) / 7);
		return Language::instance().format("playscreen.lastPlayed.weeksAgo",
		                                  buffer);
	}
	return Language::instance().get("playscreen.lastPlayed.longAgo");
}

void PlayScreen::mouseClicked(int x, int y, int button)
{
	if (pendingDelete >= 0) return;

	pressedRow = rowAt(x, y);
	pressedAction = ACTION_NONE;
	if (pressedRow >= 0) {
		int bx = listX + listWidth - 32;
		if (x >= bx && x < bx + 32)
			pressedAction = ACTION_EDIT;
		else
			pressedAction = ACTION_OPEN;
	}

	downInList = listContains(x, y);
	draggingList = false;
	dragStartY = y;
	dragLastY = y;

	Screen::mouseClicked(x, y, button);
}

void PlayScreen::mouseMoved(int x, int y)
{
	if (!downInList) return;
	int dy = y - dragLastY;
	if (!draggingList && std::abs(y - dragStartY) > 4)
		draggingList = true;
	if (draggingList && dy != 0) {
		scroll -= dy;
		clampScroll();
	}
	dragLastY = y;
	(void)x;
}

void PlayScreen::mouseReleased(int x, int y, int button)
{
	if (pendingDelete >= 0) {
		int boxW = 260;
		if (boxW > width - 20) boxW = width - 20;
		int boxH = 104;
		int boxX = (width - boxW) / 2;
		int boxY = (height - boxH) / 2;
		int yesX = boxX + 20;
		int noX = boxX + boxW - 20 - 100;
		int buttonY = boxY + boxH - 34;

		if (x >= yesX && x < yesX + 100 && y >= buttonY && y < buttonY + 24) {
			int index = pendingDelete;
			deleteWorld(index);
		} else if (x >= noX && x < noX + 100 && y >= buttonY &&
		           y < buttonY + 24) {
			pendingDelete = -1;
		}
		return;
	}

	int row = pressedRow;
	int action = pressedAction;
	bool wasDragging = draggingList;

	pressedRow = -1;
	pressedAction = ACTION_NONE;
	downInList = false;
	draggingList = false;

	Screen::mouseReleased(x, y, button);

	if (!wasDragging && row >= 0 && row == rowAt(x, y)) {
		int bx = listX + listWidth - 32;
		bool overEdit = x >= bx && x < bx + 32;
		if (action == ACTION_EDIT && overEdit && minecraft) {
			minecraft->setScreen(new CreateWorldScreen(worlds[row]));
			return;
		}
		if (action == ACTION_OPEN) openWorld(row);
	}
}

// _ZN10PlayScreen13buttonClickedEP6Button @ 0x1be2b0
void PlayScreen::buttonClicked(Button* button)
{
	if (!button) return;
	if (button == headerBack) {
		buildLocalServerList();
		closeScreen();
	} else if (button == headerNew) {
		handleCreateWorld();
	}
}
