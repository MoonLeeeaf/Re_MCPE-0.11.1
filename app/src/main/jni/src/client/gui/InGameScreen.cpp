#include "InGameScreen.h"

#include <cmath>
#include <cstdio>

#include "GuiRenderContext.h"
#include "PlayScreen.h"
#include "../MinecraftClient.h"
#include "../WorldRenderer.h"
#include "../renderer/TerrainAtlas.h"
#include "../../util/Language.h"
#include "../../world/level/Level.h"
#include "../../world/level/TileSource.h"
#include "../../world/entity/player/Player.h"
#include "../player/LocalPlayer.h"
#include "../../world/entity/player/Inventory.h"
#include "../../world/item/ItemInstance.h"

InGameScreen::InGameScreen()
	: Screen(),
	  worldRenderer(new WorldRenderer()),
	  mouseX(0),
	  mouseY(0),
	  dragging(false),
	  yaw(0.0f),
	  pitch(0.0f),
	  cameraInitialized(false),
	  keyUp(false),
	  keyDown(false),
	  keyLeft(false),
	  keyRight(false),
	  jumpHeld(false),
	  sneakHeld(false),
	  pauseTint(0xB8FFFFFFu),
	  touchDown(false),
	  flightControl(false)
{
}

InGameScreen::~InGameScreen()
{
	delete worldRenderer;
	worldRenderer = 0;
}

void InGameScreen::init()
{
	Screen::init();
	if (minecraft && minecraft->getPlatform())
		TerrainAtlas::instance().load(minecraft->getPlatform());
}

void InGameScreen::setupPositions()
{
}

void InGameScreen::tick()
{
	updateMovement();
	Screen::tick();
}

void InGameScreen::renderBackground(GuiRenderContext& context)
{
	context.fill(0, 0, width, height, 0xFF000000u);
}

void InGameScreen::render(GuiRenderContext& context, int mouseX_, int mouseY_,
                          float partialTick)
{
	Level* level = minecraft ? minecraft->getLevel() : 0;
	if (level && worldRenderer) {
		worldRenderer->render(context, level->getTileSource(), width, height);
	} else {
		renderBackground(context);
	}

	renderHud(context);

	Screen::render(context, mouseX_, mouseY_, partialTick);
}

void InGameScreen::renderHud(GuiRenderContext& context)
{
	Level* level = minecraft ? minecraft->getLevel() : 0;
	if (level) {
		context.drawTextScaled(level->getLevelData()->getLevelName(), 3, 2,
		                       0xD0FFFFFFu, 1, false);
	}

	renderHearts(context);
	renderHotbar(context);
	renderTouchControls(context);

	// Pause icon from gui.png (200,64,18,18), same as 0.6.1's Apple layout.
	context.drawTexturePartTinted("gui/gui.png", width - 22, 4, 18, 18,
	                              200.0f / 256.0f, 64.0f / 256.0f,
	                              218.0f / 256.0f, 82.0f / 256.0f,
	                              pauseTint);
}

// Gui::renderHearts @ 0x17f018: 10 hearts, half-heart precision.
void InGameScreen::renderHearts(GuiRenderContext& context)
{
	Player* player = minecraft ? minecraft->getPlayer() : 0;
	Level* level = minecraft ? minecraft->getLevel() : 0;
	if (!player || !level) return;
	if (level->getLevelData()->getGameType() != GameType::Survival) return;

	int hp = player->health;
	if (hp < 0) hp = 0;
	int maxHp = player->getMaxHealth();
	if (maxHp <= 0) maxHp = 20;
	int hearts = maxHp / 2;
	if (hearts > 10) hearts = 10;

	int hx = width / 2 - hearts * 9 / 2;
	int hy = height - 40;
	for (int i = 0; i < hearts; ++i) {
		int value = hp - i * 2;
		unsigned color = value >= 2 ? 0xFFE03030u
		               : (value == 1 ? 0xFFE03030u : 0x50000000u);
		int x = hx + i * 9;
		context.fill(x + 1, hy, 3, 2, color);
		context.fill(x + 5, hy, 3, 2, color);
		context.fill(x, hy + 2, 9, 3, color);
		context.fill(x + 2, hy + 5, 5, 2, color);
		if (value == 1)
			context.fill(x + 5, hy + 2, 4, 4, 0x50000000u);
	}
}

