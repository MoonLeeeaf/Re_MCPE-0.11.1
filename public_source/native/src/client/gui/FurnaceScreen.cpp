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

void FurnaceScreen::setupPositions()
{
	TouchContainerScreen::setupPositions();
	containerPane.rows=0;
	slotX[0]=slotX[1]=frame.slotX(2);
	slotX[2]=frame.slotX(6);
	slotY[0]=workY; slotY[1]=workY+2*slotSize; slotY[2]=workY+slotSize;
}

int FurnaceScreen::containerSlotAt(int x, int y) const
{
	for (int i = 0; i < 3; ++i)
		if (x >= slotX[i] && x < slotX[i] + slotSize && y >= slotY[i] && y < slotY[i] + slotSize) return i;
	return -1;
}

void FurnaceScreen::render(GuiRenderContext& context, int mx, int my, float)
{
	drawPanel(context);
	drawHeader(context, Language::instance().get("furnaceScreen.header"));
	drawStorage(context);
	const auto preview = furnace->getIngredientResult();
	for (int i = 0; i < 3; ++i) {
		const auto* item = furnace->getItem(i);
		drawSlot(context, item, slotX[i], slotY[i], itemMoving() ? stackSelected(i) : selectedSlot == i);
		if (i == FurnaceTileEntity::SLOT_RESULT && !item && !preview.isNull()) {
			context.drawItem(&preview, slotX[i] + (slotSize - 16) / 2, slotY[i] + (slotSize - 16) / 2);
			context.fill(slotX[i]+(slotSize-16)/2,slotY[i]+(slotSize-16)/2,16,16,0x50000000u);
		}
	}
	// FurnaceScreen::render @ 0x30ef60: 2x atlas texels per GUI unit.
	const int burn = remoteToken ? remoteBurn : furnace->isLit() ? furnace->getBurnProgress(14) + 2 : 0;
	const int progress = remoteToken ? remoteProgress : furnace->getLitProgress(24);
	const int d=(slotSize-16)/2,y=slotY[2]+d;
	blit(context,slotX[0]+d,y,16,16,80,40,32,32);
	blit(context,slotX[0]+d,y+16-burn,16,burn,112,72-2*burn,32,2*burn);
	blit(context,frame.center()-12,y,24,16,144,40,48,32);
	blit(context,frame.center()-12,y,progress,16,144,72,2*progress,32);
	drawHover(context,mx,my);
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
		transfer(*furnace, slot, *player->inventory, count, -1, Inventory::MAX_SELECTION_SIZE);
		return;
	}
	const int source = -slot - 1;
	const auto* item = player->inventory->getItem(source);
	if (!item) return;
	const bool allowed = selectedSlot == FurnaceTileEntity::SLOT_INGREDIENT ? FurnaceTileEntity::isIngredient(*item) :
	                     selectedSlot == FurnaceTileEntity::SLOT_FUEL && FurnaceTileEntity::isFuel(*item);
	if (allowed) transfer(*player->inventory, source, *furnace, count, selectedSlot);
}
