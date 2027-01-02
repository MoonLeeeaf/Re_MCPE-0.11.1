#include "CreativeInventoryScreen.h"
#include "ItemLabel.h"

#include "Button.h"
#include "GuiRenderContext.h"
#include "NinePatch.h"
#include "InventoryCraftPreview.h"
#include "../MinecraftClient.h"
#include "../../world/entity/player/Inventory.h"
#include "../../world/entity/player/Player.h"
#include "../../world/item/Item.h"
#include "../../world/item/ItemInstance.h"
#include "../../world/item/ArmorItem.h"
#include "../../world/level/Level.h"
#include "../../world/inventory/CraftingRecipes.h"
#include "../../util/Language.h"
#include "../../world/level/tile/Tile.h"
#include <algorithm>
#include <cstdlib>

namespace {
constexpr int AllTab=4, CloseTab=5, InventoryTab=6, CraftTab=7, ArmorTab=8, CraftButton=9;
const auto& handRecipes() { return CraftingRecipes::recipes(CraftingRecipes::Station::Hand); }
}

CreativeInventoryScreen::CreativeInventoryScreen() = default;
CreativeInventoryScreen::~CreativeInventoryScreen() = default;

void CreativeInventoryScreen::init()
{
	for (auto& group : items) group.clear();
	for (auto* item : Item::creativeList) {
		if (!item || item->isNull()) continue;
		const int group = item->tile ? item->tile->category : (item->item ? item->item->category : 4);
		items[std::clamp(group, 1, 4) - 1].push_back(item);
		items[AllTab].push_back(item);
	}
	if (buttons.empty()) {
		for (int i = 0; i < CloseTab; ++i) buttons.push_back(new Button(i, ""));
		buttons.push_back(new InventoryCloseButton(CloseTab));
		for (int id:{InventoryTab,CraftTab,ArmorTab}) buttons.push_back(new Button(id,""));
		buttons.push_back(new Button(CraftButton,Language::instance().get("reconstruction.craft")));
	}
	art.init(renderContext);
	if (renderContext) {
		NinePatchFactory factory(renderContext, "gui/spritesheet.png");
		for (auto* button : buttons) {
			if(button->id==CloseTab || button->id==CraftButton) continue;
			button->setTextScale(1);
			button->setNinePatch(factory.createSymmetrical(IntRectangle(49, 43, 14, 14), 3, 3, 24, 24));
			button->setPressedNinePatch(factory.createSymmetrical(IntRectangle(0, 32, 8, 8), 2, 2, 48, 18));
		}
	}
}

void CreativeInventoryScreen::setupPositions()
{
	const int rows=category==InventoryTab?3:category==ArmorTab?4:5;
	frame.fit(width,height,rows);
	const int cell=frame.cell;
	tabSize=std::min(25,cell);
	const int n=category==CraftTab ? 5 : 9;
	grid.resize(frame.left(),frame.top,n,std::clamp((height-tabSize-34)/cell-1,1,rows),cell,gridCount());
	frame.barY=grid.y+grid.height()+6;
	frame.h=frame.barY-frame.y+cell+7;
	frame.y=std::max(tabSize,(height-frame.h+tabSize)/2);
	const int dy=frame.y+frame.header-grid.y;
	grid.y+=dy; frame.top=frame.storageY=grid.y;
	frame.barY+=dy;
	for (auto* button : buttons) {
		const int id=button->id;
		if (id==CraftButton) {
			button->width=button->height=cell;
			button->x=frame.slotX(8); button->y=grid.y+(grid.height()-cell)/2;
			continue;
		}
		button->x=id==CloseTab ? frame.closeX() : frame.left()+(id<CloseTab?id:id-1)*cell;
		button->y=id==CloseTab ? frame.y : frame.y-tabSize+1;
		button->width=button->height=id==CloseTab ? frame.header : tabSize;
		button->visible=button->active=id<InventoryTab || localInventory();
	}
	updateCraftButton();
}

void CreativeInventoryScreen::updateCraftButton()
{
	for (auto* button:buttons) if (button->id==CraftButton) {
		button->visible=category==CraftTab && localInventory();
		button->active=button->visible && recipePick>=0 && CraftingRecipes::craft(*minecraft->getPlayer()->inventory,handRecipes()[recipePick],false);
	}
}

