#ifndef NET_MINECRAFT_CLIENT_GUI_SCREENS__INGAMESCREEN_H__
#define NET_MINECRAFT_CLIENT_GUI_SCREENS__INGAMESCREEN_H__

//package net.minecraft.client.gui.screens;
//
// Gameplay input and HUD, corresponding to Gui and the touch input overlay.
// This object is never the client's active menu Screen.

#include "Screen.h"
#include <chrono>

class InGameScreen : public Screen
{
public:
	InGameScreen();
	virtual ~InGameScreen();

	void tick() override;
	void renderHud(GuiRenderContext& context, bool menuOpen);
	void renderTouchControls(GuiRenderContext& context);
	void showTipMessage(const std::string& message);
	void cancelInput();
	void lostFocus() override { cancelInput(); }

	void touch(int action, int pointer, float x, float y, std::chrono::steady_clock::time_point time);
	bool targetPoint(int& x, int& y) const;
	int hotbarSlotAt(int x, int y) const;
	int hotbarItemSlots() const;
	void selectHotbarSlot(int slot);
	void renderHotbar(GuiRenderContext& context, unsigned opacity,int moveSource=-1);

private:
	struct Rect {
		int x, y, w, h;
		bool contains(int px, int py) const { return px >= x && py >= y && px < x + w && py < y + h; }
	};
	struct Layout { Rect pad, chat, pause, sneak; int cell, slots, barX, barY; };
	Layout layout() const;
	void renderHearts(GuiRenderContext& context);
	void renderVignette(GuiRenderContext& context, float darkness);
	void updateMovement();
	bool updateTouchButtons(int x, int y);

	int movePointer = -1, lookPointer = -1, guiPointer = -1;
	int guiAction = -1;
	std::chrono::steady_clock::time_point hotbarHeldSince{};
	bool hotbarDropArmed=false, hotbarDropped=false;
	float lookX = 0, lookY = 0, lookStartX = 0, lookStartY = 0;
	bool turned = false, mined = false;
	bool heldUse = false;
	bool throwing = false;
	std::chrono::steady_clock::time_point lookDown, lastMine;
	int throwCooldown = 0;
	bool hasThrown = false;
	std::chrono::steady_clock::time_point selectionTime;
	int flashedSlot = -1;
	int lastHealth = -1, previousHealth = 0, hurtFlash = 0;
	std::string tip;
	int tipTicks = 0;
	bool wasRiding = false;
	bool keyUp;
	bool keyDown;
	bool keyLeft;
	bool keyRight;
	bool jumpHeld;
	bool centerHeld = false;
	bool sneaking = false;
	bool flightGesture = false;
	bool forwardTap = false, sprintHeld = false;
	std::chrono::steady_clock::time_point forwardDown{}, lastForwardTap{};
};

#endif /*NET_MINECRAFT_CLIENT_GUI_SCREENS__INGAMESCREEN_H__*/
