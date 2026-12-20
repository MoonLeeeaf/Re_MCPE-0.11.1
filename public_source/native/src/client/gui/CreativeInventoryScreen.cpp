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
constexpr int cell=26, AllTab=4, CloseTab=5, InventoryTab=6, CraftTab=7, ArmorTab=8, CraftButton=9;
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
		buttons.push_back(new InventoryCloseButton(CloseTab, renderContext));
		for (int id:{InventoryTab,CraftTab,ArmorTab}) buttons.push_back(new Button(id,""));
		buttons.push_back(new Button(CraftButton,Language::instance().get("reconstruction.craft")));
	}
	if (renderContext) {
		NinePatchFactory factory(renderContext, "gui/spritesheet.png");
		panel.reset(factory.createSymmetrical(IntRectangle(34, 43, 14, 14), 3, 3, 32, 32));
		gridFrame.reset(factory.createSymmetrical(IntRectangle(0, 32, 7, 7), 2, 2, 7, 7));
		gridFrame->exclude(4);
		slotPanel.reset(factory.createSymmetrical({0,32,8,8},3,3));
		for (auto* button : buttons) {
			button->setTextScale(1);
			button->setNinePatch(factory.createSymmetrical(IntRectangle(49, 43, 14, 14), 3, 3, 24, 24));
			button->setPressedNinePatch(factory.createSymmetrical(IntRectangle(0, 32, 8, 8), 2, 2, 48, 18));
			if (button->id<CloseTab) button->ninePatch->mirrorX=button->ninePatchPressed->mirrorX=true;
		}
	}
}

void CreativeInventoryScreen::setupPositions()
{
	// CreativeInventoryScreen::setupPositions @ 0x219e90, right-handed path.
	tabSize = std::clamp((height - 28) / 5 - 2, 8, 30);
	const int panelX = tabSize + 5, panelWidth = std::max(1, width - 2*panelX);
	columns = std::max(1, (panelWidth - 14) / cell);
	gridX = panelX + 7 + std::max(0, panelWidth - 14 - columns * cell) / 2;
	if (category==CraftTab) {
		columns=std::max(1,columns/2);
		gridX=panelX+7;
	}
	previewX=gridX+columns*cell+4;
	previewWidth=std::max(1,panelX+panelWidth-7-previewX);
	gridY=10;
	gridHeight = std::max(0, height - 41);
	scrollMotion.stop(scroll,maxScroll());
	for (auto* button : buttons) {
		const int id=button->id;
		if (id==CraftButton) {
			button->width=std::min(74,previewWidth); button->height=19;
			button->x=previewX+(previewWidth-button->width)/2; button->y=height-46;
			continue;
		}
		// Overlap the panel border so transparent atlas edges cannot expose a gap.
		button->x=id<CloseTab ? panelX+panelWidth-3 : 5;
		button->y=id==CloseTab ? 2 :
		    height-28-tabSize-(id<CloseTab ? id : id-InventoryTab)*(tabSize+2);
		button->width=tabSize+(id==CloseTab ? 0 : 3);
		button->height=tabSize;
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
	return std::max(0, ((gridCount() + columns - 1) / columns) * cell - gridHeight);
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
	return inventoryOffset()+minecraft->getPlayer()->inventory->getContainerSize();
}

int CreativeInventoryScreen::inventoryOffset() const { return category==ArmorTab ? ((4+columns-1)/columns)*columns : 0; }

int CreativeInventoryScreen::inventorySlot(int index) const
{
	if (index<inventoryOffset()) return -1;
	const int slot=index-inventoryOffset();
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
	return player->inventory->getItem(inventorySlot(index));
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
	const int hotbar=minecraft->hotbarSlotAt(x,y);
	if (hotbar>=0 && hotbar<minecraft->hotbarItemSlots()) return hotbar;
	if (category!=InventoryTab && category!=ArmorTab) return -1;
	return inventorySlot(indexAt(x,y));
}

int CreativeInventoryScreen::indexAt(int x, int y) const
{
	if (x < gridX || x >= gridX + columns * cell || y < gridY || y >= gridY + gridHeight) return -1;
	if (y-gridY+scroll<0) return -1;
	const int i = ((y - gridY + scroll) / cell) * columns + (x - gridX) / cell;
	return i < gridCount() ? i : -1;
}

void CreativeInventoryScreen::render(GuiRenderContext& context, int x, int y, float)
{
	scrollMotion.advance(scroll,maxScroll());
	if (minecraft) minecraft->renderInventoryHotbar(context,inventoryPick);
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
	const int panelX=tabSize+5, panelWidth=std::max(1,width-2*panelX);
	if (panel) {
		panel->setSize(panelWidth, std::max(1, height - 25));
		panel->draw(context, panelX, 2);
	} else context.fill(panelX,2,panelWidth,std::max(1,height-25),0xffc6c6c6u);
	updateCraftButton();
	for (auto* button:buttons) if (button->id==CraftButton) button->render(context,x,y);
	if (!gridHeight) return;
	// CreativeInventoryScreen::render and Touch::InventoryPane::renderBatch use opaque RGB 0.2.
	context.fill(gridX, gridY, columns * cell, gridHeight, 0xff333333u);
	if (gridFrame) {
		gridFrame->setSize(columns * cell + 2, gridHeight + 2);
		gridFrame->draw(context, gridX - 1, gridY - 1);
	}
	context.setClip(gridX, gridY, columns * cell, gridHeight);
	for (int i = std::max(0,scroll / cell) * columns; i < gridCount(); ++i) {
		const int px = gridX + (i % columns) * cell;
		const int py = gridY + (i / columns) * cell - scroll;
		if (py >= gridY + gridHeight) break;
		if (category==ArmorTab && i>=4 && inventorySlot(i)<0) continue;
		// Touch::InventoryPane::renderBatch @ 0x2bd0f8: 16x16 slot sprite stretched to a cell.
		constexpr float uv = 1.f / 256.f;
		context.drawTexturePart("gui/gui.png",px,py,cell,cell,200*uv,46*uv,216*uv,62*uv);
		if (i == pressed && !scrolling) context.fill(px + 1, py + 1, cell - 2, cell - 2, 0x40FFFFFFu);
		const auto* item=gridItem(i);
		if ((category==CraftTab && i==recipePick) || (catalogPick && catalogPick==item) || (inventoryPick>=0 && (category==InventoryTab || category==ArmorTab) && i==inventoryPick+inventoryOffset()))
			context.fill(px+1,py+1,cell-2,cell-2,0x60ffff80u);
		if (item && !item->isNull()) {
			context.drawItem(item, px + 5, py + 5);
			if (category>=InventoryTab && item->count>1) {
				const std::string count=item->count>99 ? "99+" : std::to_string(item->count);
				context.drawTextScaled(count,px+3,py+3,0xffccccccu,1,true);
			}
		} else if (category==ArmorTab && i<4) {
			const ItemInstance icon(i==0 ? Item::helmet_iron : i==1 ? Item::chestplate_iron : i==2 ? Item::leggings_iron : Item::boots_iron);
			context.drawItem(&icon,px+5,py+5);
			context.fill(px+2,py+2,cell-4,cell-4,0x88000000u);
		}
		if (category==CraftTab && !CraftingRecipes::craft(*minecraft->getPlayer()->inventory,handRecipes()[i],false))
			context.fill(px+2,py+2,cell-4,cell-4,0x88000000u);
	}
	context.clearClip();
	if(catalogPick && !catalogPick->isNull()) {
		context.fill(gridX,gridY+gridHeight-23,columns*cell,23,0xdd202020u);
		ItemLabel::draw(context,*catalogPick,gridX+columns*cell/2,gridY+gridHeight-10);
	}
	if (category==CraftTab && localInventory())
		drawInventoryCraftPreview(context,*minecraft->getPlayer()->inventory,2,previewX,previewWidth,gridY,gridHeight,
		    recipePick>=0 ? &handRecipes()[recipePick] : nullptr,buttons.back(),slotPanel.get());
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
	} else if (button->id<CloseTab || localInventory()) { category=button->id; scroll=0; setupPositions(); }
}

