#ifndef NET_MINECRAFT_CLIENT__MINECRAFTCLIENT_H__
#define NET_MINECRAFT_CLIENT__MINECRAFTCLIENT_H__

//package net.minecraft.client;
//
// Skeleton of the 0.11.1 MinecraftClient. The real class derives from
// Minecraft and owns the renderer/audio/input/screen stack; those subsystems
// are still missing. This version provides the lifecycle and main loop hooks
// so the JNI entry point can start/stop a native tick loop.

#include <atomic>
#include <chrono>
#include <cstddef>
#include <deque>
#include <memory>
#include <mutex>
#include <string>
#include <thread>
#include <vector>

#include "Minecraft.h"
#include "PlayerSkin.h"
#include "renderer/ItemInHandRenderer.h"
#include "renderer/JavaResourcePack.h"
#include "../world/inventory/CraftingRecipes.h"

class TilePos;
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
#include "network/LanClient.h"
#endif

class Screen;
class Level;
class Player;
class GuiRenderContext;
class InGameScreen;
class WorldRenderer;

class MinecraftClient : public Minecraft
{
public:
	MinecraftClient();
	virtual ~MinecraftClient();

	void init();
	void run();
	void update();
	void streamViewChunks();
	void tick(int mouseX, int mouseY);

	void start();
	void stop();

	void setScreen(Screen* screen);
	Screen* getScreen() const { return screen; }

	void setRenderer(GuiRenderContext* renderer_);
	GuiRenderContext* getRenderer() const { return renderer; }
	void renderFrame(float partialTick = 1.f);

	void handleBack(bool isDown);
	void handleTouch(int action, float x, float y, int pointer = 0);
	void handleScroll(float x, float y, double steps);
	struct TouchPoint { int id; float x, y; };
	void enqueueTouch(int action, const TouchPoint* points, std::size_t count);
	void openInventory();
	void openChat();
	void sendLocalChat(const std::string& message);
	void showSystemMessage(const std::string& message);
	struct ChatMessage { std::string text; unsigned tick; };
	const std::deque<ChatMessage>& getChatMessages() const { return chatMessages; }
	int hotbarItemSlots() const;
	int hotbarSlotAt(int x, int y) const;
	void selectHotbarSlot(int slot);
	void renderInventoryHotbar(GuiRenderContext& context,int moveSource=-1);
	bool isCreativeGame() const;
	bool isRemoteSurvival() const;
	bool isRemoteCartRiding() const;
	void exitRemoteCart();
	bool requestRemoteRespawn();
	void changePlayerArmor(int sourceSlot);
	void closeRemoteChest(uint32_t token);
	void moveRemoteChestItem(uint32_t token,int slot,int count,const ItemInstance& item,int target=-1);
	void requestRemoteEnchant(const TilePos&,int gear,int lapis,int choice);
	void requestRemoteAnvil(const TilePos&,int target,int material,const std::string& name);
	void swapSurvivalSlots(int slot,int hotbarSlot);
	void craftSurvivalItem(CraftingRecipes::Station station,const TilePos& pos,const CraftingRecipes::Recipe& recipe);
	void buildAt(int x, int y, bool destroy, bool repeatThrow = false);
	void useFishingRod();
	void cancelMining();
	void playGuiClick();
	void playInventorySelectSound();
	void onAppSuspended();
	void onAppResumed();
	void onAppFocusLost();
	void onAppFocusGained();
	void onLowMemory();
	void onInternetUpdate();

	void setTextboxText(const std::string& text);
	void setTextboxText(const std::string& text, size_t caret);
	void typeCharacter(const std::string& text);
	void dismissKeyboard();

	// Starts a local single-player session: creates/loads the level data for
	// the given world id and clears the active menu.
	bool startLocalGame(const std::string& levelId);
	bool returnFromNetherForRespawn();
	bool stopLocalGame();
	void configureLanHosting(bool force,bool ignoreVersion);
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	std::unique_ptr<LanClient> lanClient;
	bool joinLan(const LanClient::Host&);
	void pollLan();
#endif
	void openPauseMenu();
	void setHideGui(bool hide);
	bool getHideGui() const { return hideGui.load(); }
	float getDpadSize() const { return dpadSize; }
	void setDpadSize(float value);
	int getRenderDistance() const { return renderDistance; }
	void setRenderDistance(int value);
	int getGuiScaleLevel() const { return guiScaleLevel; }
	void setGuiScaleLevel(int value);
	int getPerspective() const { return perspective; }
	void setPerspective(int value);
	void cyclePerspective();
	bool getAsyncChunks() const {
#ifdef MCPE_SINGLE_THREADED
		return false;
#else
		return asyncChunks;
#endif
	}
	bool getSmoothLighting() const { return smoothLighting; }
	bool getItemMoving() const { return itemMoving; }
	void setItemMoving(bool value) { if (itemMoving!=value) { itemMoving=value; gameOptionsDirty=true; } }
	void setAsyncChunks(bool value);
	static int maxMeshThreads();
	int getMeshThreads() const { return meshThreads; }
	void setMeshThreads(int value);
	void setSmoothLighting(bool value);
	float getSensitivity() const { return sensitivity; }
	float getSoundVolume() const { return soundVolume; }
	void setSoundVolume(float value);
	float getBrightness() const { return brightness; }
	void setBrightness(float value);
	void setSensitivity(float value);
	float getLookGain() const;
	bool getLeftHanded() const { return leftHanded; }
	void setLeftHanded(bool value);
	bool getCrosshairAim() const;
	bool getTouchCrosshairAim() const { return crosshairAim; }
	bool usesDesktopInput() const;
	bool supportsHybridInput() const;
	bool usesDesktopTextInput() const;
	// 0 = last input device, 1 = keyboard/mouse, 2 = touch.
	int getInputMode() const { return inputMode; }
	void setInputMode(int mode);
	void setLastInputTouch(bool touch);
	void dropHotbarItem(int slot=-1);
	bool startRemoteBow();
	void finishHeldItem(bool release);
	bool supportsLocalServer() const;
	bool getLocalServerMultiplayer() const { return localServerMultiplayer; }
	void setLocalServerMultiplayer(bool enabled);
	int getLanProtocol() const { return lanProtocol; }
	void setLanProtocol(int protocol);
	const std::string& getLanAnnouncement() const { return lanAnnouncement; }
	void setLanAnnouncement(std::string value);
	const std::string& getUsername() const { return username; }
	std::vector<std::string> getLanGuestNames() const;
	bool setUsername(const std::string& value);
	PlayerSkin getPlayerSkin() const { return playerSkin; }
	void setPlayerSkin(PlayerSkin skin);
	const std::string& getCustomSkinPixels() const { return customSkinPixels; }
	bool applyCustomSkin(PlayerSkin skin,const std::string& png);
	void setCrosshairAim(bool value);
	void setGameLanguage(const std::string& code);
	const std::string& getResourcePack() const { return resourcePack; }
	bool setResourcePack(const std::string& id);
	void saveGameOptions();
	bool saveLocalGame();

