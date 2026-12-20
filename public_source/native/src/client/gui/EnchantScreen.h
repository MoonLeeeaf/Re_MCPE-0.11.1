#pragma once

#include "Screen.h"
#include "../../world/level/TilePos.h"

class Player;

class EnchantScreen final : public Screen {
public:
	EnchantScreen(Player& player,const TilePos& pos) : player(player),pos(pos) {}
	static bool enchantSelected(Player&,int level);
	void init() override;
	void setupPositions() override;
	void tick() override;
	void render(GuiRenderContext&,int,int,float) override;
	bool isPauseScreen() override { return false; }
protected:
	void buttonClicked(Button*) override;
private:
	Player& player;
	TilePos pos;
};
