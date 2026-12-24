#include "CreateWorldScreen.h"

#include "Button.h"
#include "GuiRenderContext.h"
#include "NinePatch.h"
#include "OptionControls.h"
#include "PlayScreen.h"
#include "TextBox.h"
#include "TitleBar.h"
#include "WorldLoadingScreen.h"
#include "../MinecraftClient.h"
#include "../../platform/AppPlatform.h"
#include "../../util/Language.h"
#include "../../util/StringUtils.h"
#include "../../world/level/storage/LevelStorageSource.h"
#include "../../world/level/NetherGenerator.h"

#include <algorithm>
#include <cerrno>
#include <cstdlib>
#include <ctime>
#include <functional>
#include <limits>
#include <utility>
#include <fstream>
#include <sys/stat.h>
#include <cerrno>

namespace {
enum Control { Back, AdvancedOrDelete, Action, Survival, Creative, Infinite, Flat,
               AlwaysDay, GeneratorVersion, NetherVersion };

std::string tr(const char* key) { return Language::instance().get(key); }

void centered(GuiRenderContext& context, const std::string& text, int width, int y)
{
	context.drawTextScaled(text, (width - context.getTextWidth(text, 1)) / 2, y, 0xFFFFFFFFu, 1, true);
}

int wrapped(GuiRenderContext& context, const std::string& text, int x, int y, int width, bool center = false)
{
	if (width <= 0) return y;
	const auto draw = [&](const std::string& line) {
		context.drawTextScaled(line, center ? x - context.getTextWidth(line, 1) / 2 : x, y, 0xFFFFFFFFu, 1, true);
	};
	std::string line;
	size_t lastSpace = std::string::npos;
	for (size_t pos = 0; pos < text.size();) {
		size_t end = pos + 1;
		while (end < text.size() && (static_cast<unsigned char>(text[end]) & 0xC0) == 0x80) ++end;
		const auto glyph = text.substr(pos, end - pos);
		if (!line.empty() && context.getTextWidth(line + glyph, 1) > width) {
			const auto breakAt = lastSpace == std::string::npos ? line.size() : lastSpace;
			draw(line.substr(0, breakAt));
			line = breakAt == line.size() ? std::string() : line.substr(breakAt + 1);
			lastSpace = line.find_last_of(' ');
			y += 10;
		}
		if (glyph == " ") lastSpace = line.size();
		if (glyph != " " || !line.empty()) line += glyph;
		pos = end;
	}
	if (!line.empty()) { draw(line); y += 10; }
	return y;
}

std::string versionLabel(int version)
{
	return LevelData::getGeneratorVersionName(version == LevelData::FollowLatestGenerator ? LevelData::SurfaceTerrainVersion : version);
}

class GeneratorVersionScreen final : public Screen
{
public:
	GeneratorVersionScreen(int current, std::function<bool(int)> finish)
		: finish(std::move(finish)), current(current) {}

private:
	void init() override
	{
		if (!buttons.empty()) return;
		NinePatchFactory factory(renderContext, "gui/spritesheet.png");
		for (int version = -1; version <= LevelData::VillageProfessions011TerrainVersion; ++version) {
			if (version == LevelData::FollowLatestGenerator) continue;
			auto* button = new Button(version, version < 0 ? tr("gui.back") : versionLabel(version));
			button->setTextScale(1);
			button->setNinePatch(factory.createSymmetrical({8, 32, 8, 8}, 2, 2));
			button->setPressedNinePatch(factory.createSymmetrical({0, 32, 8, 8}, 2, 2));
			button->selected = version == (current == LevelData::FollowLatestGenerator ? LevelData::SurfaceTerrainVersion : current);
			buttons.push_back(button);
		}
	}
	void setupPositions() override
	{
		constexpr int rows = 4;
		const int rowHeight = std::clamp((height - 91) / (rows+5), 8, 22);
		const int w = std::clamp(width / 2 - 8, 1, 128);
		const int javaY = 40 + rows * rowHeight;
		for (auto* button : buttons) {
			button->width = button->id < 0 ? 10 + (renderContext ? renderContext->getTextWidth(button->msg, 1) : 28) : w;
			button->height = button->id < 0 ? 18 : rowHeight - 2;
			if (button->id >= LevelData::JavaTerrainVersion) {
				button->x = width / 2 + ((button->id-LevelData::JavaTerrainVersion)%2==0 ? -w-2 : 2);
				button->y = javaY+(button->id-LevelData::JavaTerrainVersion)/2*rowHeight;
				continue;
			}
			button->x = button->id < 0 ? 4 : width / 2 + (button->id % 2 ? -w - 2 : 2);
			button->y = button->id < 0 ? 4 : 37 + ((button->id - 1) / 2) * rowHeight;
		}
		messageY = javaY + 6*rowHeight + 1;
	}
	void render(GuiRenderContext& context, int x, int y, float partialTick) override
	{
		renderMenuPanorama(context, partialTick);
		context.fill(0, 24, width, height - 24, 0xAA000000u);
		drawGuiTitleBar(context, width, 0);
		centered(context, tr("reconstruction.generatorVersion"), width, 9);
		centered(context, "Re: MCPE", width, 26);
		wrapped(context, tr(failed ? "reconstruction.generatorSaveFailed" : "reconstruction.generatorNewChunks"),
		        width / 2, messageY, width - 16, true);
		for (auto* button : buttons) button->render(context, x, y);
	}
	bool renderGameBehind() override { return false; }
	bool isInGameScreen() override { return false; }
	bool handleBackEvent(bool down) override
	{
		if (!down) finish(current);
		return true;
	}
	void buttonClicked(Button* button) override
	{
		failed = !finish(button->id < 0 ? current : button->id);
	}
	std::function<bool(int)> finish;
	int current;
	int messageY = 0;
	bool failed = false;
};

// TouchDeleteWorldScreen @ 0x269348 uses ConfirmScreen's layout and returns to PlayScreen.
class DeleteWorldScreen final : public Screen
{
public:
	explicit DeleteWorldScreen(const LevelSummary& world) : world(world) {}

private:
	void init() override
	{
		if (!buttons.empty()) return;
		NinePatchFactory factory(renderContext, "gui/spritesheet.png");
		for (const char* key : {"selectServer.delete", "gui.cancel"}) {
			auto* button = new Button(int(buttons.size()), tr(key));
			button->setTextScale(1);
			button->setNinePatch(factory.createSymmetrical({8, 32, 8, 8}, 2, 2));
			button->setPressedNinePatch(factory.createSymmetrical({0, 32, 8, 8}, 2, 2));
			buttons.push_back(button);
		}
	}

