#include "SurvivalInventoryScreen.h"
#include "InventoryCraftPreview.h"
#include "../../world/level/Level.h"

#include "Button.h"
#include "GuiRenderContext.h"
#include "NinePatch.h"
#include "../MinecraftClient.h"
#include "../../util/Language.h"
#include "../../world/entity/player/Inventory.h"
#include "../../world/entity/player/Player.h"
#include "../../world/inventory/InventoryMenu.h"
#include "../../world/item/Item.h"
#include "../../world/item/ArmorItem.h"
#include "../../world/item/ItemInstance.h"
#include "../../world/level/tile/Tile.h"
#include "../../world/level/TileSource.h"
#include <algorithm>
#include <cstdlib>

namespace {
constexpr int cell = 26;
constexpr int gridY = 10;
constexpr int craftButtonId = 20;

using CraftingType = SurvivalInventoryScreen::CraftingType;
using CraftingRecipes::craft;
using CraftingRecipes::recipes;
}

SurvivalInventoryScreen::SurvivalInventoryScreen(Player* player_)
	: BaseContainerScreen(new InventoryMenu(player_ ? player_->inventory : nullptr)),
	  player(player_), selectedTab(0), guiX(0), guiY(2)
{
}

SurvivalInventoryScreen::~SurvivalInventoryScreen() { delete menu; }

SurvivalInventoryScreen::SurvivalInventoryScreen(Player* player, const TilePos& station, CraftingType type)
	: SurvivalInventoryScreen(player)
{
	craftingType = type;
	selectedTab = 1;
	stationX = station.x; stationY = station.y; stationZ = station.z;
}

void SurvivalInventoryScreen::init()
{
	BaseContainerScreen::init();
	if (buttons.empty()) {
		for (int i = 0; i < 3; ++i) buttons.push_back(new Button(i, ""));
		buttons.push_back(new InventoryCloseButton(3, renderContext));
		auto* craftButton = new Button(craftButtonId, Language::instance().get("reconstruction.craft"));
		craftButton->setTextScale(1);
		craftButton->visible = selectedTab == 1;
		craftButton->active = false;
		buttons.push_back(craftButton);
	}
	if (!renderContext) return;
	NinePatchFactory factory(renderContext, "gui/spritesheet.png");
	panel.reset(factory.createSymmetrical(IntRectangle(34, 43, 14, 14), 3, 3));
	insetPanel.reset(factory.createSymmetrical({0, 32, 7, 7}, 2, 2));
	insetPanel->exclude(4);
	slotPanel.reset(factory.createSymmetrical({0, 32, 8, 8}, 3, 3));
	const bool leftHanded = minecraft && minecraft->getLeftHanded();
	for (Button* button : buttons) {
		button->setNinePatch(button->id == craftButtonId
			? factory.createSymmetrical({8, 32, 8, 8}, 2, 2)
			: factory.createSymmetrical(leftHanded ? IntRectangle(65, 55, 14, 14) : IntRectangle(49, 43, 14, 14), 3, 3));
		button->setPressedNinePatch(factory.createSymmetrical(IntRectangle(0, 32, 8, 8), 2, 2));
	}
}

