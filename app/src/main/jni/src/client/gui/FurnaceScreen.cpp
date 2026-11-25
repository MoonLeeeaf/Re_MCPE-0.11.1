#include "FurnaceScreen.h"

#include "../../world/level/tile/entity/FurnaceTileEntity.h"
#include "../../world/entity/player/Player.h"
#include "../../world/entity/player/Inventory.h"
#include "../../world/inventory/ContainerMenu.h"
#include "../../world/item/ItemInstance.h"
#include "GuiRenderContext.h"

namespace {
int nextFurnaceContainerId = 100;
}

FurnaceScreen::FurnaceScreen(Player* player_, FurnaceTileEntity* furnace_)
	: BaseContainerScreen(new ContainerMenu(player_, furnace_, nextFurnaceContainerId++)),
	  player(player_),
	  furnace(furnace_),
	  selectedSlot(0),
	  guiX(0),
	  guiY(0)
{
}

FurnaceScreen::~FurnaceScreen()
{
	delete menu;
	menu = 0;
}

void FurnaceScreen::init()
{
	BaseContainerScreen::init();
	setupPositions();
}

void FurnaceScreen::setupPositions()
{
	guiX = (width - 176) / 2;
	guiY = (height - 166) / 2;
}

void FurnaceScreen::tick()
{
	BaseContainerScreen::tick();
}

bool FurnaceScreen::renderGameBehind()
{
	return false;
}

void FurnaceScreen::drawSlotItemAt(GuiRenderContext& context, const ItemInstance* item,
                                   int x, int y)
{
	context.fill(x, y, 16, 16, 0xFF8B8B8Bu);
	if (item && !item->isNull()) context.drawItem(item, x, y);
}

void FurnaceScreen::render(GuiRenderContext& context, int mouseX, int mouseY, float)
{
	renderBackground(context);

	context.fill(guiX, guiY, 176, 166, 0xFFC6C6C6u);
	context.fill(guiX + 1, guiY + 1, 174, 1, 0xFFF0F0F0u);
	context.fill(guiX + 1, guiY + 164, 174, 1, 0xFF555555u);

	context.drawText("Furnace", guiX + 8, guiY + 6, 0xFF404040u, false);
	context.drawText("Inventory", guiX + 8, guiY + 72, 0xFF404040u, false);

	std::vector<ItemInstance> items;
	if (menu) items = menu->getItems();

	// Ingredient / fuel / result slots.
	int ingredientX = guiX + 56, ingredientY = guiY + 17;
	int fuelX = guiX + 56, fuelY = guiY + 53;
	int resultX = guiX + 116, resultY = guiY + 31;

	drawSlotItemAt(context, items.size() > 0 ? &items[0] : 0, ingredientX, ingredientY);
	drawSlotItemAt(context, items.size() > 1 ? &items[1] : 0, fuelX, fuelY);
	drawSlotItemAt(context, items.size() > 2 ? &items[2] : 0, resultX, resultY);

	// Burn time (vertical flame) and cook progress (arrow).
	if (furnace) {
		int burn = furnace->getBurnProgress(13);
		context.fill(guiX + 56, guiY + 36 + (13 - burn), 14, burn, 0xFFFFAA00u);

		int cook = furnace->getLitProgress(24);
		context.fill(guiX + 79, guiY + 34, 24, 16, 0xFF8B8B8Bu);
		context.fill(guiX + 79, guiY + 34, cook, 16, 0xFFFFFFFFu);
	}

	// Player inventory.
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

	(void)mouseX; (void)mouseY;
}
