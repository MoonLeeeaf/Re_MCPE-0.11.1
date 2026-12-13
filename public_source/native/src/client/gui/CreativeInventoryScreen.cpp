#include "CreativeInventoryScreen.h"

#include "Button.h"
#include "GuiRenderContext.h"
#include "NinePatch.h"
#include "../MinecraftClient.h"
#include "../../world/entity/player/Inventory.h"
#include "../../world/entity/player/Player.h"
#include "../../world/item/Item.h"
#include "../../world/item/ItemInstance.h"
#include "../../world/item/ArmorItem.h"
#include "../../world/level/Level.h"
#include "../../world/level/tile/Tile.h"
#include <algorithm>
#include <cstdlib>

namespace { constexpr int cell = 26, InventoryTab=5, CountToggle=7; }

CreativeInventoryScreen::CreativeInventoryScreen() = default;
CreativeInventoryScreen::~CreativeInventoryScreen() = default;

void CreativeInventoryScreen::init()
{
	for (auto& group : items) group.clear();
	for (auto* item : Item::creativeList) {
		if (!item || item->isNull()) continue;
		const int group = item->tile ? item->tile->category : (item->item ? item->item->category : 4);
		items[std::clamp(group, 1, 4) - 1].push_back(item);
	}
	if (buttons.empty()) {
		for (int i = 0; i < 4; ++i) buttons.push_back(new Button(i, ""));
		buttons.push_back(new InventoryCloseButton(4, renderContext));
		buttons.push_back(new Button(InventoryTab,"I"));
		buttons.push_back(new Button(CountToggle,""));
	}
	if (renderContext) {
		NinePatchFactory factory(renderContext, "gui/spritesheet.png");
		panel.reset(factory.createSymmetrical(IntRectangle(34, 43, 14, 14), 3, 3, 32, 32));
		gridFrame.reset(factory.createSymmetrical(IntRectangle(0, 32, 7, 7), 2, 2, 7, 7));
		gridFrame->exclude(4);
		for (auto* button : buttons) {
			button->setTextScale(1);
			button->setNinePatch(factory.createSymmetrical(IntRectangle(49, 43, 14, 14), 3, 3, 24, 24));
			button->setPressedNinePatch(factory.createSymmetrical(IntRectangle(0, 32, 8, 8), 2, 2, 48, 18));
		}
	}
}

void CreativeInventoryScreen::setupPositions()
{
	// CreativeInventoryScreen::setupPositions @ 0x219e90, right-handed path.
	tabSize = std::clamp((height - 25) / 5 - 2, 12, 30);
	const int panelX = tabSize + 2, panelWidth = std::max(1, width - tabSize - 4);
	columns = std::max(1, (panelWidth - 14) / cell);
	gridX = panelX + 7 + std::max(0, panelWidth - 14 - columns * cell) / 2;
	gridY=26;
	gridHeight = std::max(0, height - gridY - 31);
	scroll = std::clamp(scroll, 0, maxScroll());
	for (auto* button : buttons) {
		button->x = 5;
		button->y = button->id == 4 ? 2 : height - 25 - tabSize - 3 - button->id * (tabSize + 2);
		button->width = tabSize;
		button->height = tabSize - (button->id == 4 ? 1 : 0);
		if (button->id>=InventoryTab) {
			button->x=panelX+5+(button->id==InventoryTab ? 0 : 24);
			button->y=5; button->height=17;
			button->width=button->id==InventoryTab ? 22 : 54;
		}
	}
}

int CreativeInventoryScreen::maxScroll() const
{
	return std::max(0, ((gridCount() + columns - 1) / columns) * cell - gridHeight);
}

bool CreativeInventoryScreen::localInventory() const
{
	return minecraft && minecraft->getPlayer() && minecraft->getPlayer()->inventory &&
	       minecraft->getLevel() && !minecraft->getLevel()->isClientSide;
}

int CreativeInventoryScreen::gridCount() const
{
	return category==InventoryTab ? (localInventory() ? 4+minecraft->getPlayer()->inventory->getContainerSize() : 0) : int(items[category].size());
}

const ItemInstance* CreativeInventoryScreen::gridItem(int index) const
{
	if (category!=InventoryTab) return items[category][index];
	auto* player=minecraft->getPlayer();
	return index<4 ? player->getArmor(index) : player->inventory->getItem(index-4);
}

