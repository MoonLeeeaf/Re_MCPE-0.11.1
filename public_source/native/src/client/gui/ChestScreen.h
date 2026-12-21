#pragma once
#include "BaseContainerScreen.h"

class ChestTileEntity;
class Minecart;
class BrewingStandTileEntity;

class ChestScreen : public TouchContainerScreen
{
public:
	ChestScreen(Player* player, ChestTileEntity* chest);
	ChestScreen(Player* player, Minecart& cart);
	ChestScreen(Player* player, BrewingStandTileEntity& stand);
	ChestScreen(Player* player, Container* container, const char* titleKey);
	ChestScreen(Player* player,uint32_t remoteToken,int slots);
	void readRemoteSlots(std::vector<ItemInstance>& items);
	void readBrewTicks(int ticks) { remoteBrewTicks=ticks; }
	void removed() override;
	uint32_t remoteToken=0;
	void setupPositions() override;
	void render(GuiRenderContext& context, int mouseX, int mouseY, float partialTick) override;

protected:
	int containerSlotAt(int,int) const override;
	bool acceptsStack(int,const ItemInstance&) const override;
	void activateSlot(int) override;
	void moveItem(int slot, int count) override;
	const char* titleKey;
	bool brewing=false;
	int brewX[4]{},brewY[4]{},brewSelected=3;
	int remoteBrewTicks=0;
};
