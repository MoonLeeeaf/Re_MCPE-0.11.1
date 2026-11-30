#include "SurvivalInventoryScreen.h"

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

struct Ingredient { int id, count, data = -1; };
struct Recipe { ItemInstance output; std::vector<Ingredient> ingredients; const char* pattern; };

using CraftingType = SurvivalInventoryScreen::CraftingType;

const std::vector<Recipe>& recipes(CraftingType type)
{
	if (type == CraftingType::Stonecutter) {
		// CraftingFilters::isStonecutterItem @ 0x2f7e64 routes these outputs
		// to the stonecutter. Counts and patterns come from Recipes/StructureRecipes.
		static const std::vector<Recipe> stone = {
			{ItemInstance(Tile::cobbleWall, 6, 0), {{Tile::stoneBrick->id, 6}}, "AAA" "AAA" "   "},
			{ItemInstance(Tile::cobbleWall, 6, 1), {{Tile::mossStone->id, 6}}, "AAA" "AAA" "   "},
			{ItemInstance(Tile::stairs_stone, 4), {{Tile::stoneBrick->id, 6}}, "A  " "AA " "AAA"},
			{ItemInstance(Tile::stairs_stoneBrickSmooth, 4), {{Tile::stoneBrickSmooth->id, 6}}, "A  " "AA " "AAA"},
			{ItemInstance(Tile::stoneBrickSmooth, 4), {{Tile::rock->id, 4}}, "AA " "AA " "   "}
		};
		return stone;
	}
	// Hand-crafting recipes from Recipes and StructureRecipes.
	static const auto list = [] {
		std::vector<Recipe> result;
		for (int wood = 0; wood < 6; ++wood)
			result.push_back({ItemInstance(Tile::wood, 4, wood), {{wood < 4 ? Tile::log->id : Tile::log2->id, 1, wood & 3}}, "A  " "   " "   "});
		result.push_back({ItemInstance(Item::stick, 4), {{Tile::wood->id, 2}}, "A  " "A  " "   "});
		result.push_back({ItemInstance(Tile::workBench), {{Tile::wood->id, 4}}, "AA " "AA " "   "});
		result.push_back({ItemInstance(Tile::torch, 4), {{Item::coal->id, 1}, {Item::stick->id, 1}}, "A  " "B  " "   "});
		result.push_back({ItemInstance(Tile::stonecutterBench), {{Tile::stoneBrick->id, 4}}, "AA " "AA " "   "});
		return result;
	}();
	if (type == CraftingType::Hand) return list;
	// ToolRecipes and WeaponRecipes register the same patterns for five materials.
	static const auto table = [] {
		auto result = list;
		const int materials[] = {Tile::wood->id, Tile::stoneBrick->id, Item::ironIngot->id, Item::diamond->id, Item::goldIngot->id};
		const Item* tools[][5] = {
			{Item::pickAxe_wood, Item::pickAxe_stone, Item::pickAxe_iron, Item::pickAxe_diamond, Item::pickAxe_gold},
			{Item::shovel_wood, Item::shovel_stone, Item::shovel_iron, Item::shovel_diamond, Item::shovel_gold},
			{Item::hatchet_wood, Item::hatchet_stone, Item::hatchet_iron, Item::hatchet_diamond, Item::hatchet_gold},
			{Item::hoe_wood, Item::hoe_stone, Item::hoe_iron, Item::hoe_diamond, Item::hoe_gold},
			{Item::sword_wood, Item::sword_stone, Item::sword_iron, Item::sword_diamond, Item::sword_gold}
		};
		const char* patterns[] = {
			"AAA" " B " " B ", // pickaxe
			"A  " "B  " "B  ", // shovel
			"AA " "AB " " B ", // axe
			"AA " " B " " B ", // hoe
			"A  " "A  " "B  "  // sword
		};
		for (int tool = 0; tool < 5; ++tool) for (int tier = 0; tier < 5; ++tier) {
			const auto* pattern = patterns[tool];
			result.push_back({ItemInstance(tools[tool][tier]),
				{{materials[tier], int(std::count(pattern, pattern + 9, 'A'))},
				 {Item::stick->id, int(std::count(pattern, pattern + 9, 'B'))}}, pattern});
		}
		result.push_back({ItemInstance(Tile::chest), {{Tile::wood->id, 8}}, "AAAA AAAA"});
		result.push_back({ItemInstance(Tile::furnace), {{Tile::stoneBrick->id, 8}}, "AAAA AAAA"});
		return result;
	}();
	return table;
}

