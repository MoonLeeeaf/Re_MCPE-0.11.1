#pragma once
#include "BaseContainerScreen.h"
#include "../../world/level/TilePos.h"
#include "../../world/item/ItemInstance.h"

class AnvilScreen final : public TouchContainerScreen {
public:
	AnvilScreen(Player&,const TilePos&);
	static bool result(const ItemInstance&,const ItemInstance&,ItemInstance&,int& cost);
	void setupPositions() override;
	void init() override;
	void render(GuiRenderContext&,int,int,float) override;
protected:
	void moveItem(int,int) override;
	void activateSlot(int) override;
	int containerSlotAt(int,int) const override;
	bool itemMoving() const override { return false; }
private:
	void refresh();
	void mouseClicked(int,int,int) override;
	void mouseReleased(int,int,int) override;
	TilePos position;
	TextBox* renameBox=nullptr;
	bool editingName=false;
	int input[2]{-1,-1},selected=0,cost=0;
	int sx[3]{},sy=0;
};
