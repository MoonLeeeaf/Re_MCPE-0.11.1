#include "MinecraftClient.h"
#include "LanProtocol.h"
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
#include "network/LanDiscovery.h"
#include "network/LanCartRidersPacket.h"
#include "network/LanCartControlPacket.h"
#include "network/LanSquidInkPacket.h"
#include "network/LanDrowningBubblesPacket.h"
#include <iostream>
#include <random>
#include <cstring>
#include <zlib.h>
#endif
#include "../world/entity/SpawnedAnimal.h"

#include "gui/Screen.h"
#include "gui/StartMenuScreen.h"
#include "gui/DisconnectionScreen.h"
#include "CustomSkin.h"
#include "../world/level/LightLayer.h"
#include "gui/InGameScreen.h"
#include "gui/PauseScreen.h"
#include "gui/ChatScreen.h"
#include "gui/SignEditScreen.h"
#include "gui/CreativeInventoryScreen.h"
#include "gui/SurvivalInventoryScreen.h"
#include "gui/ChestScreen.h"
#include "gui/FurnaceScreen.h"
#include "gui/EnchantScreen.h"
#include "gui/AnvilScreen.h"
#include "../world/entity/item/Fireball.h"
#include "renderer/JavaResourcePack.h"
#include "../world/item/PotionItem.h"
#include "../world/item/FoodItem.h"
#include "../world/level/tile/entity/BrewingStandTileEntity.h"
#include "gui/GuiRenderContext.h"
#include "gui/Button.h"
#include "gui/NinePatch.h"
#include "WorldRenderer.h"
#include "renderer/TerrainAtlas.h"
#include "renderer/TextureAtlas.h"
#include "../platform/AppPlatform.h"
#include "../world/level/Level.h"
#include "../world/level/NetherPortal.h"
#include "../util/AtomicFile.h"
#include "../world/level/BreakBlock.h"
#include "../world/level/tile/RedStoneOreTile.h"
#include "../world/level/LevelChunk.h"
#include "../world/level/ChunkSource.h"
#include "../world/level/material/Material.h"
#include "../world/level/tile/Tile.h"
#include "../world/item/Item.h"
#include "../world/item/WeaponItem.h"
#include "../world/item/BowItem.h"
#include "../world/entity/item/FishingHook.h"
#include "../world/entity/item/Painting.h"
#include "../world/entity/item/Boat.h"
#include "../world/entity/item/Minecart.h"
#include "../world/entity/item/VehicleSeat.h"
#include "../world/item/ArmorItem.h"
#include "../world/item/ItemInstance.h"
#include "../world/entity/player/Inventory.h"
#include "../world/Facing.h"
#include "../util/Language.h"
#include "../world/level/storage/LevelStorageSource.h"
#include "../world/level/storage/StorageNbt.h"
#include "../world/level/tile/entity/ChestTileEntity.h"
#include "../world/level/tile/entity/DropperTileEntity.h"
#include "../world/level/tile/entity/FurnaceTileEntity.h"
#include "../world/level/tile/entity/SignTileEntity.h"
#include "../world/ContainerNbt.h"
#include "../world/level/TileSource.h"
#include "../world/entity/player/Player.h"
#include "player/LocalPlayer.h"

#include <chrono>
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cerrno>
#include <sys/stat.h>
#include <unistd.h>
#include <fstream>
#include <limits>
#include <locale>
#include <sstream>

namespace {
bool g_worldRegistriesInitialized = false;

// Local death/respawn flow used by LocalPlayer::normalTick in 0.11.1.
class DeathScreen : public Screen {
	bool saveFailed = false;
	void init() override
	{
		const char* labels[] = {"deathScreen.respawn", "deathScreen.quit"};
		NinePatchFactory factory(renderContext, "gui/spritesheet.png");
		for (int i = 0; i < 2; ++i) {
			auto* button = new Button(i, Language::instance().get(labels[i]));
			button->setTextScale(1);
			button->setNinePatch(factory.createSymmetrical({8, 32, 8, 8}, 2, 2));
			button->setPressedNinePatch(factory.createSymmetrical({0, 32, 8, 8}, 2, 2));
			buttons.push_back(button);
		}
	}
	void setupPositions() override
	{
		if (buttons.size() != 2) return;
		buttons[0]->x = width / 2 - width / 4 - 10;
		buttons[1]->x = width / 2 + 10;
		for (auto* button : buttons) {
			button->y = height / 2;
			button->width = width / 4;
			button->height = 24;
		}
	}
	void render(GuiRenderContext& context, int x, int y, float) override
	{
		context.fill(0, 0, width, height, 0x70600000u);
		const auto title = Language::instance().get("deathScreen.message");
		context.drawTextScaled(title, (width - context.getTextWidth(title, 2)) / 2, height / 4, 0xffffffffu, 2, true);
		for (auto* button : buttons) button->render(context, x, y);
		if (saveFailed) context.drawTextScaled(Language::instance().get("reconstruction.chunkSaveFailed"), 5, height - 12, 0xffffbbbbu, 1, true);
	}
	bool handleBackEvent(bool) override { return true; }
	void buttonClicked(Button* button) override
	{
		if (button->id == 1) {
			if (minecraft->stopLocalGame()) minecraft->setScreen(new StartMenuScreen());
			else saveFailed = true;
			return;
		}
		if (minecraft->requestRemoteRespawn()) return;
		if(minecraft->getLevel()->isNether() && !minecraft->returnFromNetherForRespawn()) return;
		auto* player = minecraft->getPlayer();
		auto& source = minecraft->getLevel()->getTileSource();
		TilePos safe;
		const bool bed=player->findBedRespawn(safe);
		const bool missingBed=player->hasBedSpawn && !bed;
		const auto spawn=missingBed ? minecraft->getLevel()->getSharedSpawnPos() : player->getSpawnPosition();
		if (!bed) safe=spawn;
		for (int r = 0; !bed && r <= 4; ++r) {
			bool found = false;
			for (int x = -r; x <= r && !found; ++x) for (int z = -r; z <= r && !found; ++z) {
				if (std::max(std::abs(x), std::abs(z)) != r) continue;
				const int bx = spawn.x + x, bz = spawn.z + z;
				const int y = source.getHeightmap(bx, bz) + 1;
				if (y > 0 && y < 127 && source.isSolidBlockingTile(bx, y - 1, bz) &&
				    !source.isSolidBlockingTile(bx, y, bz) && !source.isSolidBlockingTile(bx, y + 1, bz)) {
					safe = TilePos(bx, y, bz);
					found = true;
				}
			}
			if (found) break;
		}
		player->respawn();
		player->onGround = false;
		player->fallDistance = 0;
		player->hurtTime = 0;
		player->setPos(safe.x + 0.5f, safe.y + player->yOffset - player->stepHeight + 0.02f, safe.z + 0.5f);
		minecraft->setScreen(nullptr);
		if (missingBed) minecraft->showSystemMessage(Language::instance().get("tile.bed.notValid"));
	}
};

class InBedScreen final : public Screen {
	void init() override {
		auto* button=new Button(1,Language::instance().get("multiplayer.stopSleeping"));
		button->setTextScale(1);
		NinePatchFactory factory(renderContext,"gui/spritesheet.png");
		button->setNinePatch(factory.createSymmetrical({8,32,8,8},2,2));
		button->setPressedNinePatch(factory.createSymmetrical({0,32,8,8},2,2));
		buttons.push_back(button);
	}
	void setupPositions() override {
		if (buttons.empty()) return;
		auto* button=buttons[0];
		button->width=std::max(66,renderContext ? renderContext->getTextWidth(Language::instance().get("multiplayer.stopSleeping"),1)+10 : 66);
		button->height=std::max(1,int(height*.15f));
		button->x=(width-button->width)/2;
		button->y=height-int(button->height*1.5f);
	}
	bool renderGameBehind() override { return true; }
	bool isPauseScreen() override { return false; }
	void render(GuiRenderContext& context,int x,int y,float) override {
		renderBackground(context);
		buttons[0]->render(context,x,y);
	}
	void buttonClicked(Button*) override {
		if (auto* player=minecraft->getPlayer()) player->stopSleepInBed(true,false);
		minecraft->setScreen(nullptr);
	}
	bool handleBackEvent(bool down) override { if (!down) buttonClicked(nullptr); return true; }
};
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
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if (lanHost && level) lanHost->detachWorld(*level);
	if (lanHost && inactiveDimension) lanHost->detachWorld(*inactiveDimension);
#endif
	if (playerOwned && player) {
		if (level) level->removeEntity(player);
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

	loadGameOptions();
	if(renderer) renderer->setResourcePack(resourcePack);
	if (platform && !platform->getDataPath().empty())
		customSkinPixels=CustomSkin::decode(CustomSkin::readFile(platform->getDataPath()+"/custom.png"));
	if (customSkin(playerSkin) && customSkinPixels.empty()) playerSkin=PlayerSkin::Steve;
	Language::instance().load(platform);
	handRenderer.loadAtlases(platform,resourcePack);

	if (!g_worldRegistriesInitialized) {
		Tile::setTextureAtlas(std::make_shared<TextureAtlas>(platform, TextureUVCoordinateSet::TERRAIN));
		Item::setTextureAtlas(std::make_shared<TextureAtlas>(platform, TextureUVCoordinateSet::ITEM));
		Material::initMaterials();
		Tile::initTiles();
		Item::initItems();
		Item::initCreativeItems();
		g_worldRegistriesInitialized = true;
	}

	level.reset(new Level(false));
	level->initializeSources();

	if (!screen) setScreen(new StartMenuScreen());
}

void MinecraftClient::start()
{
#ifndef MCPE_SINGLE_THREADED
	if (running) return;
	shouldRun = true;
	running = true;
	loopThread = std::thread(&MinecraftClient::run, this);
#endif
}

// _ZN15MinecraftClient9tickEii @ 0x20c82c (skeleton)
void MinecraftClient::tick(int, int)
{
	bool multiplayer=false;
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	pollLan();
	const int protocol=player && level && !localWorldPath.empty() && supportsLocalServer() && (forceLan || localServerMultiplayer)
		? (LanProtocol::CrossVersionEnabled ? lanProtocol : LanProtocol::NativeProtocol) : 0;
	if (protocol!=activeLanProtocol) {
		activeLanProtocol=protocol;
		if (lanHost && level) lanHost->detachWorld(*level);
		lanHost.reset();
		if (protocol) try {
			lanHost=std::make_unique<LanDiscovery>(ignoreLanVersion,protocol);
			if (worldRenderer) lanHost->setBiomeColors(worldRenderer->getBiomeColors());
			if (protocol==LanProtocol::NativeProtocol && platform)
				lanHost->setVanillaDefaultSkin(CustomSkin::decode(platform->readAssetFile("images/mob/steve.png")));
		}
		catch (const std::exception& error) { std::cerr << "LAN: " << error.what() << '\n'; }
	}
	if (lanHost) {
		if(!inactiveDimension && level->getLevelData()->getGenerator()!=GeneratorType::OLD) {
			const bool nether=!level->isNether();const auto path=localWorldPath+(nether?"/DIM-1":"");
			if(!nether || ::mkdir(path.c_str(),0755)==0 || errno==EEXIST) {
				auto other=std::make_unique<Level>(false,path,level->getLevelData(),false,nether?Level::Dimension::Nether:Level::Dimension::Overworld);
				if(other->getChunkSource()->canOpenTerrain() && other->loadLocalAnimals(path)) {
					other->setDefaultSpawn(level->getSharedSpawnPos());
					other->setTime(level->getTime());inactiveDimension=std::move(other);bindWorldAudio(inactiveDimension.get());
				}
			}
		}
		Level* primary=level->isNether() && inactiveDimension?inactiveDimension.get():level.get();
		Level* secondary=primary==level.get()?inactiveDimension.get():level.get();
		lanHost->setSecondaryWorld(secondary);
		const auto& name=primary->getLevelData()->getLevelName();
		lanHost->poll(name.empty()?"ReEleven":name,primary,lanAnnouncement,localWorldPath,player,handRenderer.swingSerial(),playerSkin,customSkinPixels);
		if (worldRenderer) worldRenderer->lanPlayers=lanHost->playerViews(level.get());
	} else if (!lanClient && worldRenderer) worldRenderer->lanPlayers.clear();
	multiplayer=bool(lanHost) || remoteReady;
	if(lanClient && level && level->isClientSide && !remoteReady)return;
#endif
	++tickCounter;
	if (screen) screen->tick();
	captureCameraPosition();
	// MinecraftClient::tick @ 0x20c82c ticks ServerInstance independently of the active screen.
	if (level && (multiplayer || !screen || !player || !screen->isPauseScreen())) {
		if (inGame && !screen) inGame->tick();
		level->tick();
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
		if(level->isClientSide && worldRenderer && remoteReady) {
			for(const auto& mob:worldRenderer->lanHostiles)
				if(mob.type==SpawnedAnimal::EndermanType)level->addEndermanMotes(Vec3(mob.x,mob.y,mob.z));
		}
#endif
		if(inactiveDimension)inactiveDimension->tickIfOccupied();
		if(!screen && !level->isClientSide) tickLocalPortal();
		if (player && !player->isAlive() && !dynamic_cast<DeathScreen*>(screen)) setScreen(new DeathScreen());
		if (player && !player->isSleeping() && dynamic_cast<InBedScreen*>(screen)) setScreen(nullptr);
		if (player) updateLocalPlayer();
		if (player && player->inventory)
			handRenderer.tick(player->inventory->getSelectedItem(), !screen && miningTile != 0);
	}
	if (player && level && tickCounter % 400 == 0) saveLocalGame();
}

// Renderer attachment and surface dimensions can change between logic ticks.
// Call under renderMutex, before dispatching input or painting the screen.
void MinecraftClient::syncScreenLayout()
{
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
		if (usesDesktopTextInput())
			scale = std::min(guiScaleLevel, std::max(1, std::min(displayWidth / 320, displayHeight / 180)));
		else scale=std::clamp(scale+guiScaleLevel-2,1,std::max(scale,std::min(displayWidth/240,displayHeight/128)));
		guiScale = scale;

		width = displayWidth / guiScale;
		height = displayHeight / guiScale;
		if (width < 1) width = 1;
		if (height < 1) height = 1;
		if (screen && (screen->width != width || screen->height != height)) screen->setSize(width, height);
		if (inGame && (inGame->width != width || inGame->height != height)) {
			inGame->setSize(width, height);
			if (player && player->inventory && player->inventory->getSelectedSlot() >= hotbarItemSlots())
				selectHotbarSlot(hotbarItemSlots() - 1);
		}
	}

	if (screen && screen->renderContext != renderer) {
		screen->setRenderContext(renderer);
		if (renderer) screen->init(*this, width, height);
	}
}

// Logic half of the frame, serialized with Android input callbacks.
void MinecraftClient::update()
{
	std::lock_guard<std::mutex> lock(renderMutex);
	if (suspended) return;
	syncScreenLayout();
	drainTouchEvents();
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
	if (worldRenderer && renderer && renderer != renderer_) worldRenderer->clearMeshes(*renderer);
	renderer = renderer_;
	if(renderer) renderer->setResourcePack(resourcePack);
}

void MinecraftClient::streamViewChunks()
{
	std::lock_guard<std::mutex> lock(renderMutex);
	if (suspended || !player || !level || !worldRenderer || !platform || !platform->hasSurface()) return;
	if (screen && (!screen->renderGameBehind() || screen->isPauseScreen())) return;
	worldRenderer->advanceViewChunks(level->getTileSource(),player->posX,player->posZ);
}

