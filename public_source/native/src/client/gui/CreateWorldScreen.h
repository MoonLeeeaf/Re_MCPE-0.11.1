#pragma once

#include "Screen.h"
#include "../../world/level/NetherGenerator.h"
#include "../../world/level/storage/LevelSummary.h"
#include <memory>

class NinePatchLayer;
class LevelStorageSource;

// Local creation (type 0) and edit (type 3), class_CreateWorldScreen_part1.c.
class CreateWorldScreen : public Screen
{
public:
	CreateWorldScreen();
	explicit CreateWorldScreen(const LevelSummary& world);
	~CreateWorldScreen() override;
	void init() override;
	void setupPositions() override;
	void tick() override;
	void render(GuiRenderContext& context, int x, int y, float partialTick) override;
	bool renderGameBehind() override { return false; }
	bool isInGameScreen() override { return false; }
	bool handleBackEvent(bool isDown) override;
	void buttonClicked(Button* button) override;
	void mouseClicked(int x, int y, int button) override;

private:
	void close();
	void clearTextFocus();
	void commitName();
	void createWorld();
	void updateControls();
	void setAlwaysDay(bool enabled);
	std::unique_ptr<LevelStorageSource> storage;
	std::unique_ptr<NinePatchLayer> backdrop;
	LevelSummary world{};
	bool editing = false;
	bool advanced = false;
	bool alwaysDay = false;
	int generatorVersion = 1;
	int netherVersion = NetherGenerator::Latest;
	bool loaded = false;
	int gameMode = 1;
	int generator = 1;
	unsigned int defaultSeed = 0;
	TextBox* nameBox = nullptr;
	TextBox* seedBox = nullptr;
	std::string savedName = "My World";
	std::string draftSeed;
	std::string status;
};
