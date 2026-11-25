#include "MinecraftClient.h"

#include "gui/Screen.h"
#include "gui/PlayScreen.h"
#include "gui/GuiRenderContext.h"
#include "../platform/AppPlatform.h"
#include "../world/level/Level.h"
#include "../world/level/material/Material.h"
#include "../world/level/tile/Tile.h"
#include "../world/item/Item.h"

#include <chrono>

namespace {
bool g_worldRegistriesInitialized = false;
}

MinecraftClient::MinecraftClient()
	: Minecraft(0),
	  width(854),
	  height(480),
	  displayWidth(854),
	  displayHeight(480),
	  guiScale(1),
	  suspended(false),
	  running(false),
	  initialized(false),
	  tickCounter(0),
	  screen(0),
	  renderer(0),
	  level(),
	  player(0),
	  shouldRun(false)
{
}

MinecraftClient::~MinecraftClient()
{
	stop();
	setScreen(0);
}

// _ZN15MinecraftClient4initEv @ 0x20ac68 (skeleton)
void MinecraftClient::init()
{
	if (initialized) return;
	initialized = true;

	if (!g_worldRegistriesInitialized) {
		Material::initMaterials();
		Tile::initTiles();
		Item::initItems();
		g_worldRegistriesInitialized = true;
	}

	level.reset(new Level(false));
	level->initializeSources();

	if (!screen) setScreen(new PlayScreen());
}

void MinecraftClient::start()
{
	if (running) return;
	shouldRun = true;
	running = true;
	loopThread = std::thread(&MinecraftClient::run, this);
}

// _ZN15MinecraftClient9tickEii @ 0x20c82c (skeleton)
void MinecraftClient::tick(int, int)
{
	++tickCounter;
	if (screen) screen->tick();
	if (level) level->tick();
}

// Main update entry. Rendering is still handled by the missing
// MinecraftClient renderer; this is the logic half of the frame.
void MinecraftClient::update()
{
	if (suspended) return;
	if (platform) {
		int w = platform->getScreenWidth();
		int h = platform->getScreenHeight();
		if (w > 0) displayWidth = w;
		if (h > 0) displayHeight = h;

		int scale = displayWidth / 320;
		int scaleY = displayHeight / 240;
		if (scaleY < scale) scale = scaleY;
		if (scale < 1) scale = 1;
		if (scale > 4) scale = 4;
		guiScale = scale;

		width = displayWidth / guiScale;
		height = displayHeight / guiScale;
		if (width < 1) width = 1;
		if (height < 1) height = 1;
		if (screen) screen->setSize(width, height);
	}

	if (renderer && screen && screen->renderContext != renderer) {
		screen->setRenderContext(renderer);
		screen->init(*this, width, height);
	}

	tick(0, 0);
}

void MinecraftClient::setRenderer(GuiRenderContext* renderer_)
{
	std::lock_guard<std::mutex> lock(renderMutex);
	renderer = renderer_;
}

void MinecraftClient::renderFrame()
{
	std::lock_guard<std::mutex> lock(renderMutex);
	if (!platform || !renderer) return;
	if (!platform->hasSurface()) return;
	if (!platform->lockFrame()) return;

	renderer->beginFrame(displayWidth, displayHeight, width, height);
	renderer->clear(0xFF87CEEBu);
	if (screen) {
		screen->setRenderContext(renderer);
		screen->render(*renderer, 0, 0, 0.0f);
	}
	renderer->endFrame();
	platform->unlockFrame();
}

void MinecraftClient::run()
{
	init();
	while (shouldRun) {
		update();
		if (!suspended) renderFrame();
		std::this_thread::sleep_for(std::chrono::milliseconds(50));
	}
	running = false;
}

void MinecraftClient::stop()
{
	shouldRun = false;
	if (loopThread.joinable()) loopThread.join();
	running = false;
}

// _ZN15MinecraftClient9setScreenEP6Screen @ 0x1ee568
void MinecraftClient::setScreen(Screen* screen_)
{
	if (screen == screen_) return;
	Screen* old = screen;
	screen = screen_;
	if (old) {
		old->removed();
		delete old;
	}
	if (screen) {
		screen->setRenderContext(renderer);
		screen->init(*this, width, height);
	}
}

// _ZN15MinecraftClient10handleBackEb @ 0x1eeae0
void MinecraftClient::handleBack(bool isDown)
{
	if (screen && screen->handleBackEvent(isDown)) return;
	// TODO: return to the previous screen once the screen stack exists.
}

void MinecraftClient::handleTouch(int action, float x, float y)
{
	if (!screen) return;
	const int AMOTION_EVENT_ACTION_DOWN = 0;
	const int AMOTION_EVENT_ACTION_UP = 1;
	const int AMOTION_EVENT_ACTION_MOVE = 2;
	int sx = guiScale > 0 ? (int)x / guiScale : (int)x;
	int sy = guiScale > 0 ? (int)y / guiScale : (int)y;
	if (action == AMOTION_EVENT_ACTION_DOWN) {
		screen->onMouseDown(sx, sy, 0);
	} else if (action == AMOTION_EVENT_ACTION_UP) {
		screen->onMouseUp(sx, sy, 0);
	} else if (action == AMOTION_EVENT_ACTION_MOVE) {
		screen->onMouseMove(sx, sy);
	}
}

// _ZN15MinecraftClient14onAppSuspendedEv @ 0x1c50c0
void MinecraftClient::onAppSuspended()
{
	suspended = true;
}

// _ZN15MinecraftClient12onAppResumedEv @ 0x1da200
void MinecraftClient::onAppResumed()
{
	suspended = false;
}

// _ZN15MinecraftClient14onAppFocusLostEv @ 0x1c1e38
void MinecraftClient::onAppFocusLost()
{
	if (screen) screen->lostFocus();
}

// _ZN15MinecraftClient16onAppFocusGainedEv @ 0x1c1e7c
void MinecraftClient::onAppFocusGained()
{
}

// _ZN15MinecraftClient11onLowMemoryEv @ 0x1d4f68
void MinecraftClient::onLowMemory()
{
}

// _ZN15MinecraftClient16onInternetUpdateEv @ 0x1c1e84
void MinecraftClient::onInternetUpdate()
{
}

// _ZN15MinecraftClient14setTextboxTextERKSs @ 0x1c1e28
void MinecraftClient::setTextboxText(const std::string& text)
{
	if (screen) screen->setTextboxText(text);
}

void MinecraftClient::typeCharacter(const std::string& text)
{
	if (screen) screen->typeText(text);
}
