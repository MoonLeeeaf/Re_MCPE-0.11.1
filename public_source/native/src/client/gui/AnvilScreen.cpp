#include "AnvilScreen.h"
#include "GuiRenderContext.h"
#include "ItemLabel.h"
#include "TextBox.h"
#include "../MinecraftClient.h"
#include "../../world/entity/player/Player.h"
#include "../../world/entity/player/Inventory.h"
#include "../../world/FillingContainer.h"
#include "../../world/item/AnvilRules.h"
#include "../../world/level/TileSource.h"
#include "../../world/level/tile/Tile.h"
#include <algorithm>

namespace {
class AnvilView final : public FillingContainer {
public:
	explicit AnvilView(const TilePos& p):FillingContainer(3,0,false),pos(p) {}
	bool stillValid(Player* p) override {
		return p && p->isAlive() && p->region && p->region->getTilePtr(pos)==Tile::anvil && p->distanceToSqr(pos.x+.5f,pos.y+.5f,pos.z+.5f)<=64;
	}
private:
	TilePos pos;
};
}

AnvilScreen::AnvilScreen(Player& p,const TilePos& pos):TouchContainerScreen(&p,std::make_unique<AnvilView>(pos)),position(pos) {}

void AnvilScreen::init() {
	TouchContainerScreen::init();
	if(!renameBox) {renameBox=new TextBox(0,0,0,100,18,"");renameBox->maxLength=32;textBoxes.push_back(renameBox);}
}

void AnvilScreen::setupPositions() {
	TouchContainerScreen::setupPositions(); containerPane.rows=0;
	sx[0]=frame.slotX(1); sx[1]=frame.slotX(3); sx[2]=frame.slotX(7);
	sy=workY+slotSize+3;
	if(renameBox) {renameBox->x=sx[0];renameBox->y=workY;renameBox->width=7*slotSize;}
}
void AnvilScreen::refresh() {
	auto& inv=*player->inventory;
	for(int i=0;i<2;++i) {
		const auto* item=inv.getItem(input[i]);
		if(!item || item->isNull()) input[i]=-1;
		container->setItem(i,input[i]<0?nullptr:inv.getItem(input[i]));
	}
	auto offer=AnvilRules::preview(container->getItem(0),container->getItem(1),renameBox?renameBox->getText():"");
	cost=offer.cost;
	container->setItem(2,offer.output.isNull()?nullptr:&offer.output);
}
void AnvilScreen::render(GuiRenderContext& c,int mx,int my,float) {
	refresh(); drawPanel(c); drawHeader(c,Language::instance().get("container.repair")); drawStorage(c);
	c.drawTextScaled("+",frame.slotX(2)+(slotSize-6)/2,sy+slotSize/2-4,0xffffffffu,1,true);
	blit(c,frame.slotX(5),sy+slotSize/2-8,24,16,144,40,48,32);
	if(renameBox) renameBox->render(c,0,0);
	for(int i=0;i<3;++i) drawSlot(c,container->getItem(i),sx[i],sy,selected==i);
	if(const auto* result=container->getItem(2)) {
		c.drawTextScaled("Lv. "+std::to_string(cost),sx[2]-7,sy+slotSize+2,player->abilities.instabuild || player->experienceLevel()>=cost?0xff80ff20u:0xffff5555u,1,true);
	}
	drawHover(c,mx,my);
}
int AnvilScreen::containerSlotAt(int x,int y) const {
	for(int i=0;i<3;++i) if(x>=sx[i] && x<sx[i]+slotSize && y>=sy && y<sy+slotSize) return i;
	return -1;
}
void AnvilScreen::activateSlot(int slot) {
	if(slot<2) { selected=slot; input[slot]=-1;if(slot==0 && renameBox)renameBox->setText(""); refresh(); return; }
	refresh();
	if(!container->stillValid(player) || !container->getItem(2)) return;
	const auto name=container->getItem(2)->customName;
	if(minecraft->isRemoteSurvival()) {
		minecraft->requestRemoteAnvil(position,input[0],input[1],name);
		input[0]=-1;selected=0;
	} else if(!AnvilRules::apply(*player,position,input[0],input[1],name)) return;
	input[1]=-1; refresh(); minecraft->playGuiClick();
}
void AnvilScreen::moveItem(int slot,int) {
	if(slot>=0) { activateSlot(slot); return; }
	const int i=-slot-1;
	if(input[1-selected]==i) return;
	input[selected]=i;
	if(selected==0 && renameBox) {const auto* stack=player->inventory->getItem(i);renameBox->setText(stack?stack->customName:"");}
	selected=1-selected; refresh();
}

void AnvilScreen::mouseClicked(int x,int y,int b) {
	editingName=renameBox && renameBox->pointInside(x,y);
	if(editingName) Screen::mouseClicked(x,y,b);
	else {if(renameBox) renameBox->setFocus(false);TouchContainerScreen::mouseClicked(x,y,b);}
}
void AnvilScreen::mouseReleased(int x,int y,int b) {
	if(editingName) {editingName=false;Screen::mouseReleased(x,y,b);} else TouchContainerScreen::mouseReleased(x,y,b);
}