	void setupPositions() override
	{
		// ConfirmScreen::setupPositions @ 0x2afb08: two 120x24 buttons, 8 units apart.
		const int w = std::clamp(width / 2 - 8, 1, 120);
		buttonY = std::max(24, std::min(height / 6 + 72, height - 24 - (failed ? 12 : 0)));
		for (auto* button : buttons) {
			button->x = width / 2 + (button->id == 0 ? -w - 4 : 4);
			button->y = buttonY;
			button->width = w;
			button->height = 24;
		}
	}

	void render(GuiRenderContext& context, int x, int y, float) override
	{
		context.drawTextureTiled("gui/background.png", 0, 0, width, height, 32, 32);
		context.fill(0, 0, width, height, 0xBF000000u);
		// ConfirmScreen::render @ 0x2b6fe0: centered question at 50,
		// centered, word-wrapped warning at 60 and 90% of the screen width.
		const int titleY = std::clamp(buttonY - 40, 2, 50);
		const int warningY = wrapped(context, tr("selectWorld.deleteQuestion"), width / 2, titleY, width * 9 / 10, true);
		context.setClip(0, 0, width, buttonY - 2);
		wrapped(context, "'" + world.name + "' " + tr("selectWorld.deleteWarning"), width / 2, warningY, width * 9 / 10, true);
		context.clearClip();
		for (auto* button : buttons) button->render(context, x, y);
		if (failed) centered(context, "Could not delete world", width, height - 10);
	}

	bool renderGameBehind() override { return false; }
	bool isInGameScreen() override { return false; }
	bool handleBackEvent(bool down) override
	{
		if (!down) finish(false);
		return true;
	}
	void buttonClicked(Button* button) override { finish(button->id == 0); }

	void finish(bool confirmed)
	{
		if (confirmed) {
			auto* platform = minecraft->getPlatform();
			if (!platform || !LevelStorageSource(platform->getDataPath()).deleteLevel(world.id)) {
				failed = true;
				setupPositions();
				return;
			}
		}
		minecraft->setScreen(new PlayScreen());
	}

	LevelSummary world;
	int buttonY = 0;
	bool failed = false;
};
}