void MinecraftClient::renderFrame(float partialTick)
{
	std::lock_guard<std::mutex> lock(renderMutex);
	if (suspended || !platform || !renderer) return;
	syncScreenLayout();
	drainTouchEvents();
	if (!platform->hasSurface()) return;
	if (!platform->lockFrame()) return;
	if (platform->consumeContextReset()) renderer->onContextReset();

	renderer->beginFrame(displayWidth, displayHeight, width, height);
	if (customSkin(playerSkin)) renderer->setSkinTexture("@skin/local",customSkinPixels);
	renderer->setWorldBrightness(player && player->hasFoodEffect(16) ? 1.f : brightness);
	renderer->clear(level && level->isNether()?0xff331010u:0xFF87CEEBu);
	// GameRenderer::render @ 0x23ada8 (GameRenderer_part1.c:1721-1822):
	// world -> Gui::render -> input overlay (only without a screen) -> Screen.
	if (player && level && worldRenderer && (!screen || screen->renderGameBehind())) {
		TileSource::LoadedChunksOnly loaded(level->getTileSource());
		updateLocalPlayer(partialTick,true);
		const auto* local = dynamic_cast<const LocalPlayer*>(player);
		const bool moving = std::abs(player->motionX) > 0.02f || std::abs(player->motionZ) > 0.02f;
		worldRenderer->updateSprintFov(!screen && local && local->isSprinting() && moving);
		int x, y, w, h;
		const bool clipped = screen && screen->hasClippingArea(x, y, w, h);
		if (clipped) renderer->setClip(x, y, w, h);
		HitResult selection;
		if (!screen && !hideGui && inGame) {
			int tx = width / 2, ty = height / 2;
			const bool centerAim=getCrosshairAim();
			if (!centerAim) inGame->targetPoint(tx, ty);
			const auto* held=player->inventory ? player->inventory->getSelectedItem() : nullptr;
			const bool pickWater=centerAim && held && (held->item==Item::boat || (held->item==Item::bucket && held->getAuxValue()==0));
			selection = worldRenderer->pick(level->getTileSource(), width, height, tx, ty, isCreativeGame() ? 12.f : 5.f,pickWater);
		}
		int stage = miningTile && selection.type == TILE && selection.x == miningX &&
		                  selection.y == miningY && selection.z == miningZ
			? std::clamp(int(miningProgress * 10), 0, 9) : -1;
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
		if (isRemoteSurvival() && selection.type==TILE && selection.x==miningX && selection.y==miningY && selection.z==miningZ && miningRequested && miningTile &&
		    std::chrono::steady_clock::now()-remoteMiningFeedback<std::chrono::milliseconds(250) &&
		    RedStoneOreTile::miningId(level->getTileSource().getTile(miningX,miningY,miningZ))==miningTile &&
		    level->getTileSource().getData(miningX,miningY,miningZ)==miningData)
			stage=remoteMiningStage;
		else if (isRemoteSurvival()) stage=-1;
#endif
		renderer->updateWaterTextures(unsigned(tickCounter));
		worldRenderer->heldItemRenderer=&handRenderer;
		worldRenderer->showMobNames=!hideGui && !screen;
		worldRenderer->render(*renderer, level->getTileSource(), width, height, selection, stage);
		if (clipped) renderer->clearClip();
		if (!hideGui && inGame) {
			if (!screen && player->isAlive() && perspective==0) {
				const auto* usingItem=player->getItemInUse();
				const int bowTicks=usingItem && usingItem->item==Item::bow ? player->getTicksUsingItem() : 0;
				handRenderer.render(*renderer, width, height, partialTick, leftHanded, bowTicks, FishingHook::find(*player)!=nullptr,playerSkin);
				if (player->fire > 0) handRenderer.renderFire(*renderer, width, height);
			}
			inGame->renderHud(*renderer, screen != nullptr);
			if (!screen && !usesDesktopInput()) inGame->renderTouchControls(*renderer);
		}
	}
	if (screen) {
		screen->render(*renderer, pointerX, pointerY, partialTick);
	}
	renderer->endFrame();
	platform->unlockFrame();
}

void MinecraftClient::run()
{
	{
		std::lock_guard<std::mutex> lock(renderMutex);
		init();
	}
	using Clock = std::chrono::steady_clock;
	constexpr auto step = std::chrono::milliseconds(50);
	constexpr auto maxElapsed = step * 5;
	auto previous = Clock::now();
	auto budget = Clock::duration::zero();
	while (shouldRun) {
		const auto frameStart = Clock::now();
		if (platform) platform->tick();
		if (suspended) {
			budget = Clock::duration::zero();
			previous = frameStart;
			std::this_thread::sleep_for(step);
			continue;
		}
		budget += std::min(frameStart - previous, std::chrono::duration_cast<Clock::duration>(maxElapsed));
		previous = frameStart;
		while (budget >= step) {
			update();
			budget -= step;
		}
		const float alpha = std::chrono::duration<float>(budget).count() / std::chrono::duration<float>(step).count();
		streamViewChunks();
		renderFrame(alpha);
		// EGL swap normally paces rendering; bound retries when there is no surface.
		std::this_thread::sleep_until(frameStart + std::chrono::milliseconds(8));
	}
	if (platform) platform->releaseRenderThread();
	running = false;
}

void MinecraftClient::stop()
{
	shouldRun = false;
	if (loopThread.joinable()) loopThread.join();
	running = false;
	std::lock_guard<std::mutex> lock(renderMutex);
	saveLocalGame();
	saveGameOptions();
}

Level* MinecraftClient::getLevel()
{
	return level.get();
}

// _ZN15MinecraftClient16startLocalServerERKSsRK13LevelSettings @ rebuilt shell
bool MinecraftClient::startLocalGame(const std::string& levelId)
{
	if (levelId.empty() || levelId == "." || levelId == ".." || levelId.find('/') != std::string::npos) return false;
	LevelData data;
	LevelStorageSource source(platform ? platform->getDataPath() : std::string());
	if (!source.getLevelData(levelId, data)) return false;
	// Flush before probing: reopening the current world must not preload an
	// older copy of the spawn chunk while the latest edits are still in memory.
	if (!saveLocalGame()) return false;
	const auto worldPath = source.getFullPath(levelId);
	const auto inventoryPath = worldPath + "/reconstructed-inventory.dat";
	std::string inventoryBytes;
	std::unique_ptr<CompoundTag> inventoryTag;
	if (::access(inventoryPath.c_str(), F_OK) == 0) {
		if (!StorageNbt::readFile(inventoryPath, inventoryBytes)) return false;
		std::string_view payload(inventoryBytes);
		inventoryTag = StorageNbt::read(payload);
		if (!inventoryTag || !payload.empty() || !inventoryTag->getList("Items")) return false;
	} else if (errno != ENOENT) return false;
	auto next = std::make_unique<Level>(false, worldPath, &data);
	if (!next->getChunkSource()->canOpenTerrain()) return false;
	if (!next->resolveOverworldSpawn()) return false;
	if (!next->loadLocalAnimals(worldPath)) return false;
	const auto* location = inventoryTag ? inventoryTag->getCompound("Location") : nullptr;
	float savedX = 0.f, savedFeetY = 0.f, savedZ = 0.f;
	if (location) {
		savedX = location->getFloat("X");
		savedFeetY = location->getFloat("FeetY");
		savedZ = location->getFloat("Z");
		if (!location->contains("X", Tag::TAG_Float) || !location->contains("FeetY", Tag::TAG_Float) ||
		    !location->contains("Z", Tag::TAG_Float) || !std::isfinite(savedX) || !std::isfinite(savedFeetY) ||
		    !std::isfinite(savedZ) || std::abs(savedX) > 30000000.f || std::abs(savedZ) > 30000000.f ||
		    savedFeetY < -40.f || savedFeetY > 30000000.f) {
			location = nullptr;
		} else {
			if(inventoryTag->getInt("Dimension")!=1) {
				const auto* chunk = next->getChunkAt(int(std::floor(savedX)), int(std::floor(savedZ)));
				if (!chunk || chunk->terrainReadFailed) location = nullptr;
			}
		}
	}
	if (!stopLocalGame()) return false;

	level = std::move(next);
	bindWorldAudio();
	level->setTime(data.getStopTime() >= 0 ? data.getStopTime() :
		inventoryTag && inventoryTag->contains("WorldTime",Tag::TAG_Long) ? std::max(0LL,inventoryTag->getInt64("WorldTime")) : data.getTime());

	const auto spawn=level->getSharedSpawnPos();
	setMinecraftLevel(level.get());

	player = new LocalPlayer(*level, data.getGameType() == GameType::Creative);
	player->setName(username);
	player->setRespawnPosition(spawn);
	localInventoryPath = inventoryPath;
	localWorldPath = worldPath;
	portalTicks=0;portalLatched=false;
	savedInventory = std::move(inventoryBytes);
	if (inventoryTag) {
		ContainerNbt::load(*player->inventory, *inventoryTag);
		player->experiencePoints=std::clamp(inventoryTag->getInt("ExperiencePoints"),0,1000000);
		player->loadPotionEffects(*inventoryTag);
		if (const auto* bed=inventoryTag->getCompound("BedSpawn")) {
			const int x=bed->getInt("x"), y=bed->getInt("y"), z=bed->getInt("z");
			if (bed->contains("x",Tag::TAG_Int) && bed->contains("y",Tag::TAG_Int) && bed->contains("z",Tag::TAG_Int) &&
			    x>=-30000000 && x<=30000000 && z>=-30000000 && z<=30000000 && y>0 && y<127) {
				player->setRespawnPosition(TilePos(x,y,z));
				player->hasBedSpawn=true;
			}
		}
		player->inventory->selectSlot(inventoryTag->getInt("SelectedSlot"));
		for (int slot = 0; slot < 4; ++slot) {
			if (const auto* tag = inventoryTag->getCompound("Armor" + std::to_string(slot))) {
				ItemInstance stack;
				stack.load(*tag);
				const auto* armor = stack.isNull() ? nullptr : dynamic_cast<const ArmorItem*>(stack.item);
				if (armor && armor->slot == slot && stack.count == 1) player->setArmor(slot, &stack);
			}
		}
	}
	playerOwned = true;
	player->setPos((float)spawn.x + 0.5f, (float)spawn.y + 0.02f + player->yOffset - player->stepHeight,
	               (float)spawn.z + 0.5f);
	player->setRot(0.0f, 20.0f);
	if (location && inventoryTag->getInt("Dimension")!=1) {
		player->setPos(savedX, savedFeetY + player->yOffset - player->stepHeight, savedZ);
		// Preserve the stored contact plane rather than rounding through entity Y.
		player->bb.y0 = savedFeetY;
		player->bb.y1 = savedFeetY + player->bbHeight;
		const float yaw = location->getFloat("Yaw"), pitch = location->getFloat("Pitch");
		if (std::isfinite(yaw) && std::isfinite(pitch))
			player->setRot(yaw, std::clamp(pitch, -90.f, 90.f));
		player->abilities.flying = player->abilities.mayfly && location->getBoolean("Flying");
	}
	level->addEntity(player);
	level->restoreLocalMinecartRider(*player);
	setMinecraftPlayer(player);
	handRenderer.reset(player->inventory->getSelectedItem());

	if (platform) TerrainAtlas::instance().load(platform);
	worldRenderer = std::make_unique<WorldRenderer>();
	worldRenderer->loadCloudMask(platform);
	worldRenderer->loadResourceModels(platform,resourcePack);
	inGame = std::make_unique<InGameScreen>();
	inGame->init(*this, width, height);
	if(location && inventoryTag->getInt("Dimension")==1 && savedFeetY>=1 && savedFeetY<126) {
		const TilePos saved(int(std::floor(savedX)),int(std::floor(savedFeetY+.001f)),int(std::floor(savedZ)));
		if(switchLocalDimension(true,&saved)) {
			player->setPos(savedX,savedFeetY+player->yOffset-player->stepHeight,savedZ);
			const float yaw=location->getFloat("Yaw"),pitch=location->getFloat("Pitch");
			if(std::isfinite(yaw) && std::isfinite(pitch)) player->setRot(yaw,std::clamp(pitch,-90.f,90.f));
		}
	}
	captureCameraPosition();
	updateLocalPlayer();
	setScreen(nullptr);
	return true;
}

bool MinecraftClient::stopLocalGame()
{
	if (player && player->isSleeping()) player->stopSleepInBed(true,false);
	if (!saveLocalGame()) return false;
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if (lanHost && level) lanHost->detachWorld(*level);
	if (lanHost && inactiveDimension) lanHost->detachWorld(*inactiveDimension);
	lanHost.reset(); activeLanProtocol=0;
	lanClient.reset(); remoteReady=remoteFlying=false;
	remoteRoster.clear();
	remoteRespawnGeneration=0;
	remoteDimensionGeneration=0;
	remoteCartId=0;
	pendingChest=pendingChestClose=0;
	lastLanSwing=handRenderer.swingSerial();
	remoteHotbar.fill(0);
	lastLanSkin=PlayerSkin::Steve;
	lanSkinOffset=0;
	remoteSelectedSlot=0;
	miningRequested=miningStopPending=false;
	remoteMiningStage=-1;
#endif
	cancelMining();
	handRenderer.reset(nullptr);
	if (dynamic_cast<TouchContainerScreen*>(screen) || dynamic_cast<ChatScreen*>(screen) ||
	    dynamic_cast<SurvivalInventoryScreen*>(screen) || dynamic_cast<InBedScreen*>(screen) ||
	    dynamic_cast<EnchantScreen*>(screen)) setScreen(nullptr);
	chatMessages.clear();
	localInventoryPath.clear();
	localWorldPath.clear();
	savedInventory.clear();
	inGame.reset();
	if (worldRenderer && renderer) worldRenderer->clearMeshes(*renderer);
	worldRenderer.reset();
	if (playerOwned && player) {
		if (level) level->removeEntity(player);
		delete player;
	}
	player = 0;
	playerOwned = false;
	setMinecraftPlayer(0);
	setMinecraftLevel(nullptr);
	level.reset();
	inactiveDimension.reset();
	return true;
}

bool MinecraftClient::saveLocalGame()
{
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if (lanHost) lanHost->savePlayers();
#endif
	if (!level) return true;
	if (!level->saveDirtyChunks()) return false;
	if(inactiveDimension && (!inactiveDimension->saveDirtyChunks() || !inactiveDimension->saveLocalAnimals(localWorldPath+(inactiveDimension->isNether()?"/DIM-1":""))))return false;
	if (!localWorldPath.empty() && !level->saveLocalAnimals(localWorldPath+(level->isNether()?"/DIM-1":""),player && player->isAlive() ? player : nullptr)) return false;
	if (localInventoryPath.empty() || !player || !player->inventory) return true;
	CompoundTag tag;
	ContainerNbt::save(*player->inventory, tag);
	tag.putInt("Dimension",level->isNether()?1:0);
	tag.putInt("ExperiencePoints",player->experiencePoints);
	player->savePotionEffects(tag);
	tag.putInt64("WorldTime",level->getTime());
	tag.putInt("SelectedSlot", player->inventory->selectedSlot);
	if (player->hasBedSpawn) {
		const auto& pos=player->getSpawnPosition();
		auto bed=std::make_unique<CompoundTag>();
		bed->putInt("x",pos.x); bed->putInt("y",pos.y); bed->putInt("z",pos.z);
		tag.putCompound("BedSpawn",std::move(bed));
	}
	for (int slot = 0; slot < 4; ++slot)
		if (const auto* armor = player->getArmor(slot))
			tag.putCompound("Armor" + std::to_string(slot), std::make_unique<CompoundTag>(armor->save()));
	if (player->isAlive() && !player->isSleeping()) {
		auto location = std::make_unique<CompoundTag>();
		location->putFloat("X", player->posX);
		location->putFloat("FeetY", player->bb.y0);
		location->putFloat("Z", player->posZ);
		location->putFloat("Yaw", player->yRot);
		location->putFloat("Pitch", player->xRot);
		location->putBoolean("Flying", player->abilities.flying);
		tag.putCompound("Location", std::move(location));
	}
	auto bytes = StorageNbt::write(tag);
	if (bytes == savedInventory) return true;
	if (!StorageNbt::replaceFile(localInventoryPath, bytes)) return false;
	savedInventory = std::move(bytes);
	return true;
}

