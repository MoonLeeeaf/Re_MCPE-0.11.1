#pragma once

#include "Screen.h"
#include "ElasticScroll.h"
#include "NinePatch.h"
#include <memory>

// class_PauseScreen_part1.c @ 0x286d60, 0x28e230
class PauseScreen : public Screen
{
public:
	void init() override;
	void setupPositions() override;
	void render(GuiRenderContext& context, int x, int y, float partialTick) override;
	bool handleBackEvent(bool isDown) override;
	void buttonClicked(Button* button) override;
	void mouseScrolled(int x, int y, double steps) override;
	void mouseClicked(int x, int y, int button) override;
	void mouseReleased(int x, int y, int button) override;
	void mouseMoved(int x, int y) override;
	void lostFocus() override;
private:
	bool inPlayerList(int x,int y) const;
	std::unique_ptr<NinePatchLayer> listPanel, listRow;
	int listScroll=0, listScrollMax=0, listDragY=0;
	ElasticScroll listMotion;
	bool listDragging=false;
	bool saveFailed = false;
};
