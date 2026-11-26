#ifndef NET_MINECRAFT_CLIENT_GUI_SCREENS__CREATEWORLDSCREEN_H__
#define NET_MINECRAFT_CLIENT_GUI_SCREENS__CREATEWORLDSCREEN_H__

//package net.minecraft.client.gui.screens;
//
// Reconstruction of the local part of CreateWorldScreen (0.11.1). Layout
// follows the two original panels:
//   basic    : name, game mode, description, action button
//   advanced : name + seed, world type, game mode, action button
// Realms/MCOS creation is intentionally absent. "旧的/无限/平坦" map to
// GeneratorType OLD/NORMAL/FLAT.

#include <string>

#include "Screen.h"
#include "../../world/level/storage/LevelSummary.h"

class Button;
class NinePatchLayer;
class TextBox;
class LevelStorageSource;

class CreateWorldScreen : public Screen
{
public:
	explicit CreateWorldScreen(int type = 0);
	explicit CreateWorldScreen(const LevelSummary& summary);
	virtual ~CreateWorldScreen();

	void init() override;
	void setupPositions() override;
	void tick() override;
	void render(GuiRenderContext& context, int mouseX, int mouseY,
	            float partialTick) override;
	void renderBackground(GuiRenderContext& context) override;
	bool handleBackEvent(bool isDown) override;
	bool isPauseScreen() override { return false; }
	bool isInGameScreen() override { return false; }
	bool renderGameBehind() override { return false; }

	void buttonClicked(Button* button) override;
	void mouseClicked(int x, int y, int button) override;
	void mouseReleased(int x, int y, int button) override;
	void mouseMoved(int x, int y) override;

private:
	void initFields();
	void updateButtonLabels();
	void setupButtonVisibility();
	void createWorld();
	void returnToPlayScreen();
	void rebuildNinePatches();
	void drawWrapped(GuiRenderContext& context, const std::string& text,
	                 int x, int y, int maxWidth, int scale, unsigned color);
	void renderDeleteConfirm(GuiRenderContext& context);

	bool editMode;
	int createType;
	std::string editId;
	std::string initialName;
	unsigned int initialSeed;
	int gameType;
	int generator;
	bool advanced;
	bool fieldsLoaded;
	bool confirmDelete;

	LevelStorageSource* storage;
	TextBox* nameBox;
	TextBox* seedBox;
	Button* headerBack;
	Button* advancedButton;
	Button* survivalButton;
	Button* creativeButton;
	Button* oldButton;
	Button* infiniteButton;
	Button* flatButton;
	Button* actionButton;
	Button* confirmButtons[2];
	std::string status;
	int lastMouseX;
	int lastMouseY;

	int panelX;
	int panelY;
	int panelWidth;
	int panelHeight;

	float skyboxYaw;
	float skyboxPitch;
	float panoramaTimer;
};

#endif /*NET_MINECRAFT_CLIENT_GUI_SCREENS__CREATEWORLDSCREEN_H__*/
