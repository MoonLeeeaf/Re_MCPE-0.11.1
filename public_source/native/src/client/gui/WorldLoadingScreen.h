#pragma once

#include "Screen.h"
#include <string>
#include <utility>

// Shared presentation for local loading and LAN joining (ProgressScreen @ 0x194f8c).
void drawWorldLoading(GuiRenderContext&,int width,int height,const std::string& message);

class WorldLoadingScreen final : public Screen {
public:
	explicit WorldLoadingScreen(std::string levelId) : levelId(std::move(levelId)) {}
	bool renderGameBehind() override { return false; }
	bool isInGameScreen() override { return false; }
	bool handleBackEvent(bool) override { return true; }
	void render(GuiRenderContext&,int,int,float) override;
	void tick() override;
private:
	std::string levelId;
	bool drawn=false, failed=false;
};