bool MinecraftClient::switchLocalDimension(bool nether,const TilePos* saved) {
	if(!player || !level || level->isClientSide || localWorldPath.empty() || level->isNether()==nether) return false;
	if(!saved && !saveLocalGame()) return false;
	const auto path=localWorldPath+(nether?"/DIM-1":"");
	if(nether && ::mkdir(path.c_str(),0755)!=0 && errno!=EEXIST) return false;
	const auto data=*level->getLevelData();
	std::unique_ptr<Level> next;
	Level* target=inactiveDimension.get();
	if(!target) {
		next=std::make_unique<Level>(false,path,&data,false,nether?Level::Dimension::Nether:Level::Dimension::Overworld);
		if(!next->getChunkSource()->canOpenTerrain() || !next->loadLocalAnimals(path)) return false;
		target=next.get();
	}
	auto& source=target->getTileSource();
	TilePos arrival;
	if(saved)arrival=*saved;
	else if(!NetherPortal::findArrival(source,nether,player->posX,player->posZ,arrival))return false;
	const int destX=arrival.x,y=arrival.y,destZ=arrival.z;
	if(auto* chunk=target->getChunkAt(destX,destZ);!chunk || chunk->terrainReadFailed) return false;
	if(!saved && !target->saveDirtyChunks()) return false;
	const auto time=level->getTime();
	player->stopUsingItem();
	level->removeEntity(player);
	if(worldRenderer && renderer) worldRenderer->clearMeshes(*renderer);
	if(next)inactiveDimension=std::move(next);
	level.swap(inactiveDimension);
	level->setTime(time);
	if(nether)level->setDefaultSpawn(inactiveDimension->getSharedSpawnPos());
	player->region=&source;
	player->isRemoved=false;player->removed=false;
	player->uniqueID=0;
	player->setPos(destX+.5f,y+.001f+player->yOffset-player->stepHeight,destZ+.5f);
	player->motionX=player->motionY=player->motionZ=0.f;
	player->fallDistance=0.f;
	level->addEntity(player);
	setMinecraftLevel(level.get());
	bindWorldAudio();
	bindWorldAudio(inactiveDimension.get());
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if(lanHost)lanHost->setSecondaryWorld(level->isNether()?level.get():inactiveDimension.get());
#endif
	worldRenderer=std::make_unique<WorldRenderer>();
	worldRenderer->loadCloudMask(platform);
	worldRenderer->loadResourceModels(platform,resourcePack);
	portalLatched=true;portalTicks=0;
	cancelMining();captureCameraPosition();updateLocalPlayer();
	return true;
}

bool MinecraftClient::returnFromNetherForRespawn() {
	if(!level || !level->isNether()) return true;
	if(!saveLocalGame()) return false;
	const auto spawn=player->getSpawnPosition();
	return switchLocalDimension(false,&spawn);
}

void MinecraftClient::tickLocalPortal() {
	if(!player || !player->isAlive() || !level || level->isClientSide || player->riding || player->isSleeping()) return;
	bool touching=false;
	const auto& box=player->bb;
	auto& source=level->getTileSource();
	for(int y=int(std::floor(box.y0));y<=int(std::floor(box.y1));++y)
		for(int z=int(std::floor(box.z0));z<=int(std::floor(box.z1));++z)
			for(int x=int(std::floor(box.x0));x<=int(std::floor(box.x1));++x)
				if(source.getTilePtr(x,y,z)==Tile::netherPortal) touching=true;
	if(!touching) {portalLatched=false;portalTicks=0;return;}
	if(!portalLatched && ++portalTicks>=(player->abilities.instabuild?1:80)) {
		if(switchLocalDimension(!level->isNether())) saveLocalGame();
		else portalLatched=true;
	}
}

std::vector<std::string> MinecraftClient::getLanGuestNames() const
{
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if (lanHost) return lanHost->guestNames();
	if (lanClient) return remoteRoster;
#endif
	return {};
}

void MinecraftClient::configureLanHosting(bool force,bool ignoreVersion)
{
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	forceLan=force; ignoreLanVersion=ignoreVersion;
#else
	(void)force; (void)ignoreVersion;
#endif
}

#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
namespace {
uint32_t lanInt(const uint8_t* p) { return uint32_t(p[0])<<24 | uint32_t(p[1])<<16 | uint32_t(p[2])<<8 | p[3]; }
float lanFloat(const uint8_t* p) { const auto bits=lanInt(p); float value; std::memcpy(&value,&bits,4); return value; }
void lanPut(LanClient::Packet& p,uint32_t value,int n=4) { while(n--) p.push_back(value>>(n*8)); }
void lanPutFloat(LanClient::Packet& p,float value) { uint32_t bits; std::memcpy(&bits,&value,4); lanPut(p,bits); }
}

bool MinecraftClient::joinLan(const LanClient::Host& host)
{
	if (!platform || platform->getDataPath().empty() || host.protocol!=LanProtocol::NativeProtocol) return false;
	auto target=host;
	if (!stopLocalGame()) return false;
	const auto path=platform->getDataPath()+"/lan-identity";
	std::string bytes;
	if (!StorageNbt::readFile(path,bytes) || bytes.size()!=16 || std::all_of(bytes.begin(),bytes.end(),[](char c){return c==0;})) {
		std::random_device random;
		bytes.resize(16);
		for (auto& c : bytes) c=char(random());
		bytes[6]=(bytes[6]&15)|0x40;
		bytes[8]=(bytes[8]&63)|0x80;
		if (!StorageNbt::replaceFile(path,bytes)) return false;
	}
	std::array<uint8_t,16> uuid;
	std::copy(bytes.begin(),bytes.end(),uuid.begin());
	lanClient=std::make_unique<LanClient>();
	if (!lanClient->join(target,uuid,username)) { lanClient.reset(); return false; }
	return true;
}

