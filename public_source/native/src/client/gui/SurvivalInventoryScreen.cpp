#include "SurvivalInventoryScreen.h"
#include "Button.h"
#include "GuiRenderContext.h"
#include "InventoryCraftPreview.h"
#include "ItemLabel.h"
#include "../MinecraftClient.h"
#include "../../util/Language.h"
#include "../../world/entity/player/Inventory.h"
#include "../../world/entity/player/Player.h"
#include "../../world/inventory/InventoryMenu.h"
#include "../../world/item/ArmorItem.h"
#include "../../world/level/Level.h"
#include "../../world/level/TileSource.h"
#include <algorithm>

using CraftingRecipes::recipes;
using CraftingRecipes::craft;

SurvivalInventoryScreen::SurvivalInventoryScreen(Player* p)
	: BaseContainerScreen(new InventoryMenu(p ? p->inventory : nullptr)),player(p) {}

SurvivalInventoryScreen::~SurvivalInventoryScreen() { delete menu; }

SurvivalInventoryScreen::SurvivalInventoryScreen(Player* player,const TilePos& pos,CraftingType type)
	: SurvivalInventoryScreen(player)
{
	craftingType=type;
	stationX=pos.x; stationY=pos.y; stationZ=pos.z;
}

void SurvivalInventoryScreen::init()
{
	BaseContainerScreen::init();
	art.init(renderContext);
	if (buttons.empty()) {
		buttons.push_back(new InventoryCloseButton(0));
		buttons.push_back(new Button(1,Language::instance().get("reconstruction.craft")));
	}
}

void SurvivalInventoryScreen::setupPositions()
{
	const bool hand=craftingType==CraftingType::Hand;
	frame.fit(width,height,hand?4:3);
	const int s=frame.cell;
	storage.resize(frame.left(),frame.storageY,9,frame.rows,s,27);
	const int cols=hand ? 2 : 4;
	recipeList.resize(frame.left(),frame.top,cols,frame.upperHeight()/s,s,recipeCount());
	if(buttons.empty()) return;
	auto* close=buttons.front();
	close->x=frame.closeX(); close->y=frame.y; close->width=close->height=frame.header;
	auto* result=buttons.back();
	result->width=result->height=s;
	result->x=frame.slotX(8); result->y=frame.top+(frame.upperHeight()-s)/2;
	updateCraftButton();
}

bool SurvivalInventoryScreen::canCraftHere() const
{
	if (!player || !player->isAlive() || !player->inventory) return false;
	if (craftingType == CraftingType::Hand) return true;
	const auto* station = craftingType == CraftingType::Stonecutter ? Tile::stonecutterBench : Tile::workBench;
	if (!player->region || player->region->getTilePtr(stationX, stationY, stationZ) != station) return false;
	const float dx = player->posX - (stationX + .5f), dy = player->posY - (stationY + .5f), dz = player->posZ - (stationZ + .5f);
	return dx * dx + dy * dy + dz * dz <= 64.f;
}

void SurvivalInventoryScreen::tick()
{
	if (!canCraftHere()) { minecraft->setScreen(nullptr); return; }
	BaseContainerScreen::tick();
	updateCraftButton();
}

bool SurvivalInventoryScreen::renderGameBehind() { return true; }

int SurvivalInventoryScreen::recipeCount() const { return int(recipes(craftingType).size()); }

