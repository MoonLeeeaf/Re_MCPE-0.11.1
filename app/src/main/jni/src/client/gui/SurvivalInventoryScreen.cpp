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
#include "../../world/item/ItemInstance.h"
#include "../../world/level/tile/Tile.h"
#include <algorithm>

namespace {
constexpr int cell = 26;
constexpr int gridY = 10;
}

SurvivalInventoryScreen::SurvivalInventoryScreen(Player* player_)
	: BaseContainerScreen(new InventoryMenu(player_ ? player_->inventory : nullptr)),
	  player(player_), selectedTab(0), guiX(0), guiY(2)
{
}

SurvivalInventoryScreen::~SurvivalInventoryScreen() { delete menu; }

void SurvivalInventoryScreen::init()
{
	BaseContainerScreen::init();
	if (buttons.empty()) for (int i = 0; i < 4; ++i) buttons.push_back(new Button(i, ""));
	if (!renderContext) return;
	NinePatchFactory factory(renderContext, "gui/spritesheet.png");
	panel.reset(factory.createSymmetrical(IntRectangle(34, 43, 14, 14), 3, 3));
	for (Button* button : buttons) {
		button->setNinePatch(factory.createSymmetrical(IntRectangle(49, 43, 14, 14), 3, 3));
		button->setPressedNinePatch(factory.createSymmetrical(IntRectangle(0, 32, 8, 8), 2, 2));
	}
}

// SurvivalInventoryScreen::setupPositions @ 0x250640, local touch layout.
void SurvivalInventoryScreen::setupPositions()
{
	tabSize = std::clamp((height - 25) / 5 - 2, 12, 30);
	guiX = tabSize + 2;
	const int innerWidth = std::max(0, width - tabSize - 18);
	columns = std::max(1, innerWidth / cell);
	gridX = guiX + 7 + std::max(0, innerWidth - columns * cell) / 2;
	gridHeight = std::max(0, height - 41);
	for (Button* button : buttons) {
		button->x = 5;
		button->y = button->id == 3 ? 2 : height - 28 - tabSize - button->id * (tabSize + 2);
		button->width = tabSize;
		button->height = tabSize - (button->id == 3 ? 1 : 0);
	}
}

void SurvivalInventoryScreen::tick() { BaseContainerScreen::tick(); }
bool SurvivalInventoryScreen::renderGameBehind() { return false; }

void SurvivalInventoryScreen::drawSlotItemAt(GuiRenderContext& context, const ItemInstance* item, int x, int y)
{
	if (!item || item->isNull()) return;
	context.drawItem(item, x, y);
	if (item->count > 1) {
		const auto count = std::to_string(item->count);
		context.drawTextScaled(count, x + 16 - context.getTextWidth(count, 1), y + 9, 0xFFFFFFFFu, 1, true);
	}
}

void SurvivalInventoryScreen::render(GuiRenderContext& context, int x, int y, float)
{
	context.drawTextureTiled("gui/background.png", 0, 0, width, height, 32, 32);
	context.fill(0, 0, width, height, 0x99000000u);
	if (minecraft) minecraft->renderInventoryHotbar(context);
	for (Button* button : buttons) {
		button->selected = button->id == selectedTab;
		button->render(context, x, y);
		const int px = button->x + (tabSize - 16) / 2;
		const int py = button->y + (tabSize - 16) / 2;
		if (button->id == 3) {
			constexpr float s = 1.f / 256;
			context.drawTexturePart("gui/spritesheet.png", px, py, 16, 16, 60*s, 0, 78*s, 18*s);
		} else {
			const ItemInstance icon = button->id == 0 ? ItemInstance(Tile::chest) :
				button->id == 1 ? ItemInstance(Tile::workBench) : ItemInstance(Item::chestplate_iron);
			context.drawItem(&icon, px, py);
		}
	}
	if (panel) {
		panel->setSize(std::max(1, width - tabSize - 4), std::max(1, height - 25));
		panel->draw(context, guiX, guiY);
	}
	if (!player || !player->inventory || !gridHeight) return;
	context.setClip(gridX, gridY, columns * cell, gridHeight);
	if (selectedTab == 0) {
		for (int i = scroll / cell * columns; i < player->inventory->getContainerSize() - 9; ++i) {
			const int px = gridX + i % columns * cell;
			const int py = gridY + i / columns * cell - scroll;
			if (py >= gridY + gridHeight) break;
			drawSlotItemAt(context, player->inventory->getItem(i + 9), px + 5, py + 5);
		}
	} else if (selectedTab == 2) {
		for (int i = 0; i < 4; ++i) {
			const int px = gridX + i % columns * cell, py = gridY + i / columns * cell;
			context.fill(px + 2, py + 2, cell - 4, cell - 4, 0x44000000u);
			drawSlotItemAt(context, player->getArmor(i), px + 5, py + 5);
		}
	} else {
		// The recipe list and crafting actions depend on the unreconstructed recipe UI.
		context.drawTextScaled(Language::instance().get("container.crafting"), gridX + 4, gridY + 4, 0xFFFFFFFFu, 1, true);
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
	scrolling = false;
}

void SurvivalInventoryScreen::mouseClicked(int x, int y, int button)
{
	pressedHotbar = minecraft ? minecraft->hotbarSlotAt(x, y) : -1;
	scrolling = selectedTab == 0 && x >= gridX && x < gridX + columns * cell && y >= gridY && y < gridY + gridHeight;
	lastY = y;
	Screen::mouseClicked(x, y, button);
}

void SurvivalInventoryScreen::mouseMoved(int, int y)
{
	if (!scrolling || !player || !player->inventory) return;
	const int count = std::max(0, player->inventory->getContainerSize() - 9);
	const int maxScroll = std::max(0, (count + columns - 1) / columns * cell - gridHeight);
	scroll = std::clamp(scroll + lastY - y, 0, maxScroll);
	lastY = y;
}

void SurvivalInventoryScreen::mouseReleased(int x, int y, int button)
{
	scrolling = false;
	const int slot = pressedHotbar;
	pressedHotbar = -1;
	if (minecraft && slot >= 0 && slot == minecraft->hotbarSlotAt(x, y)) {
		if (slot == minecraft->hotbarItemSlots()) handleBackEvent(false);
		else minecraft->selectHotbarSlot(slot);
		return;
	}
	Screen::mouseReleased(x, y, button);
}

void SurvivalInventoryScreen::buttonClicked(Button* button)
{
	if (button->id == 3) handleBackEvent(false);
	else { selectedTab = button->id; scroll = 0; }
}
