#include "BaseContainerScreen.h"

#include "../../world/inventory/BaseContainerMenu.h"
#include "../../world/inventory/ContainerMenu.h"
#include "../../world/entity/player/Inventory.h"
#include "../../world/entity/player/Player.h"
#include "../MinecraftClient.h"
#include "../../world/level/Level.h"
#include "GuiRenderContext.h"
#include "ItemLabel.h"
#include "../../util/Language.h"
#include <algorithm>
#include <cmath>

BaseContainerScreen::BaseContainerScreen(BaseContainerMenu* menu_)
	: Screen(),
	  menu(menu_)
{
}

BaseContainerScreen::~BaseContainerScreen()
{
}

// _ZN19BaseContainerScreen4initEv @ 0x2da544
void BaseContainerScreen::init()
{
	Screen::init();
}

// _ZN19BaseContainerScreen4tickEv @ 0x2b2504
void BaseContainerScreen::tick()
{
	Screen::tick();
	if (menu) menu->broadcastChanges();
}

// _ZN19BaseContainerScreen17closeOnPlayerHurtEv @ 0x2b0334
bool BaseContainerScreen::closeOnPlayerHurt()
{
	return true;
}

TouchContainerScreen::TouchContainerScreen(Player* player_, Container* container_)
	: BaseContainerScreen(new ContainerMenu(player_, container_, 0)), player(player_), container(container_) {}

TouchContainerScreen::TouchContainerScreen(Player* player, std::unique_ptr<Container> owned)
	: TouchContainerScreen(player,owned.get()) { ownedContainer = std::move(owned); }

TouchContainerScreen::~TouchContainerScreen() { delete menu; }

void TouchContainerScreen::init()
{
	BaseContainerScreen::init();
	art.init(renderContext);
}

void TouchContainerScreen::removed()
{
	delete menu;
	menu = nullptr;
}

void TouchContainerScreen::tick()
{
	if (!container->stillValid(player)) { minecraft->setScreen(nullptr); return; }
	BaseContainerScreen::tick();
	if (!itemMoving() && scrollPane && !dragged) {
		const auto* item = itemAt(pressed);
		if (item && !item->isNull() && item->count > 1 && heldMilliseconds() >= 900 + 10 * item->count) {
			moveHeldItem();
			lostFocus();
		}
	}
}

void TouchContainerScreen::setupPositions()
{
	const int count=container->getContainerSize();
	const int rows=count==54?6:3;
	frame.fit(width,height,rows);
	slotSize=frame.cell;
	workY=frame.top;
	inventoryPane.resize(frame.left(),frame.storageY,9,frame.rows,slotSize,27);
	hotbar.resize(frame.left(),frame.barY,9,1,slotSize,9);
	const int cols=count==9 ? 3 : 9;
	const int visible=frame.upperHeight()/slotSize;
	containerPane.resize(frame.center()-cols*slotSize/2,workY,cols,visible,slotSize,count);
	lostFocus();
}

void TouchContainerScreen::blit(GuiRenderContext& context, int x, int y, int w, int h, int u, int v, int tw, int th)
{
	art.patch(context,x,y,w,h,u/2,v/2,tw/2,th/2);
}

void TouchContainerScreen::drawPanel(GuiRenderContext& context)
{
	renderBackground(context);
	art.frame(context,frame.x,frame.y,frame.w,frame.h);
	art.close(context,frame,pressed==closeSlot && !dragged);
}

void TouchContainerScreen::drawHeader(GuiRenderContext& context, const std::string& title)
{
	InventoryArt::label(context,title,frame.left(),frame.y+6,frame.w-30);
}

void TouchContainerScreen::drawSlot(GuiRenderContext& context, const ItemInstance* item, int x, int y, bool selected)
{
	art.slot(context,x,y,slotSize,item,selected);
}

