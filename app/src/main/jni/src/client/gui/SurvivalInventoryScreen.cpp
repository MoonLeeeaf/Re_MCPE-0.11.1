#include "SurvivalInventoryScreen.h"

#include "../../world/entity/player/Player.h"
#include "../../world/entity/player/Inventory.h"
#include "../../world/inventory/InventoryMenu.h"
#include "../../world/item/ItemInstance.h"
#include "GuiRenderContext.h"

SurvivalInventoryScreen::SurvivalInventoryScreen(Player* player_)
	: BaseContainerScreen(new InventoryMenu(player_ ? player_->inventory : 0)),
	  player(player_),
	  selectedTab(0),
	  guiX(0),
	  guiY(0)
{
}

SurvivalInventoryScreen::~SurvivalInventoryScreen()
{
	delete menu;
	menu = 0;
}

void SurvivalInventoryScreen::init()
{
	BaseContainerScreen::init();
	setupPositions();
}

void SurvivalInventoryScreen::setupPositions()
{
	guiX = (width - 176) / 2;
	guiY = (height - 166) / 2;
}

void SurvivalInventoryScreen::tick()
{
	BaseContainerScreen::tick();
}

bool SurvivalInventoryScreen::renderGameBehind()
{
	return false;
}

void SurvivalInventoryScreen::drawSlotItemAt(GuiRenderContext& context,
                                             const ItemInstance* item,
                                             int x, int y)
{
	context.fill(x, y, 16, 16, 0xFF8B8B8Bu);
	if (item && !item->isNull()) context.drawItem(item, x, y);
}

void SurvivalInventoryScreen::render(GuiRenderContext& context, int mouseX, int mouseY, float)
{
	renderBackground(context);

	context.fill(guiX, guiY, 176, 166, 0xFFC6C6C6u);
	context.fill(guiX + 1, guiY + 1, 174, 1, 0xFFF0F0F0u);
	context.fill(guiX + 1, guiY + 164, 174, 1, 0xFF555555u);

	context.drawText("Crafting", guiX + 8, guiY + 6, 0xFF404040u, false);
	context.drawText("Inventory", guiX + 8, guiY + 72, 0xFF404040u, false);

	// 2x2 crafting grid.
	for (int row = 0; row < 2; ++row) {
		for (int col = 0; col < 2; ++col) {
			int x = guiX + 98 + col * 18;
			int y = guiY + 18 + row * 18;
			drawSlotItemAt(context, 0, x, y);
		}
	}
	// Crafting result.
	drawSlotItemAt(context, 0, guiX + 154, guiY + 28);

	// Armor slots.
	for (int i = 0; i < 4; ++i) {
		int x = guiX + 8;
		int y = guiY + 8 + i * 18;
		drawSlotItemAt(context, player ? player->getArmor(i) : 0, x, y);
	}

	std::vector<ItemInstance> items;
	if (menu) items = menu->getItems();

	// Main inventory 9x3 from InventoryMenu (slots 9..35).
	for (int row = 0; row < 3; ++row) {
		for (int col = 0; col < 9; ++col) {
			int x = guiX + 8 + col * 18;
			int y = guiY + 84 + row * 18;
			drawSlotItemAt(context, 0, x, y);
			int index = col + row * 9;
			if (player && player->inventory) {
				ItemInstance* item = player->inventory->getItem(9 + index);
				if (item && !item->isNull()) context.drawItem(item, x, y);
			} else if (index < (int)items.size() && !items[index].isNull()) {
				context.drawItem(&items[index], x, y);
			}
		}
	}

	// Hotbar 9 slots (inventory 0..8).
	for (int col = 0; col < 9; ++col) {
		int x = guiX + 8 + col * 18;
		int y = guiY + 142;
		drawSlotItemAt(context, 0, x, y);
		if (player && player->inventory) {
			ItemInstance* item = player->inventory->getItem(col);
			if (item && !item->isNull()) context.drawItem(item, x, y);
			if (col == player->inventory->selectedSlot) {
				context.fill(x - 1, y - 1, 18, 1, 0xFFFFFFFFu);
				context.fill(x - 1, y + 16, 18, 1, 0xFFFFFFFFu);
				context.fill(x - 1, y, 1, 16, 0xFFFFFFFFu);
				context.fill(x + 16, y, 1, 16, 0xFFFFFFFFu);
			}
		}
	}

	// Simple tab strip.
	const char* tabs[3] = { "Craft", "Armor", "Items" };
	for (int i = 0; i < 3; ++i) {
		int x = guiX + 176 + i * 32;
		int y = guiY + 6;
		context.fill(x, y, 30, 20, selectedTab == i ? 0xFFD0D0D0u : 0xFF909090u);
		context.drawText(tabs[i], x + 3, y + 6, 0xFF202020u, false);
	}

	(void)mouseX; (void)mouseY; (void)items;
}