void CreativeInventoryScreen::useSlot(int slot)
{
	auto* player=minecraft->getPlayer();
	auto& inventory=*player->inventory;
	if (catalogPick) {
		auto stack=*catalogPick;
		stack.count=fullStack ? std::max(1,stack.getMaxStackSize()) : 1;
		inventory.setItem(slot,&stack);
	} else if (inventoryPick>=0 && localInventory()) {
		if (slot!=inventoryPick) {
			ItemInstance first,second;
			if (const auto* item=inventory.getItem(inventoryPick)) first=*item;
			if (const auto* item=inventory.getItem(slot)) second=*item;
			inventory.setItem(inventoryPick,&second);
			inventory.setItem(slot,&first);
		}
		inventoryPick=-1;
	} else if (category==InventoryTab) {
		if (const auto* item=inventory.getItem(slot); item && !item->isNull()) inventoryPick=slot;
	}
	if (slot<minecraft->hotbarItemSlots()) minecraft->selectHotbarSlot(slot);
}

int CreativeInventoryScreen::indexAt(int x, int y) const
{
	if (x < gridX || x >= gridX + columns * cell || y < gridY || y >= gridY + gridHeight) return -1;
	const int i = ((y - gridY + scroll) / cell) * columns + (x - gridX) / cell;
	return i < gridCount() ? i : -1;
}

void CreativeInventoryScreen::render(GuiRenderContext& context, int x, int y, float)
{
	if (minecraft) minecraft->renderInventoryHotbar(context);
	for (auto* button : buttons) {
		if (button->id>=InventoryTab) continue;
		button->selected = button->id == category;
		button->render(context, x, y);
		const int px = button->x + (tabSize - 16) / 2, py = button->y + (tabSize - 16) / 2;
		if (button->id != 4) {
			const ItemInstance icon = button->id == 0 ? ItemInstance(Tile::redBrick) :
				button->id == 1 ? ItemInstance(Tile::bookshelf) :
				button->id == 2 ? ItemInstance(Item::sword_iron) : ItemInstance(Item::seeds_wheat);
			context.drawItem(&icon, px, py);
		}
	}
	if (panel) {
		panel->setSize(std::max(1, width - tabSize - 4), std::max(1, height - 25));
		panel->draw(context, tabSize + 2, 2);
	} else context.fill(tabSize+2,2,std::max(1,width-tabSize-4),std::max(1,height-25),0xffc6c6c6u);
	for (auto* button:buttons) if (button->id>=InventoryTab) {
		button->visible=button->active=button->id!=InventoryTab || localInventory();
		if (button->id==CountToggle) button->msg=fullStack ? "Stack" : "One";
		button->render(context,x,y);
	}
	if (!gridHeight) return;
	// CreativeInventoryScreen::render and Touch::InventoryPane::renderBatch use opaque RGB 0.2.
	context.fill(gridX, gridY, columns * cell, gridHeight, 0xff333333u);
	if (gridFrame) {
		gridFrame->setSize(columns * cell + 2, gridHeight + 2);
		gridFrame->draw(context, gridX - 1, gridY - 1);
	}
	context.setClip(gridX, gridY, columns * cell, gridHeight);
	for (int i = scroll / cell * columns; i < gridCount(); ++i) {
		const int px = gridX + (i % columns) * cell;
		const int py = gridY + (i / columns) * cell - scroll;
		if (py >= gridY + gridHeight) break;
		// Touch::InventoryPane::renderBatch @ 0x2bd0f8: 16x16 slot sprite stretched to a cell.
		constexpr float uv = 1.f / 256.f;
		context.drawTexturePart("gui/gui.png",px,py,cell,cell,200*uv,46*uv,216*uv,62*uv);
		if (i == pressed && !scrolling) context.fill(px + 1, py + 1, cell - 2, cell - 2, 0x40FFFFFFu);
		const auto* item=gridItem(i);
		if ((catalogPick && catalogPick==item) || (inventoryPick>=0 && category==InventoryTab && i==inventoryPick+4))
			context.fill(px+1,py+1,cell-2,cell-2,0x60ffff80u);
		if (item && !item->isNull()) {
			context.drawItem(item, px + 5, py + 5);
			if (category==InventoryTab && item->count>1) context.drawText(std::to_string(item->count),px+12,py+16,0xffffffff,true);
		} else if (category==InventoryTab && i<4) {
			const ItemInstance icon(i==0 ? Item::helmet_iron : i==1 ? Item::chestplate_iron : i==2 ? Item::leggings_iron : Item::boots_iron);
			context.drawItem(&icon,px+5,py+5);
		}
	}
	context.clearClip();
}