void MinecraftClient::pollLan()
{
	if (!lanClient) return;
	lanClient->poll();
	if (lanClient->failed) {
		if (lanClient->isJoining()) {
			const char* reason=remoteReady ? "disconnectionScreen.noReason" : "disconnectionScreen.cantConnect";
			if (stopLocalGame()) setScreen(new DisconnectionScreen(reason));
		}
		return;
	}
	auto receive=[&](const uint8_t* p,size_t n) {
		if (!n) return;
		if (p[0]==0x90 && n==5) {
			const auto status=lanInt(p+1);
			if (status==1 || status==2) lanClient->failed=true;
			else if (status==3 && player && !remoteReady) { remoteReady=true; setScreen(nullptr); }
		} else if (p[0]==0x95 && n==47 && !player) {
			const float x=lanFloat(p+34),y=lanFloat(p+38),z=lanFloat(p+42);
			if (p[5]>1 || !(std::abs(x)<30000000 && std::abs(z)<30000000 && y>=-66 && y<=256)) return;
			LevelData data;
			data.setSeed(int32_t(lanInt(p+1)));
			const bool creative=lanInt(p+10)==GameType::Creative;
			data.setGameType(creative ? GameType::Creative : GameType::Survival);
			level=std::make_unique<Level>(true,"",&data,true,p[5]==1?Level::Dimension::Nether:Level::Dimension::Overworld);
			bindWorldAudio();
			level->setDefaultSpawn(TilePos(int32_t(lanInt(p+22)),int32_t(lanInt(p+26)),int32_t(lanInt(p+30))));
			setMinecraftLevel(level.get());
			player=new LocalPlayer(*level,creative); playerOwned=true;
			player->setName(username);
			player->setPos(x,y+player->yOffset-player->stepHeight,z);
			level->addEntity(player); setMinecraftPlayer(player);
			TerrainAtlas::instance().load(platform);
			worldRenderer=std::make_unique<WorldRenderer>(); worldRenderer->loadCloudMask(platform);worldRenderer->loadResourceModels(platform,resourcePack);
			inGame=std::make_unique<InGameScreen>(); inGame->init(*this,width,height);
			captureCameraPosition(); updateLocalPlayer();
		} else if(p[0]==LanProtocol::ChangeDimension && n==14 && player && level && remoteReady) {
			const float x=lanFloat(p+2),y=lanFloat(p+6),z=lanFloat(p+10);
			if(p[1]>1 || bool(p[1])==level->isNether() || !(std::abs(x)<30000000 && std::abs(z)<30000000 && y>=0 && y<=128))return;
			// The host has already detached this player and retired all old
			// interactions. Do not replay a queued close/stop in the new world.
			remoteReady=false;remoteCartId=0;
			pendingChest=pendingChestClose=0;
			miningRequested=miningStopPending=false;
			// Roster packets are sent only on membership changes, not on portal
			// travel. Keep the session roster; the new renderer starts empty.
			++remoteDimensionGeneration;
			player->onGround=false;
			if(inGame)inGame->cancelInput();else cancelMining();
			setScreen(nullptr);
			if(auto* local=dynamic_cast<LocalPlayer*>(player))local->remoteCartRide=false;
			player->stopUsingItem();
			const auto data=*level->getLevelData();
			const auto spawn=level->getSharedSpawnPos();
			auto next=std::make_unique<Level>(true,"",&data,true,p[1]?Level::Dimension::Nether:Level::Dimension::Overworld);
			next->setDefaultSpawn(spawn);
			level->removeEntity(player);
			if(worldRenderer && renderer)worldRenderer->clearMeshes(*renderer);
			level=std::move(next);setMinecraftLevel(level.get());bindWorldAudio();
			player->region=&level->getTileSource();player->uniqueID=0;player->removed=player->isRemoved=false;
			player->setPos(x,y+player->yOffset-player->stepHeight,z);
			player->motionX=player->motionY=player->motionZ=player->fallDistance=0;
			level->addEntity(player);
			worldRenderer=std::make_unique<WorldRenderer>();worldRenderer->loadCloudMask(platform);worldRenderer->loadResourceModels(platform,resourcePack);
			captureCameraPosition();updateLocalPlayer();
		} else if (p[0]==LanProtocol::PlayerRoster && n>=2 && p[1]<=8) {
			std::vector<std::string> names;
			size_t offset=2;
			while (names.size()<p[1] && offset<n) {
				const size_t bytes=p[offset++];
				if (bytes>n-offset) break;
				const std::string_view name(reinterpret_cast<const char*>(p+offset),bytes);
				if (!LanProtocol::validUsername(name)) break;
				names.emplace_back(name); offset+=bytes;
			}
			if (names.size()==p[1] && offset==n) remoteRoster=std::move(names);
		} else if (p[0]==LanProtocol::CartControl && remoteReady && player) {
			LanCartControlPacket state;
			if (!state.read(p,n)) return;
			const bool changed=remoteCartId!=state.cart;
			remoteCartId=state.cart;
			if (auto* local=dynamic_cast<LocalPlayer*>(player)) local->remoteCartRide=state.riding;
			player->setPos(state.feet.x,state.feet.y+player->yOffset-player->stepHeight,state.feet.z);
			player->motionX=player->motionY=player->motionZ=player->fallDistance=0.f;
			if (changed) captureCameraPosition();
		} else if (p[0]==LanProtocol::CartRiders && remoteReady && worldRenderer) {
			LanCartRidersPacket links;
			if (links.read(p,n)) worldRenderer->lanCartRiders=std::move(links.riders);
		} else if (p[0]==LanProtocol::PlayerSnapshot && n>=2 && p[1]<=8 && n==2+size_t(p[1])*LanProtocol::PlayerSnapshotStride && worldRenderer) {
			std::vector<LanPlayerView> views;
			for (size_t i=2;i<n;i+=LanProtocol::PlayerSnapshotStride) {
				LanPlayerView pose{lanFloat(p+i+8),lanFloat(p+i+12),lanFloat(p+i+16),lanFloat(p+i+20),lanFloat(p+i+24),lanInt(p+i),lanInt(p+i+4)};
				pose.heldId=uint16_t(p[i+28]<<8 | p[i+29]);
				pose.heldData=uint16_t(p[i+30]<<8 | p[i+31]);
				const auto& previous=worldRenderer->lanPlayers;
				const auto old=std::find_if(previous.begin(),previous.end(),[&](const auto& v){return v.id==pose.id;});
				if (old!=previous.end()) {
					pose.swungAt=old->swing==pose.swing ? old->swungAt : std::chrono::steady_clock::now();
					pose.skin=old->skin;
					pose.armor=old->armor;
					pose.skinPixels=old->skinPixels;
				}
				if (std::abs(pose.x)<30000000 && std::abs(pose.z)<30000000 && pose.y>=-64 && pose.y<=256 &&
				    std::isfinite(pose.yaw) && std::isfinite(pose.pitch)) views.push_back(pose);
			}
			worldRenderer->lanPlayers=std::move(views);
		} else if (p[0]==LanProtocol::Hostiles && n>=3 && worldRenderer && p[1]<=LanProtocol::MaxHostiles &&
		           p[2]<=LanProtocol::MaxHostiles && n==3+size_t(p[1])*LanProtocol::HostileStride+size_t(p[2])*24) {
			std::vector<WorldRenderer::LanHostile> mobs;
			std::vector<WorldRenderer::LanArrow> arrows;
			const auto valid=[](float x,float y,float z) {
				return std::abs(x)<30000000.f && y>=-64.f && y<=256.f && std::abs(z)<30000000.f;
			};
			size_t i=3;
			for (;i<3+size_t(p[1])*LanProtocol::HostileStride;i+=LanProtocol::HostileStride) {
				const float x=lanFloat(p+i+2),y=lanFloat(p+i+6),z=lanFloat(p+i+10),yaw=lanFloat(p+i+14);
				if ((SpawnedAnimal::supportsType(p[i]) || Minecart::isCartType(p[i])) && valid(x,y,z) && std::isfinite(yaw)) {
					WorldRenderer::LanHostile mob{x,y,z,yaw,p[i],p[i+1],(uint64_t(lanInt(p+i+18))<<32)|lanInt(p+i+22)};
					if (mob.type==13 && (mob.flags&LanProtocol::MobActionFlag)) {
						const auto& old=worldRenderer->lanHostiles;
						const auto previous=std::find_if(old.begin(),old.end(),[&](const auto& entry) {
							return entry.id==mob.id && entry.type==13 && (entry.flags&LanProtocol::MobActionFlag);
							});
						mob.grazingStart=previous==old.end() ? std::chrono::steady_clock::now() : previous->grazingStart;
					}
					mobs.push_back(mob);
				}
			}
			for (;i<n;i+=24) {
				const Vec3 pos(lanFloat(p+i),lanFloat(p+i+4),lanFloat(p+i+8));
				const Vec3 dir(lanFloat(p+i+12),lanFloat(p+i+16),lanFloat(p+i+20));
				const float length=dir.length();
				if (valid(pos.x,pos.y,pos.z) && length>.5f && length<1.5f) arrows.push_back({pos,dir.normalized()});
			}
			worldRenderer->lanHostiles=std::move(mobs);
			worldRenderer->lanArrows=std::move(arrows);
		} else if(p[0]==LanProtocol::MobNames && worldRenderer && remoteReady) {
			LanMobNames::read(p,n,worldRenderer->lanMobNames);
		} else if(p[0]==LanProtocol::Fireballs && n>=2 && worldRenderer && p[1]<=LanProtocol::MaxHostiles && n==2+size_t(p[1])*21) {
			std::vector<WorldRenderer::LanFireball> balls;
			for(size_t i=2;i<n;i+=21) {
				const Vec3 pos(lanFloat(p+i),lanFloat(p+i+4),lanFloat(p+i+8));const auto id=(uint64_t(lanInt(p+i+13))<<32)|lanInt(p+i+17);
				if(p[i+12]<=1 && id && std::abs(pos.x)<30000000 && std::abs(pos.z)<30000000 && pos.y>=-16 && pos.y<=144)balls.push_back({pos,bool(p[i+12]),id});
			}
			worldRenderer->lanFireballs=std::move(balls);
		} else if(p[0]==LanProtocol::PotionEffects && (n==30 || n==33) && player) {
			int offset=1;
			for(auto* ticks:{&player->regenerationTicks,&player->speedPotionTicks,&player->fireResistanceTicks,&player->strengthTicks,&player->weaknessTicks,&player->slowTicks,&player->waterBreathingTicks,&player->jumpPotionTicks}) {
				*ticks=std::min(9600,int(p[offset])*256+p[offset+1]);offset+=2;
			}
			for(auto* amp:{&player->regenerationAmplifier,&player->speedPotionAmplifier,&player->strengthAmplifier,&player->jumpPotionAmplifier})*amp=std::min(1,int(p[offset++]));
			for(int id:{14,16,19,20}) {
				if(size_t(offset+3)>n)break;
				auto& effects=player->foodEffects;effects.erase(std::remove_if(effects.begin(),effects.end(),[&](const auto& effect){return effect.id==id;}),effects.end());
				player->addFoodEffect(id,std::min(9600,int(p[offset])*256+p[offset+1]),std::min(4,int(p[offset+2])));offset+=3;
			}
		} else if (p[0]==LanProtocol::SurvivalHealth && n==4 && player && !isCreativeGame()) {
			const int hp=std::min(int(p[1]),player->getMaxHealth());
			if (hp<player->health) player->hurtTime=10;
			player->health=hp;
			player->isDead=hp==0;
			player->air=std::clamp(int(int16_t(p[2]*256+p[3])),-19,player->airCapacity);
		} else if (p[0]==LanProtocol::SurvivalRespawn && n==17 && player && !isCreativeGame()) {
			const auto generation=lanInt(p+1);
			const float x=lanFloat(p+5),y=lanFloat(p+9),z=lanFloat(p+13);
			if (generation!=remoteRespawnGeneration+1 || !(std::abs(x)<30000000 && y>=0 && y<=256 && std::abs(z)<30000000)) return;
			remoteRespawnGeneration=generation;
			remoteCartId=0;
			pendingChest=pendingChestClose=0;
			miningRequested=miningStopPending=false;
			player->stopUsingItem();
			if(inGame)inGame->cancelInput();else cancelMining();
			if (auto* local=dynamic_cast<LocalPlayer*>(player)) local->remoteCartRide=false;
			player->respawn();
			player->setPos(x,y-1.62f+player->yOffset-player->stepHeight,z);
			player->motionX=player->motionY=player->motionZ=player->fallDistance=0.f;
			player->fire=player->hurtTime=0;
			player->onGround=false;
			captureCameraPosition();
			setScreen(nullptr);
		} else if (p[0]==LanProtocol::Armor && n>=2 && player) {
			const auto armorId=[](const uint8_t* bytes,int slot) {
				const int id=bytes[0]*256+bytes[1];
				const auto* armor=id<Item::MAX_ITEMS ? dynamic_cast<const ArmorItem*>(Item::items[id]) : nullptr;
				return armor && armor->slot==slot ? id : 0;
			};
			if (p[1]==0 && n==18) for (int slot=0;slot<4;++slot) {
				const auto* s=p+2+4*slot;
				const int id=armorId(s,slot);
				ItemInstance stack(id,id ? 1 : 0,s[2]*256+s[3]);
				player->setArmor(slot,id ? &stack : nullptr);
			}
			if (p[1]==1 && n<=98 && (n-2)%12==0 && worldRenderer)
				for (size_t i=2;i<n;i+=12) for (auto& pose:worldRenderer->lanPlayers) if (pose.id==lanInt(p+i))
					for (int slot=0;slot<4;++slot) pose.armor[slot]=armorId(p+i+4+2*slot,slot);
		} else if (p[0]==LanProtocol::PlayerSkinUpdate && n<=41 && (n-1)%5==0 && worldRenderer) {
			for (size_t i=1;i<n;i+=5) if (p[i+4]<=uint8_t(PlayerSkin::CustomSlim)) {
				for (auto& pose:worldRenderer->lanPlayers) if (pose.id==lanInt(p+i)) pose.skin=PlayerSkin(p[i+4]);
			}
		} else if (p[0]==LanProtocol::PlayerSkinPixels && n==5+CustomSkin::Bytes && worldRenderer) {
			for (auto& pose:worldRenderer->lanPlayers) if (pose.id==lanInt(p+1)) {
				pose.skinPixels=CustomSkin::normalize({reinterpret_cast<const char*>(p+5),CustomSkin::Bytes});
				break;
			}
		} else if (p[0]==LanProtocol::WorldSound && n>=22 && n<=85 && remoteReady && level) {
			const float x=lanFloat(p+1),y=lanFloat(p+5),z=lanFloat(p+9),volume=lanFloat(p+13),pitch=lanFloat(p+17);
			if (std::isfinite(x) && std::isfinite(y) && std::isfinite(z) && volume>0.f && volume<=16.f && pitch>0.f && pitch<=8.f)
				level->playSound(x,y,z,std::string(reinterpret_cast<const char*>(p+21),n-21),volume,pitch);
		} else if (p[0]==LanProtocol::EndermanTeleport && n==26 && remoteReady && level && p[1]==level->isNether()) {
			const Vec3 from(lanFloat(p+2),lanFloat(p+6),lanFloat(p+10));
			const Vec3 to(lanFloat(p+14),lanFloat(p+18),lanFloat(p+22));
			const auto valid=[](const Vec3& v) {
				return std::abs(v.x)<30000000.f && std::abs(v.z)<30000000.f && v.y>=-64.f && v.y<=256.f;
			};
			if(valid(from) && valid(to) && from.distanceToSqr(to)<=128.f*128.f)level->addEndermanTrail(from,to);
		} else if (p[0]==LanProtocol::SquidInk && remoteReady && level) {
			LanSquidInkPacket ink;
			if (ink.read(p,n)) level->addSquidInkParticles(ink.origin,ink.yaw);
		} else if (p[0]==LanProtocol::DrowningBubbles && remoteReady && level) {
			LanDrowningBubblesPacket bubbles;
			if (bubbles.read(p,n)) level->addDrowningBubbles(bubbles.origin,bubbles.velocity);
		} else if (p[0]==LanProtocol::BlockBreakEffect && n==16 && remoteReady && level) {
			const int x=int32_t(lanInt(p+1)),y=int32_t(lanInt(p+5)),z=int32_t(lanInt(p+9));
			const int id=p[13]*256+p[14];
			if (std::abs(double(x))<30000000 && std::abs(double(z))<30000000 && y>=0 && y<128 && id>0 && id<BlockIdCapacity && p[15]<16)
				level->addBlockDebris(TilePos(x,y,z),id,p[15]);
		} else if (p[0]==LanProtocol::Mining && n==6 && miningRequested && lanInt(p+1)==miningGesture) {
			if (p[5]==255) remoteMiningStage=-1;
			else if (p[5]<=9) { remoteMiningStage=p[5]; remoteMiningFeedback=std::chrono::steady_clock::now(); }
		} else if (p[0]==LanProtocol::DroppedItems && n>=2 && p[1]<=LanProtocol::MaxDrops && n==2+size_t(p[1])*16 && worldRenderer) {
			std::vector<WorldRenderer::LanDrop> drops;
			for (size_t i=2;i<n;i+=16) {
				const float x=lanFloat(p+i),y=lanFloat(p+i+4),z=lanFloat(p+i+8);
				const unsigned id=unsigned(p[i+12])<<8|p[i+13], data=unsigned(p[i+14])<<8|p[i+15];
				if (std::abs(x)>=30000000 || std::abs(z)>=30000000 || !(y>=-64 && y<=256) ||
				    !std::isfinite(x) || !std::isfinite(z) || !id || id>=Item::MAX_ITEMS || (id<256 && data>15)) continue;
				ItemInstance item(id,1,data);
				if (!item.isNull()) drops.push_back({x,y,z,item});
			}
			worldRenderer->lanDrops=std::move(drops);
		} else if (p[0]==0xbf && n==83218+LevelChunk::BLOCK_COUNT && p[9]==0 && lanInt(p+10)==n-14 && player && level) {
			const int x=int32_t(lanInt(p+1)),z=int32_t(lanInt(p+5));
			if (std::abs(double(x))>1875000 || std::abs(double(z))>1875000) return;
			auto* chunk=level->getChunkSource()->requestChunk(ChunkPos(x,z),ChunkSource::LOAD_MODE_FULL);
			if (!chunk) return;
			const uint8_t* read=p+14;
			for (auto& tile:chunk->tileData) {
				const int id=read[0]*256+read[1]; read+=2;
				tile=id<BlockIdCapacity && (!id || Tile::tiles[id]) ? id : 248;
			}
			for (auto dest : {chunk->dataArray,chunk->skyLight,chunk->blockLight}) {
				std::memcpy(dest,read,LevelChunk::NIBBLE_COUNT); read+=LevelChunk::NIBBLE_COUNT;
			}
			read+=256;
			for (int j=0;j<256;++j) {
				const auto color=lanInt(read+j*4);
				chunk->setBiomeId(j%16,j/16,uint8_t(color>>24));
				chunk->setGrassColor(j%16,j/16,color&0xffffff);
			}
			chunk->recalcHeightmap();
			for (auto& known : chunk->sectionTilesKnown) known=false;
			for (auto& row : chunk->meshRevision) for (auto& revision : row) ++revision;
			chunk->setSaved();
		} else if (p[0]==0x9f && n>=5 && player && level && lanInt(p+1)==(n-5)/12 && (n-5)%12==0) {
			for (size_t i=5;i<n;i+=12) {
				const int x=int32_t(lanInt(p+i)),z=int32_t(lanInt(p+i+4)),y=p[i+8];
				if (auto* chunk=level->getChunkSource()->getExistingChunk(ChunkPos(x>>4,z>>4))) {
					int tile,data;
					const int id=p[i+9]*256+p[i+10];
					const int displayed=id<BlockIdCapacity && (!id || Tile::tiles[id]) ? id : 248;
					chunk->setTileAndData(x&15,y,z&15,displayed,p[i+11]&15,nullptr,tile,data);
					if (tile==Tile::redStoneOre->id && displayed==Tile::redStoneOre_lit->id)
						Tile::redStoneOre_lit->animateTick(&level->getTileSource(),x,y,z,&level->getParticleRandom());
				}
			}
		} else if (p[0]==LanProtocol::ChunkLighting && n==9+2*LevelChunk::NIBBLE_COUNT && level) {
			const int x=int32_t(lanInt(p+1)),z=int32_t(lanInt(p+5));
			if (auto* chunk=level->getChunkSource()->getExistingChunk(ChunkPos(x,z))) {
				const auto* light=p+9;
				for (int i=0;i<LevelChunk::NIBBLE_COUNT;++i) {
					const auto sky=light[i],block=light[LevelChunk::NIBBLE_COUNT+i];
					if (chunk->skyLight[i]==sky && chunk->blockLight[i]==block) continue;
					for (int half=0;half<2;++half) {
						const int j=2*i+half,shift=4*half;
						chunk->setBrightness(LightLayer::Sky,j>>11,j&127,(j>>7)&15,Brightness((sky>>shift)&15));
						chunk->setBrightness(LightLayer::Block,j>>11,j&127,(j>>7)&15,Brightness((block>>shift)&15));
					}
				}
			}
		} else if (p[0]==0x94 && n==6 && player && level) {
			const int time=int(lanInt(p+1)%19200)*5/4;
			level->setTime(time);
			level->getLevelData()->setStopTime(p[5] ? -1 : time);
		}
		else if (p[0]==0xf0 && n==2 && player) {
			remoteFlying=player->abilities.flying=player->abilities.mayfly && p[1]==1;
		} else if (p[0]==0xf3 && n==2 && player && p[1]<9) {
			player->inventory->selectSlot(p[1]);
			remoteSelectedSlot=p[1];
		} else if (p[0]==0xf2 && n==9 && player) {
			const float yaw=lanFloat(p+1), pitch=lanFloat(p+5);
			if (std::isfinite(yaw) && std::isfinite(pitch)) player->setRot(yaw,std::clamp(pitch,-90.f,90.f));
		}
		else if (p[0]==0xb0 && n==5 && level && lanInt(p+1)<=3) {
			level->getLevelData()->setDifficulty(lanInt(p+1));
		} else if (p[0]==0xbc && n==5 && player) {
			player->abilities.flying=player->abilities.mayfly && (lanInt(p+1)&0x200);
		} else if (p[0]==LanProtocol::Chest && n>=6 && remoteReady && player) {
			const uint32_t token=lanInt(p+2);
			if (!token) return;
			auto* chest=dynamic_cast<ChestScreen*>(screen);
			auto* furnace=dynamic_cast<FurnaceScreen*>(screen);
			if (p[1]==LanProtocol::ChestClose && n==6) {
				if (token==pendingChest) pendingChest=0;
				if (chest && chest->remoteToken==token) { chest->remoteToken=0; setScreen(nullptr); }
				if (furnace && furnace->remoteToken==token) { furnace->remoteToken=0; setScreen(nullptr); }
				return;
			}
			const bool furnaceState=n==LanProtocol::FurnaceContentsSize;
			const bool brewingState=n==LanProtocol::BrewingContentsSize;
			if (p[1]!=LanProtocol::ChestContents || (!furnaceState && !brewingState && n!=6+5*LanProtocol::ChestSlots && n!=6+10*LanProtocol::ChestSlots)) return;
			const bool current=furnaceState ? furnace && furnace->remoteToken==token : chest && chest->remoteToken==token;
			if (!current && (screen || pendingChest!=token)) return;
			std::vector<ItemInstance> items(furnaceState ? 3 : brewingState?4:(n-6)/5);
			for (size_t i=0;i<items.size();++i) {
				const auto* s=p+6+5*i;
				const int id=s[0]*256+s[1],data=s[2]*256+s[3];
				if (id && s[4] && id<Item::MAX_ITEMS && Item::items[id] && (id>=256 || data<16)) items[i]=ItemInstance(id,s[4],data);
			}
			if (!current) {
				pendingChest=0;
				if (furnaceState) { furnace=new FurnaceScreen(player,token); setScreen(furnace); }
				else { chest=new ChestScreen(player,token,int(items.size())); setScreen(chest); }
			}
			if (furnaceState) furnace->readRemoteState(items,std::min(int(p[21]),16),std::min(int(p[22]),24));
			else { chest->readRemoteSlots(items); if(brewingState) chest->readBrewTicks(std::min(400,int(p[26])*256+p[27])); }
		} else if(p[0]==LanProtocol::Experience && player && n>=5 && (n-5)%2==0 && (n-5)/2<=size_t(player->inventory->getContainerSize())) {
			player->experiencePoints=std::min<uint32_t>(1000000,lanInt(p+1));
			for(size_t i=0;i<(n-5)/2;++i) if(auto* item=player->inventory->getItem(i)) {
				item->enchantment=p[5+i*2]<=uint8_t(ItemInstance::Enchantment::BlastProtection) && p[5+i*2]!=4?ItemInstance::Enchantment(p[5+i*2]):ItemInstance::Enchantment::None;
				item->enchantmentLevel=std::min(ItemInstance::maxEnchantmentLevel(item->enchantment),int(p[6+i*2]&15));
				item->unbreakingLevel=std::min<int>(3,p[6+i*2]>>4);
			}
		} else if((p[0]==LanProtocol::EnchantmentDetails || p[0]==LanProtocol::ExtendedEnchantments) && n>=2 && player && p[1]<=player->inventory->getContainerSize()) {
			const bool extended=p[0]==LanProtocol::ExtendedEnchantments;
			if(extended && (n<3 || p[2]<11 || p[2]>63))return;
			const int slots=p[1],kinds=extended?p[2]:11;size_t offset=extended?3:2;
			std::vector<ItemInstance> updated;
			for(int i=0;i<slots+4;++i) {
				if(n-offset<size_t(kinds+1))return;
				const auto* old=i<slots?player->inventory->getItem(i):player->getArmor(i-slots);
				ItemInstance item=old?*old:ItemInstance{};
				item.enchantment=ItemInstance::Enchantment::None;item.enchantmentLevel=item.unbreakingLevel=0;item.additionalEnchantments.fill(0);
				for(int k=1;k<=kinds;++k) {const auto kind=ItemInstance::Enchantment(k);const int lvl=p[offset++];if(!item.isNull() && lvl>0 && lvl<=ItemInstance::maxEnchantmentLevel(kind))item.combineEnchantment(kind,lvl);}
				const size_t len=p[offset++];if(len>128 || len>n-offset)return;
				item.customName.assign(reinterpret_cast<const char*>(p+offset),len);offset+=len;updated.push_back(std::move(item));
			}
			if(offset!=n)return;
			for(int i=0;i<slots+4;++i)if(i<slots)player->inventory->setItem(i,updated[i].isNull()?nullptr:&updated[i]);else player->setArmor(i-slots,updated[i].isNull()?nullptr:&updated[i]);
		} else if (p[0]==0xb9 && n>=4 && p[1]==0 && player) {
			size_t offset=4;
			const unsigned slots=unsigned(p[2])<<8 | p[3];
			if (slots>unsigned(player->inventory->getContainerSize())) return;
			std::vector<ItemInstance> items(slots);
			for (auto& item:items) {
				if (offset+2>n) return;
				const unsigned id=unsigned(p[offset])<<8 | p[offset+1]; offset+=2;
				if (!id) continue;
				if (id>=Item::MAX_ITEMS || offset+5>n || p[offset+3] || p[offset+4]) return;
				item=ItemInstance(id,p[offset],unsigned(p[offset+1])<<8|p[offset+2]); offset+=5;
			}
		for (unsigned i=0;i<slots;++i) {
			player->inventory->setItem(i,items[i].isNull()?nullptr:&items[i]);
			if (i<remoteHotbar.size()) remoteHotbar[i]=items[i].isNull() ? 0 : (items[i].getId()<<16)|items[i].getAuxValue();
		}
		}
	};
	for (const auto& packet:lanClient->inbox) {
		if (packet.size()>5 && packet[0]==0x92 && lanInt(packet.data()+1)==packet.size()-5) {
			std::vector<uint8_t> bytes(131072); uLongf length=bytes.size();
			if (uncompress(bytes.data(),&length,packet.data()+5,packet.size()-5)!=Z_OK) continue;
			for (size_t offset=0;offset+4<=length;) {
				const auto n=lanInt(bytes.data()+offset); offset+=4;
				if (!n || n>length-offset) break;
				receive(bytes.data()+offset,n); offset+=n;
			}
		} else receive(packet.data(),packet.size());
	}
	lanClient->inbox.clear();
	if (remoteReady && player) {
		if (pendingChest && std::chrono::steady_clock::now()>=chestRequestDeadline) {
			closeRemoteChest(pendingChest);
			pendingChest=0;
		}
		if (pendingChestClose) closeRemoteChest(pendingChestClose);
		if (miningStopPending) {
			LanClient::Packet stop{LanProtocol::Mining}; lanPut(stop,miningGesture);
			if (lanClient->sendGame(stop)) miningStopPending=false;
		}
		if (lastLanSkin!=playerSkin && lanClient->sendGame({LanProtocol::PlayerSkinUpdate,uint8_t(playerSkin)})) lastLanSkin=playerSkin;
		if (customSkin(playerSkin) && lanSkinOffset<customSkinPixels.size()) {
			constexpr auto piece=LanProtocol::SkinPieceBytes;
			LanClient::Packet packet{LanProtocol::PlayerSkinPixels,uint8_t(lanSkinOffset/piece)};
			packet.insert(packet.end(),customSkinPixels.begin()+lanSkinOffset,customSkinPixels.begin()+lanSkinOffset+piece);
			if (lanClient->sendGame(packet)) lanSkinOffset+=piece;
		}
		LanClient::Packet move{0x9d}; lanPut(move,remoteRespawnGeneration); lanPut(move,remoteDimensionGeneration);
		for (float value:{player->posX,player->bb.y0+1.62f,player->posZ,-player->yRot,-player->yRot,player->xRot}) lanPutFloat(move,value);
		move.push_back(remoteCartId ? 2 : 0); move.push_back(player->onGround); lanClient->sendMovement(move);
		if (remoteCartId) if (const auto* local=dynamic_cast<const LocalPlayer*>(player)) {
			if (local->wantsCartExit()) exitRemoteCart();
			else if (local->wantsCartForward()) {
				LanClient::Packet control{LanProtocol::CartControl,LanCartControlPacket::Forward};
				lanPut(control,uint32_t(remoteCartId>>32)); lanPut(control,uint32_t(remoteCartId));
				lanClient->sendGame(control);
			}
		}
		if (lastLanSwing!=handRenderer.swingSerial()) {
			lastLanSwing=handRenderer.swingSerial();
			lanClient->sendGame({0xf5});
		}
		if (player->abilities.flying!=remoteFlying) {
			remoteFlying=player->abilities.flying;
			lanClient->sendGame({0xf0,uint8_t(remoteFlying)});
		}
		if (const int slot=player->inventory->getSelectedSlot(); slot!=remoteSelectedSlot) {
			if (lanClient->sendGame({0xf3,uint8_t(slot)})) remoteSelectedSlot=slot;
		}
		if (isCreativeGame()) for (unsigned i=0;i<remoteHotbar.size();++i) {
			const auto* item=player->inventory->getItem(i);
			const int value=item && !item->isNull() ? (item->getId()<<16)|item->getAuxValue() : 0;
			if (remoteHotbar[i]==value) continue;
			LanClient::Packet change{0xf1,uint8_t(i)};
			lanPut(change,value);
			lanClient->sendGame(change);
			remoteHotbar[i]=value;
		}
	}
}
#endif