void TouchContainerScreen::drawGrid(GuiRenderContext& context, Pane& pane, int size, int first, bool inventory)
{
	const int cols=pane.columns,cell=pane.cell;
	pane.motion.advance(pane.scroll,pane.limit(size));
	context.setClip(pane.x,pane.y,pane.width(),pane.height());
	for (int i = 0; i < size; ++i) {
		const int y = i / cols * cell - pane.scroll;
		if (y >= pane.height()) break;
		if (y + cell <= 0) continue;
		const int x = pane.x + i % cols * cell;
		const int top = pane.y + y;
		const int slot = inventory ? -(first+i) - 1 : i;
		const auto* item = itemAt(slot);
		art.slot(context,x,top,cell,item,stackSelected(slot),pressed==slot && !dragged);
		if (!item || item->isNull() || !item->count) continue;
		if (!itemMoving() && item->count > 1 && pressed == slot && !dragged) {
			const float progress = std::clamp(float(heldMilliseconds() - 200) / (700 + 10 * item->count), 0.f, 1.f);
			if (progress > 0) context.fill(x + 2, top + cell - 4, std::max(1, int((cell - 4) * progress)), 2, 0xff8dcf40u);
		}
	}
	context.clearClip();
	pane.scrollbar(context,size);
}

void TouchContainerScreen::drawStorage(GuiRenderContext& c)
{
	InventoryArt::label(c,Language::instance().get("chestScreen.header.player"),frame.left(),frame.storageY-14,frame.w-14);
	drawGrid(c,inventoryPane,27,9,true);
	drawGrid(c,hotbar,9,0,true);
}

int TouchContainerScreen::containerSlotAt(int x, int y) const { return containerPane.hit(x,y); }

void TouchContainerScreen::drawHover(GuiRenderContext& c,int x,int y)
{
	if(minecraft && minecraft->usesDesktopInput()) InventoryArt::tooltip(c,itemAt(hit(x,y)),x,y,width,height);
}

int TouchContainerScreen::scrollLimit(const Pane& pane) const
{
	return pane.limit(&pane==&containerPane ? container->getContainerSize() : &pane==&hotbar ? 9 : 27);
}

int TouchContainerScreen::hit(int x, int y) const
{
	if (frame.closeAt(x,y)) return closeSlot;
	const int inv = frame.storageAt(x,y,inventoryPane.scroll);
	if (inv >= 0) return -inv - 1;
	const int slot = containerSlotAt(x, y);
	return slot >= 0 && slot < container->getContainerSize() ? slot : noSlot;
}

void TouchContainerScreen::lostFocus()
{
	for(auto* pane:{&inventoryPane,&containerPane}) pane->motion.stop(pane->scroll,scrollLimit(*pane));
	Screen::lostFocus();
	moveSource=noSlot;
	splitGesture.reset();
	pressed = noSlot;
	scrollPane = nullptr;
}

void TouchContainerScreen::mouseClicked(int x, int y, int)
{
	for(auto* pane:{&inventoryPane,&containerPane}) pane->motion.stop(pane->scroll,scrollLimit(*pane));
	pressed = hit(x, y);
	downX = x;
	downY = lastY = y;
	dragged = false;
	downTime = std::chrono::steady_clock::now();
	splitGesture.reset();
	if (itemMoving() && moveSource!=noSlot && pressed!=noSlot && pressed!=closeSlot) splitGesture.begin(x,y,pressed);
	scrollPane = inventoryPane.contains(x,y) ? &inventoryPane : hotbar.contains(x,y) ? &hotbar :
	             containerPane.contains(x,y) ? &containerPane : nullptr;
}

void TouchContainerScreen::mouseScrolled(int x,int y,double steps)
{
	if (!player || !player->inventory || !container) return;
	for (auto* pane : {&inventoryPane,&containerPane}) {
		if (!pane->contains(x,y)) continue;
		pane->motion.wheel(pane->scroll,-int(steps*slotSize),scrollLimit(*pane));
		break;
	}
}