// Gui::renderToolBar @ 0.6.1 Gui.cpp:709
void InGameScreen::renderHotbar(GuiRenderContext& context)
{
	Player* player = minecraft ? minecraft->getPlayer() : 0;
	if (!player || !player->inventory) return;

	const float ts = 1.0f / 256.0f;
	const int slots = 9;
	const int barWidth = slots * 20;
	int xBase = width / 2 - barWidth / 2;
	int yBase = height - 22;

	// 9 empty slots (gui.png 0,0 - 180,22) + two-pixel cap (180,0).
	context.drawTexturePart("gui/gui.png", xBase, yBase, barWidth, 22,
	                        0.0f, 0.0f, 180.0f * ts, 22.0f * ts);
	context.drawTexturePart("gui/gui.png", xBase + barWidth, yBase, 2, 22,
	                        180.0f * ts, 0.0f, 182.0f * ts, 22.0f * ts);

	// Selected slot overlay (gui.png 0,22 - 24,44).
	int selected = player->inventory->getSelectedSlot();
	if (selected < 0) selected = 0;
	if (selected > 8) selected = 8;
	context.drawTexturePart("gui/gui.png", xBase - 1 + selected * 20,
	                        yBase - 1, 24, 22, 0.0f, 22.0f * ts,
	                        24.0f * ts, 44.0f * ts);

	for (int i = 0; i < slots; ++i) {
		ItemInstance* item = player->inventory->getItem(i);
		if (!item || item->getId() < 0) continue;
		context.drawItem(item, xBase + 3 + i * 20, yBase + 3);
	}
}

// TouchscreenInput_TestFps::rebuild @ 0.6.1 TouchscreenInput.cpp:420
// D-pad layout: [ ][UP][ ] / [LT][JUMP][RT] / [ ][DN][ ].
void InGameScreen::renderTouchControls(GuiRenderContext& context)
{
	int s = (int)((float)width * 0.11f);
	if (s > 44) s = 44;
	if (s < 30) s = 30;
	int baseX = 8;
	int baseY = height - 8 - 3 * s;
	float ts = 1.0f / 256.0f;

	Player* player = minecraft ? minecraft->getPlayer() : 0;
	bool flying = player && player->abilities.flying;
	int jumpV = flying ? 133 : 107;

	struct Btn { int x, y, u, v; bool down; };
	Btn buttons[5] = {
		{ baseX + s,     baseY,         0,  107, keyUp },
		{ baseX,         baseY + s,    26,  107, keyLeft },
		{ baseX + s,     baseY + s,   104, jumpV, jumpHeld },
		{ baseX + 2 * s, baseY + s,    78,  107, keyRight },
		{ baseX + s,     baseY + 2 * s, 52, 107, keyDown }
	};

	for (int i = 0; i < 5; ++i) {
		const Btn& b = buttons[i];
		unsigned tint = b.down ? 0xFFFFFFFFu : 0xB8FFFFFFu;
		context.drawTexturePartTinted(
			"gui/gui.png", b.x, b.y, s, s,
			(float)b.u * ts, (float)b.v * ts,
			(float)(b.u + 26) * ts, (float)(b.v + 26) * ts, tint);
	}
}

void InGameScreen::updateMovement()
{
	Player* player = minecraft ? minecraft->getPlayer() : 0;
	LocalPlayer* local = dynamic_cast<LocalPlayer*>(player);
	if (!local) return;

	float forward = (keyUp ? 1.0f : 0.0f) - (keyDown ? 1.0f : 0.0f);
	float strafe = (keyRight ? 1.0f : 0.0f) - (keyLeft ? 1.0f : 0.0f);
	local->setInput(forward, strafe, jumpHeld, sneakHeld);
	local->setRot(yaw, pitch);
}

