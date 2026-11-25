#include "ChestScreen.h"

#include "../../world/level/tile/entity/ChestTileEntity.h"
#include "../../world/entity/player/Player.h"
#include "../../world/entity/player/Inventory.h"
#include "../../world/inventory/ContainerMenu.h"
#include "../../world/item/ItemInstance.h"
#include "GuiRenderContext.h"

namespace {
int nextContainerId = 1;
}

ChestScreen::ChestScreen(Player* player_, ChestTileEntity* chest_)
	: BaseContainerScreen(new ContainerMenu(player_, chest_, nextContainerId++)),
	  player(player_),
	  chest(chest_),
	  selectedSlot(0),
	  guiX(0),
	  guiY(0)
{
}

ChestScreen::~ChestScreen()
{
	delete menu;
	menu = 0;
}

void ChestScreen::init()
{
	BaseContainerScreen::init();
	setupPositions();
}

void ChestScreen::setupPositions()
{
	guiX = (width - 176) / 2;
	guiY = (height - 166) / 2;
}

void ChestScreen::tick()
{
	BaseContainerScreen::tick();
}

bool ChestScreen::renderGameBehind()
{
	return false;
}

void ChestScreen::drawSlotItemAt(GuiRenderContext& context, const ItemInstance* item,
                                 int x, int y)
{
	context.fill(x, y, 16, 16, 0xFF8B8B8Bu);
	if (item && !item->isNull()) context.drawItem(item, x, y);
}

void ChestScreen::render(GuiRenderContext& context, int mouseX, int mouseY, float)
{
	renderBackground(context);

	// Main panel.
	context.fill(guiX, guiY, 176, 166, 0xFFC6C6C6u);
	context.fill(guiX + 1, guiY + 1, 174, 1, 0xFFF0F0F0u);
	context.fill(guiX + 1, guiY + 164, 174, 1, 0xFF555555u);

	context.drawText("Chest", guiX + 8, guiY + 6, 0xFF404040u, false);
	context.drawText("Inventory", guiX + 8, guiY + 72, 0xFF404040u, false);

	// Chest slots: 9 x 3.
	std::vector<ItemInstance> items;
	if (menu) items = menu->getItems();
	for (int row = 0; row < 3; ++row) {
		for (int col = 0; col < 9; ++col) {
			int sx = guiX + 8 + col * 18;
			int sy = guiY + 18 + row * 18;
			context.fill(sx, sy, 16, 16, 0xFF8B8B8Bu);
			int index = col + row * 9;
			if (index < (int)items.size() && !items[index].isNull()) {
				context.drawItem(&items[index], sx, sy);
			}
		}
	}

	// Player inventory 9 x 3 + hotbar.
	for (int row = 0; row < 3; ++row) {
		for (int col = 0; col < 9; ++col) {
			int sx = guiX + 8 + col * 18;
			int sy = guiY + 84 + row * 18;
			int index = 9 + col + row * 9;
			ItemInstance* item = (player && player->inventory)
				? player->inventory->getItem(index) : 0;
			drawSlotItemAt(context, item, sx, sy);
		}
	}
	for (int col = 0; col < 9; ++col) {
		int sx = guiX + 8 + col * 18;
		int sy = guiY + 142;
		ItemInstance* item = (player && player->inventory)
			? player->inventory->getItem(col) : 0;
		drawSlotItemAt(context, item, sx, sy);
	}

	// Hover highlight.
	int slotX = (mouseX - guiX - 8) / 18;
	int slotY = (mouseY - guiY - 18) / 18;
	if (slotX >= 0 && slotX < 9 && slotY >= 0 && slotY < 3) {
		int sx = guiX + 8 + slotX * 18;
		int sy = guiY + 18 + slotY * 18;
		context.fill(sx - 1, sy - 1, 18, 1, 0xFFFFFFFFu);
		context.fill(sx - 1, sy + 16, 18, 1, 0xFFFFFFFFu);
		context.fill(sx - 1, sy, 1, 16, 0xFFFFFFFFu);
		context.fill(sx + 16, sy, 1, 16, 0xFFFFFFFFu);
	}
}
