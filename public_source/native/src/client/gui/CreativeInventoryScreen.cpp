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
#include "../../world/inventory/CraftingRecipes.h"
#include "../../util/Language.h"
#include "../../world/level/tile/Tile.h"
#include <algorithm>
#include <cstdlib>

namespace {
constexpr int cell=26, CloseTab=4, InventoryTab=5, CraftTab=6, ArmorTab=7, CraftButton=8;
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
	}
	if (buttons.empty()) {
		for (int i = 0; i < 4; ++i) buttons.push_back(new Button(i, ""));
		buttons.push_back(new InventoryCloseButton(CloseTab, renderContext));
		for (int id:{InventoryTab,CraftTab,ArmorTab}) buttons.push_back(new Button(id,""));
		buttons.push_back(new Button(CraftButton,Language::instance().get("reconstruction.craft")));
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
			if (button->id<CloseTab) button->ninePatch->mirrorX=button->ninePatchPressed->mirrorX=true;
		}
	}
}

void CreativeInventoryScreen::setupPositions()
{
	// CreativeInventoryScreen::setupPositions @ 0x219e90, right-handed path.
	tabSize = std::clamp((height - 25) / 5 - 2, 12, 30);
	const int panelX = tabSize + 5, panelWidth = std::max(1, width - 2*panelX);
	columns = std::max(1, (panelWidth - 14) / cell);
	gridX = panelX + 7 + std::max(0, panelWidth - 14 - columns * cell) / 2;
	gridY=10;
	gridHeight = std::max(0, height - (category==CraftTab ? 61 : 41));
	scroll = std::clamp(scroll, 0, maxScroll());
	for (auto* button : buttons) {
		const int id=button->id;
		if (id==CraftButton) {
			button->x=width/2-36; button->y=height-49; button->width=72; button->height=17;
			continue;
		}
		button->x=id<CloseTab ? width-tabSize-5 : 5;
		button->y=id==CloseTab ? 2 : height-28-tabSize-(id<CloseTab ? 3-id : ArmorTab-id)*(tabSize+2);
		button->width=button->height=tabSize;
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

int CreativeInventoryScreen::inventoryOffset() const { return category==ArmorTab ? 4 : 0; }

const ItemInstance* CreativeInventoryScreen::gridItem(int index) const
{
	if (category<CloseTab) return items[category][index];
	if (category==CraftTab) return &handRecipes()[index].output;
	auto* player=minecraft->getPlayer();
	return index<inventoryOffset() ? player->getArmor(index) : player->inventory->getItem(index-inventoryOffset());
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
	const int cell=indexAt(x,y);
	return cell>=inventoryOffset() ? cell-inventoryOffset() : -1;
}

int CreativeInventoryScreen::indexAt(int x, int y) const
{
	if (x < gridX || x >= gridX + columns * cell || y < gridY || y >= gridY + gridHeight) return -1;
	const int i = ((y - gridY + scroll) / cell) * columns + (x - gridX) / cell;
	return i < gridCount() ? i : -1;
}

void CreativeInventoryScreen::render(GuiRenderContext& context, int x, int y, float)
{
	if (minecraft) minecraft->renderInventoryHotbar(context,inventoryPick);
	for (auto* button : buttons) {
		if (!button->visible || button->id==CraftButton) continue;
		button->selected = button->id == category;
		button->render(context, x, y);
		const int px = button->x + (tabSize - 16) / 2, py = button->y + (tabSize - 16) / 2;
		if (button->id != CloseTab) {
			const ItemInstance icon = button->id == 0 ? ItemInstance(Tile::redBrick) :
				button->id == 1 ? ItemInstance(Tile::bookshelf) :
				button->id == 2 ? ItemInstance(Item::sword_iron) : button->id==3 ? ItemInstance(Item::seeds_wheat) :
				button->id==InventoryTab ? ItemInstance(Tile::chest) : button->id==CraftTab ? ItemInstance(Tile::workBench) : ItemInstance(Item::chestplate_iron);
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
	for (int i = scroll / cell * columns; i < gridCount(); ++i) {
		const int px = gridX + (i % columns) * cell;
		const int py = gridY + (i / columns) * cell - scroll;
		if (py >= gridY + gridHeight) break;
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
	if (button->id==CloseTab) handleBackEvent(false);
	else if (button->id==CraftButton) {
		if (button->active) CraftingRecipes::craft(*minecraft->getPlayer()->inventory,handRecipes()[recipePick],true);
		updateCraftButton();
	} else if (button->id<CloseTab || localInventory()) { category=button->id; scroll=0; setupPositions(); }
}

void CreativeInventoryScreen::lostFocus()
{
	Screen::lostFocus();
	pressed = -1;
	pressedHotbar = -1;
	scrolling = gridPointer = false;
	splitPointer=false;
}

void CreativeInventoryScreen::mouseClicked(int x, int y, int button)
{
	pressed = indexAt(x, y);
	pressedHotbar = minecraft ? minecraft->hotbarSlotAt(x, y) : -1;
	gridPointer = x >= gridX && x < gridX + columns * cell && y >= gridY && y < gridY + gridHeight;
	startY = lastY = y;
	scrolling = false;
	splitPointer=inventoryPick>=0 && localInventory() && minecraft->getItemMoving() && storageSlotAt(x,y)>=0;
	splitX=x; splitY=y;
	Screen::mouseClicked(x, y, button);
}

void CreativeInventoryScreen::mouseScrolled(int x,int y,double steps)
{
	if (x>=gridX && x<gridX+columns*cell && y>=gridY && y<gridY+gridHeight)
		scroll=std::clamp(scroll-int(steps*cell),0,maxScroll());
}

void CreativeInventoryScreen::mouseMoved(int, int y)
{
	if (splitPointer) return;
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
	const bool split=splitPointer && std::abs(x-splitX)+std::abs(y-splitY)>=4;
	splitPointer=false;
	if (split) {
		auto& inventory=*minecraft->getPlayer()->inventory;
		Container::moveStack(inventory,inventoryPick,inventory,storageSlotAt(x,y),true);
		return;
	}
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
		if (!minecraft->getItemMoving()) { player->changeArmor(index<4 ? -index-1 : index-4); return; }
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
	if (minecraft->getItemMoving()) { catalogPick=choice; inventoryPick=-1; return; }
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