bool InGameScreen::handleBackEvent(bool isDown)
{
	if (!isDown) backToMenu();
	return true;
}

void InGameScreen::backToMenu()
{
	if (!minecraft) return;
	minecraft->stopLocalGame();
	minecraft->setScreen(new PlayScreen(true));
}

void InGameScreen::mouseMoved(int x, int y)
{
	if (!touchDown) {
		mouseX = x;
		mouseY = y;
		return;
	}

	int dx = x - mouseX;
	int dy = y - mouseY;
	mouseX = x;
	mouseY = y;

	// While the finger is down, sliding onto a D-pad button triggers it
	// immediately (0.6.1 TouchAreaModel behaviour), without releasing.
	if (updateTouchButtons(x, y)) return;

	if (dragging && worldRenderer) {
		yaw += (float)dx * 0.25f;
		pitch += (float)dy * 0.25f;
		if (pitch > 89.0f) pitch = 89.0f;
		if (pitch < -89.0f) pitch = -89.0f;
		worldRenderer->yaw = yaw;
		worldRenderer->pitch = pitch;
		if (minecraft && minecraft->getPlayer())
			minecraft->getPlayer()->setRot(yaw, pitch);
	}
}

void InGameScreen::syncCamera(const Player& player)
{
	if (!worldRenderer) return;
	if (!cameraInitialized) {
		yaw = player.yRot;
		pitch = player.xRot;
		cameraInitialized = true;
	}
	worldRenderer->camX = player.posX;
	worldRenderer->camY = player.posY + 1.62f;
	worldRenderer->camZ = player.posZ;
	worldRenderer->yaw = yaw;
	worldRenderer->pitch = pitch;
	if (minecraft && minecraft->getPlayer())
		minecraft->getPlayer()->setRot(yaw, pitch);
}

bool InGameScreen::pointIn(int x, int y, int rx, int ry, int rw, int rh) const
{
	return x >= rx && y >= ry && x < rx + rw && y < ry + rh;
}

bool InGameScreen::updateTouchButtons(int x, int y)
{
	int s = (int)((float)width * 0.11f);
	if (s > 44) s = 44;
	if (s < 30) s = 30;
	int baseX = 8;
	int baseY = height - 8 - 3 * s;

	bool up = pointIn(x, y, baseX + s, baseY, s, s);
	bool left = pointIn(x, y, baseX, baseY + s, s, s);
	bool jump = pointIn(x, y, baseX + s, baseY + s, s, s);
	bool right = pointIn(x, y, baseX + 2 * s, baseY + s, s, s);
	bool down = pointIn(x, y, baseX + s, baseY + 2 * s, s, s);

	Player* player = minecraft ? minecraft->getPlayer() : 0;
	bool flying = player && player->abilities.flying;
	if (jump && flying) flightControl = true;

	if (up || left || jump || right || down) {
		keyUp = up;
		keyLeft = left;
		keyRight = right;
		keyDown = down;
		// In flight mode the finger can leave the centre key while still
		// holding the flight key and sliding up/down to change altitude.
		jumpHeld = jump || (flying && flightControl && (up || down));
		return true;
	}
	keyUp = keyDown = keyLeft = keyRight = false;
	jumpHeld = false;
	return false;
}

void InGameScreen::mouseClicked(int x, int y, int button)
{
	touchDown = true;
	mouseX = x;
	mouseY = y;

	if (pointIn(x, y, width - 22, 4, 18, 18)) {
		Screen::mouseClicked(x, y, button);
		return;
	}

	if (updateTouchButtons(x, y)) {
		dragging = false;
	} else {
		dragging = true;
	}
	Screen::mouseClicked(x, y, button);
}

void InGameScreen::mouseReleased(int x, int y, int button)
{
	if (pointIn(x, y, width - 22, 4, 18, 18)) {
		backToMenu();
		return;
	}
	touchDown = false;
	flightControl = false;
	dragging = false;
	keyUp = keyDown = keyLeft = keyRight = false;
	jumpHeld = sneakHeld = false;
	Screen::mouseReleased(x, y, button);
}