void SurvivalInventoryScreen::render(GuiRenderContext& c,int mx,int my,float)
{
	renderBackground(c);
	art.frame(c,frame.x,frame.y,frame.w,frame.h);
	if(!player || !player->inventory || buttons.empty()) return;
	auto& inv=*player->inventory;
	const bool hand=craftingType==CraftingType::Hand;
	const int s=frame.cell;
	const auto& list=recipes(craftingType);
	const auto* recipe=selectedRecipe>=0 ? &list[selectedRecipe] : nullptr;
	const int hovered=storageSlotAt(mx,my);
	const auto* hint=hovered>=0 ? inv.getItem(hovered) : nullptr;
	const char* title=hand ? "container.inventory" : craftingType==CraftingType::Stonecutter ? "tile.stonecutter.name" : "container.crafting";
	InventoryArt::label(c,Language::instance().get(title),frame.left(),frame.y+3,4*s);
	buttons.front()->render(c,mx,my);
	recipeList.motion.advance(recipeList.scroll,recipeList.limit(recipeCount()));
	c.setClip(recipeList.x,recipeList.y,recipeList.width(),recipeList.height());
	const int pick=recipeList.hit(mx,my);
	for(int i=0;i<recipeCount();++i) {
		const int px=recipeList.x+i%recipeList.columns*s,py=recipeList.y+i/recipeList.columns*s-recipeList.scroll;
		if(py+s<=recipeList.y) continue;
		if(py>=recipeList.y+recipeList.height()) break;
		art.slot(c,px,py,s,&list[i].output,i==selectedRecipe,i==pick);
		if(!craft(inv,list[i],false)) c.fill(px+1,py+1,s-2,s-2,0x80000000u);
	}
	c.clearClip();
	recipeList.scrollbar(c,recipeCount());
	if(pick>=0 && pick<recipeCount()) hint=&list[pick].output;
	if(hand) {
		const bool compact=frame.upperHeight()<4*s;
		for(int i=0;i<4;++i) {
			const int x=frame.slotX(2)+4+(compact ? i%2*s : 0);
			const int y=frame.top+(compact ? i/2 : i)*s;
			const auto* equipped=player->getArmor(i);
			const bool over=armorAt(mx,my)==i;
			art.slot(c,x,y,s,equipped,false,over);
			if(over) hint=equipped;
			if(!equipped || equipped->isNull()) {
				const ItemInstance icon(i==0?Item::helmet_iron:i==1?Item::chestplate_iron:i==2?Item::leggings_iron:Item::boots_iron);
				c.drawItem(&icon,x+(s-16)/2,y+(s-16)/2);
				c.fill(x+1,y+1,s-2,s-2,0x99000000u);
			}
		}
		const int modelHeight=compact ? 2*s : frame.upperHeight();
		const int left=frame.slotX(compact?4:3)+5;
		c.fill(left,frame.top,frame.slotX(5)-left-1,modelHeight,0xff262222u);
		if(minecraft) InventoryArt::preview(c,*minecraft,(left+frame.slotX(5))/2,frame.top+1,modelHeight-2);
	}
	if(hand) InventoryArt::label(c,Language::instance().get("reconstruction.craft"),frame.slotX(5),frame.y+3,3*s-6);
	// The pattern is a read-only preview. Only the output button submits a
	// recipe key, so closing a preview never has to refund a temporary stack.
	const int size=hand?2:3;
	drawInventoryCraftPreview(c,inv,size,frame.slotX(hand?5:4),frame.top+(frame.upperHeight()-size*s)/2,s,
	                          recipe,buttons.back(),art);
	if(recipe && buttons.back()->pointInside(mx,my)) hint=&recipe->output;
	InventoryArt::label(c,Language::instance().get("chestScreen.header.player"),frame.left(),frame.storageY-14,frame.w-14);
	storage.motion.advance(storage.scroll,storage.limit(27));
	c.setClip(storage.x,storage.y,storage.width(),storage.height());
	for(int slot=9;slot<36;++slot) {
		const int y=frame.slotY(slot)-storage.scroll;
		if(y+s>storage.y && y<storage.y+storage.height())
			art.slot(c,frame.slotX(slot),y,s,inv.getItem(slot),moveSource==slot,hovered==slot);
	}
	c.clearClip();
	storage.scrollbar(c,27);
	for(int slot=0;slot<9;++slot)
		art.slot(c,frame.slotX(slot),frame.barY,s,inv.getItem(slot),moveSource==slot,hovered==slot);
	const int selected=inv.getSelectedSlot();
	c.fill(frame.slotX(selected)+1,frame.barY+s-2,s-2,1,0xffa5df55u);
	if(minecraft && minecraft->usesDesktopInput()) InventoryArt::tooltip(c,hint,mx,my,width,height);
}