void MinecraftClient::captureCameraPosition()
{
	if (!player) return;
	previousCameraX = player->posX;
	previousCameraY = player->bb.y0 + 1.62f - (player->riding || isRemoteCartRiding() ? VehicleSeat::VisualDrop : 0.f);
	previousCameraZ = player->posZ;
}

void MinecraftClient::updateLocalPlayer(float partialTick,bool renderCamera)
{
	if (!worldRenderer || !player) return;
	worldRenderer->camX = previousCameraX + (player->posX - previousCameraX) * partialTick;
	worldRenderer->localCartRiding=isRemoteCartRiding();
	const float eyeY=player->bb.y0+1.62f-(player->riding || worldRenderer->localCartRiding ? VehicleSeat::VisualDrop : 0.f);
	worldRenderer->camY = previousCameraY + (eyeY - previousCameraY) * partialTick;
	worldRenderer->camZ = previousCameraZ + (player->posZ - previousCameraZ) * partialTick;
	worldRenderer->yaw = player->yRot;
	if (const auto* boat=dynamic_cast<const Boat*>(player->riding))
		worldRenderer->yaw-=boat->getTurnDelta()*(1.f-partialTick);
	worldRenderer->pitch = player->xRot;
	worldRenderer->playerEye=Vec3(worldRenderer->camX,worldRenderer->camY,worldRenderer->camZ);
	worldRenderer->aimYaw=worldRenderer->yaw;
	worldRenderer->playerSwing=handRenderer.swingProgress(partialTick);
	worldRenderer->playerHeld=player->inventory ? player->inventory->getSelectedItem() : nullptr;
	worldRenderer->playerLeftHanded=leftHanded;
	worldRenderer->playerSkin=playerSkin;
	worldRenderer->aimPitch=player->xRot;
	worldRenderer->cameraPlayer=perspective && player->isAlive() ? player : nullptr;
	if (renderCamera && worldRenderer->cameraPlayer && level) worldRenderer->offsetCamera(level->getTileSource(),perspective);
	const float hurt = player->hurtTime > 0 ? std::clamp((player->hurtTime-partialTick)/10.f,0.f,1.f) : 0.f;
	worldRenderer->hurtRoll = -14.f*std::sin(3.14159265f*hurt*hurt*hurt*hurt);
	worldRenderer->hurtDirection = player->hurtCameraDirection;
	worldRenderer->renderChunks = renderDistance;
	worldRenderer->asyncChunks = getAsyncChunks();
	worldRenderer->meshThreads = meshThreads;
	worldRenderer->smoothLighting = smoothLighting;
	worldRenderer->skyPartialTick = level && level->getLevelData()->getStopTime() < 0 ? partialTick : 0.f;
	worldRenderer->entityPartialTick=partialTick;
}

// _ZN15MinecraftClient9setScreenEP6Screen @ 0x1ee568
void MinecraftClient::setScreen(Screen* screen_)
{
	if (screen == screen_) return;
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if (screen_ && pendingChest) { closeRemoteChest(pendingChest); pendingChest=0; }
#endif
	menuPointer = -1;
	if (inGame && screen_) inGame->cancelInput();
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
	std::lock_guard<std::mutex> lock(renderMutex);
	if (suspended) return;
	drainTouchEvents();
	if (player && isDown) return;
	if (screen) {
		if (!screen->handleBackEvent(isDown) && player) setScreen(nullptr);
	} else if (!isDown) openPauseMenu();
}

void MinecraftClient::openPauseMenu()
{
	if (player && !screen) setScreen(new PauseScreen());
}

void MinecraftClient::openChat()
{
	if (player && !screen) setScreen(new ChatScreen());
}

void MinecraftClient::sendLocalChat(const std::string& message)
{
	if (!player || message.empty()) return;
	const auto& name = player->getName();
	showSystemMessage("<" + (name.empty() ? "Steve" : name) + "> " + message);
}

void MinecraftClient::showSystemMessage(const std::string& message)
{
	if (message.empty()) return;
	chatMessages.push_back({message, unsigned(tickCounter)});
	// Gui::addMessage @ 0x186af8 caps the visible history at 0x1e entries.
	if (chatMessages.size() > 30) chatMessages.pop_front();
}

bool MinecraftClient::isCreativeGame() const
{
	return player && level && level->getLevelData()->getGameType() == GameType::Creative;
}

bool MinecraftClient::isRemoteSurvival() const
{
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	return remoteReady && lanClient && !isCreativeGame();
#else
	return false;
#endif
}

bool MinecraftClient::isRemoteCartRiding() const
{
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	return remoteReady && remoteCartId!=0;
#else
	return false;
#endif
}

void MinecraftClient::exitRemoteCart()
{
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if (!isRemoteCartRiding() || !lanClient) return;
	LanClient::Packet control{LanProtocol::CartControl,LanCartControlPacket::Exit};
	lanPut(control,uint32_t(remoteCartId>>32)); lanPut(control,uint32_t(remoteCartId));
	lanClient->sendGame(control);
#endif
}

bool MinecraftClient::startRemoteBow()
{
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if (!isRemoteSurvival() || !player->isAlive() || player->isUsingItem() || !player->hasResource(Item::arrow->id)) return false;
	auto& inventory=*player->inventory;
	const auto* stack=inventory.getSelectedItem();
	if (!stack || stack->isNull() || stack->item!=Item::bow) return false;
	const auto slot=uint8_t(inventory.getSelectedSlot());
	if (slot!=remoteSelectedSlot) {
		if (!lanClient->sendGame({0xf3,slot})) return false;
		remoteSelectedSlot=slot;
	}
	if (!lanClient->sendGame({LanProtocol::UseBow,0,slot})) return false;
	player->startUsingItem(*stack,BowItem::useDuration);
	return true;
#else
	return false;
#endif
}

void MinecraftClient::finishHeldItem(bool release)
{
	if (!player) return;
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if (isRemoteSurvival()) {
		if (const auto* stack=player->getItemInUse(); stack && stack->item==Item::bow)
			lanClient->sendGame({LanProtocol::UseBow,uint8_t(release ? 1 : 2),uint8_t(player->inventory->getSelectedSlot())});
		player->stopUsingItem();
		return;
	}
#endif
	if (release) player->releaseUsingItem();
	else player->stopUsingItem();
}

void MinecraftClient::dropHotbarItem(int slot)
{
	if (screen || !player || !player->inventory || !player->isAlive() || isCreativeGame()) return;
	if (slot==-1) slot=player->inventory->getSelectedSlot();
	if (slot<0 || slot>=Inventory::MAX_SELECTION_SIZE) return;
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if (remoteReady && lanClient) {
		const auto* item=player->inventory->getItem(slot);
		if (!item || item->isNull()) return;
		LanClient::Packet request{LanProtocol::DropHotbarItem,uint8_t(slot)};
		lanPut(request,item->getId(),2); lanPut(request,item->getAuxValue(),2);
		lanClient->sendGame(request);
		return;
	}
#endif
	player->dropOneFromHotbar(slot);
}

bool MinecraftClient::requestRemoteRespawn()
{
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if (isRemoteSurvival()) {
		if (player && !player->isAlive()) lanClient->sendGame({LanProtocol::SurvivalRespawn});
		return true;
	}
#endif
	return false;
}

void MinecraftClient::changePlayerArmor(int sourceSlot)
{
	if (!player || !player->inventory || !player->isAlive() || isCreativeGame() ||
	    sourceSlot<-4 || sourceSlot>=Inventory::INVENTORY_SIZE) return;
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if (isRemoteSurvival()) {
		const auto* stack=sourceSlot<0 ? player->getArmor(-sourceSlot-1) : player->inventory->getItem(sourceSlot);
		if (!stack || stack->isNull() || !dynamic_cast<const ArmorItem*>(stack->item) || stack->count!=1) return;
		LanClient::Packet request{LanProtocol::Armor,uint8_t(sourceSlot+4)};
		lanPut(request,stack->getId(),2); lanPut(request,stack->getAuxValue(),2);
		lanClient->sendGame(request);
		return;
	}
#endif
	player->changeArmor(sourceSlot);
}

void MinecraftClient::closeRemoteChest(uint32_t token)
{
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if (lanClient && remoteReady) {
		LanClient::Packet packet{LanProtocol::Chest,LanProtocol::ChestClose}; lanPut(packet,token);
		pendingChestClose=lanClient->sendGame(packet) ? 0 : token;
	}
#endif
}

void MinecraftClient::moveRemoteChestItem(uint32_t token,int slot,int count,const ItemInstance& item,int target)
{
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if (!isRemoteSurvival() || item.isNull() || count<=0 || count>item.count) return;
	const bool deposit=slot<0;
	LanClient::Packet packet{LanProtocol::Chest,LanProtocol::ChestMove}; lanPut(packet,token);
	packet.insert(packet.end(),{uint8_t(deposit),uint8_t(deposit ? -slot-1 : slot),uint8_t(count),item.count});
	lanPut(packet,item.getId(),2); lanPut(packet,item.getAuxValue(),2);
	if (target>=0) packet.push_back(uint8_t(target));
	lanClient->sendGame(packet);
#endif
}

void MinecraftClient::requestRemoteEnchant(const TilePos& pos,int gear,int lapis,int choice) {
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if(!isRemoteSurvival() || gear<0 || lapis<0 || gear==lapis || choice<1 || choice>3) return;
	LanClient::Packet packet{LanProtocol::EnchantRequest};
	for(int coord:{pos.x,pos.y,pos.z}) lanPut(packet,coord);
	packet.insert(packet.end(),{uint8_t(gear),uint8_t(lapis),uint8_t(choice)});
	lanClient->sendGame(packet);
#endif
}