bool craft(Inventory& inventory, const Recipe& recipe, bool apply)
{
	// Commit only if both the ingredient removal and result insertion succeed.
	FillingContainer staged(inventory.getContainerSize(), 0, false);
	for (int i = 0; i < inventory.getContainerSize(); ++i) staged.setItem(i, inventory.getItem(i));
	for (const auto& ingredient : recipe.ingredients) {
		int remaining = ingredient.count;
		for (int i = 0; i < staged.getContainerSize() && remaining; ++i) {
			auto* stack = staged.getItem(i);
			if (!stack || stack->isNull() || stack->getId() != ingredient.id ||
			    (ingredient.data >= 0 && stack->getAuxValue() != ingredient.data)) continue;
			const int taken = std::min(remaining, int(stack->count));
			stack->remove(taken);
			if (stack->isNull()) staged.setItem(i, nullptr);
			remaining -= taken;
		}
		if (remaining) return false;
	}
	ItemInstance output = recipe.output;
	if (!staged.addItem(&output)) return false;
	if (apply) staged.items.swap(inventory.items);
	return true;
}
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
	insetPanel.reset(factory.createSymmetrical({0, 20, 8, 8}, 2, 2));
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
	scroll = std::clamp(scroll, 0, std::max(0, rows * cell - gridHeight));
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
bool SurvivalInventoryScreen::renderGameBehind() { return false; }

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
	context.drawTextureTiled("gui/background.png", 0, 0, width, height, 32, 32);
	context.fill(0, 0, width, height, 0x99000000u);
	if (minecraft) minecraft->renderInventoryHotbar(context);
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
	if (insetPanel) {
		insetPanel->setSize(listColumns * cell + 4, visibleHeight + 4);
		insetPanel->draw(context, gridX - 2, gridY - 2);
		if (selectedTab == 1) {
			insetPanel->setSize(previewWidth, visibleHeight + 4);
			insetPanel->draw(context, previewX, gridY - 2);
		}
	}
	context.setClip(gridX, gridY, listColumns * cell, visibleHeight);
	if (selectedTab == 0) {
		for (int i = scroll / cell * columns; i < gridCount(); ++i) {
			const int px = gridX + i % columns * cell;
			const int py = gridY + i / columns * cell - scroll;
			if (py >= gridY + visibleHeight) break;
			const bool selected = i == player->inventory->getSelectedSlot();
			if (slotPanel) {
				slotPanel->setSize(cell - 2, cell - 2);
				slotPanel->draw(context, px + 1, py + 1);
			} else context.fill(px + 1, py + 1, cell - 2, cell - 2, 0xff666666u);
			if (selected) context.fill(px + 2, py + 2, cell - 4, cell - 4, 0x665ca330u);
			drawSlotItemAt(context, player->inventory->getItem(i), px + 5, py + 5);
		}
	} else if (selectedTab == 2) {
		for (int i = scroll / cell * columns; i < gridCount(); ++i) {
			const int px = gridX + i % columns * cell, py = gridY + i / columns * cell - scroll;
			if (py >= gridY + visibleHeight) break;
			const auto* stack = i < 4 ? player->getArmor(i) : player->inventory->getItem(i - 4);
			if (i >= 4 && (!stack || stack->isNull() || !dynamic_cast<const ArmorItem*>(stack->item))) continue;
			context.fill(px + 2, py + 2, cell - 4, cell - 4, i < 4 ? 0x88000000u : 0x44000000u);
			drawSlotItemAt(context, stack, px + 5, py + 5);
		}
	} else {
		for (int i = scroll / cell * recipeColumns; i < gridCount(); ++i) {
			const int px = gridX + i % recipeColumns * cell, py = gridY + i / recipeColumns * cell - scroll;
			if (py >= gridY + visibleHeight) break;
			const auto& recipe = recipes(craftingType)[i];
			context.fill(px + 2, py + 2, cell - 4, cell - 4, i == selectedRecipe ? 0x66ffffffu : 0x44000000u);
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
	if (previewWidth < 4) return;
	const int size = craftingType == CraftingType::Hand ? 2 : 3;
	const auto* button = buttons.back();
	const int step = std::clamp(std::min((previewWidth - 4) / size, (button->y - gridY - 18) / 3), 8, 20);
	const int left = previewX + (previewWidth - size * step) / 2;
	const int top = gridY + (3 - size) * step / 2;
	const auto* recipe = selectedRecipe >= 0 ? &recipes(craftingType)[selectedRecipe] : nullptr;
	std::vector<int> available;
	if (recipe) {
		for (const auto& input : recipe->ingredients) {
			int count = 0;
			for (int slot = 0; slot < player->inventory->getContainerSize(); ++slot) {
				const auto* stack = player->inventory->getItem(slot);
				if (stack && !stack->isNull() && stack->getId() == input.id &&
				    (input.data < 0 || stack->getAuxValue() == input.data)) count += stack->count;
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
	Screen::lostFocus();
	pressedHotbar = -1;
	pressedGrid = -1;
	scrolling = false;
}

void SurvivalInventoryScreen::mouseClicked(int x, int y, int button)
{
	pressedHotbar = minecraft ? minecraft->hotbarSlotAt(x, y) : -1;
	pressedGrid = gridIndex(x, y);
	scrolling = pressedGrid >= 0;
	downX = x;
	downY = lastY = y;
	dragged = false;
	Screen::mouseClicked(x, y, button);
}

void SurvivalInventoryScreen::mouseMoved(int x, int y)
{
	if (!scrolling || !player || !player->inventory) return;
	if (!dragged && std::abs(x - downX) + std::abs(y - downY) < 4) return;
	dragged = true;
	const int count = gridCount();
	const int cols = selectedTab == 1 ? recipeColumns : columns;
	const int maxScroll = std::max(0, (count + cols - 1) / cols * cell - gridHeight);
	scroll = std::clamp(scroll + lastY - y, 0, maxScroll);
	lastY = y;
}

void SurvivalInventoryScreen::mouseReleased(int x, int y, int button)
{
	scrolling = false;
	const int grid = pressedGrid;
	pressedGrid = -1;
	const int slot = pressedHotbar;
	pressedHotbar = -1;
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
				inventory.swapSlots(slot, selected);
				minecraft->selectHotbarSlot(selected);
			}
		}
	} else if (selectedTab == 1) {
		selectedRecipe = index;
		updateCraftButton();
	} else if (index < 4) {
		const auto* armor = player->getArmor(index);
		if (!armor) return;
		ItemInstance stack = *armor;
		if (inventory.addItem(&stack)) player->setArmor(index, nullptr);
	} else {
		const int slot = index - 4;
		const auto* stack = inventory.getItem(slot);
		const auto* armor = stack && !stack->isNull() ? dynamic_cast<const ArmorItem*>(stack->item) : nullptr;
		if (!armor || armor->slot < 0 || armor->slot >= 4 || stack->count != 1) return;
		const auto* equipped = player->getArmor(armor->slot);
		ItemInstance previous = equipped ? *equipped : ItemInstance();
		player->setArmor(armor->slot, stack);
		inventory.setItem(slot, previous.isNull() ? nullptr : &previous);
	}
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
		if (selectedRecipe >= 0 && canCraftHere()) craft(*player->inventory, recipes(craftingType)[selectedRecipe], true);
		updateCraftButton();
	} else {
		selectedTab = button->id;
		scroll = 0;
		updateCraftButton();
	}
}