int CreativeInventoryScreen::maxScroll() const
{
	return grid.limit(gridCount());
}

bool CreativeInventoryScreen::localInventory() const
{
	return minecraft && minecraft->getPlayer() && minecraft->getPlayer()->inventory &&
	       minecraft->getLevel() && !minecraft->getLevel()->isClientSide;
}

int CreativeInventoryScreen::gridCount() const
{
	if (category<CloseTab) return int(items[category].size());
	if (!localInventory()) return 0;
	if (category==CraftTab) return int(handRecipes().size());
	return inventoryOffset()+27;
}

int CreativeInventoryScreen::inventoryOffset() const { return category==ArmorTab ? 9 : 0; }

int CreativeInventoryScreen::inventorySlot(int index) const
{
	if (index<inventoryOffset()) return -1;
	const int slot=index-inventoryOffset()+9;
	if (category==ArmorTab) {
		const auto* stack=minecraft->getPlayer()->inventory->getItem(slot);
		if (!stack || !dynamic_cast<const ArmorItem*>(stack->item)) return -1;
	}
	return slot;
}

const ItemInstance* CreativeInventoryScreen::gridItem(int index) const
{
	if (category<CloseTab) return items[category][index];
	if (category==CraftTab) return &handRecipes()[index].output;
	auto* player=minecraft->getPlayer();
	if (category==ArmorTab && index<4) return player->getArmor(index);
	const int slot=inventorySlot(index);
	return slot<0 ? nullptr : player->inventory->getItem(slot);
}

void CreativeInventoryScreen::useSlot(int slot)
{
	auto* player=minecraft->getPlayer();
	auto& inventory=*player->inventory;
	const bool move=minecraft->getItemMoving();
	if (move && catalogPick) {
		auto stack=*catalogPick;
		stack.count=std::max(1,stack.getMaxStackSize());
		inventory.setItem(slot,&stack);
		catalogPick=nullptr;
	} else if (move && inventoryPick>=0 && localInventory()) {
		const int source=inventoryPick;
		const auto* a=inventory.getItem(source);
		const auto* b=inventory.getItem(slot);
		const bool merging=source!=slot && a && b && ItemInstance::isStackable(b,a);
		Container::moveStack(inventory,source,inventory,slot,false);
		if (!merging || !inventory.getItem(source)) inventoryPick=-1;
	} else if (move && localInventory()) {
		if (const auto* item=inventory.getItem(slot); item && !item->isNull()) { inventoryPick=slot; return; }
	} else if (!move && localInventory() && category==InventoryTab && slot>=minecraft->hotbarItemSlots() && minecraft->hotbarItemSlots()>0) {
		inventory.swapSlots(slot,inventory.getSelectedSlot());
	}
	if (slot<minecraft->hotbarItemSlots()) minecraft->selectHotbarSlot(slot);
}

int CreativeInventoryScreen::storageSlotAt(int x,int y) const
{
	const int hotbar=frame.hotbarAt(x,y);
	if (hotbar>=0) return hotbar;
	if (category!=InventoryTab && category!=ArmorTab) return -1;
	return inventorySlot(indexAt(x,y));
}

int CreativeInventoryScreen::indexAt(int x, int y) const
{
	const int i=grid.hit(x,y);
	return i < gridCount() ? i : -1;
}