// SurvivalInventoryScreen::setupPositions @ 0x250640, local touch layout.
void SurvivalInventoryScreen::setupPositions()
{
	tabSize = std::clamp((height - 25) / 5 - 2, 12, 30);
	const bool leftHanded = minecraft && minecraft->getLeftHanded();
	guiX = leftHanded ? 2 : tabSize + 2;
	const int innerWidth = std::max(0, width - tabSize - 18);
	columns = std::max(1, innerWidth / cell);
	gridX = guiX + 7 + std::max(0, innerWidth - columns * cell) / 2;
	gridHeight = std::max(0, height - 41);
	recipeColumns = std::max(1, columns / 2);
	previewX = gridX + recipeColumns * cell + 4;
	previewWidth = std::max(1, guiX + width - tabSize - 8 - previewX);
	const int listColumns = selectedTab == 1 ? recipeColumns : columns;
	const int rows = (gridCount() + listColumns - 1) / listColumns;
	scrollMotion.stop(scroll,std::max(0,rows*cell-gridHeight));
	for (Button* button : buttons) {
		if (button->id == craftButtonId) {
			button->width = std::min(74, previewWidth);
			button->height = 19;
			button->x = previewX + (previewWidth - button->width) / 2;
			button->y = std::clamp(height - 46, gridY, gridY + 87);
			continue;
		}
		button->x = leftHanded ? width - tabSize - 4 : 5;
		button->y = button->id == 3 ? 2 : height - 28 - tabSize - button->id * (tabSize + 2);
		button->width = tabSize;
		button->height = tabSize - (button->id == 3 ? 1 : 0);
	}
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

void SurvivalInventoryScreen::drawSlotItemAt(GuiRenderContext& context, const ItemInstance* item, int x, int y)
{
	if (!item || item->isNull()) return;
	context.drawItem(item, x, y);
	if (item->count > 1) {
		// Touch::InventoryPane delegates stack labels to Gui::renderSlotText.
		const auto count = item->count > 99 ? "99+" : std::to_string(item->count);
		context.drawTextScaled(count, x - 2, y - 2, 0xffccccccu, 1, true);
	}
}

void SurvivalInventoryScreen::render(GuiRenderContext& context, int x, int y, float)
{
	scrollMotion.advance(scroll,scrollLimit());
	if (minecraft) minecraft->renderInventoryHotbar(context,moveSource);
	for (Button* button : buttons) {
		if (button->id == craftButtonId) continue;
		button->selected = button->id == selectedTab;
		button->render(context, x, y);
		const int px = button->x + (tabSize - 16) / 2;
		const int py = button->y + (tabSize - 16) / 2;
		if (button->id != 3) {
			const ItemInstance icon = button->id == 0 ? ItemInstance(Tile::chest) :
				button->id == 1 ? ItemInstance(craftingType == CraftingType::Stonecutter ? Tile::stonecutterBench : Tile::workBench)
				                : ItemInstance(Item::chestplate_iron);
			context.drawItem(&icon, px, py);
		}
	}
	if (panel) {
		panel->setSize(std::max(1, width - tabSize - 4), std::max(1, height - 25));
		panel->draw(context, guiX, guiY);
	} else context.fill(guiX, guiY, std::max(1, width - tabSize - 4), std::max(1, height - 25), 0xffc6c6c6u);
	if (!player || !player->inventory || !gridHeight) return;
	const int visibleHeight = gridHeight;
	const int listColumns = selectedTab == 1 ? recipeColumns : columns;
	// The original inventory and crafting panes use opaque RGB 0.2.
	context.fill(gridX, gridY, listColumns * cell, visibleHeight, 0xff333333u);
	if (insetPanel && selectedTab != 1) {
		insetPanel->setSize(listColumns * cell + 2, visibleHeight + 2);
		insetPanel->draw(context, gridX - 1, gridY - 1);
	}
	context.setClip(gridX, gridY, listColumns * cell, visibleHeight);
	const auto drawListSlot = [&](int px, int py) {
		// Touch::InventoryPane::renderBatch @ 0x2bd0f8.
		constexpr float uv = 1.f / 256.f;
		context.drawTexturePart("gui/gui.png", px, py, cell, cell, 200*uv, 46*uv, 216*uv, 62*uv);
	};
	if (selectedTab == 0) {
		for (int i = std::max(0,scroll / cell) * columns; i < gridCount(); ++i) {
			const int px = gridX + i % columns * cell;
			const int py = gridY + i / columns * cell - scroll;
			if (py >= gridY + visibleHeight) break;
			const bool selected = i == player->inventory->getSelectedSlot();
			drawListSlot(px, py);
			if (selected) context.fill(px + 2, py + 2, cell - 4, cell - 4, 0x665ca330u);
			if (i==moveSource) context.fill(px+1,py+1,cell-2,cell-2,0x90ffff80u);
			drawSlotItemAt(context, player->inventory->getItem(i), px + 5, py + 5);
		}
	} else if (selectedTab == 2) {
		for (int i = std::max(0,scroll / cell) * columns; i < gridCount(); ++i) {
			const int px = gridX + i % columns * cell, py = gridY + i / columns * cell - scroll;
			if (py >= gridY + visibleHeight) break;
			const auto* stack = i < 4 ? player->getArmor(i) : player->inventory->getItem(i - 4);
			if (i >= 4 && (!stack || stack->isNull() || !dynamic_cast<const ArmorItem*>(stack->item))) continue;
			context.fill(px + 2, py + 2, cell - 4, cell - 4, i < 4 ? 0x88000000u : 0x44000000u);
			drawSlotItemAt(context, stack, px + 5, py + 5);
		}
	} else {
		for (int i = std::max(0,scroll / cell) * recipeColumns; i < gridCount(); ++i) {
			const int px = gridX + i % recipeColumns * cell, py = gridY + i / recipeColumns * cell - scroll;
			if (py >= gridY + visibleHeight) break;
			const auto& recipe = recipes(craftingType)[i];
			drawListSlot(px, py);
			if (i == selectedRecipe) context.fill(px + 2, py + 2, cell - 4, cell - 4, 0x66ffffffu);
			drawSlotItemAt(context, &recipe.output, px + 5, py + 5);
			if (!craft(*player->inventory, recipe, false)) context.fill(px + 2, py + 2, cell - 4, cell - 4, 0x88000000u);
		}
	}
	context.clearClip();
	if (selectedTab == 1) renderCraftPreview(context);
	buttons.back()->render(context, x, y);
}

// renderCraftingScreen @ 0x234e9c: centered 2x2 / 3x3 ingredient preview.
void SurvivalInventoryScreen::renderCraftPreview(GuiRenderContext& context)
{
	drawInventoryCraftPreview(context,*player->inventory,craftingType==CraftingType::Hand ? 2 : 3,
	    previewX,previewWidth,gridY,gridHeight,selectedRecipe>=0 ? &recipes(craftingType)[selectedRecipe] : nullptr,
	    buttons.back(),slotPanel.get());
}

void drawInventoryCraftPreview(GuiRenderContext& context,Inventory& inventory,int size,
                               int previewX,int previewWidth,int gridY,int gridHeight,
                               const CraftingRecipes::Recipe* recipe,const Button* button,NinePatchLayer* slotPanel)
{
	if (previewWidth < 4) return;
	const int step = std::clamp(std::min((previewWidth - 4) / size, (button->y - gridY - 18) / 3), 8, 20);
	const int left = previewX + (previewWidth - size * step) / 2;
	const int top = gridY + (3 - size) * step / 2;
	std::vector<int> available;
	if (recipe) {
		for (const auto& input : recipe->ingredients) {
			int count = 0;
			for (int slot = 0; slot < inventory.getContainerSize(); ++slot) {
				const auto* stack = inventory.getItem(slot);
				if (stack && input.matches(*stack)) count += stack->count;
			}
			available.push_back(count);
		}
	}
	context.setClip(previewX, gridY, previewWidth, gridHeight);
	for (int row = 0; row < size; ++row) for (int col = 0; col < size; ++col) {
		const int x = left + col * step, y = top + row * step;
		if (slotPanel) { slotPanel->setSize(step, step); slotPanel->draw(context, x, y); }
		else context.fill(x + 1, y + 1, step - 2, step - 2, 0xff777777u);
		if (!recipe) continue;
		const int ingredient = recipe->pattern[row * 3 + col] - 'A';
		if (ingredient < 0 || ingredient >= static_cast<int>(recipe->ingredients.size())) continue;
		const auto& input = recipe->ingredients[ingredient];
		const ItemInstance sample(input.id, 1, std::max(0, input.data));
		context.drawItem(&sample, x + (step - 16) / 2, y + (step - 16) / 2);
		if (available[ingredient]-- <= 0) context.fill(x + 1, y + 1, step - 2, step - 2, 0x88600000u);
	}
	if (recipe) {
		const auto& output = recipe->output;
		const auto key = output.tile ? output.tile->getDescriptionId() : output.item ? output.item->getDescriptionId(&output) : std::string();
		const auto name = key.empty() ? std::string() : Language::instance().get(key + ".name");
		const int center = previewX + previewWidth / 2;
		const int resultY = button->y - 17;
		const auto count = std::to_string(output.count) + " x";
		const int textWidth = context.getTextWidth(count, 1);
		context.drawTextScaled(count, center - (textWidth + 20) / 2, resultY + 4, 0xffffffffu, 1, true);
		context.drawItem(&output, center + (textWidth - 12) / 2, resultY);
		if (resultY - (top + step * size) >= 9)
			context.drawTextScaled(name, center - context.getTextWidth(name, 1) / 2,
			                       resultY - 9, button->active ? 0xffffffffu : 0xffbbbbbb, 1, true);
	}
	context.clearClip();
}

bool SurvivalInventoryScreen::handleBackEvent(bool down)
{
	if (!down && minecraft) minecraft->setScreen(nullptr);
	return true;
}

void SurvivalInventoryScreen::lostFocus()
{
	scrollMotion.stop(scroll,scrollLimit());
	splitGesture.reset();
	Screen::lostFocus();
	pressedHotbar = -1;
	pressedGrid = -1;
	scrolling = false;
}

void SurvivalInventoryScreen::mouseClicked(int x, int y, int button)
{
	scrollMotion.stop(scroll,scrollLimit());
	pressedHotbar = minecraft ? minecraft->hotbarSlotAt(x, y) : -1;
	pressedGrid = gridIndex(x, y);
	scrolling = pressedGrid >= 0;
	downX = x;
	downY = lastY = y;
	dragged = false;
	splitGesture.reset();
	if (itemMoving() && moveSource>=0)
		if (const int slot=storageSlotAt(x,y); slot>=0) splitGesture.begin(x,y,slot);
	Screen::mouseClicked(x, y, button);
}

int SurvivalInventoryScreen::scrollLimit() const
{
	const int cols=std::max(1,selectedTab==1 ? recipeColumns : columns);
	return std::max(0,(gridCount()+cols-1)/cols*cell-gridHeight);
}

void SurvivalInventoryScreen::mouseScrolled(int x,int y,double steps)
{
	const int cols=selectedTab==1 ? recipeColumns : columns;
	if (x<gridX || x>=gridX+cols*cell || y<gridY || y>=gridY+gridHeight) return;
	const int maxScroll=std::max(0,(gridCount()+cols-1)/cols*cell-gridHeight);
	scrollMotion.wheel(scroll,-int(steps*cell),maxScroll);
}

void SurvivalInventoryScreen::mouseMoved(int x, int y)
{
	if (splitGesture.active()) {
		const int target=storageSlotAt(x,y);
		if (splitGesture.move(x,y,target) && target>=0 && moveSource>=0 && itemMoving()) moveStackAt(target,true);
		return;
	}
	if (!scrolling || !player || !player->inventory) return;
	if (!dragged && std::abs(x - downX) + std::abs(y - downY) < 4) return;
	dragged = true;
	const int count = gridCount();
	const int cols = selectedTab == 1 ? recipeColumns : columns;
	const int maxScroll = std::max(0, (count + cols - 1) / cols * cell - gridHeight);
	scrollMotion.drag(scroll,lastY-y,maxScroll);
	lastY = y;
}

void SurvivalInventoryScreen::mouseReleased(int x, int y, int button)
{
	scrollMotion.release();
	if (splitGesture.active()) mouseMoved(x,y);
	const bool split=splitGesture.didDrag();
	splitGesture.reset();
	scrolling = false;
	const int grid = pressedGrid;
	pressedGrid = -1;
	const int slot = pressedHotbar;
	pressedHotbar = -1;
	if (split) return;
	if (itemMoving() && ((slot>=0 && slot<minecraft->hotbarItemSlots()) || (selectedTab==0 && grid>=0))) {
		const int target=storageSlotAt(x,y);
		if (!dragged && target>=0 && std::abs(x-downX)+std::abs(y-downY)<4) moveStackAt(target,false);
		return;
	}
	if (minecraft && slot >= 0 && slot == minecraft->hotbarSlotAt(x, y)) {
		if (slot == minecraft->hotbarItemSlots()) handleBackEvent(false);
		else minecraft->selectHotbarSlot(slot);
		return;
	}
	if (!dragged && !clickedButton && grid >= 0 && grid == gridIndex(x, y)) {
		activateGrid(grid);
		return;
	}
	Screen::mouseReleased(x, y, button);
}

bool SurvivalInventoryScreen::itemMoving() const
{
	return minecraft && minecraft->getItemMoving() && minecraft->getLevel() && !minecraft->getLevel()->isClientSide;
}

int SurvivalInventoryScreen::storageSlotAt(int x,int y) const
{
	const int hotbar=minecraft->hotbarSlotAt(x,y);
	if (hotbar>=0) return hotbar<minecraft->hotbarItemSlots() ? hotbar : -1;
	return selectedTab==0 ? gridIndex(x,y) : -1;
}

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

int SurvivalInventoryScreen::gridCount() const
{
	if (!player || !player->inventory) return 0;
	if (selectedTab == 1) return static_cast<int>(recipes(craftingType).size());
	const int size = player->inventory->getContainerSize();
	return selectedTab == 2 ? size + 4 : size;
}

int SurvivalInventoryScreen::gridIndex(int x, int y) const
{
	x -= gridX;
	y -= gridY;
	const int cols = selectedTab == 1 ? recipeColumns : columns;
	if (x < 0 || x >= cols * cell || y < 0 || y >= gridHeight) return -1;
	if (y+scroll<0) return -1;
	const int index = (y + scroll) / cell * cols + x / cell;
	return index < gridCount() ? index : -1;
}

void SurvivalInventoryScreen::activateGrid(int index)
{
	auto& inventory = *player->inventory;
	if (selectedTab == 0) {
		// addItemForInventoryPane @ 0x235364: move the stack to the selected hotbar slot.
		const int slot = index;
		const auto* stack = inventory.getItem(slot);
		if (stack && !stack->isNull()) {
			const int visible = minecraft->hotbarItemSlots();
			if (visible <= 0) return;
			if (slot < visible) minecraft->selectHotbarSlot(slot);
			else {
				const int selected = std::clamp(inventory.getSelectedSlot(), 0, visible - 1);
				minecraft->swapSurvivalSlots(slot,selected);
				minecraft->selectHotbarSlot(selected);
			}
			minecraft->playInventorySelectSound();
		}
	} else if (selectedTab == 1) {
		// addItemCraftingScreen @ 0x240c40: preview selection uses random.pop2.
		selectedRecipe = index;
		updateCraftButton();
		minecraft->playInventorySelectSound();
	} else minecraft->changePlayerArmor(index<4 ? -index-1 : index-4);
}

void SurvivalInventoryScreen::updateCraftButton()
{
	if (buttons.empty()) return;
	auto* button = buttons.back();
	button->visible = selectedTab == 1;
	button->active = button->visible && selectedRecipe >= 0 && canCraftHere() &&
	                 craft(*player->inventory, recipes(craftingType)[selectedRecipe], false);
}

void SurvivalInventoryScreen::buttonClicked(Button* button)
{
	if (button->id == 3) handleBackEvent(false);
	else if (button->id == craftButtonId) {
		if (selectedRecipe >= 0 && canCraftHere())
			minecraft->craftSurvivalItem(craftingType,TilePos(stationX,stationY,stationZ),recipes(craftingType)[selectedRecipe]);
		updateCraftButton();
	} else {
		selectedTab = button->id;
		scroll = 0;
		updateCraftButton();
	}
}