void MinecraftClient::requestRemoteAnvil(const TilePos& pos,int target,int material,const std::string& name) {
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if(!isRemoteSurvival() || target<0 || target>=Inventory::INVENTORY_SIZE || material < -1 ||
	   material>=Inventory::INVENTORY_SIZE || target==material || name.size()>128)return;
	LanClient::Packet packet{LanProtocol::AnvilRequest};
	for(int coord:{pos.x,pos.y,pos.z})lanPut(packet,coord);
	packet.insert(packet.end(),{uint8_t(target),uint8_t(material),uint8_t(name.size())});
	packet.insert(packet.end(),name.begin(),name.end());
	lanClient->sendGame(packet);
#endif
}

void MinecraftClient::swapSurvivalSlots(int slot,int hotbarSlot)
{
	if (!player || !player->inventory || slot<0 || slot>=Inventory::INVENTORY_SIZE || hotbarSlot<0 || hotbarSlot>=9) return;
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if (isRemoteSurvival()) {
		lanClient->sendGame({LanProtocol::SwapInventorySlot,uint8_t(slot),uint8_t(hotbarSlot)});
		return;
	}
#endif
	player->inventory->swapSlots(slot,hotbarSlot);
}

void MinecraftClient::craftSurvivalItem(CraftingRecipes::Station station,const TilePos& pos,const CraftingRecipes::Recipe& recipe)
{
	if (!player || !player->inventory || !player->isAlive() || !level || (level->isClientSide && isCreativeGame())) return;
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if (isRemoteSurvival()) {
		LanClient::Packet packet{LanProtocol::CraftItem,uint8_t(station)};
		lanPut(packet,CraftingRecipes::recipeKey(recipe));
		if (station!=CraftingRecipes::Station::Hand)
			for (int coordinate:{pos.x,pos.y,pos.z}) lanPut(packet,coordinate);
		lanClient->sendGame(packet);
		return;
	}
#endif
	CraftingRecipes::craft(*player->inventory,recipe,true);
}

void MinecraftClient::openInventory()
{
	if (screen || !player || !player->inventory) return;
	if (isCreativeGame()) setScreen(new CreativeInventoryScreen());
	else setScreen(new SurvivalInventoryScreen(player));
}

int MinecraftClient::hotbarItemSlots() const { return inGame ? inGame->hotbarItemSlots() : 0; }
int MinecraftClient::hotbarSlotAt(int x, int y) const { return inGame ? inGame->hotbarSlotAt(x, y) : -1; }
void MinecraftClient::selectHotbarSlot(int slot) { if (inGame) inGame->selectHotbarSlot(slot); }
void MinecraftClient::renderInventoryHotbar(GuiRenderContext& context,int moveSource) { if (inGame) inGame->renderHotbar(context,255,moveSource); }

void MinecraftClient::setDpadSize(float value)
{
	if (!std::isfinite(value)) return;
	value = std::clamp(value, 0.f, 1.f);
	if (dpadSize == value) return;
	dpadSize = value;
	gameOptionsDirty = true;
	if (inGame) inGame->cancelInput();
}

void MinecraftClient::setLeftHanded(bool value)
{
	if (leftHanded == value) return;
	leftHanded = value;
	gameOptionsDirty = true;
	if (inGame) inGame->cancelInput();
}

void MinecraftClient::setRenderDistance(int value)
{
	value = std::clamp(value,2,16);
	if (renderDistance != value) { renderDistance = value; gameOptionsDirty = true; }
}

void MinecraftClient::setSensitivity(float value)
{
	if (!std::isfinite(value)) return;
	value = std::clamp(value, 0.f, 1.f);
	if (sensitivity != value) { sensitivity = value; gameOptionsDirty = true; }
}

void MinecraftClient::setSoundVolume(float value)
{
	if (!std::isfinite(value)) return;
	value = std::clamp(value, 0.f, 1.f);
	if (soundVolume != value) { soundVolume = value; gameOptionsDirty = true; }
}

float MinecraftClient::getLookGain() const
{
	// Options::updateGameSensitivity -> GameRenderer::render -> Entity::turn.
	// UnifiedTurnBuild emits half the physical-pixel delta at unity touch gain.
	const float gameSensitivity = std::pow(sensitivity * 1.1f, 1.3f) * 0.42f + 0.3f;
	const float factor = gameSensitivity * 0.6f + 0.2f;
	return 0.5f * 4.f * (8.f * factor * factor * factor) * 0.15f;
}

void MinecraftClient::setBrightness(float value)
{
	if (!std::isfinite(value)) return;
	value = std::clamp(value, 0.f, 1.f);
	if (brightness != value) { brightness = value; gameOptionsDirty = true; }
}

void MinecraftClient::setHideGui(bool hide)
{
	if (hideGui.exchange(hide) != hide) gameOptionsDirty = true;
}

void MinecraftClient::setGameLanguage(const std::string& code)
{
	auto& language = Language::instance();
	if (language.getLanguage() == code) return;
	language.setLanguage(code);
	language.load(platform);
	gameOptionsDirty = true;
}

void MinecraftClient::loadGameOptions()
{
	const std::string root = platform ? platform->getDataPath() : std::string();
	if (root.empty()) return;
	std::ifstream file(root + "/options.txt");
	std::string line;
	while (std::getline(file, line)) {
		if (!line.empty() && line.back() == '\r') line.pop_back();
		const auto split = line.find(':');
		if (split == std::string::npos) continue;
		const auto key = line.substr(0, split), value = line.substr(split + 1);
		if (key == "dpad_size" || key == "sensitivity" || key == "sound_volume" || key == "brightness") {
			std::istringstream input(value);
			input.imbue(std::locale::classic());
			float size;
			if (input >> size && (input >> std::ws).eof() && std::isfinite(size))
				(key == "brightness" ? brightness : key == "sound_volume" ? soundVolume : key == "dpad_size" ? dpadSize : sensitivity) = std::clamp(size, 0.f, 1.f);
		} else if (key == "perspective" && (value == "0" || value == "1" || value == "2")) {
			perspective=value[0]-'0';
		} else if (key == "gui_scale" && (value == "1" || value == "2" || value == "3")) {
			guiScaleLevel = value[0] - '0';
		} else if (key == "render_distance") {
			std::istringstream input(value);
			int chunks;
			if (input >> chunks && (input >> std::ws).eof()) renderDistance = std::clamp(chunks,2,16);
		} else if (key == "async_chunks" && (value == "0" || value == "1")) {
			asyncChunks = value == "1";
		} else if (key == "mesh_threads") {
			std::istringstream input(value);
			int count;
			if (input >> count && (input >> std::ws).eof()) meshThreads=std::clamp(count,1,maxMeshThreads());
		} else if (key == "smooth_lighting" && (value == "0" || value == "1")) {
			smoothLighting = value == "1";
		} else if ((key == "item_moving" || key == "java_creative_selection") && (value == "0" || value == "1")) {
			itemMoving = value == "1";
		} else if (key == "local_server_multiplayer" && (value == "0" || value == "1")) {
			localServerMultiplayer = value == "1";
		} else if (key == "resource_pack") {
			if(JavaResourcePack::valid(platform,value)) resourcePack=value;
		} else if (key == "username") {
			setUsername(value);
		} else if (key == "player_skin") {
			setPlayerSkin(value=="custom" ? PlayerSkin::Custom : value=="custom_slim" ? PlayerSkin::CustomSlim :
			              value=="alex" ? PlayerSkin::Alex : PlayerSkin::Steve);
		} else if (key == "lan_announcement") {
			setLanAnnouncement(value);
		} else if (key == "lan_protocol") {
			std::istringstream input(value);
			int protocol;
			if (input >> protocol && (input >> std::ws).eof()) lanProtocol=LanProtocol::byNumber(protocol).number;
		} else if (key == "input_mode" && (value=="0" || value=="1" || value=="2")) {
			inputMode=value[0]-'0';
		} else if (key == "crosshair_aim" && (value == "0" || value == "1")) {
			crosshairAim = value == "1";
		} else if (key == "left_handed" && (value == "0" || value == "1")) {
			leftHanded = value == "1";
		} else if (key == "hide_gui" && (value == "0" || value == "1")) {
			hideGui = value == "1";
		} else if (key == "language" && (value == "en_US" || value == "zh_CN" || value == "zh_TW")) {
			Language::instance().setLanguage(value);
		}
	}
}

void MinecraftClient::setAsyncChunks(bool value)
{
#ifdef MCPE_SINGLE_THREADED
	value = false;
#endif
	if (asyncChunks != value) { asyncChunks = value; gameOptionsDirty = true; }
}

bool MinecraftClient::setResourcePack(const std::string& id)
{
	if(!JavaResourcePack::valid(platform,id)) return false;
	// The user may replace a ZIP or edit the selected directory in place.
	// Explicitly selecting the current row must reload it as well.
	if(resourcePack!=id || !id.empty()) {
		// Mesh jobs retain the previous model set. Join them before replacing
		// the map and rebuild visible sections with the new face bindings.
		if(worldRenderer && renderer)worldRenderer->clearMeshes(*renderer);
		gameOptionsDirty=gameOptionsDirty || resourcePack!=id;
		resourcePack=id;packSounds={};
		handRenderer.loadAtlases(platform,id);
		if(worldRenderer)worldRenderer->loadResourceModels(platform,id);
		if(renderer) renderer->setResourcePack(id);
		saveGameOptions();
	}
	return true;
}

int MinecraftClient::maxMeshThreads()
{
#ifdef MCPE_SINGLE_THREADED
	return 1;
#else
	const unsigned logical=std::thread::hardware_concurrency();
	return logical>1 ? int(logical-1) : 1;
#endif
}

void MinecraftClient::setMeshThreads(int value)
{
	value=std::clamp(value,1,maxMeshThreads());
	if (meshThreads!=value) { meshThreads=value; gameOptionsDirty=true; }
}

void MinecraftClient::setSmoothLighting(bool value)
{
	if (smoothLighting != value) { smoothLighting = value; gameOptionsDirty = true; }
}

void MinecraftClient::setCrosshairAim(bool value)
{
	if (crosshairAim != value) {
		crosshairAim = value;
		gameOptionsDirty = true;
		if (inGame) inGame->cancelInput(); else cancelMining();
	}
}

bool MinecraftClient::usesDesktopInput() const
{
	if (supportsHybridInput()) return inputMode==1 || (inputMode==0 && !lastInputTouch);
	return platform && platform->usesDesktopInput();
}

bool MinecraftClient::supportsHybridInput() const { return platform && platform->supportsHybridInput(); }

bool MinecraftClient::usesDesktopTextInput() const
{
	return platform && platform->usesDesktopInput();
}

void MinecraftClient::setInputMode(int mode)
{
	if (mode<0 || mode>2 || mode==inputMode) return;
	if (inGame) inGame->cancelInput();
	inputMode=mode;
	gameOptionsDirty=true;
}

void MinecraftClient::setLastInputTouch(bool touch)
{
	if (lastInputTouch==touch) return;
	if (inputMode==0 && inGame) inGame->cancelInput();
	lastInputTouch=touch;
}

bool MinecraftClient::supportsLocalServer() const
{
	return platform && platform->supportsLocalServer();
}

void MinecraftClient::setLocalServerMultiplayer(bool enabled)
{
	if (localServerMultiplayer != enabled) { localServerMultiplayer = enabled; gameOptionsDirty = true; }
}

void MinecraftClient::setLanProtocol(int protocol)
{
	protocol=LanProtocol::byNumber(protocol).number;
	if (lanProtocol!=protocol) { lanProtocol=protocol; gameOptionsDirty=true; }
}

bool MinecraftClient::applyCustomSkin(PlayerSkin skin,const std::string& png)
{
	if (!customSkin(skin) || !platform || platform->getDataPath().empty()) return false;
	auto pixels=CustomSkin::decode(png);
	if (pixels.empty() || !StorageNbt::replaceFile(platform->getDataPath()+"/custom.png",png)) return false;
	customSkinPixels=std::move(pixels);
	setPlayerSkin(skin);
	return true;
}

void MinecraftClient::setPlayerSkin(PlayerSkin skin)
{
	if (playerSkin==skin) return;
	playerSkin=skin;
	gameOptionsDirty=true;
}

bool MinecraftClient::setUsername(const std::string& value)
{
	if (!LanProtocol::validUsername(value)) return false;
	if (username!=value) {
		username=value;
		gameOptionsDirty=true;
		if (player) player->setName(username);
	}
	return true;
}

void MinecraftClient::setLanAnnouncement(std::string value)
{
	value.erase(std::remove_if(value.begin(),value.end(),[](unsigned char c){return c<32 || c==127;}),value.end());
	if (value.size()>96) {
		size_t end=96;
		while (end && (static_cast<unsigned char>(value[end])&0xc0)==0x80) --end;
		value.resize(end);
	}
	if (lanAnnouncement!=value) { lanAnnouncement=std::move(value); gameOptionsDirty=true; }
}

bool MinecraftClient::getCrosshairAim() const
{
	return crosshairAim || usesDesktopInput();
}

void MinecraftClient::setGuiScaleLevel(int value)
{
	value = std::clamp(value, 1, 3);
	if (guiScaleLevel != value) { guiScaleLevel = value; gameOptionsDirty = true; }
}

void MinecraftClient::setPerspective(int value)
{
	value=std::clamp(value,0,2);
	if (perspective!=value) { perspective=value; gameOptionsDirty=true; }
}

void MinecraftClient::cyclePerspective()
{
	std::lock_guard<std::mutex> lock(renderMutex);
	if (!player || screen) return;
	setPerspective((perspective+1)%3);
	saveGameOptions();
}

void MinecraftClient::saveGameOptions()
{
	if (!gameOptionsDirty || !platform) return;
	const auto root = platform->getDataPath();
	if (root.empty()) return;
	const auto path = root + "/options.txt";
	const auto temp = path + ".tmp";
	std::ofstream file(temp, std::ios::trunc);
	if (!file) return;
	file.imbue(std::locale::classic());
	file.precision(std::numeric_limits<float>::max_digits10);
	file << "dpad_size:" << dpadSize << '\n'
	     << "sensitivity:" << sensitivity << '\n'
	     << "sound_volume:" << soundVolume << '\n'
	     << "brightness:" << brightness << '\n'
	     << "render_distance:" << renderDistance << '\n'
	     << "gui_scale:" << guiScaleLevel << '\n'
	     << "perspective:" << perspective << '\n'
	     << "async_chunks:" << asyncChunks << '\n'
	     << "mesh_threads:" << meshThreads << '\n'
	     << "smooth_lighting:" << smoothLighting << '\n'
	     << "item_moving:" << itemMoving << '\n'
	     << "left_handed:" << leftHanded << '\n'
	     << "crosshair_aim:" << crosshairAim << '\n'
	     << "input_mode:" << inputMode << '\n'
	     << "local_server_multiplayer:" << localServerMultiplayer << '\n'
	     << "lan_protocol:" << lanProtocol << '\n'
	     << "lan_announcement:" << lanAnnouncement << '\n'
	     << "username:" << username << '\n'
	     << "resource_pack:" << resourcePack << '\n'
	     << "player_skin:" << (playerSkin==PlayerSkin::CustomSlim ? "custom_slim" : playerSkin==PlayerSkin::Custom ? "custom" :
	                             slimSkin(playerSkin) ? "alex" : "steve") << '\n'
	     << "hide_gui:" << hideGui.load() << '\n'
	     << "language:" << Language::instance().getLanguage() << '\n';
	file.close();
	if (file && AtomicFile::replace(temp.c_str(), path.c_str())) gameOptionsDirty = false;
	else std::remove(temp.c_str());
}