void CreativeInventoryScreen::render(GuiRenderContext& context, int x, int y, float)
{
	grid.motion.advance(grid.scroll,maxScroll());
	renderBackground(context);
	art.frame(context,frame.x,frame.y,frame.w,frame.h);
	const int cell=grid.cell;
	for (auto* button : buttons) {
		if (!button->visible || button->id==CraftButton) continue;
		button->selected = button->id == category;
		button->render(context, x, y);
		const int px = button->x + (button->width - 16) / 2, py = button->y + (tabSize - 16) / 2;
		if (button->id != CloseTab) {
			const ItemInstance icon = button->id == 0 ? ItemInstance(Tile::redBrick) :
				button->id == 1 ? ItemInstance(Tile::bookshelf) :
				button->id == 2 ? ItemInstance(Item::sword_iron) : button->id==3 ? ItemInstance(Item::seeds_wheat) :
				button->id==AllTab ? ItemInstance(Item::compass) : button->id==InventoryTab ? ItemInstance(Tile::chest) : button->id==CraftTab ? ItemInstance(Tile::workBench) : ItemInstance(Item::chestplate_iron);
			context.drawItem(&icon, px, py);
		}
	}
	const bool desktop=minecraft && minecraft->usesDesktopInput();
	const auto title=!desktop && catalogPick && !catalogPick->isNull() ? ItemLabel::name(*catalogPick) :
	    Language::instance().get(category==CraftTab?"container.crafting":"container.creative");
	InventoryArt::label(context,title,frame.left(),frame.y+3,frame.w-28);
	updateCraftButton();
	const int hover=indexAt(x,y);
	context.setClip(grid.x,grid.y,grid.width(),grid.height());
	for (int i = std::max(0,grid.scroll / cell) * grid.columns; i < gridCount(); ++i) {
		const int px = grid.x + (i % grid.columns) * cell;
		const int py = grid.y + (i / grid.columns) * cell - grid.scroll;
		if (py >= grid.y + grid.height()) break;
		if (category==ArmorTab && i>=4 && inventorySlot(i)<0) continue;
		const auto* item=gridItem(i);
		const bool selected=(category==CraftTab && i==recipePick) || (catalogPick && catalogPick==item) ||
		    (inventoryPick>=0 && (category==InventoryTab || category==ArmorTab) && inventorySlot(i)==inventoryPick);
		art.slot(context,px,py,cell,item,selected,hover==i,category>=InventoryTab);
		if ((!item || item->isNull()) && category==ArmorTab && i<4) {
			const ItemInstance icon(i==0 ? Item::helmet_iron : i==1 ? Item::chestplate_iron : i==2 ? Item::leggings_iron : Item::boots_iron);
			context.drawItem(&icon,px+(cell-16)/2,py+(cell-16)/2);
			context.fill(px+2,py+2,cell-4,cell-4,0x88000000u);
		}
		if (category==CraftTab && !CraftingRecipes::craft(*minecraft->getPlayer()->inventory,handRecipes()[i],false))
			context.fill(px+2,py+2,cell-4,cell-4,0x88000000u);
	}
	context.clearClip();
	grid.scrollbar(context,gridCount());
	const auto* hint=hover>=0 ? gridItem(hover) : catalogPick;
	if (minecraft && minecraft->getPlayer() && minecraft->getPlayer()->inventory) for(int i=0;i<9;++i) {
		const auto* stack=minecraft->getPlayer()->inventory->getItem(i);
		const bool over=frame.hotbarAt(x,y)==i;
		art.slot(context,frame.slotX(i),frame.barY,cell,stack,i==inventoryPick,over);
		if(i==minecraft->getPlayer()->inventory->getSelectedSlot())
			context.fill(frame.slotX(i)+1,frame.barY+cell-2,cell-2,1,0xffa5df55u);
		if(over) hint=stack;
	}
	if (category==CraftTab && localInventory()) {
		drawInventoryCraftPreview(context,*minecraft->getPlayer()->inventory,2,frame.slotX(5)+5,grid.y+(grid.height()-2*cell)/2,cell,
		    recipePick>=0 ? &handRecipes()[recipePick] : nullptr,buttons.back(),art);
		if(recipePick>=0 && buttons.back()->pointInside(x,y)) hint=&handRecipes()[recipePick].output;
	}
	if (desktop) InventoryArt::tooltip(context,hint,x,y,width,height);
}

bool CreativeInventoryScreen::handleBackEvent(bool down)
{
	if (!down && minecraft) minecraft->setScreen(nullptr);
	return true;
}

void CreativeInventoryScreen::buttonClicked(Button* button)
{
	if (button->id==CloseTab) handleBackEvent(false);
	else if (button->id==CraftButton) {
		if (button->active) CraftingRecipes::craft(*minecraft->getPlayer()->inventory,handRecipes()[recipePick],true);
		updateCraftButton();
	} else if (button->id<CloseTab || localInventory()) { category=button->id; grid.scroll=0; setupPositions(); }
}

void CreativeInventoryScreen::lostFocus()
{
	grid.motion.stop(grid.scroll,maxScroll());
	Screen::lostFocus();
	pressed = -1;
	pressedHotbar = -1;
	scrolling = gridPointer = false;
	splitGesture.reset();
}