void drawInventoryCraftPreview(GuiRenderContext& context,Inventory& inventory,int size,
                               int left,int top,int step,const CraftingRecipes::Recipe* recipe,
                               const Button* button,InventoryArt& art)
{
	std::vector<int> available;
	if(recipe) for(const auto& input:recipe->ingredients) {
		int count=0;
		for(int i=0;i<inventory.getContainerSize();++i) {
			const auto* stack=inventory.getItem(i);
			if(stack && input.matches(*stack)) count+=stack->count;
		}
		available.push_back(count);
	}
	for(int row=0;row<size;++row) for(int col=0;col<size;++col) {
		const int x=left+col*step,y=top+row*step;
		art.slot(context,x,y,step,nullptr);
		if(!recipe) continue;
		const int i=recipe->pattern[row*3+col]-'A';
		if(i<0 || i>=int(recipe->ingredients.size())) continue;
		const auto& input=recipe->ingredients[i];
		const ItemInstance sample(input.id,1,std::max(0,input.data));
		context.drawItem(&sample,x+(step-16)/2,y+(step-16)/2);
		if(available[i]--<=0) context.fill(x+1,y+1,step-2,step-2,0x88600000u);
	}
	const int gap=button->x-left-size*step;
	const int arrow=std::min(24,gap-2);
	art.patch(context,button->x-(gap+arrow)/2,button->y+(button->height-16)/2,arrow,16,72,20,24,16);
	art.slot(context,button->x,button->y,button->width,recipe?&recipe->output:nullptr,button->currentlyDown);
	if(recipe && !button->active) context.fill(button->x+1,button->y+1,button->width-2,button->height-2,0x88000000u);
}

bool SurvivalInventoryScreen::handleBackEvent(bool down)
{
	if (!down && minecraft) minecraft->setScreen(nullptr);
	return true;
}

void SurvivalInventoryScreen::lostFocus()
{
	Screen::lostFocus(); splitGesture.reset();
	storage.motion.stop(storage.scroll,storage.limit(27));
	recipeList.motion.stop(recipeList.scroll,recipeList.limit(recipeCount()));
	dragGrid=nullptr; heldSlot=pressedRecipe=pressedArmor=-1;
}

void SurvivalInventoryScreen::mouseClicked(int x,int y,int b)
{
	lostFocus();
	downX=x; downY=lastY=y; dragged=false;
	heldSlot=storageSlotAt(x,y);
	pressedRecipe=recipeList.hit(x,y);
	pressedArmor=armorAt(x,y);
	dragGrid=recipeList.contains(x,y)?&recipeList:storage.contains(x,y)?&storage:nullptr;
	if(itemMoving() && moveSource>=0 && heldSlot>=0) splitGesture.begin(x,y,heldSlot);
	Screen::mouseClicked(x,y,b);
}

void SurvivalInventoryScreen::mouseScrolled(int x,int y,double steps)
{
	for(auto* grid:{&storage,&recipeList}) if(grid->contains(x,y)) {
		grid->motion.wheel(grid->scroll,-int(steps*grid->cell),grid->limit(grid==&storage?27:recipeCount()));
	}
}

void SurvivalInventoryScreen::mouseMoved(int x,int y)
{
	if(splitGesture.active()) {
		const int target=storageSlotAt(x,y);
		if(splitGesture.move(x,y,target) && target>=0 && moveSource>=0 && itemMoving()) moveStackAt(target,true);
		return;
	}
	dragged=dragged || std::abs(x-downX)+std::abs(y-downY)>=4;
	if(dragged && dragGrid) dragGrid->motion.drag(dragGrid->scroll,lastY-y,dragGrid->limit(dragGrid==&storage?27:recipeCount()));
	lastY=y;
}

