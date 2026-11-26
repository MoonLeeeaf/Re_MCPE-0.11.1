#ifndef NET_MINECRAFT_CLIENT_GUI_SCREENS__PLAYSCREEN_H__
#define NET_MINECRAFT_CLIENT_GUI_SCREENS__PLAYSCREEN_H__

//package net.minecraft.client.gui.screens;
//
// Reconstruction of PlayScreen (0.11.1): the local world list screen with its
// state machine. Realms/MCOS network states are intentionally stubbed; the
// enum values are kept so local state 11/12 and the later Realms screens can
// be filled in without changing the interface.
//
// 0.11.1 facts used here:
//   * 13 PlayScreenState entries (16 bytes each at +360)
//   * setPlayScreenState -> resetBaseButtons/updateHeaderItems/setMainPanel
//   * state 11 = main local list (title + "New", no back)
//   * state 12 = list with back (title + back, no "New")
//   * state 0  = Realms placeholder (all flags off, panel 0)
//   * panels: 0 none, 1 message, 2 local list, 3 MCOS, 4/5 Realms join
//
// Header geometry from setupPositions():
//   title  (0,0,width,26)       (full-width header bar)
//   back   (4,4,38,18)
//   new    (width-4-38,4,38,18)
//   list   (10,32,width-20,height-38-(controller?30:0))

#include <string>
#include <vector>

#include "Screen.h"
#include "../../world/level/storage/LevelSummary.h"

class Button;
class NinePatchLayer;
class LevelStorageSource;

class PlayScreen : public Screen
{
public:
	enum State {
		STATE_INITIAL = 0,
		STATE_REALMS_LOGIN = 1,
		STATE_REALMS_CONNECTING = 2,
		STATE_REALMS_SERVERS = 3,
		STATE_REALMS_CREATE = 4,
		STATE_REALMS_JOIN = 5,
		STATE_REALMS_EMPTY = 6,
		STATE_REALMS_NO_SERVERS = 7,
		STATE_REALMS_8 = 8,
		STATE_REALMS_9 = 9,
		STATE_REALMS_10 = 10,
		STATE_LOCAL_PLAY = 11,
		STATE_LOCAL_PLAY_BACK = 12
	};

	enum Panel {
		PANEL_NONE = 0,
		PANEL_MESSAGE = 1,
		PANEL_LOCAL_SERVERS = 2,
		PANEL_MCOS_SERVERS = 3,
		PANEL_REALMS_JOIN = 4,
		PANEL_REALMS_CREATE = 5
	};

	struct StateData {
		bool titleVisible;
		bool backVisible;
		bool flag2;
		bool flag3;
		bool newVisible;
		bool flag5;
		int panel;
		std::string message;

		StateData()
			: titleVisible(false), backVisible(false), flag2(false),
			  flag3(false), newVisible(false), flag5(false),
			  panel(PANEL_NONE), message() {}
	};

	explicit PlayScreen(bool localPlay = true);
	virtual ~PlayScreen();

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

	void mouseMoved(int x, int y) override;
	void mouseClicked(int x, int y, int button) override;
	void mouseReleased(int x, int y, int button) override;
	void buttonClicked(Button* button) override;

	int state;
	int requestedState;

private:
	void initStateData();
	void setPlayScreenState(int newState, bool force);
	void setMainPanel(int newPanel);
	void buildLocalServerList();
	void buildMessageScreen();
	void updateHeaderItems(int forState);
	void resetBaseButtons();
	void handleCreateWorld();
	void closeScreen();
	void rebuildNinePatches();

	void openWorld(int index);
	void requestDeleteWorld(int index);
	void deleteWorld(int index);

	int rowAt(int x, int y) const;
	bool listContains(int x, int y) const;
	int maxScroll() const;
	void clampScroll();

	void renderHeader(GuiRenderContext& context, int mouseX, int mouseY);
	void renderWorldList(GuiRenderContext& context, int mouseX, int mouseY);
	void renderDeleteConfirm(GuiRenderContext& context, int mouseX, int mouseY);
	void renderMessagePanel(GuiRenderContext& context);

	static std::string formatLastPlayed(int timestamp);

	bool localPlay;
	StateData stateData[13];
	int panel;

	Button* headerBack;
	Button* headerNew;
	NinePatchLayer* listBackdrop;
	bool spinnerVisible;

	LevelStorageSource* storage;
	std::vector<LevelSummary> worlds;
	std::vector<std::string> worldIds;
	std::string status;

	int listX;
	int listY;
	int listWidth;
	int listHeight;
	int scroll;
	int pressedRow;
	int pressedAction;
	bool downInList;
	bool draggingList;
	int dragStartY;
	int dragLastY;
	int pendingDelete;

	int titleX;
	int titleY;
	float skyboxYaw;
	float skyboxPitch;
	float panoramaTimer;
};

#endif /*NET_MINECRAFT_CLIENT_GUI_SCREENS__PLAYSCREEN_H__*/
