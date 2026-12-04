#pragma once
#include "BaseContainerScreen.h"

class ChestTileEntity;

class ChestScreen : public TouchContainerScreen
{
public:
	ChestScreen(Player* player, ChestTileEntity* chest);
	ChestScreen(Player* player, Container* container, const char* titleKey);
	void setupPositions() override;
	void render(GuiRenderContext& context, int mouseX, int mouseY, float partialTick) override;

protected:
	void moveItem(int slot, int count) override;
	const char* titleKey;
};
