#include "MinecraftClient.h"

#include "gui/Screen.h"
#include "gui/StartMenuScreen.h"
#include "gui/InGameScreen.h"
#include "gui/GuiRenderContext.h"
#include "../platform/AppPlatform.h"
#include "../world/level/Level.h"
#include "../world/level/material/Material.h"
#include "../world/level/tile/Tile.h"
#include "../world/item/Item.h"
#include "../util/Language.h"
#include "../world/level/storage/LevelStorageSource.h"
#include "../world/level/TileSource.h"
#include "../world/entity/player/Player.h"
#include "player/LocalPlayer.h"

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
	  playerOwned(false),
	  shouldRun(false)
{
}

MinecraftClient::~MinecraftClient()
{
	stop();
	setScreen(0);
	if (playerOwned && player) {
		delete player;
		player = 0;
		playerOwned = false;
	}
	for (size_t i = 0; i < screenTrash.size(); ++i) delete screenTrash[i];
	screenTrash.clear();
}

// _ZN15MinecraftClient4initEv @ 0x20ac68 (skeleton)
void MinecraftClient::init()
{
	if (initialized) return;
	initialized = true;

	Language::instance().load(platform);

	if (!g_worldRegistriesInitialized) {
		Material::initMaterials();
		Tile::initTiles();
		Item::initItems();
		g_worldRegistriesInitialized = true;
	}

	level.reset(new Level(false));
	level->initializeSources();

	if (!screen) setScreen(new StartMenuScreen());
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
	if (player && level) updateLocalPlayer();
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

		// MinecraftClient::setSize @ 0x1ecd80 selects the GUI scale from the
		// display width only: <400 -> 1, <800 -> 2, <1000 -> 3, >=1000 -> 4
		// (6 on very high-DPI devices, which we cannot query here yet).
		int scale = 1;
		if (displayWidth >= 1000) scale = 4;
		else if (displayWidth >= 800) scale = 3;
		else if (displayWidth >= 400) scale = 2;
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

	// Screens may change the active screen from inside tick/render callbacks
	// (buttonClicked). Delete the old screens only after the callback stack has
	// unwound, otherwise the caller would continue on freed memory.
	if (!screenTrash.empty()) {
		for (size_t i = 0; i < screenTrash.size(); ++i) delete screenTrash[i];
		screenTrash.clear();
	}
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
	if (platform->consumeContextReset()) renderer->onContextReset();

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

Level* MinecraftClient::getLevel()
{
	return level.get();
}

// _ZN15MinecraftClient16startLocalServerERKSsRK13LevelSettings @ rebuilt shell
bool MinecraftClient::startLocalGame(const std::string& levelId)
{
	stopLocalGame();

	LevelData data;
	{
		std::string root;
		if (platform) root = platform->getDataPath();
		LevelStorageSource source(root);
		if (!source.getLevelData(levelId, data)) {
			// Unknown/legacy world: fall back to defaults so entering still
			// works while chunk storage is still a TODO.
			data.setLevelName("My World");
		}
	}

	if (!level) {
		level.reset(new Level(false));
	}
	level->initializeSources();
	level->getLevelData()->setLevelName(data.getLevelName());
	level->getLevelData()->setGameType(data.getGameType());
	level->getLevelData()->setGenerator(data.getGenerator());
	level->getLevelData()->setSeed(data.getSeedValue());

	TilePos spawn = data.getSpawn();
	// The stored spawn Y (often 64) may be far above the actual terrain; find
	// the first air block above the generated column so the camera starts on
	// the ground.
	int surfaceY = 0;
	for (int y = 127; y >= 0; --y) {
		if (level->getTileSource().getTile(spawn.x, y, spawn.z) > 0) {
			surfaceY = y + 1;
			break;
		}
	}
	if (surfaceY <= 0) surfaceY = 4;
	spawn.y = surfaceY;
	level->setDefaultSpawn(spawn);
	setMinecraftLevel(level.get());

	player = new LocalPlayer(*level, data.getGameType() == GameType::Creative);
	playerOwned = true;
	player->setPos((float)spawn.x + 0.5f, (float)surfaceY + 0.02f,
	               (float)spawn.z + 0.5f);
	player->setRot(0.0f, 20.0f);
	level->addEntity(player);
	setMinecraftPlayer(player);

	setScreen(new InGameScreen());
	return true;
}

void MinecraftClient::stopLocalGame()
{
	if (playerOwned && player) {
		if (level) level->removeEntity(player);
		delete player;
	}
	player = 0;
	playerOwned = false;
	setMinecraftPlayer(0);
}

void MinecraftClient::updateLocalPlayer()
{
	// TODO: LocalPlayer input (touch dpad / look) will drive the player
	// entity. For now only keep the render camera in sync with the player so
	// the A-D pipeline can be validated.
	InGameScreen* inGame = dynamic_cast<InGameScreen*>(screen);
	if (inGame) inGame->syncCamera(*player);
}

// _ZN15MinecraftClient9setScreenEP6Screen @ 0x1ee568
void MinecraftClient::setScreen(Screen* screen_)
{
	if (screen == screen_) return;
	Screen* old = screen;
	screen = screen_;
	if (old) {
		old->removed();
		screenTrash.push_back(old);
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