bool CreativeInventoryScreen::handleBackEvent(bool down)
{
	if (!down && minecraft) minecraft->setScreen(nullptr);
	return true;
}

void CreativeInventoryScreen::buttonClicked(Button* button)
{
	if (button->id == 4) handleBackEvent(false);
	else if (button->id==CountToggle) fullStack=!fullStack;
	else if (button->id<4 || (button->id==InventoryTab && localInventory())) { category = button->id; scroll = 0; }
}

void CreativeInventoryScreen::lostFocus()
{
	Screen::lostFocus();
	pressed = -1;
	pressedHotbar = -1;
	scrolling = gridPointer = false;
}

void CreativeInventoryScreen::mouseClicked(int x, int y, int button)
{
	pressed = indexAt(x, y);
	pressedHotbar = minecraft ? minecraft->hotbarSlotAt(x, y) : -1;
	gridPointer = x >= gridX && x < gridX + columns * cell && y >= gridY && y < gridY + gridHeight;
	startY = lastY = y;
	scrolling = false;
	Screen::mouseClicked(x, y, button);
}

void CreativeInventoryScreen::mouseScrolled(int x,int y,double steps)
{
	if (x>=gridX && x<gridX+columns*cell && y>=gridY && y<gridY+gridHeight)
		scroll=std::clamp(scroll-int(steps*cell),0,maxScroll());
}

void CreativeInventoryScreen::mouseMoved(int, int y)
{
	if (!gridPointer) return;
	scrolling = scrolling || std::abs(y - startY) >= 4;
	if (scrolling) scroll = std::clamp(scroll + lastY - y, 0, maxScroll());
	lastY = y;
}

// CreativeInventoryScreen::addItem @ 0x2308f8, using reconstructed slots.
void CreativeInventoryScreen::mouseReleased(int x, int y, int button)
{
	const int index = pressed;
	pressed = -1;
	gridPointer = false;
	const int slotHit = pressedHotbar;
	pressedHotbar = -1;
	if (minecraft && slotHit >= 0 && slotHit == minecraft->hotbarSlotAt(x, y)) {
		if (slotHit == minecraft->hotbarItemSlots()) handleBackEvent(false);
		else if (minecraft->getPlayer() && minecraft->getPlayer()->inventory) useSlot(slotHit);
		return;
	}
	if (scrolling || index < 0 || index != indexAt(x, y)) {
		Screen::mouseReleased(x, y, button);
		return;
	}
	auto* player = minecraft ? minecraft->getPlayer() : nullptr;
	if (!player || !player->inventory) return;
	auto& inventory = *player->inventory;
	if (category==InventoryTab) {
		if (index>=4) useSlot(index-4);
		else if (catalogPick) {
			const auto* armor=dynamic_cast<const ArmorItem*>(catalogPick->item);
			if (armor && armor->slot==index) {
				auto stack=*catalogPick; stack.count=1;
				player->setArmor(index,&stack);
				catalogPick=nullptr;
			}
		} else if (inventoryPick>=0) {
			const auto* stack=inventory.getItem(inventoryPick);
			const auto* armor=stack ? dynamic_cast<const ArmorItem*>(stack->item) : nullptr;
			if (armor && armor->slot==index && player->changeArmor(inventoryPick)) inventoryPick=-1;
		} else player->changeArmor(-index-1);
		return;
	}
	const int slots = minecraft->hotbarItemSlots();
	if (slots <= 0) return;
	const int slot = std::clamp(inventory.getSelectedSlot(), 0, slots - 1);
	auto* choice = items[category][index];
	if (minecraft->getJavaCreativeSelection()) { catalogPick=choice; inventoryPick=-1; return; }
	for (int i = 0; i < slots; ++i) {
		const auto* existing = inventory.getItem(i);
		if (i != slot && existing && existing->getId() == choice->getId() && existing->getAuxValue() == choice->getAuxValue()) {
			inventory.setItem(i, inventory.getItem(slot));
			break;
		}
	}
	auto stack=*choice;
	stack.count=fullStack ? std::max(1,stack.getMaxStackSize()) : 1;
	inventory.setItem(slot, &stack);
	minecraft->selectHotbarSlot(slot);
}