void TouchContainerScreen::mouseMoved(int x, int y)
{
	dragged = dragged || std::abs(x - downX) > 4 || std::abs(y - downY) > 4;
	if (splitGesture.active()) {
		const int target=hit(x,y);
		if (splitGesture.move(x,y,target) && itemMoving() && container->stillValid(player)) moveSelected(target,true);
		return;
	}
	if (!dragged || !scrollPane) return;
	scrollPane->motion.drag(scrollPane->scroll,lastY-y,scrollLimit(*scrollPane));
	lastY = y;
}

void TouchContainerScreen::mouseReleased(int x, int y, int)
{
	if (scrollPane && dragged && !splitGesture.active()) {
		scrollPane->motion.release();
		pressed=noSlot;
		scrollPane=nullptr;
		return;
	}
	if (splitGesture.active()) mouseMoved(x,y);
	const bool split=splitGesture.didDrag();
	splitGesture.reset();
	const int slot = pressed;
	const bool activate = !dragged && std::abs(x - downX) <= 4 && std::abs(y - downY) <= 4 && slot != noSlot && slot == hit(x, y);
	if (itemMoving()) {
		const int target=hit(x,y);
		pressed=noSlot; scrollPane=nullptr;
		if (split) return;
		if (!container->stillValid(player)) return;
		if (activate && slot==closeSlot) { minecraft->setScreen(nullptr); return; }
		if (activate && slot!=closeSlot) moveSelected(target,false);
		return;
	}
	if (activate && slot != closeSlot && scrollPane && container->stillValid(player)) moveHeldItem();
	const bool wasPane = scrollPane != nullptr;
	lostFocus();
	if (!activate) return;
	if (slot == closeSlot) { minecraft->setScreen(nullptr); return; }
	if (!wasPane && container->stillValid(player)) activateSlot(slot);
}

const ItemInstance* TouchContainerScreen::itemAt(int slot) const
{
	if (slot == noSlot || slot == closeSlot) return nullptr;
	return slot < 0 ? player->inventory->getItem(-slot - 1) : container->getItem(slot);
}

bool TouchContainerScreen::itemMoving() const
{
	return minecraft && minecraft->getItemMoving() && minecraft->getLevel() && !minecraft->getLevel()->isClientSide;
}

bool TouchContainerScreen::stackSelected(int slot) const { return itemMoving() && moveSource==slot; }

void TouchContainerScreen::moveSelected(int target,bool split)
{
	if (target==noSlot || target==closeSlot) return;
	if (moveSource==noSlot) {
		if (!split) if (const auto* item=itemAt(target); item && !item->isNull()) moveSource=target;
		return;
	}
	if (target==moveSource) { if (!split) moveSource=noSlot; return; }
	const auto* source=itemAt(moveSource);
	if (!source || source->isNull()) { moveSource=noSlot; return; }
	const auto* dest=itemAt(target);
	const bool merge=dest && ItemInstance::isStackable(dest,source);
	if (target>=0 && !acceptsStack(target,*source)) return;
	const bool swap=!dest || dest->isNull() || moveSource<0 || acceptsStack(moveSource,*dest);
	auto& inventory=*player->inventory;
	const auto address=[](int slot){return slot<0 ? -slot-1 : slot;};
	if (Container::moveStack(moveSource<0 ? inventory : *container,address(moveSource),target<0 ? inventory : *container,address(target),split,swap) &&
	    ((!split && !merge) || !itemAt(moveSource))) moveSource=noSlot;
}

int TouchContainerScreen::heldMilliseconds() const
{
	return int(std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now() - downTime).count());
}

void TouchContainerScreen::moveHeldItem()
{
	const auto* item = itemAt(pressed);
	if (!item || item->isNull()) return;
	const int period = 700 + 10 * item->count;
	const int percent = std::clamp(heldMilliseconds() - 200, 0, period) * 100 / period;
	moveItem(pressed, std::max(1, item->count * percent / 100));
}

void TouchContainerScreen::activateSlot(int slot) { moveItem(slot, 1); }

bool TouchContainerScreen::transfer(Container& from, int slot, Container& to, int count, int onlySlot, int firstSlot)
{
	return Container::transfer(from,slot,to,count,onlySlot,firstSlot);
}
