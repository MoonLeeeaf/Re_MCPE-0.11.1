#ifndef NET_MINECRAFT_CLIENT_GUI_SCREENS__INGAMESCREEN_H__
#define NET_MINECRAFT_CLIENT_GUI_SCREENS__INGAMESCREEN_H__

//package net.minecraft.client.gui.screens;
//
// Minimal in-game screen for the reconstructed client. The original
// 0.11.1 client draws the world through GameRenderer and overlays the touch
// GUI; here the world is drawn by WorldRenderer and the screen only owns the
// HUD text plus the back-to-menu behaviour.

#include "Screen.h"

class WorldRenderer;
class Player;

class InGameScreen : public Screen
{
public:
	InGameScreen();
	virtual ~InGameScreen();

	void init() override;
	void setupPositions() override;
	void tick() override;
	void render(GuiRenderContext& context, int mouseX, int mouseY,
	            float partialTick) override;
	void renderBackground(GuiRenderContext& context) override;
	bool handleBackEvent(bool isDown) override;
	bool isPauseScreen() override { return false; }
	bool isInGameScreen() override { return true; }
	bool renderGameBehind() override { return false; }

	void mouseMoved(int x, int y) override;
	void mouseClicked(int x, int y, int button) override;
	void mouseReleased(int x, int y, int button) override;
	void syncCamera(const Player& player);

private:
	void backToMenu();
	void renderHud(GuiRenderContext& context);
	void renderHotbar(GuiRenderContext& context);
	void renderHearts(GuiRenderContext& context);
	void renderTouchControls(GuiRenderContext& context);
	void updateMovement();
	bool pointIn(int x, int y, int rx, int ry, int rw, int rh) const;
	bool updateTouchButtons(int x, int y);

	WorldRenderer* worldRenderer;
	int mouseX;
	int mouseY;
	bool dragging;
	float yaw;
	float pitch;
	bool cameraInitialized;
	bool keyUp;
	bool keyDown;
	bool keyLeft;
	bool keyRight;
	bool jumpHeld;
	bool sneakHeld;
	bool touchDown;
	bool flightControl;
	unsigned pauseTint;
};

#endif /*NET_MINECRAFT_CLIENT_GUI_SCREENS__INGAMESCREEN_H__*/
