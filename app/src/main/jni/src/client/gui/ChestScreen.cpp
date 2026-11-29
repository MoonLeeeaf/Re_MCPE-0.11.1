#include "ChestScreen.h"
#include "../../util/Language.h"
#include "../../world/entity/player/Inventory.h"
#include "../../world/entity/player/Player.h"
#include "../../world/level/tile/entity/ChestTileEntity.h"

ChestScreen::ChestScreen(Player* player, ChestTileEntity* chest) : TouchContainerScreen(player, chest) {}

void ChestScreen::render(GuiRenderContext& context, int, int, float)
{
	drawPanel(context);
	drawHeader(context, Language::instance().get("chestScreen.header.player"), 0, width / 2);
	drawHeader(context, Language::instance().get("chestScreen.header.small"), width / 2, width - width / 2);
	drawPane(context, inventoryPane, true);
	drawPane(context, containerPane, false);
}

// ChestScreen::handleAddItem @ 0x2d31c0: send the requested count to the other pane.
void ChestScreen::moveItem(int slot, int count)
{
	if (slot < 0) transfer(*player->inventory, -slot - 1, *container, count);
	else transfer(*container, slot, *player->inventory, count, -1, Inventory::MAX_SELECTION_SIZE);
}
