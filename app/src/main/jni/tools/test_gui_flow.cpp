#include "client/MinecraftClient.h"
#include "client/gui/Button.h"
#include "client/gui/CreateWorldScreen.h"
#include "client/gui/GuiRenderContext.h"
#include "client/gui/PauseScreen.h"
#include "client/gui/PlayScreen.h"
#include "client/gui/StartMenuScreen.h"
#include "platform/AppPlatform.h"
#include "util/Language.h"
#include "util/StringUtils.h"
#include "world/level/Level.h"
#include "world/level/TileSource.h"
#include "world/entity/player/Player.h"
#include "world/entity/player/Inventory.h"
#include "world/item/ItemInstance.h"
#include "world/level/storage/LevelStorageSource.h"

#include <algorithm>
#include <cassert>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <unistd.h>

namespace {
struct Platform : AppPlatform {
	std::string root;
	bool hasSurface() const override { return true; }
	std::string getDataPath() const override { return root; }
	std::string readAssetFile(const std::string& path) override {
		std::ifstream file("app/src/main/assets/" + path, std::ios::binary);
		return {std::istreambuf_iterator<char>(file), std::istreambuf_iterator<char>()};
	}
};

struct Recorder : GuiRenderContext {
	std::vector<std::string> draws;
	bool clipping = false;
	void clear(unsigned) override { draws.clear(); }
	void fill(int, int, int, int, unsigned color) override {
		if (color == 0xFF8FB8E8u) draws.push_back("world");
		if (color == 0x80000000u) draws.push_back("overlay");
	}
	void drawText(const std::string& text, int, int, unsigned, bool) override { draws.push_back(text); }
	void drawTexture(const std::string& name, int, int, int, int, int, int) override { draws.push_back(name); }
	void drawItem(const ItemInstance*, int, int) override {}
	void drawTexturedQuad(const std::string& name, const float*, const float*, const float*, const float*, unsigned) override {
		draws.push_back(name);
	}
	void drawSkybox(float, float) override { draws.push_back("panorama"); }
	bool getImageSize(const std::string&, int& w, int& h) override { w = h = 256; return true; }
	void setClip(int, int, int, int) override { assert(!clipping); clipping = true; }
	void clearClip() override { assert(clipping); clipping = false; }
	bool drew(const std::string& name) const { return std::find(draws.begin(), draws.end(), name) != draws.end(); }
};

void touch(MinecraftClient& client, int x, int y)
{
	client.handleTouch(0, x * client.guiScale, y * client.guiScale);
	client.handleTouch(1, x * client.guiScale, y * client.guiScale);
}

void click(MinecraftClient& client, const std::string& label)
{
	assert(client.getScreen());
	for (const Button* button : client.getScreen()->buttons) {
		if (button->visible && button->active && button->msg == label) {
			touch(client, button->x + button->width / 2, button->y + button->height / 2);
			return;
		}
	}
	assert(false && "button not found");
}
}

int main()
{
	char temp[] = "/tmp/mcpe-gui-test-XXXXXX";
	assert(mkdtemp(temp));
	{
		Platform platform;
		platform.root = temp;
		Recorder render;
		MinecraftClient client;
		client.setPlatform(&platform);
		client.setRenderer(&render);
		client.init();
		client.update();
		assert(dynamic_cast<StartMenuScreen*>(client.getScreen()));
		client.renderFrame();
		assert(render.drew("panorama") && render.drew("gui/title.png") && !render.drew("world"));
		auto& language = Language::instance();
		click(client, language.get("menu.play"));
		assert(dynamic_cast<PlayScreen*>(client.getScreen()));
		click(client, language.get("playscreen.new"));
		assert(dynamic_cast<CreateWorldScreen*>(client.getScreen()));
		click(client, language.get("createWorldScreen.advanced"));
		touch(client, client.width / 2 + 20, 53);
		client.setTextboxText("seed words");
		client.handleBack(false);
		click(client, language.get("createWorldScreen.gameMode.survival"));
		click(client, language.get("createWorldScreen.action.local"));
		assert(!client.getScreen() && client.getPlayer());
		LevelStorageSource storage(platform.root);
		std::vector<LevelSummary> list;
		assert(storage.getLevelList(list) && list.size() == 1);
		LevelData data;
		assert(storage.getLevelData(list[0].id, data));
		assert(data.getGameType() == GameType::Survival && data.getSeed() == Util::hashCode("seed words"));

		client.renderFrame();
		assert(render.drew("world") && render.drew("gui/icons.png") && render.drew("gui/gui.png"));
		Player* player = client.getPlayer();
		for (int i = 0; i < 30; ++i) client.update();
		assert(player->bb.y0 >= 3.999f && player->bb.y0 < 4.01f);
		client.renderFrame();
		assert(render.drew("terrain-atlas.tga"));
		ItemInstance dirt(3, 2, 0);
		player->inventory->setItem(0, &dirt);
		player->setRot(0, 45);
		client.buildAt(client.width / 2, client.height / 2, false);
		assert(client.getLevel()->getTileSource().getTile(int(player->posX), 4, int(player->posZ) + 2) == 3);
		assert(player->inventory->getItem(0)->count == 1);
		client.handleBack(true);
		assert(!client.getScreen());
		client.handleBack(false);
		assert(dynamic_cast<PauseScreen*>(client.getScreen()));
		const auto time = client.getLevel()->getTime();
		client.update();
		assert(client.getLevel()->getTime() == time);
		client.renderFrame();
		const auto worldDraw = std::find(render.draws.begin(), render.draws.end(), "world");
		const auto hudDraw = std::find(render.draws.begin(), render.draws.end(), "gui/icons.png");
		const auto menuDraw = std::find(render.draws.begin(), render.draws.end(), "overlay");
		assert(worldDraw < hudDraw && hudDraw < menuDraw && menuDraw != render.draws.end());
		assert(!render.drew("gui/gui.png"));
		client.setHideGui(true);
		client.renderFrame();
		assert(render.drew("world") && render.drew("overlay") && !render.drew("gui/icons.png"));
		client.setHideGui(false);
		client.handleBack(false);
		assert(!client.getScreen() && client.getPlayer() == player);
		client.handleBack(false);
		click(client, language.get("pauseScreen.quit"));
		assert(!client.getPlayer() && dynamic_cast<StartMenuScreen*>(client.getScreen()));

		click(client, language.get("menu.play"));
		client.renderFrame();
		assert(render.drew(list[0].name) && !render.clipping);
		touch(client, client.width - 20, 40);
		assert(dynamic_cast<CreateWorldScreen*>(client.getScreen()));
		touch(client, 24, 56);
		client.setTextboxText("Renamed world");
		client.handleBack(false);
		click(client, language.get("createWorldScreen.gameMode.creative"));
		click(client, language.get("createWorldScreen.alwaysDay"));
		assert(storage.getLevelData(list[0].id, data));
		assert(data.getLevelName() == "Renamed world" && data.getGameType() == GameType::Creative && data.getStopTime() == 5000);
		click(client, language.get("createWorldScreen.delete"));
		click(client, language.get("gui.cancel"));
		assert(storage.getLevelData(list[0].id, data));
		click(client, language.get("createWorldScreen.delete"));
		click(client, language.get("selectWorld.deleteButton"));
		assert(dynamic_cast<PlayScreen*>(client.getScreen()));
		assert(storage.getLevelList(list) && list.empty());
	}
	std::filesystem::remove_all(temp);
}
