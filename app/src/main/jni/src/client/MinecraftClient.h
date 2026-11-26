#ifndef NET_MINECRAFT_CLIENT__MINECRAFTCLIENT_H__
#define NET_MINECRAFT_CLIENT__MINECRAFTCLIENT_H__

//package net.minecraft.client;
//
// Skeleton of the 0.11.1 MinecraftClient. The real class derives from
// Minecraft and owns the renderer/audio/input/screen stack; those subsystems
// are still missing. This version provides the lifecycle and main loop hooks
// so the JNI entry point can start/stop a native tick loop.

#include <atomic>
#include <memory>
#include <mutex>
#include <string>
#include <thread>
#include <vector>

#include "Minecraft.h"

class Screen;
class Level;
class Player;
class GuiRenderContext;

class MinecraftClient : public Minecraft
{
public:
	MinecraftClient();
	virtual ~MinecraftClient();

	void init();
	void run();
	void update();
	void tick(int mouseX, int mouseY);

	void start();
	void stop();

	void setScreen(Screen* screen);
	Screen* getScreen() const { return screen; }

	void setRenderer(GuiRenderContext* renderer_);
	GuiRenderContext* getRenderer() const { return renderer; }
	void renderFrame();

	void handleBack(bool isDown);
	void handleTouch(int action, float x, float y);
	void onAppSuspended();
	void onAppResumed();
	void onAppFocusLost();
	void onAppFocusGained();
	void onLowMemory();
	void onInternetUpdate();

	void setTextboxText(const std::string& text);
	void typeCharacter(const std::string& text);

	// Starts a local single-player session: creates/loads the level data for
	// the given world id and switches to InGameScreen.
	bool startLocalGame(const std::string& levelId);
	void stopLocalGame();

	Player* getPlayer() const { return player; }
	Level* getLevel();

	int width;
	int height;
	int displayWidth;
	int displayHeight;
	int guiScale;
	bool suspended;
	bool running;
	bool initialized;
	int tickCounter;
	Screen* screen;
	GuiRenderContext* renderer;
	std::unique_ptr<Level> level;
	Player* player;
	bool playerOwned;
	std::vector<Screen*> screenTrash;

private:
	void updateLocalPlayer();

	std::atomic<bool> shouldRun;
	std::thread loopThread;
	mutable std::mutex renderMutex;
};

#endif /*NET_MINECRAFT_CLIENT__MINECRAFTCLIENT_H__*/
