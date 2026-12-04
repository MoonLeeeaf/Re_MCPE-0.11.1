#pragma once

#include "Screen.h"

// class_PauseScreen_part1.c @ 0x286d60, 0x28e230
class PauseScreen : public Screen
{
public:
	void init() override;
	void setupPositions() override;
	void render(GuiRenderContext& context, int x, int y, float partialTick) override;
	bool handleBackEvent(bool isDown) override;
	void buttonClicked(Button* button) override;
private:
	bool saveFailed = false;
};
