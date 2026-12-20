#include "BaseContainerScreen.h"

#include "../../world/inventory/BaseContainerMenu.h"
#include "../../world/inventory/ContainerMenu.h"
#include "../../world/entity/player/Inventory.h"
#include "../../world/entity/player/Player.h"
#include "../MinecraftClient.h"
#include "../../world/level/Level.h"
#include "GuiRenderContext.h"
#include "NinePatch.h"
#include "TitleBar.h"
#include <algorithm>
#include <cmath>

namespace {
// Gui::renderSlotText @ 0x17ec44 and Gui::itemCountItoa @ 0x17ebd8.
void drawStackCount(GuiRenderContext& context, const ItemInstance& item, int x, int y)
{
	if (item.count > 1)
		context.drawTextScaled(item.count > 99 ? "99+" : std::to_string(item.count),
		                       x + 3, y + 3, 0xffccccccu, 1, true);
}
}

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
	int atlasWidth, atlasHeight;
	if (renderContext && renderContext->getImageSize("gui/spritesheet.png", atlasWidth, atlasHeight) &&
	    atlasWidth >= 96 && atlasHeight >= 18) {
		spriteWidth = atlasWidth;
		spriteHeight = atlasHeight;
	}
	NinePatchFactory factory(renderContext, "gui/spritesheet.png");
	background.reset(factory.createSymmetrical({0, 0, 16, 16}, 4, 4));
	paneBorder.reset(factory.createSymmetrical({28, 42, 4, 4}, 1, 1));
	paneBorder->exclude(4);
	normalSlot.reset(factory.createSymmetrical({0, 32, 8, 8}, 3, 3));
	highlight.reset(factory.createSymmetrical({10, 42, 16, 16}, 5, 5));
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
	// ChestScreen::setupPane @ 0x2d5614.
	const int columns = std::max(1, (width / 2 - 5) / cell);
	const int gridWidth = columns * cell;
	inventoryPane = {(width / 2 - gridWidth) / 2, 30, gridWidth, std::max(1, height - 36)};
	containerPane = {width / 2 + inventoryPane.x, 30, gridWidth, inventoryPane.height};
	lostFocus();
}

void TouchContainerScreen::blit(GuiRenderContext& context, int x, int y, int w, int h, int u, int v, int tw, int th)
{
	constexpr float s = 1.f / 256;
	if (w > 0 && h > 0)
		context.drawTexturePart("gui/spritesheet.png", x, y, w, h, u*s, v*s, (u+tw)*s, (v+th)*s);
}

void TouchContainerScreen::drawPanel(GuiRenderContext& context)
{
	background->setSize(width, height);
	background->draw(context, 0, 0);
}

void TouchContainerScreen::drawHeader(GuiRenderContext& context, const std::string& title, int x, int w)
{
	// Touch::THeader::render @ 0x15e8ac uses native Font size and a 26-unit bar.
	drawGuiTitleBar(context, w, 0, x);
	context.drawTextScaled(title, x + w / 2 - context.getTextWidth(title, 1) / 2, 9, 0xffe0e0e0u, 1, true);
	if (x + w == width) {
		// Chest/Furnace init define two 18x18 frames. ImageButton::render
		// @ 0x2b33d8 normalizes pixel coordinates by the actual texture size.
		const int u = pressed == closeSlot && !dragged ? 78 : 60;
		context.drawTexturePart("gui/spritesheet.png", width - closeSize, 1, closeSize, closeSize,
		                        float(u) / spriteWidth, 0.f, float(u + 18) / spriteWidth, 18.f / spriteHeight);
	}
}

void TouchContainerScreen::drawSlot(GuiRenderContext& context, const ItemInstance* item, int x, int y, bool selected)
{
	normalSlot->setSize(slotSize, slotSize);
	normalSlot->draw(context, x, y);
	if (selected) {
		highlight->setSize(slotSize + 4, slotSize + 4);
		highlight->draw(context, x - 2, y - 2);
	}
	if (!item || item->isNull() || !item->count) return;
	context.drawItem(item, x + (slotSize - 16) / 2, y + (slotSize - 16) / 2);
	drawStackCount(context, *item, x, y);
}