void MinecraftClient::bindWorldAudio(Level* source)
{
	if(!source)source=level.get();
	source->setSoundListener([this,source](float x,float y,float z,const std::string& name,float volume,float pitch) {
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
		if (lanHost && !source->isClientSide) lanHost->worldSound(x,y,z,name,volume,pitch,source);
#endif
		if (!player || level.get()!=source) return;
		const float dx=x-player->posX,dy=y-player->posY,dz=z-player->posZ;
		const float distance=std::sqrt(dx*dx+dy*dy+dz*dz), range=16.f*std::max(1.f,volume);
		if (distance>=range) return;
		const float yaw=player->yRot*.0174532925f;
		const float pan=(dz*std::sin(yaw)-dx*std::cos(yaw))/std::max(4.f,distance);
		playSound(name,volume*(1.f-distance/range),pitch,pan);
	});
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if (!source->isClientSide) source->setBlockDebrisListener([this,source](const TilePos& pos,int id,int data) {
		if (lanHost) lanHost->blockDebris(pos.x,pos.y,pos.z,id,data,source);
	});
	if (!source->isClientSide) source->setSquidInkListener([this](const Entity& squid) {
		if (lanHost) lanHost->squidInk(squid);
	});
	if (!source->isClientSide) source->setEndermanTeleportListener([this,source](const Vec3& from,const Vec3& to) {
		if(lanHost)lanHost->endermanTeleport(from,to,*source);
	});
	if (!source->isClientSide) source->setDrowningBubblesListener([this,source](const Vec3& origin,const Vec3& velocity) {
		if (lanHost) lanHost->drowningBubbles(origin,velocity,source);
	});
#endif
}

void MinecraftClient::playSound(const std::string& name, float volume, float pitch, float pan)
{
	if (name == "damage.fallsmall" || name == "damage.fallbig") {
		playSound("random."+name.substr(7),volume,pitch,pan);
		return;
	}
	if (!platform || suspended || volume <= 0.f || soundVolume <= 0.f) return;
	// 0.11.1 Android's SoundSystemSL ignores the requested pitch. Play
	// material sounds at the native rate, including digging and breaking.
	if (name.compare(0,5,"step.")==0 || name=="random.glass") pitch=1.f;
	// SoundEngine's event families use numbered variations from the bundled bank.
	int variants = 0;
	if (name == "step.cloth" || name == "step.grass" || name == "step.gravel" ||
	    name == "step.sand" || name == "step.stone" || name == "step.wood") variants = 4;
	else if (name == "random.glass") variants = 3;
	else if (name == "random.fallbig") variants = 2;
	else if (name == "random.eat") variants = 3;
	else if (name == "random.bowhit") variants = 4;
	else if (name == "mob.skeletonhurt" || name == "mob.creeper" || name == "mob.villager.hit") variants = 4;
	else if (name == "mob.cowhurt" || name == "mob.pig" || name == "mob.sheep") variants = 3;
	else if (name == "mob.chickenhurt" || name == "mob.zombiehurt") variants = 2;
	else if(name=="mob.blaze.breathe" || name=="mob.blaze.hit" || name=="mob.zombiepig.zpig" || name=="mob.zombiepig.zpigangry" || name=="mob.magmacube.big" || name=="mob.magmacube.jump")variants=4;
	else if(name=="mob.zombiepig.zpighurt")variants=2;
	else if(name=="mob.ghast.moan")variants=7;
	else if(name=="mob.enderman.hit" || name=="mob.enderman.portal")variants=4;
	else if(name=="mob.enderman.idle")variants=5;
	else if(name=="mob.enderman.scream" || name=="mob.enderman.death")variants=1;
	else if(name=="mob.ghast.scream" || name=="mob.magmacube.small")variants=5;
	else if (name == "liquid.swim") variants = 4;
	else if (name != "random.click" && name != "random.pop" && name != "random.pop2" && name != "random.fizz" &&
	         name != "random.door_open" && name != "random.door_close" &&
	         name != "random.chestopen" && name != "random.chestclosed" &&
	         name != "random.hurt" && name != "random.break" && name != "random.splash" &&
	         name != "random.fallsmall" && name != "tile.piston.in" && name != "tile.piston.out" && name != "fire.ignite" && name != "fire.fire" &&
	         name != "random.fizz" && name != "random.fuse" && name != "random.explode" && name != "random.burp" && name != "random.bow" &&
	         name != "liquid.water" && name!="random.drink" && name!="mob.blaze.shoot" && name!="mob.blaze.death" && name!="mob.ghast.charge" && name!="mob.ghast.fireball" && name!="mob.ghast.death" && name!="mob.zombiepig.zpigdeath") return;
	const auto separator = name.find('.');
	auto path = "sounds/" + name.substr(0, separator) + "/" + name.substr(separator + 1);
	std::replace(path.begin(),path.end(),'.','/');
	if (variants) {
		auto& counter = name == "random.fallbig" ? fallBigVariant : soundVariant;
		path += std::to_string(1 + counter++ % variants);
	}
	volume = std::min(1.f, volume) * soundVolume;
	pan = std::clamp(pan, -1.f, 1.f);
	path+=".ogg";
	const float left=volume*(1.f-std::max(0.f,pan)), right=volume*(1.f+std::min(0.f,pan));
	pitch=std::clamp(pitch,.5f,2.f);
	if(!resourcePack.empty()) {
		packSoundDraw=packSoundDraw*1664525u+1013904223u;
		const auto choice=packSounds.choose(platform,resourcePack,path,packSoundDraw);
		if(!choice.asset.empty() && platform->playPackSound(resourcePack,choice.asset,left*choice.volume,right*choice.volume,std::clamp(pitch*choice.pitch,.5f,2.f)))return;
	}
	platform->playSoundAsset(path,left,right,pitch);
}

void MinecraftClient::playGuiClick()
{
	playSound("random.click", 1.f, 1.f);
}

void MinecraftClient::playInventorySelectSound()
{
	// SurvivalInventoryScreen passes 0.3 pitch, but SoundSystemSL::playAt
	// plays PCM at the sample's native rate on 0.11.1 Android.
	playSound("random.pop2", 1.f, 1.f);
}

// CreativeMode::getPickRange / creativeDestroyBlock @ 0x25232c / 0x269258.
void MinecraftClient::cancelMining()
{
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if (miningRequested && lanClient) {
		LanClient::Packet stop{LanProtocol::Mining}; lanPut(stop,miningGesture);
		miningStopPending=!lanClient->sendGame(stop);
	}
	miningRequested=false;
	remoteMiningStage=-1;
#endif
	miningTile = 0;
	miningProgress = 0.f;
	miningCooldown = 0;
	miningSoundTicks = 0;
}

