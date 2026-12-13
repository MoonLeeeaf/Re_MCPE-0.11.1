#include "FurnaceScreen.h"
#include "GuiRenderContext.h"
#include "../MinecraftClient.h"
#include "../../util/Language.h"
#include "../../world/entity/player/Inventory.h"
#include "../../world/entity/player/Player.h"
#include "../../world/level/tile/entity/FurnaceTileEntity.h"
#include <algorithm>

FurnaceScreen::FurnaceScreen(Player* player, FurnaceTileEntity* furnace_)
	: TouchContainerScreen(player, furnace_), furnace(furnace_) {}

FurnaceScreen::FurnaceScreen(Player* player,uint32_t token)
	: TouchContainerScreen(player,std::make_unique<FurnaceTileEntity>(TilePos())),
	  remoteToken(token),furnace(static_cast<FurnaceTileEntity*>(container)) {}

void FurnaceScreen::readRemoteState(std::vector<ItemInstance>& items,int burn,int progress)
{
	if (items.size()!=3) return;
	for (int i=0;i<3;++i) furnace->setItem(i,items[i].isNull() ? nullptr : &items[i]);
	remoteBurn=burn; remoteProgress=progress;
}

void FurnaceScreen::removed()
{
	if (remoteToken) minecraft->closeRemoteChest(remoteToken);
	TouchContainerScreen::removed();
}

void FurnaceScreen::tick()
{
	if (remoteToken) refreshInventory();
	TouchContainerScreen::tick();
}

// FurnaceScreen::setupPositions @ 0x31a0b8, touch branch.
void FurnaceScreen::setupPositions()
{
	TouchContainerScreen::setupPositions();
	inventoryPane = {10, 32, std::max(1, (width / 2 - 20) / cell) * cell, std::max(1, height - 40)};
	const int paneRight = inventoryPane.x + inventoryPane.width;
	const int gap = std::max(0, (width - paneRight - 2 * (20 + slotSize)) / 2);
	const int top = std::clamp(int(height * 0.35), 20, std::max(20, height - 96));
	slotX[0] = slotX[1] = paneRight + gap;
	slotX[2] = width - gap - slotSize;
	slotY[0] = top;
	slotY[1] = top + slotSize + 20;
	slotY[2] = (slotY[0] + slotY[1]) / 2;
	containerPane.height = 0;
	refreshInventory();
}

int FurnaceScreen::containerSlotAt(int x, int y) const
{
	for (int i = 0; i < 3; ++i)
		if (x >= slotX[i] && x < slotX[i] + slotSize && y >= slotY[i] && y < slotY[i] + slotSize) return i;
	return -1;
}

int FurnaceScreen::inventorySlotAt(int index) const { return candidates[index]; }
int FurnaceScreen::inventoryPaneSize() const { return int(candidates.size()); }

void FurnaceScreen::refreshInventory()
{
	candidates.clear();
	auto& inventory = *player->inventory;
	if (itemMoving()) {
		for (int i=0;i<inventory.getContainerSize();++i) candidates.push_back((i+Inventory::MAX_SELECTION_SIZE)%inventory.getContainerSize());
	} else if (selectedSlot != FurnaceTileEntity::SLOT_RESULT) {
		const int size = inventory.getContainerSize();
		for (int i = 0; i < size; ++i) {
			const int slot = (i + Inventory::MAX_SELECTION_SIZE) % size;
			const auto* item = inventory.getItem(slot);
			if (!item || item->isNull() || !item->count) continue;
			if (selectedSlot == FurnaceTileEntity::SLOT_FUEL ? FurnaceTileEntity::isFuel(*item) : FurnaceTileEntity::isIngredient(*item))
				candidates.push_back(slot);
		}
	}
	const int cols = inventoryPane.width / cell;
	const int rows = (inventoryPaneSize() + cols - 1) / cols;
	inventoryPane.scroll = std::min(inventoryPane.scroll, std::max(0, rows * cell - inventoryPane.height));
}