void TouchContainerScreen::drawPane(GuiRenderContext& context, Pane& pane, bool inventory)
{
	const int cols = std::max(1,pane.width / cell);
	const int size = inventory ? inventoryPaneSize() : container->getContainerSize();
	pane.motion.advance(pane.scroll,std::max(0,(size+cols-1)/cols*cell-pane.height));
	context.fill(pane.x, pane.y, pane.width, pane.height, 0xff303030u);
	context.setClip(pane.x, pane.y, pane.width, pane.height);
	for (int i = 0; i < size; ++i) {
		const int y = i / cols * cell - pane.scroll;
		if (y >= pane.height) break;
		if (y + cell <= 0) continue;
		const int x = pane.x + i % cols * cell;
		const int top = pane.y + y;
		const int slot = inventory ? -inventorySlotAt(i) - 1 : i;
		const auto* item = itemAt(slot);
		normalSlot->setSize(cell - 2, cell - 2);
		normalSlot->draw(context, x + 1, top + 1);
		if (stackSelected(slot)) context.fill(x+2,top+2,cell-4,cell-4,0x90ffff80u);
		if (!item || item->isNull() || !item->count) continue;
		context.drawItem(item, x + 5, top + 5);
		// These panes display actual stacks, including in Creative worlds.
		drawStackCount(context, *item, x, top);
		if (!itemMoving() && item->count > 1 && pressed == slot && !dragged) {
			const float progress = std::clamp(float(heldMilliseconds() - 200) / (700 + 10 * item->count), 0.f, 1.f);
			if (progress > 0) context.fill(x + 2, top + cell - 4, std::max(1, int((cell - 4) * progress)), 2, 0xff8dcf40u);
		}
	}
	context.clearClip();
	paneBorder->setSize(pane.width + 2, pane.height + 2);
	paneBorder->draw(context, pane.x - 1, pane.y - 1);
}

int TouchContainerScreen::slotAt(const Pane& pane, int x, int y)
{
	x -= pane.x;
	y -= pane.y;
	if (x < 0 || y < 0 || x >= pane.width || y >= pane.height || y+pane.scroll<0) return -1;
	return (y + pane.scroll) / cell * (pane.width / cell) + x / cell;
}

int TouchContainerScreen::containerSlotAt(int x, int y) const { return slotAt(containerPane, x, y); }

int TouchContainerScreen::inventorySlotAt(int index) const
{
	// Original inventory panes begin at slot 9. Our hotbar owns stacks rather
	// than linking them, so append those slots to keep them accessible.
	return (index + Inventory::MAX_SELECTION_SIZE) % inventoryPaneSize();
}

int TouchContainerScreen::inventoryPaneSize() const { return player->inventory->getContainerSize(); }

int TouchContainerScreen::hit(int x, int y) const
{
	if (x >= width - closeSize && x < width && y >= 0 && y < closeSize) return closeSlot;
	const int inv = slotAt(inventoryPane, x, y);
	if (inv >= 0 && inv < inventoryPaneSize()) return -inventorySlotAt(inv) - 1;
	const int slot = containerSlotAt(x, y);
	return slot >= 0 && slot < container->getContainerSize() ? slot : noSlot;
}

void TouchContainerScreen::lostFocus()
{
	for (auto* pane:{&inventoryPane,&containerPane}) {
		const int cols=std::max(1,pane->width/cell),count=pane==&inventoryPane ? inventoryPaneSize() : container->getContainerSize();
		pane->motion.stop(pane->scroll,std::max(0,(count+cols-1)/cols*cell-pane->height));
	}
	Screen::lostFocus();
	moveSource=noSlot;
	splitGesture.reset();
	pressed = noSlot;
	scrollPane = nullptr;
}

void TouchContainerScreen::mouseClicked(int x, int y, int)
{
	for (auto* pane:{&inventoryPane,&containerPane}) {
		const int cols=std::max(1,pane->width/cell),count=pane==&inventoryPane ? inventoryPaneSize() : container->getContainerSize();
		pane->motion.stop(pane->scroll,std::max(0,(count+cols-1)/cols*cell-pane->height));
	}
	pressed = hit(x, y);
	downX = x;
	downY = lastY = y;
	dragged = false;
	downTime = std::chrono::steady_clock::now();
	splitGesture.reset();
	if (itemMoving() && moveSource!=noSlot && pressed!=noSlot && pressed!=closeSlot) splitGesture.begin(x,y,pressed);
	scrollPane = slotAt(inventoryPane, x, y) >= 0 ? &inventoryPane :
	             slotAt(containerPane, x, y) >= 0 ? &containerPane : nullptr;
}

void TouchContainerScreen::mouseScrolled(int x,int y,double steps)
{
	if (!player || !player->inventory || !container) return;
	for (auto* pane : {&inventoryPane,&containerPane}) {
		if (x<pane->x || x>=pane->x+pane->width || y<pane->y || y>=pane->y+pane->height) continue;
		const int cols=std::max(1,pane->width/cell);
		const int count=pane==&inventoryPane ? inventoryPaneSize() : container->getContainerSize();
		const int maxScroll=std::max(0,(count+cols-1)/cols*cell-pane->height);
		pane->motion.wheel(pane->scroll,-int(steps*cell),maxScroll);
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
	const int n = scrollPane == &inventoryPane ? inventoryPaneSize() : container->getContainerSize();
	const int cols = std::max(1,scrollPane->width / cell);
	const int maxScroll = std::max(0, (n + cols - 1) / cols * cell - scrollPane->height);
	scrollPane->motion.drag(scrollPane->scroll,lastY-y,maxScroll);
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