CreateWorldScreen::CreateWorldScreen()
	: generatorVersion(LevelData::DefaultGeneratorVersion), defaultSeed(static_cast<unsigned>(std::time(nullptr))) {}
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
			generatorVersion = data.getGeneratorVersionLock();
		}
		if (editing) savedName = world.name;
		nameBox = new TextBox(0, 10, 51, 100, 20, savedName);
		seedBox = new TextBox(1, 0, 51, 100, 20, loaded ? std::to_string(data.getSeed()) : draftSeed);
		seedBox->active = !editing;
		textBoxes = {nameBox, seedBox};
		const char* labels[] = {"gui.back", editing ? "createWorldScreen.delete" : "createWorldScreen.advanced",
			editing ? "createWorldScreen.action.editLocal" : "createWorldScreen.action.local",
			"createWorldScreen.gameMode.survival", "createWorldScreen.gameMode.creative",
			// "generator.old" is kept in the language files for legacy worlds.
			"generator.infinite", "generator.flat"};
		for (int i = Back; i < AlwaysDay; ++i) buttons.push_back(new Button(i, tr(labels[i])));
		buttons.push_back(new OptionSwitch(AlwaysDay, tr("createWorldScreen.alwaysDay"),
			[this] { return alwaysDay; }, [this](bool enabled) { setAlwaysDay(enabled); }));
		buttons.push_back(new Button(GeneratorVersion, tr("reconstruction.generatorVersion") + ": " + versionLabel(generatorVersion)));
		buttons.push_back(new Button(NetherVersion,""));
	}
	if (renderContext) {
		NinePatchFactory factory(renderContext, "gui/spritesheet.png");
		backdrop.reset(factory.createSymmetrical(IntRectangle(34, 43, 14, 14), 3, 3, 32, 32));
		for (Button* button : buttons) {
			if (button->id == AlwaysDay) continue;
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
	if (editing) seedBox->width = std::max(1, width - seedBox->x - 10);
	const int modeWidth = std::max(12, (half - 20) / 2);
	const bool compactEdit = editing && height < 155;
	if (compactEdit) {
		nameBox->y = seedBox->y = 43;
		nameBox->height = seedBox->height = 16;
	}
	const int modeHeight = advanced || compactEdit ? 20 : 26;
	const int actionY = std::max(76, std::min(mid + 48, height - 36));
	const int modeY = editing ? (compactEdit ? 71 : std::clamp(mid + 12, 74, height - 74)) :
		advanced ? std::max(105, std::min(mid + 50, actionY)) : std::max(74, std::min(mid + 12, actionY - 27));
	const int typeY = std::max(74, std::min(mid + 12, modeY - 31));
	place(Survival, 10, modeY, modeWidth, modeHeight);
	place(Creative, 12 + modeWidth, modeY, modeWidth, modeHeight);
	place(Infinite, 10, typeY, modeWidth, 20);
	place(Flat, 12 + modeWidth, typeY, modeWidth, 20);
	place(Action, half, actionY, std::max(12, int(width * 0.43478f)), 26);
	place(GeneratorVersion, half+4, typeY, std::max(1, width - half - 14), 20);
	if (editing) {
		const int switchY = modeY + modeHeight + 2;
		const int rowHeight = std::clamp((height - switchY - 3) / 2, 10, 20);
		int switchWidth = 2 * modeWidth + 2;
		if (renderContext) {
			switchWidth = std::max(switchWidth, renderContext->getTextWidth(buttons[AlwaysDay]->msg, 1) + 44);
		}
		switchWidth = std::min(switchWidth, std::max(38, width - 20));
		place(AlwaysDay, 10, switchY, switchWidth, rowHeight);
		place(GeneratorVersion, 10, switchY + (gameMode == GameType::Creative ? rowHeight : 0), std::max(1, width - 20), rowHeight);
		place(NetherVersion,half+4,modeY,std::max(1,width-half-14),modeHeight);
		// The seed occupies the upper-right field in edit mode.
		if (generator == GeneratorType::OLD)
			place(Action, half+4, modeY, std::max(12, int(width * 0.43478f)), modeHeight);
	}
	updateControls();
}

void CreateWorldScreen::updateControls()
{
	auto show = [&](int id, bool visible, bool enabled = true) {
		buttons[id]->setVisible(visible);
		buttons[id]->active = visible && enabled;
	};
	const bool flat = advanced && generator == GeneratorType::FLAT;
	show(Back, true);
	show(AdvancedOrDelete, true, !editing || loaded);
	show(Action, !editing || (loaded && generator == GeneratorType::OLD), !editing);
	show(Survival, true, !flat && (!editing || loaded));
	show(Creative, true, !flat && (!editing || loaded));
	for (int id : {Infinite, Flat}) {
		show(id, advanced);
		buttons[id]->selected = (id == Infinite ? GeneratorType::NORMAL : GeneratorType::FLAT) == generator;
	}
	buttons[Survival]->selected = !flat && gameMode == GameType::Survival;
	buttons[Creative]->selected = flat || gameMode == GameType::Creative;
	show(AlwaysDay, editing && loaded && gameMode == GameType::Creative);
	show(GeneratorVersion, generator == GeneratorType::NORMAL && (editing ? loaded && !world.importedTerrain : advanced));
	show(NetherVersion,editing && loaded && generator!=GeneratorType::OLD);
	if(editing && loaded && storage) {
		const auto path=storage->getFullPath(world.id)+"/DIM-1";
		int n=NetherGenerator::Latest;std::ifstream input(path+"/nether-generator");
		if(!(input>>n)) {struct stat info{};n=NetherGenerator::defaultVersion(stat((path+"/reconstructed-chunks").c_str(),&info)==0);}
		buttons[NetherVersion]->msg=tr("reconstruction.netherGenerator")+": v"+std::to_string(n);
	}
	buttons[GeneratorVersion]->msg = editing ? tr("reconstruction.generatorVersion") + ": " + versionLabel(generatorVersion) : versionLabel(generatorVersion);
	seedBox->visible = advanced || editing;
}

void CreateWorldScreen::render(GuiRenderContext& context, int x, int y, float partialTick)
{
	if (!minecraft->usesDesktopInput() && (nameBox->isFocused() || seedBox->isFocused())) {
		// CreateWorldScreen::render @ 0x285898: text entry hides the form.
		renderBackground(context);
		for (TextBox* box : textBoxes) if (box->visible) box->render(context, x, y);
		return;
	} else {
		renderMenuPanorama(context, partialTick);
		if (backdrop) {
			int bottom = 36;
			for (const auto* button : buttons)
				if (button->visible) bottom = std::max(bottom, button->y + button->height);
			backdrop->setSize(std::max(1, width - 10), bottom - 31);
			backdrop->draw(context, 5, 36);
		}
		drawGuiTitleBar(context, width, 0);
		centered(context, tr(editing ? "createWorldScreen.header.editLocal" : "createWorldScreen.header.local"), width, 9);
		auto label = [&](const char* key, int x, int y) { context.drawTextScaled(tr(key), x, y, 0xFFFFFFFFu, 1, true); };
		label("createWorldScreen.levelName", 11, nameBox->y - 10);
		if (editing || advanced) {
			label("createWorldScreen.levelSeed", seedBox->x + 1, seedBox->y - 10);
			if (!editing) {
				label("createWorldScreen.worldType", 11, buttons[Infinite]->y - 12);
				if (buttons[GeneratorVersion]->visible)
					label("reconstruction.generatorVersion", buttons[GeneratorVersion]->x, buttons[GeneratorVersion]->y - 12);
			}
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
		if (storage->saveLevelData(world.id, data)) { savedName = world.name = name; return; }
	}
	status = "Could not rename world";
}

void CreateWorldScreen::tick()
{
	if (nameBox && !nameBox->isFocused()) commitName();
}

bool CreateWorldScreen::handleBackEvent(bool isDown)
{
	if (isDown) return true;
	if (nameBox->isFocused() || seedBox->isFocused()) clearTextFocus();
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
	    !nameBox->pointInside(x, y) && !(seedBox->visible && seedBox->active && seedBox->pointInside(x, y))) {
		clearTextFocus();
		if (!minecraft->usesDesktopInput()) return;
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
	if (advanced && !seedBox->text.empty()) {
		const auto text = Util::stringTrim(seedBox->text);
		if (!text.empty()) {
			char* end = nullptr;
			errno = 0;
			const long value = std::strtol(text.c_str(), &end, 10);
			seed = end != text.c_str() && *end == '\0' && errno != ERANGE && value >= std::numeric_limits<int>::min() &&
			       value <= std::numeric_limits<int>::max() ? static_cast<unsigned>(value) : static_cast<unsigned>(Util::hashCode(text));
		}
	}
	const int type = advanced ? generator : GeneratorType::NORMAL;
	const int mode = type == GeneratorType::FLAT ? GameType::Creative : gameMode;
	const int version = advanced ? generatorVersion : LevelData::DefaultGeneratorVersion;
	LevelData data(LevelSettings(seed, mode), name, type, nullptr, version);
	data.setLastPlayed(static_cast<int>(std::time(nullptr)));
	data.setSpawnMobs(mode == GameType::Survival);
	const auto id = storage->makeUniqueLevelId(name);
	if (!storage->createLevel(id,data)) status = "Could not create world";
	else minecraft->setScreen(new WorldLoadingScreen(id));
}

void CreateWorldScreen::buttonClicked(Button* button)
{
	if (!button) return;
	status.clear();
	switch (button->id) {
	case Back: close(); return;
	case AdvancedOrDelete:
		if (editing) { commitName(); minecraft->setScreen(new DeleteWorldScreen(world)); return; }
		else { advanced = !advanced; setupPositions(); }
		break;
	case Action:
		if (!editing) createWorld();
		else status = "World conversion is unavailable"; // MakeInfiniteScreen needs the original chunk storage.
		break;
	case AlwaysDay: static_cast<OptionSwitch*>(button)->toggle(); return;
	case NetherVersion: {
		if(!editing || !storage || !loaded)return;
		const auto path=storage->getFullPath(world.id)+"/DIM-1";
		if(::mkdir(path.c_str(),0755)!=0 && errno!=EEXIST)return;
		int n=NetherGenerator::Latest;{std::ifstream input(path+"/nether-generator");if(!(input>>n)){struct stat info{};n=NetherGenerator::defaultVersion(stat((path+"/reconstructed-chunks").c_str(),&info)==0);}}
		std::ofstream output(path+"/nether-generator",std::ios::trunc);output<<NetherGenerator::next(n)<<'\n';output.close();
		if(output)updateControls();return;
	}
	case GeneratorVersion:
		clearTextFocus();
		commitName();
		if (editing) {
			minecraft->setScreen(new GeneratorVersionScreen(generatorVersion,
				[client=minecraft, world=world, current=generatorVersion](int version) {
					if (version != current) {
						auto* platform = client->getPlatform();
						if (!platform) return false;
						LevelStorageSource storage(platform->getDataPath());
						LevelData data;
						if (!storage.getLevelData(world.id, data) || data.getGenerator() != GeneratorType::NORMAL) return false;
						data.setGeneratorVersionLock(version);
						if (!storage.saveLevelData(world.id, data)) return false;
					}
					client->setScreen(new CreateWorldScreen(world));
					return true;
				}));
		} else {
			minecraft->setScreen(new GeneratorVersionScreen(generatorVersion,
				[client=minecraft, name=nameBox->text, seed=seedBox->text, fallback=defaultSeed, mode=gameMode](int version) {
					auto* form = new CreateWorldScreen();
					form->advanced = true;
					form->savedName = name;
					form->draftSeed = seed;
					form->defaultSeed = fallback;
					form->gameMode = mode;
					form->generatorVersion = version;
					client->setScreen(form);
					return true;
				}));
		}
		return;
	case Survival: case Creative: {
		const int mode = button->id - Survival;
		if (editing) {
			LevelData data;
			if (!storage || !storage->getLevelData(world.id, data)) { status = "Could not read world"; return; }
			data.setGameType(mode);
			data.setSpawnMobs(mode == GameType::Survival);
			if (mode == GameType::Survival) data.setStopTime(-1);
			if (!storage->saveLevelData(world.id, data)) { status = "Could not update world"; return; }
			alwaysDay = data.getStopTime() >= 0;
		}
		gameMode = mode;
		break;
	}
	case Infinite: generator = GeneratorType::NORMAL; break;
	case Flat: generator = GeneratorType::FLAT; break;
	}
	updateControls();
	if (editing) setupPositions();
}

void CreateWorldScreen::setAlwaysDay(bool enabled)
{
	LevelData data;
	if (!storage || !storage->getLevelData(world.id, data)) { status = "Could not read world"; return; }
	// CreateWorldScreen::buttonClicked: persist 5000 when on, -1 to resume day/night.
	data.setStopTime(enabled ? 5000 : -1);
	if (!storage->saveLevelData(world.id, data)) { status = "Could not update world"; return; }
	alwaysDay = enabled;
}