void SurvivalInventoryScreen::mouseReleased(int x,int y,int b)
{
	if(dragGrid) dragGrid->motion.release();
	dragGrid=nullptr;
	if(splitGesture.active()) mouseMoved(x,y);
	const bool split=splitGesture.didDrag(); splitGesture.reset();
	if(split || dragged) { Screen::lostFocus(); return; }
	if(clickedButton) { Screen::mouseReleased(x,y,b); return; }
	if(pressedRecipe>=0 && pressedRecipe==recipeList.hit(x,y) && pressedRecipe<recipeCount()) {
		selectRecipe(pressedRecipe); return;
	}
	if(heldSlot>=0 && heldSlot==storageSlotAt(x,y)) activateStorage(heldSlot);
	else if(pressedArmor>=0 && pressedArmor==armorAt(x,y)) {
		const int i=pressedArmor;
		if(itemMoving() && moveSource>=0) {
			const auto* stack=player->inventory->getItem(moveSource);
			const auto* armor=stack ? dynamic_cast<const ArmorItem*>(stack->item) : nullptr;
			if(armor && armor->slot==i) { minecraft->changePlayerArmor(moveSource); moveSource=-1; }
		} else {
			const int selected=player->inventory->getSelectedSlot();
			const auto* stack=player->inventory->getItem(selected);
			const auto* armor=stack ? dynamic_cast<const ArmorItem*>(stack->item) : nullptr;
			minecraft->changePlayerArmor(!itemMoving() && armor && armor->slot==i ? selected : -i-1);
		}
	}
}

int SurvivalInventoryScreen::armorAt(int x,int y) const
{
	if(craftingType!=CraftingType::Hand) return -1;
	const int cols=frame.upperHeight()<4*frame.cell ? 2 : 1;
	const int dx=x-frame.slotX(2)-4,dy=y-frame.top;
	if(dx<0 || dx>=cols*frame.cell || dy<0 || dy>=4/cols*frame.cell) return -1;
	return dy/frame.cell*cols+dx/frame.cell;
}

bool SurvivalInventoryScreen::itemMoving() const
{
	return minecraft && minecraft->getItemMoving() && minecraft->getLevel() && !minecraft->getLevel()->isClientSide;
}

int SurvivalInventoryScreen::storageSlotAt(int x,int y) const { return frame.storageAt(x,y,storage.scroll); }

void SurvivalInventoryScreen::moveStackAt(int slot,bool split)
{
	auto& inventory=*player->inventory;
	if (moveSource<0) {
		if (const auto* item=inventory.getItem(slot); item && !item->isNull()) moveSource=slot;
	} else if (!split && moveSource==slot) moveSource=-1;
	else {
		const auto* a=inventory.getItem(moveSource);
		const auto* b=inventory.getItem(slot);
		const bool merge=a && b && ItemInstance::isStackable(b,a);
		if (Container::moveStack(inventory,moveSource,inventory,slot,split) &&
		    ((!split && !merge) || !inventory.getItem(moveSource))) moveSource=-1;
	}
}

void SurvivalInventoryScreen::activateStorage(int slot)
{
	if(itemMoving()) { moveStackAt(slot,false); return; }
	auto& inventory=*player->inventory;
	const auto* stack=inventory.getItem(slot);
	if(!stack || stack->isNull()) return;
	const int visible=minecraft->hotbarItemSlots();
	if(visible<=0) return;
	if(slot<visible) minecraft->selectHotbarSlot(slot);
	else {
		const int selected=std::clamp(inventory.getSelectedSlot(),0,visible-1);
		minecraft->swapSurvivalSlots(slot,selected);
		minecraft->selectHotbarSlot(selected);
	}
	minecraft->playInventorySelectSound();
}

void SurvivalInventoryScreen::selectRecipe(int index)
{
	selectedRecipe=index;
	updateCraftButton();
	minecraft->playInventorySelectSound();
}

void SurvivalInventoryScreen::updateCraftButton()
{
	if(buttons.empty()) return;
	buttons.back()->active=selectedRecipe>=0 && canCraftHere() && craft(*player->inventory,recipes(craftingType)[selectedRecipe],false);
}

void SurvivalInventoryScreen::buttonClicked(Button* button)
{
	if(button->id==0) handleBackEvent(false);
	else if(button->active && selectedRecipe>=0 && canCraftHere()) {
		minecraft->craftSurvivalItem(craftingType,TilePos(stationX,stationY,stationZ),recipes(craftingType)[selectedRecipe]);
		updateCraftButton();
	}
}