void CreativeInventoryScreen::mouseClicked(int x, int y, int button)
{
	grid.motion.stop(grid.scroll,maxScroll());
	pressed = indexAt(x, y);
	pressedHotbar = frame.hotbarAt(x,y);
	gridPointer = grid.contains(x,y);
	startY = lastY = y;
	scrolling = false;
	splitGesture.reset();
	if (inventoryPick>=0 && localInventory() && minecraft->getItemMoving())
		if (const int slot=storageSlotAt(x,y); slot>=0) splitGesture.begin(x,y,slot);
	Screen::mouseClicked(x, y, button);
}

void CreativeInventoryScreen::mouseScrolled(int x,int y,double steps)
{
	if (grid.contains(x,y)) grid.motion.wheel(grid.scroll,-int(steps*grid.cell),maxScroll());
}

void CreativeInventoryScreen::mouseMoved(int x, int y)
{
	if (splitGesture.active()) {
		if (localInventory() && minecraft->getItemMoving()) {
			const int target=storageSlotAt(x,y);
			if (splitGesture.move(x,y,target) && target>=0) {
				auto& inventory=*minecraft->getPlayer()->inventory;
				Container::moveStack(inventory,inventoryPick,inventory,target,true);
			}
		}
		return;
	}
	if (!gridPointer) return;
	scrolling = scrolling || std::abs(y - startY) >= 4;
	if (scrolling) grid.motion.drag(grid.scroll,lastY-y,maxScroll());
	lastY = y;
}

// CreativeInventoryScreen::addItem @ 0x2308f8, using reconstructed slots.
void CreativeInventoryScreen::mouseReleased(int x, int y, int button)
{
	grid.motion.release();
	const int index = pressed;
	pressed = -1;
	gridPointer = false;
	const int slotHit = pressedHotbar;
	pressedHotbar = -1;
	if (splitGesture.active()) mouseMoved(x,y);
	const bool split=splitGesture.didDrag();
	splitGesture.reset();
	if (split) return;
	if (minecraft && slotHit >= 0 && slotHit == frame.hotbarAt(x,y)) {
		if (category==ArmorTab && localInventory() && !minecraft->getItemMoving()) {
			if(minecraft->getPlayer()->changeArmor(slotHit)) { inventoryPick=-1; catalogPick=nullptr; }
		} else if (minecraft->getPlayer() && minecraft->getPlayer()->inventory) useSlot(slotHit);
		return;
	}
	if (scrolling || index < 0 || index != indexAt(x, y)) {
		Screen::mouseReleased(x, y, button);
		return;
	}
	auto* player = minecraft ? minecraft->getPlayer() : nullptr;
	if (!player || !player->inventory) return;
	auto& inventory = *player->inventory;
	if (category==CraftTab) {
		recipePick=index;
		updateCraftButton();
		return;
	}
	if (category==InventoryTab) { useSlot(inventorySlot(index)); return; }
	if (category==ArmorTab) {
		if (index>=4) {
			if (const int slot=inventorySlot(index); slot>=0 && player->changeArmor(slot)) { inventoryPick=-1; catalogPick=nullptr; }
		}
		else if (catalogPick) {
			const auto* armor=dynamic_cast<const ArmorItem*>(catalogPick->item);
			if (armor && armor->slot==index) {
				auto stack=*catalogPick; stack.count=1;
				player->setArmor(index,&stack);
				catalogPick=nullptr;
			}
		} else if (minecraft->getItemMoving() && inventoryPick>=0) {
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
	if (minecraft->getItemMoving()) {
		if (inventoryPick>=0 && localInventory()) {
			inventory.setItem(inventoryPick,nullptr);
			inventoryPick=-1;
			catalogPick=nullptr;
			return;
		}
		catalogPick=choice;
		return;
	}
	for (int i = 0; i < slots; ++i) {
		const auto* existing = inventory.getItem(i);
		if (i != slot && existing && existing->getId() == choice->getId() && existing->getAuxValue() == choice->getAuxValue()) {
			inventory.setItem(i, inventory.getItem(slot));
			break;
		}
	}
	auto stack=*choice;
	stack.count=std::max(1,stack.getMaxStackSize());
	inventory.setItem(slot, &stack);
	minecraft->selectHotbarSlot(slot);
}
