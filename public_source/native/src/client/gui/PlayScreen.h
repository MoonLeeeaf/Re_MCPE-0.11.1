#pragma once

#include "Screen.h"
#include "ElasticScroll.h"
#include "../../world/level/storage/LevelSummary.h"
#include <memory>
#include <vector>

class NinePatchLayer;

// Local PlayScreen state (11) from class_PlayScreen_part1.c.
class PlayScreen : public Screen
{
public:
	explicit PlayScreen(bool localPlay = true, bool openFailed = false);
	~PlayScreen() override;
	static Screen* multiplayer();
	void init() override;
	void setupPositions() override;
	void render(GuiRenderContext& context, int x, int y, float partialTick) override;
	bool handleBackEvent(bool isDown) override;
	bool renderGameBehind() override { return false; }
	bool isPauseScreen() override { return false; }
	bool isInGameScreen() override { return false; }
	void buttonClicked(Button* button) override;
	void mouseClicked(int x, int y, int button) override;
	void mouseMoved(int x, int y) override;
	void mouseScrolled(int x, int y, double steps) override;
	void mouseReleased(int x, int y, int button) override;
	void lostFocus() override;

private:
	int rowAt(int x, int y) const;
	bool overEdit(int x) const;
	int maxScroll() const;
	void renderList(GuiRenderContext& context, int x, int y);
	bool localPlay;
	std::vector<LevelSummary> worlds;
	bool openFailed = false;
	std::unique_ptr<NinePatchLayer> backdrop, rowNormal, rowPressed, iconNormal, iconPressed;
	int listY = 32;
	int listWidth = 0;
	int listHeight = 0;
	int scroll = 0;
	ElasticScroll scrollMotion;
	int pressedRow = -1;
	bool pressedEdit = false;
	bool dragging = false;
	int startY = 0;
	int lastY = 0;
};