	Player* getPlayer() const { return player; }
	Level* getLevel();

	int width;
	int height;
	int displayWidth;
	int displayHeight;
	int guiScale;
	std::atomic<bool> suspended;
	std::atomic<bool> running;
	bool initialized;
	int tickCounter;
	Screen* screen;
	GuiRenderContext* renderer;
	std::unique_ptr<Level> level;
	std::unique_ptr<Level> inactiveDimension;
	Player* player;
	bool playerOwned;
	std::vector<Screen*> screenTrash;

private:
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	std::unique_ptr<class LanDiscovery> lanHost;
	bool forceLan=false, ignoreLanVersion=false;
	int activeLanProtocol=0;
	bool remoteReady=false, remoteFlying=false;
	uint32_t remoteRespawnGeneration=0;
	uint32_t remoteDimensionGeneration=0;
	uint64_t remoteCartId=0;
	unsigned lastLanSwing=0;
	std::array<int,9> remoteHotbar{};
	int remoteSelectedSlot=0;
	uint32_t chestRequest=0, pendingChest=0, pendingChestClose=0;
	std::chrono::steady_clock::time_point chestRequestDeadline{};
	uint32_t miningGesture=0;
	bool miningRequested=false, miningStopPending=false;
	int remoteMiningStage=-1;
	std::chrono::steady_clock::time_point remoteMiningFeedback{};
	PlayerSkin lastLanSkin=PlayerSkin::Steve;
	std::size_t lanSkinOffset=0;
	std::vector<std::string> remoteRoster;
#endif
	void playSound(const std::string& name, float volume, float pitch, float pan = 0.f);
	void bindWorldAudio(Level* source=nullptr);
	unsigned soundVariant = 0;
	JavaResourcePack::SoundEvents packSounds;
	uint32_t packSoundDraw=0;
	unsigned fallBigVariant = 0;
	ItemInHandRenderer handRenderer;
	int miningX = 0, miningY = 0, miningZ = 0;
	int miningTile = 0, miningData = 0, miningSlot = -1, miningTool = 0, miningAux = 0;
	int miningCooldown = 0;
	int miningSoundTicks = 0;
	float miningProgress = 0.f;
	std::deque<ChatMessage> chatMessages;
	std::string localInventoryPath;
	std::string localWorldPath;
	int portalTicks=0;
	bool portalLatched=false;
	bool switchLocalDimension(bool nether,const TilePos* saved=nullptr);
	void tickLocalPortal();
	std::string savedInventory;
	void syncScreenLayout();
	using TouchTime = std::chrono::steady_clock::time_point;
	struct TouchEvent { int action; TouchPoint point; TouchTime time; };
	void dispatchTouch(const TouchEvent& event);
	void drainTouchEvents();
	std::mutex touchMutex;
	std::vector<TouchEvent> pendingTouches, frameTouches;
	void loadGameOptions();
	void updateLocalPlayer(float partialTick = 1.f, bool renderCamera = false);
	void captureCameraPosition();
	float previousCameraX = 0.f, previousCameraY = 0.f, previousCameraZ = 0.f;
	Screen* inputScreen() const;
	std::unique_ptr<InGameScreen> inGame;
	std::unique_ptr<WorldRenderer> worldRenderer;
	std::atomic<bool> hideGui{false};
	float dpadSize = 0.5f;
	int renderDistance = 6;
	int guiScaleLevel = 2;
	int perspective = 0;
	bool asyncChunks = true, smoothLighting = true;
	bool itemMoving = true;
	int meshThreads = maxMeshThreads()<2 ? 1 : 2;
	float sensitivity = 0.5f;
	float soundVolume = 1.f;
	float brightness = 0.f;
	bool leftHanded = false;
	bool crosshairAim = false;
	int inputMode=0;
	bool lastInputTouch=false;
	bool localServerMultiplayer = false;
	int lanProtocol = 27;
	std::string lanAnnouncement;
	std::string username = "Steve";
	std::string resourcePack;
	PlayerSkin playerSkin=PlayerSkin::Steve;
	std::string customSkinPixels;
	bool gameOptionsDirty = false;
	int pointerX = -9999;
	int pointerY = -9999;
	int menuPointer = -1;

	std::atomic<bool> shouldRun;
	std::thread loopThread;
	mutable std::mutex renderMutex;
};

#endif /*NET_MINECRAFT_CLIENT__MINECRAFTCLIENT_H__*/
