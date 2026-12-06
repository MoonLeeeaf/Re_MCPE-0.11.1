#pragma once

#include "Screen.h"
#include <utility>

class DisconnectionScreen final : public Screen {
public:
	explicit DisconnectionScreen(std::string messageKey) : messageKey(std::move(messageKey)) {}
	bool renderGameBehind() override { return false; }
	bool isInGameScreen() override { return false; }
	void init() override;
	void setupPositions() override;
	void render(GuiRenderContext&,int,int,float) override;
	bool handleBackEvent(bool) override;
	void buttonClicked(Button*) override;
private:
	std::string messageKey;
};