void CreativeInventoryScreen::lostFocus()
{
	scrollMotion.stop(scroll,maxScroll());
	Screen::lostFocus();
	pressed = -1;
	pressedHotbar = -1;
	scrolling = gridPointer = false;
	splitGesture.reset();
}

void CreativeInventoryScreen::mouseClicked(int x, int y, int button)
{
	scrollMotion.stop(scroll,maxScroll());
	pressed = indexAt(x, y);
	pressedHotbar = minecraft ? minecraft->hotbarSlotAt(x, y) : -1;
	gridPointer = x >= gridX && x < gridX + columns * cell && y >= gridY && y < gridY + gridHeight;
	startY = lastY = y;
	scrolling = false;
	splitGesture.reset();
	if (inventoryPick>=0 && localInventory() && minecraft->getItemMoving())
		if (const int slot=storageSlotAt(x,y); slot>=0) splitGesture.begin(x,y,slot);
	Screen::mouseClicked(x, y, button);
}

void CreativeInventoryScreen::mouseScrolled(int x,int y,double steps)
{
	if (x>=gridX && x<gridX+columns*cell && y>=gridY && y<gridY+gridHeight)
		scrollMotion.wheel(scroll,-int(steps*cell),maxScroll());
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
	if (scrolling) scrollMotion.drag(scroll,lastY-y,maxScroll());
	lastY = y;
}

// CreativeInventoryScreen::addItem @ 0x2308f8, using reconstructed slots.
void CreativeInventoryScreen::mouseReleased(int x, int y, int button)
{
	scrollMotion.release();
	const int index = pressed;
	pressed = -1;
	gridPointer = false;
	const int slotHit = pressedHotbar;
	pressedHotbar = -1;
	if (splitGesture.active()) mouseMoved(x,y);
	const bool split=splitGesture.didDrag();
	splitGesture.reset();
	if (split) return;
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
	if (category==CraftTab) {
		recipePick=index;
		updateCraftButton();
		return;
	}
	if (category==InventoryTab) { useSlot(index); return; }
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
