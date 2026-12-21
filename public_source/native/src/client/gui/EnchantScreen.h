#pragma once

#include "BaseContainerScreen.h"
#include "../../world/level/TilePos.h"
#include "../../world/item/ItemInstance.h"

class Player;

class EnchantScreen final : public TouchContainerScreen {
public:
	EnchantScreen(Player& player,const TilePos& pos);
	void init() override;
	void setupPositions() override;
	void tick() override;
	void render(GuiRenderContext&,int,int,float) override;
	bool isPauseScreen() override { return false; }
protected:
	void buttonClicked(Button*) override;
	void mouseClicked(int,int,int) override;
	void mouseReleased(int,int,int) override;
	int containerSlotAt(int,int) const override;
	void activateSlot(int) override;
	void moveItem(int,int) override;
	bool itemMoving() const override { return false; }
private:
	void refresh();
	int gear=-1,lapis=-1,selected=0;
	int slotX=0,slotY[2]{};
	TilePos tablePos;
	int offerGear=-2,offerId=0,offerAux=0,offerXP=-1;
	struct Offer { ItemInstance::Enchantment type; int level,requirement,unbreaking; };
	Offer offers[3]{};
	void rollOffers();
	bool choosing=false;
};