void MinecraftClient::buildAt(int x, int y, bool destroy, bool repeatThrow)
{
	if (getCrosshairAim()) { x=width/2; y=height/2; }
	if (screen || !worldRenderer || !level || !player || !player->isAlive() || !player->inventory ||
	    x < 0 || y < 0 || x >= width || y >= height) { cancelMining(); return; }
	if (!destroy && !repeatThrow) handRenderer.swing();
	const bool creative = isCreativeGame();
	auto* item = player->inventory->getSelectedItem();
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if(!destroy && isRemoteSurvival() && item && !item->isNull() && item->getId()==PotionItem::PotionId && (item->getAuxValue()&PotionItem::Splash)) {
		const int slot=player->inventory->getSelectedSlot();
		if(slot!=remoteSelectedSlot && lanClient->sendGame({0xf3,uint8_t(slot)})) remoteSelectedSlot=slot;
		LanClient::Packet packet{LanProtocol::ThrowSplashPotion,uint8_t(slot)};
		lanPut(packet,item->getAuxValue(),2);
		if(lanClient->sendGame(packet)) handRenderer.swing();
		return;
	}
	if(!destroy && !repeatThrow && isRemoteSurvival() && item && !item->isNull() && item->getId()==PotionItem::PotionId) {
		const int slot=player->inventory->getSelectedSlot();
		if(slot!=remoteSelectedSlot && lanClient->sendGame({0xf3,uint8_t(slot)}))remoteSelectedSlot=slot;
		LanClient::Packet packet{LanProtocol::DrinkPotion,uint8_t(slot)};lanPut(packet,item->getAuxValue(),2);
		if(!player->isUsingItem() && lanClient->sendGame(packet))player->startUsingItem(*item,32);
		return;
	}
#endif
	if (!destroy && !repeatThrow && usesDesktopInput() && isRemoteSurvival() && item && !item->isNull() && item->item==Item::bow) {
		startRemoteBow();
		return;
	}
	// In 0.11.1 food is consumed to restore health. Start the food use
	// before block picking (including when aiming at the ground or a wall).
	if (!destroy && !repeatThrow && usesDesktopInput() && !level->isClientSide && item && !item->isNull() &&
	    (dynamic_cast<FoodItem*>(item->item) || item->getId()==PotionItem::PotionId)) {
		if(player->isUsingItem() || item->use(*player)) return;
	}
	const bool swordSwing=destroy && item && !item->isNull() && dynamic_cast<WeaponItem*>(item->item);
	if (!destroy || creative) cancelMining();
	if (swordSwing) { cancelMining(); handRenderer.swing(); }
	if (destroy && !creative && miningCooldown > 0) { --miningCooldown; return; }
	updateLocalPlayer();
	auto& source = level->getTileSource();
	const bool throwable=item && !item->isNull() && (item->item==Item::egg || item->item==Item::snowBall || item->getId()==384 || (item->getId()==PotionItem::PotionId && (item->getAuxValue()&PotionItem::Splash)));
	const auto useHeldItem=[&] {
		if (isRemoteSurvival()) return;
		if (!destroy && item && !item->isNull() && (usesDesktopInput() || item->item==Item::fishingRod) && item->use(*player)) handRenderer.swing();
	};
	if (repeatThrow || (destroy && throwable && !usesDesktopInput())) {
		if (!isRemoteSurvival() && repeatThrow && !destroy && throwable && item->use(*player)) handRenderer.swing();
		return;
	}
	const bool pickWater = !destroy && item && !item->isNull() &&
	                       (item->item == Item::boat || item->tile == Tile::waterlily || item->getId()==PotionItem::BottleId ||
	                        (item->item == Item::bucket && !item->getAuxValue()));
	const float reach = creative ? 12.f : 5.f;
	uint64_t hostileId=0;
	bool hitPlayer=false;
	auto hit = worldRenderer->pick(source,width,height,x,y,reach,pickWater,level->isClientSide ? &hostileId : nullptr,&hitPlayer);
	if (hit.type == NO_HIT && !destroy && item && !item->isNull() && item->tile == Tile::trapdoor) {
		const Vec3 eye=worldRenderer->playerEye;
		const Vec3 target = eye + (hit.pos - eye) * (3.f / reach);
		const int bx = int(std::floor(target.x)), by = int(std::floor(target.y)), bz = int(std::floor(target.z));
		if (!source.isEmptyTile(bx,by,bz)) return;
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
		if (remoteReady && lanClient) hit=HitResult(bx,by,bz,Facing::UP,Vec3(bx+.5f,by,bz+.5f));
		else
#endif
		{
			ItemInstance copy;
			if (creative) { copy=*item; item=&copy; }
			if (item->useOn(player,bx,by,bz,Facing::UP,.5f,0.f,.5f)) {
				handRenderer.itemPlaced();
				handRenderer.swing();
			}
			return;
		}
	}
	if (hit.type == ENTITY) {
		cancelMining();
		if (hitPlayer) {
			if (destroy || !usesDesktopInput()) handRenderer.swing();
			return;
		}
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
		if (hostileId && remoteReady && lanClient) {
			const auto& mobs=worldRenderer->lanHostiles;
			const bool cart=std::any_of(mobs.begin(),mobs.end(),[&](const auto& mob) {
				return mob.id==hostileId && Minecart::isCartType(mob.type);
			});
			if (isRemoteCartRiding() || (cart && !destroy && !isRemoteSurvival())) return;
			if (cart || destroy || !usesDesktopInput() || (item && !item->isNull())) {
				const Vec3 direction=(hit.pos-worldRenderer->playerEye).normalized();
				const auto slot=player->inventory->getSelectedSlot();
				if (slot!=remoteSelectedSlot && lanClient->sendGame({0xf3,uint8_t(slot)})) remoteSelectedSlot=slot;
				const bool useMob=!destroy && (cart || (item && !item->isNull() &&
				    (item->item==Item::bucket || item->item==Item::shears || item->item==Item::bowl ||
				     item->item==Item::wheat || item->item==Item::seeds_wheat || item->item==Item::carrot ||
				     item->item==Item::potato || item->item==Item::beetroot || item->item==Item::nameTag)));
				if (!useMob && !destroy && usesDesktopInput()) return;
				LanClient::Packet packet{useMob ? LanProtocol::InteractMob : LanProtocol::AttackHostile};
				lanPut(packet,uint32_t(hostileId>>32)); lanPut(packet,uint32_t(hostileId));
				packet.push_back(uint8_t(slot));
				for (float value:{direction.x,direction.y,direction.z}) lanPutFloat(packet,value);
				if (lanClient->sendGame(packet)) handRenderer.swing();
			}
			return;
		}
#endif
		if (isRemoteSurvival()) return;
		if (auto* cart=dynamic_cast<Minecart*>(hit.entity)) {
			if (destroy) { cart->breakCart(!creative); handRenderer.swing(); }
			else if (cart->canOpenStorage(*player)) setScreen(new ChestScreen(player,*cart));
			else if (cart->mount(*player)) { captureCameraPosition(); handRenderer.swing(); }
			return;
		}
		if (auto* boat=dynamic_cast<Boat*>(hit.entity)) {
			if (destroy) { boat->breakBoat(!creative); handRenderer.swing(); }
			else if (boat->mount(*player)) { captureCameraPosition(); handRenderer.swing(); }
			return;
		}
		if (auto* painting=dynamic_cast<Painting*>(hit.entity)) {
			if (destroy) { painting->breakPainting(!creative); handRenderer.swing(); }
			return;
		}
		if(auto* fireball=dynamic_cast<Fireball*>(hit.entity)) {
			if(destroy) {EntityDamageSource source(player);fireball->hurt(source,1);handRenderer.swing();}
			return;
		}
		auto* mob = dynamic_cast<Mob*>(hit.entity);
		if (!mob) return;
		if (!destroy && item && !item->isNull()) {
			if (auto* animal=dynamic_cast<SpawnedAnimal*>(mob); animal && animal->interact(*player,*item)) {
				handRenderer.swing();
				return;
			}
			if (item->item == Item::dye_powder) {
				ItemInstance copy;
				if (creative) { copy = *item; item = &copy; }
				if (item->interactEnemy(mob, player)) return;
			}
		}
		// UnifiedTurnBuild's tap intention (9) carries the entity attack bit.
		if (destroy || !usesDesktopInput()) {
			if (!mob->hurtTime) {
				const bool alive=mob->isAlive();
				player->attack(mob);
				if (alive && !mob->isAlive()) player->gainExperience(3);
				if (destroy) handRenderer.swing();
			}
		} else useHeldItem();
		return;
	}
	if (hit.type != TILE || hit.f < 0 || hit.f >= 6) { cancelMining(); useHeldItem(); return; }
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	if (remoteReady && lanClient) {
		if (!creative && !destroy && (!player->isSneaking() || !item || item->isNull())) {
			const auto* station=source.getTilePtr(hit.x,hit.y,hit.z);
			if(station==Tile::enchantmentTable) { setScreen(new EnchantScreen(*player,TilePos(hit.x,hit.y,hit.z)));return; }
			if(station==Tile::anvil) { setScreen(new AnvilScreen(*player,TilePos(hit.x,hit.y,hit.z)));return; }
			if (station==Tile::chest || station==Tile::furnace || station==Tile::furnace_lit || station==Tile::brewingStand) {
				if (!pendingChest) {
					if (!++chestRequest) ++chestRequest;
					LanClient::Packet packet{LanProtocol::Chest,LanProtocol::ChestOpen}; lanPut(packet,chestRequest);
					for (int coordinate:{hit.x,hit.y,hit.z}) lanPut(packet,coordinate);
					if (lanClient->sendGame(packet)) {
						pendingChest=chestRequest;
						chestRequestDeadline=std::chrono::steady_clock::now()+std::chrono::seconds(3);
					}
				}
				return;
			}
			if (station==Tile::workBench || station==Tile::stonecutterBench) {
				using Station=CraftingRecipes::Station;
				setScreen(new SurvivalInventoryScreen(player,TilePos(hit.x,hit.y,hit.z),
				          station==Tile::workBench ? Station::Workbench : Station::Stonecutter));
				return;
			}
		}
		if (!creative && destroy) {
			const auto* block=source.getTilePtr(hit.x,hit.y,hit.z);
			if (swordSwing || !block || block->destroyTime<0.f) { cancelMining(); return; }
			const int slot=player->inventory->getSelectedSlot(), tool=item && !item->isNull() ? item->getId() : 0;
			const int aux=tool ? item->getAuxValue() : 0, data=source.getData(hit.x,hit.y,hit.z);
			if (!miningRequested || miningX!=hit.x || miningY!=hit.y || miningZ!=hit.z || miningSlot!=slot ||
			    miningTile!=RedStoneOreTile::miningId(block->id) || miningData!=data || miningTool!=tool || miningAux!=aux) {
				++miningGesture;
				remoteMiningStage=-1;
				miningX=hit.x; miningY=hit.y; miningZ=hit.z; miningTile=RedStoneOreTile::miningId(block->id); miningData=data;
				miningSlot=slot; miningTool=tool; miningAux=aux;
				miningSoundTicks=0;
			}
			if (slot!=remoteSelectedSlot && lanClient->sendGame({0xf3,uint8_t(slot)})) remoteSelectedSlot=slot;
			LanClient::Packet request{LanProtocol::Mining};
			lanPut(request,miningGesture); lanPut(request,hit.x); lanPut(request,hit.y); lanPut(request,hit.z);
			request.push_back(uint8_t(slot));
			lanPut(request,block->id,2); request.push_back(uint8_t(data));
			if (lanClient->sendGame(request)) { miningRequested=true; miningStopPending=false; }
			if (remoteMiningStage>=0 && miningSoundTicks++%2==0)
				level->addBlockCrack(TilePos(hit.x,hit.y,hit.z),hit.f);
			return;
		}
		LanClient::Packet packet{uint8_t(destroy?0x9e:0xaa)};
		if (destroy) {
			packet.resize(9); lanPut(packet,hit.x); lanPut(packet,hit.z); packet.push_back(hit.y);
		} else {
			if (!item || item->isNull() || !item->item || !item->item->isPlaceable(item->getAuxValue())) return;
			lanPut(packet,hit.x); lanPut(packet,hit.y); lanPut(packet,hit.z); packet.push_back(hit.f);
			for (float value:{std::clamp(hit.pos.x-hit.x,0.f,1.f),std::clamp(hit.pos.y-hit.y,0.f,1.f),
			                  std::clamp(hit.pos.z-hit.z,0.f,1.f),player->posX,player->bb.y0+1.62f,player->posZ}) lanPutFloat(packet,value);
			lanPut(packet,item->getId(),2);
			// The survival request names a slot, never a client-supplied stack count.
			packet.push_back(creative ? 1 : player->inventory->getSelectedSlot());
			lanPut(packet,item->getAuxValue(),2); lanPut(packet,0,2);
		}
		if (lanClient->sendGame(packet)) handRenderer.swing();
		return;
	}
#endif
	auto* block = source.getTilePtr(hit.x, hit.y, hit.z);
	if (!block) { cancelMining(); return; }
	if (destroy) {
		if (swordSwing) return;
		// CreativeMode::startDestroyBlock checks the held bow, not block hardness.
		if (creative && item && item->item == Item::bow) return;
		// Level::extinguishFire @ 0x2671f0: hit the supporting face to put out fire.
		const int fx=hit.x+Facing::STEP_X[hit.f], fy=hit.y+Facing::STEP_Y[hit.f], fz=hit.z+Facing::STEP_Z[hit.f];
		if (source.getTilePtr(fx,fy,fz)==Tile::fire && source.removeTile(fx,fy,fz)) {
			auto& rng=level->getRandom();
			const float a=rng.nextFloat(), b=rng.nextFloat();
			level->playSound(fx+.5f,fy+.5f,fz+.5f,"random.fizz",.5f,2.6f+.8f*(a-b));
			cancelMining();
			handRenderer.swing();
			return;
		}
		const int data = source.getData(hit.x, hit.y, hit.z);
		const int id = RedStoneOreTile::miningId(block->id);
		if (!creative) {
			const int slot = player->inventory->selectedSlot;
			const int tool = item && !item->isNull() ? item->getId() : 0;
			const int aux = tool ? item->getAuxValue() : 0;
			if (block->destroyTime < 0 || !source.getWritableChunk(ChunkPos(hit.x >> 4, hit.z >> 4))) {
				cancelMining();
				return;
			}
			if (miningTile != id || miningData != data || miningX != hit.x || miningY != hit.y || miningZ != hit.z ||
			    miningSlot != slot || miningTool != tool || miningAux != aux) {
				miningProgress = 0.f;
				miningSoundTicks = 0;
				miningTile = id; miningData = data;
				miningX = hit.x; miningY = hit.y; miningZ = hit.z;
				miningSlot = slot; miningTool = tool; miningAux = aux;
				if (block==Tile::redStoneOre) {
					block->attack(player,hit.x,hit.y,hit.z);
					block=source.getTilePtr(hit.x,hit.y,hit.z);
					if (!block) { cancelMining(); return; }
				}
			}
			miningProgress += block->destroyTime == 0.f ? 1.f : block->getDestroyProgress(player);
			// SurvivalMode::continueDestroyBlock @ 0x2935a0 checks the
			// four-tick cadence before the completion check. The Android
			// backend leaves the clip at its native sample rate.
			const int miningTick = miningSoundTicks++;
			if (miningProgress<1.f) {
				level->addBlockCrack(TilePos(hit.x,hit.y,hit.z),hit.f);
			}
			if (miningTick % 4 == 0 && (miningTick > 0 || miningProgress < 1.f) &&
			    block->soundType && block->soundType->getVolume() > 0.f) {
				const auto& sound = *block->soundType;
				level->playSound(hit.x + .5f, hit.y + .5f, hit.z + .5f, sound.getStepSound(),
				                 (sound.getVolume() + 1.f) * .125f, sound.getPitch()*.5f);
			}
			if (miningProgress < 1.f) return;
		}
		const bool harvest=!creative && player->canDestroy(block);
		const bool broken=breakPlayerBlock(*player,source,*block,TilePos(hit.x,hit.y,hit.z),data,item,creative);
		cancelMining();
		if (broken) {
			handRenderer.swing();
			if (!creative) {
				miningCooldown=5;
				switch (id) {
				case 16: case 21: case 56: case 73: case 129: case 153:
					if (harvest) player->gainExperience(id==56 || id==129 ? 5 : 2);
					break;
				}
			}
		}
		return;
	}
	const float fx = hit.pos.x - hit.x, fy = hit.pos.y - hit.y, fz = hit.pos.z - hit.z;
	const bool interact = !player->isSneaking() || !item || item->isNull();
	if (block==Tile::enchantmentTable && interact) {
		setScreen(new EnchantScreen(*player,TilePos(hit.x,hit.y,hit.z)));
		return;
	}
	if(block==Tile::anvil && interact) { setScreen(new AnvilScreen(*player,TilePos(hit.x,hit.y,hit.z))); return; }
	if (block==Tile::brewingStand && interact) {
		if (auto* stand=dynamic_cast<BrewingStandTileEntity*>(source.getTileEntity(hit.x,hit.y,hit.z)); stand && stand->stillValid(player))
			setScreen(new ChestScreen(player,*stand));
		return;
	}
	if (item && !item->isNull() && item->getId()==PotionItem::BottleId && !level->isClientSide &&
	    item->useOn(player,hit.x,hit.y,hit.z,hit.f,fx,fy,fz)) return;
	if (interact && (block == Tile::chest || block == Tile::furnace || block == Tile::furnace_lit || block == Tile::dropper)) {
		auto* entity = source.getTileEntity(hit.x, hit.y, hit.z);
		if (auto* chest = dynamic_cast<ChestTileEntity*>(entity)) {
			if (!source.isSolidBlockingTile(hit.x, hit.y + 1, hit.z) && chest->stillValid(player))
				setScreen(new ChestScreen(player, chest));
		} else if (auto* furnace = dynamic_cast<FurnaceTileEntity*>(entity)) {
			if (furnace->stillValid(player)) setScreen(new FurnaceScreen(player, furnace));
		} else if (auto* dropper = dynamic_cast<DropperTileEntity*>(entity)) {
			if (dropper->stillValid(player)) setScreen(new ChestScreen(player, dropper,"container.dropper"));
		}
		return;
	}
	// LocalPlayer::startCrafting / startStonecutting select a SurvivalInventoryScreen mode.
	if (interact && (block == Tile::workBench || block == Tile::stonecutterBench)) {
		using CraftingType = SurvivalInventoryScreen::CraftingType;
		setScreen(new SurvivalInventoryScreen(player, TilePos(hit.x, hit.y, hit.z),
			block == Tile::stonecutterBench ? CraftingType::Stonecutter : CraftingType::Workbench));
		return;
	}
	if (interact && block==Tile::bed) {
		const char* failure=nullptr;
		if (player->startSleepInBed(hit.x,hit.y,hit.z,&failure)) {
			captureCameraPosition();
			setScreen(new InBedScreen());
		} else if (failure) showSystemMessage(Language::instance().get(failure));
		return;
	}
	if (interact && block->use(player, hit.x, hit.y, hit.z)) return;
	if (throwable || (item && item->item==Item::fishingRod)) { useHeldItem(); return; }
	if (!item || item->isNull()) return;
	const bool placingSign=item->item==Item::sign;
	ItemInstance copy;
	if (creative) { copy = *item; item = &copy; }
	if (item->useOn(player, hit.x, hit.y, hit.z, hit.f, fx, fy, fz)) {
		handRenderer.itemPlaced();
		handRenderer.swing();
		if (placingSign) {
			const TilePos pos(hit.x+Facing::STEP_X[hit.f],hit.y+Facing::STEP_Y[hit.f],hit.z+Facing::STEP_Z[hit.f]);
			if (auto* sign=dynamic_cast<SignTileEntity*>(source.getTileEntity(pos))) setScreen(new SignEditScreen(*sign));
		}
	} else useHeldItem();
}

void MinecraftClient::useFishingRod()
{
	if (screen || !player || !level || level->isClientSide || !player->inventory) return;
	auto* stack=player->inventory->getSelectedItem();
	if (stack && !stack->isNull() && stack->item==Item::fishingRod && stack->use(*player)) handRenderer.swing();
}

Screen* MinecraftClient::inputScreen() const
{
	return screen ? screen : inGame.get();
}

void MinecraftClient::handleTouch(int action, float x, float y, int pointer)
{
	std::lock_guard<std::mutex> lock(renderMutex);
	if (suspended) return;
	dispatchTouch({action, {pointer, x, y}, std::chrono::steady_clock::now()});
}

void MinecraftClient::handleScroll(float x, float y, double steps)
{
	std::lock_guard<std::mutex> lock(renderMutex);
	if (suspended || !screen || !std::isfinite(steps) || steps == 0.) return;
	syncScreenLayout();
	screen->mouseScrolled(int(std::floor(x*width/std::max(1,displayWidth))),
	                      int(std::floor(y*height/std::max(1,displayHeight))), std::clamp(steps,-100.,100.));
}

void MinecraftClient::enqueueTouch(int action, const TouchPoint* points, std::size_t count)
{
	const auto now = std::chrono::steady_clock::now();
	std::lock_guard<std::mutex> lock(touchMutex);
	if (suspended) return;
	if (action == 3 || pendingTouches.size() + count > 512) {
		pendingTouches.clear();
		pendingTouches.push_back({3, {-1, 0, 0}, now});
		return;
	}
	for (std::size_t i = 0; i < count; ++i) pendingTouches.push_back({action, points[i], now});
}

void MinecraftClient::drainTouchEvents()
{
	{
		std::lock_guard<std::mutex> lock(touchMutex);
		frameTouches.swap(pendingTouches);
	}
	for (const auto& event : frameTouches) dispatchTouch(event);
	frameTouches.clear();
}

void MinecraftClient::dispatchTouch(const TouchEvent& event)
{
	const int action = event.action, pointer = event.point.id;
	Screen* target = inputScreen();
	if (!target) return;
	const int AMOTION_EVENT_ACTION_DOWN = 0;
	const int AMOTION_EVENT_ACTION_UP = 1;
	const int AMOTION_EVENT_ACTION_MOVE = 2;
	const float x = event.point.x * width / std::max(1, displayWidth);
	const float y = event.point.y * height / std::max(1, displayHeight);
	const int sx = int(std::floor(x)), sy = int(std::floor(y));
	if (!screen && inGame) {
		if (!usesDesktopInput()) inGame->touch(action, pointer, x, y, event.time);
		return;
	}
	if (action == 0 && menuPointer == -1) menuPointer = pointer;
	const bool hovering=usesDesktopInput() && action==AMOTION_EVENT_ACTION_MOVE && menuPointer==-1;
	if (action != 3 && menuPointer != pointer && !hovering) return;
	pointerX = sx;
	pointerY = sy;
	if (action == AMOTION_EVENT_ACTION_DOWN) {
		target->onMouseDown(sx, sy, 0);
	} else if (action == AMOTION_EVENT_ACTION_UP) {
		menuPointer = -1;
		target->onMouseUp(sx, sy, 0);
		pointerX = pointerY = -9999;
	} else if (action == AMOTION_EVENT_ACTION_MOVE) {
		target->onMouseMove(sx, sy);
	} else if (action == 3) { // AMOTION_EVENT_ACTION_CANCEL
		menuPointer = -1;
		target->lostFocus();
		pointerX = pointerY = -9999;
	}
}

// _ZN15MinecraftClient14onAppSuspendedEv @ 0x1c50c0
void MinecraftClient::onAppSuspended()
{
	suspended = true;
	onAppFocusLost();
	std::lock_guard<std::mutex> lock(renderMutex);
	saveLocalGame();
	saveGameOptions();
}

// _ZN15MinecraftClient12onAppResumedEv @ 0x1da200
void MinecraftClient::onAppResumed()
{
	suspended = false;
}

// _ZN15MinecraftClient14onAppFocusLostEv @ 0x1c1e38
void MinecraftClient::onAppFocusLost()
{
	std::lock_guard<std::mutex> lock(renderMutex);
	{
		std::lock_guard<std::mutex> inputLock(touchMutex);
		pendingTouches.clear();
	}
	if (inGame) inGame->cancelInput();
	if (screen) screen->lostFocus();
	menuPointer = -1;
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
	std::lock_guard<std::mutex> lock(renderMutex);
	if (screen) screen->setTextboxText(text);
}

void MinecraftClient::setTextboxText(const std::string& text,size_t caret)
{
	std::lock_guard<std::mutex> lock(renderMutex);
	if (screen) {
		screen->setTextboxText(text);
		screen->setTextCaret(caret);
	}
}

void MinecraftClient::typeCharacter(const std::string& text)
{
	std::lock_guard<std::mutex> lock(renderMutex);
	if (screen) screen->typeText(text);
}

void MinecraftClient::dismissKeyboard()
{
	std::lock_guard<std::mutex> lock(renderMutex);
	Screen::TextInputArea area;
	if (!screen || !screen->getTextInputArea(area)) return;
	if (!screen->textBoxes.empty()) screen->typeText("\n");
	else screen->handleBackEvent(false);
}