void FurnaceScreen::render(GuiRenderContext& context, int, int, float)
{
	drawPanel(context);
	drawHeader(context, Language::instance().get("furnaceScreen.header"), 0, width);
	drawPane(context, inventoryPane, true);
	const char* labels[] = {"furnaceScreen.input", "furnaceScreen.fuel", "furnaceScreen.result"};
	const auto preview = furnace->getIngredientResult();
	for (int i = 0; i < 3; ++i) {
		const int labelY = i == FurnaceTileEntity::SLOT_FUEL ? slotY[i] + slotSize + 3 :
		                   i == FurnaceTileEntity::SLOT_RESULT ? slotY[i] - 10 : slotY[i] - 12;
		const int labelX = slotX[i] + (i == FurnaceTileEntity::SLOT_FUEL ? 4 : i == FurnaceTileEntity::SLOT_RESULT ? 0 : 2);
		context.drawTextScaled(Language::instance().get(labels[i]), labelX, labelY, 0xfff0f0f0u, 1, true);
		const auto* item = furnace->getItem(i);
		drawSlot(context, item, slotX[i], slotY[i], itemMoving() ? stackSelected(i) : selectedSlot == i);
		if (i == FurnaceTileEntity::SLOT_RESULT && !item && !preview.isNull()) {
			context.drawItem(&preview, slotX[i] + (slotSize - 16) / 2, slotY[i] + (slotSize - 16) / 2);
			context.fill(slotX[i] + 7, slotY[i] + 8, 16, 16, 0x50000000u);
		}
	}
	// FurnaceScreen::render @ 0x30ef60: 2x atlas texels per GUI unit.
	const int burn = remoteToken ? remoteBurn : furnace->isLit() ? furnace->getBurnProgress(14) + 2 : 0;
	const int progress = remoteToken ? remoteProgress : furnace->getLitProgress(24);
	const int y = slotY[2] + 8;
	blit(context, slotX[0] + 8, y, 16, 16, 80, 40, 32, 32);
	blit(context, slotX[0] + 8, y + 16 - burn, 16, burn, 112, 72 - 2 * burn, 32, 2 * burn);
	blit(context, slotX[0] + 40, y, 24, 16, 144, 40, 48, 32);
	blit(context, slotX[0] + 40, y, progress, 16, 144, 72, 2 * progress, 32);
}

bool FurnaceScreen::acceptsStack(int slot,const ItemInstance& item) const
{
	return slot==FurnaceTileEntity::SLOT_INGREDIENT ? FurnaceTileEntity::isIngredient(item) :
	       slot==FurnaceTileEntity::SLOT_FUEL && FurnaceTileEntity::isFuel(item);
}

void FurnaceScreen::activateSlot(int slot)
{
	if (slot < 0) return;
	// FurnaceScreen::buttonClicked @ 0x3043a0, touch branch.
	if (slot == selectedSlot) {
		const auto* item = furnace->getItem(slot);
		if (item && !item->isNull()) moveItem(slot, item->count);
	} else {
		selectedSlot = slot;
		inventoryPane.scroll = 0;
		refreshInventory();
	}
}

void FurnaceScreen::moveItem(int slot, int count)
{
	if (remoteToken) {
		if (const auto* item=slot<0 ? player->inventory->getItem(-slot-1) : furnace->getItem(slot))
			minecraft->moveRemoteChestItem(remoteToken,slot,count,*item,selectedSlot);
		return;
	}
	if (slot >= 0) {
		if (transfer(*furnace, slot, *player->inventory, count, -1, Inventory::MAX_SELECTION_SIZE)) refreshInventory();
		return;
	}
	const int source = -slot - 1;
	const auto* item = player->inventory->getItem(source);
	if (!item) return;
	const bool allowed = selectedSlot == FurnaceTileEntity::SLOT_INGREDIENT ? FurnaceTileEntity::isIngredient(*item) :
	                     selectedSlot == FurnaceTileEntity::SLOT_FUEL && FurnaceTileEntity::isFuel(*item);
	if (allowed && transfer(*player->inventory, source, *furnace, count, selectedSlot)) refreshInventory();
}
