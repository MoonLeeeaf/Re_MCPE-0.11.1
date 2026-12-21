#include "ChestScreen.h"
#include "../MinecraftClient.h"
#include "../LanProtocol.h"
#include "../../util/Language.h"
#include "../../world/entity/player/Inventory.h"
#include "../../world/entity/player/Player.h"
#include "../../world/entity/item/Minecart.h"
#include "../../world/level/Level.h"
#include "../../world/level/tile/entity/ChestTileEntity.h"
#include "../../world/level/tile/entity/BrewingStandTileEntity.h"
#include "../../world/item/PotionItem.h"
#include "GuiRenderContext.h"
#include "../../world/level/TileSource.h"
#include <algorithm>

namespace {
class BrewingView final : public Container {
public:
	BrewingView(TileSource& source,const BrewingStandTileEntity& stand)
		: source(source),pos(stand.pos),id(stand.runningId) {}
	int getContainerSize() const override { return 4; }
	ItemInstance* getItem(int slot) override { auto* stand=lookup(); return stand ? stand->getItem(slot) : nullptr; }
	void setItem(int slot,ItemInstance* item) override { if (auto* stand=lookup()) stand->setItem(slot,item); }
	bool stillValid(Player* player) override { auto* stand=lookup(); return stand && stand->stillValid(player); }
	BrewingStandTileEntity* lookup() const {
		auto* stand=dynamic_cast<BrewingStandTileEntity*>(source.getTileEntity(pos));
		return stand && stand->runningId==id ? stand : nullptr;
	}
private:
	TileSource& source;
	TilePos pos;
	int id;
};

// Resolve by entity ID on every use: the live cart may disappear while its UI is open.
class CartStorageView final : public Container {
public:
	CartStorageView(Level& world,Minecart& cart) : world(world),id(cart.uniqueID) {}
	int getContainerSize() const override { return 27; }
	ItemInstance* getItem(int slot) override { if (auto* cart=lookup()) return cart->storage()->getItem(slot); return nullptr; }
	void setItem(int slot,ItemInstance* item) override {
		if (auto* cart=lookup()) {
			cart->storage()->setItem(slot,item);
			cart->storageChanged();
		}
	}
	bool stillValid(Player* player) override { auto* cart=lookup(); return player && cart && cart->canOpenStorage(*player); }
private:
	Minecart* lookup() const {
		auto* cart=dynamic_cast<Minecart*>(world.getEntity(id,false));
		return cart && !cart->removed && !cart->isRemoved && cart->storage() ? cart : nullptr;
	}
	Level& world;
	EntityUniqueID id;
};

class ChestView final : public Container {
public:
	ChestView(Player& player, ChestTileEntity& chest) : source(*player.region) {
		auto* pair = chest.findPartner(source);
		ChestTileEntity* ordered[] = {&chest,pair};
		if (pair && (pair->pos.x < chest.pos.x || pair->pos.z < chest.pos.z)) std::swap(ordered[0],ordered[1]);
		for (const auto* tile : ordered) if (tile) halves.push_back({tile->pos,tile->runningId});
	}
	int getContainerSize() const override { return int(halves.size())*27; }
	ItemInstance* getItem(int slot) override { auto* c = lookup(slot/27); return slot >= 0 && c ? c->getItem(slot%27) : nullptr; }
	void setItem(int slot,ItemInstance* stack) override { if (slot >= 0) if (auto* c=lookup(slot/27)) c->setItem(slot%27,stack); }
	bool stillValid(Player* player) override {
		for (unsigned i=0;i<halves.size();++i) {
			auto* c=lookup(i);
			if (!c || source.isSolidBlockingTile(c->pos.x,c->pos.y+1,c->pos.z)) return false;
		}
		return lookup(0)->stillValid(player) || (lookup(1) && lookup(1)->stillValid(player));
	}
	void startOpen(Player& p) override { if (auto* c=lookup(0)) c->startOpen(p); }
	void stopOpen(Player& p) override { if (auto* c=lookup(0)) c->stopOpen(p); }
private:
	ChestTileEntity* lookup(unsigned i) const {
		if (i >= halves.size()) return nullptr;
		auto* c=dynamic_cast<ChestTileEntity*>(source.getTileEntity(halves[i].first));
		return c && c->runningId == halves[i].second ? c : nullptr;
	}
	TileSource& source;
	std::vector<std::pair<TilePos,int>> halves;
};
}

ChestScreen::ChestScreen(Player* player, ChestTileEntity* chest)
	: TouchContainerScreen(player,std::make_unique<ChestView>(*player,*chest)),
	  titleKey(container->getContainerSize()==54 ? "chestScreen.header.large" : "chestScreen.header.small") {}

ChestScreen::ChestScreen(Player* player, Container* container, const char* titleKey_)
	: TouchContainerScreen(player,container), titleKey(titleKey_) {}

ChestScreen::ChestScreen(Player* player, Minecart& cart)
	: TouchContainerScreen(player,std::make_unique<CartStorageView>(*player->getLevel(),cart)), titleKey("item.minecartChest.name") {}

ChestScreen::ChestScreen(Player* player,BrewingStandTileEntity& stand)
	: TouchContainerScreen(player,std::make_unique<BrewingView>(*player->region,stand)), titleKey("container.brewing"), brewing(true) {}

ChestScreen::ChestScreen(Player* player,uint32_t token,int slots)
	: TouchContainerScreen(player,std::make_unique<FillingContainer>(slots,0,false)),
	  remoteToken(token),titleKey(slots==4 ? "container.brewing" : slots==2*LanProtocol::ChestSlots ? "chestScreen.header.large" : "chestScreen.header.small"),brewing(slots==4) {}

void ChestScreen::readRemoteSlots(std::vector<ItemInstance>& items)
{
	if (items.size()!=size_t(container->getContainerSize())) return;
	for (int i=0;i<container->getContainerSize();++i) container->setItem(i,items[i].isNull() ? nullptr : &items[i]);
}

void ChestScreen::removed()
{
	if (remoteToken) minecraft->closeRemoteChest(remoteToken);
	TouchContainerScreen::removed();
}

void ChestScreen::setupPositions()
{
	TouchContainerScreen::setupPositions();
	if (brewing) {
		// BrewingStandScreen::setupPositions (0.15.10 @ 0x75ceb8).
		containerPane.height=0;
		const int x=width*3/4-slotSize/2, y=std::clamp(int(height*.275),28,std::max(28,height-96));
		brewX[3]=x; brewY[3]=y;
		const int spread=std::min(48,std::max(34,(width/2-slotSize)/2));
		for(int i=0;i<3;++i) { brewX[i]=x+(i-1)*spread; brewY[i]=y+slotSize+(i==1?30:20); }
		return;
	}
	if (container->getContainerSize() != 9) return;
	const int columns = std::clamp(containerPane.width / cell, 1, 3);
	containerPane.width = columns * cell;
	containerPane.x = width / 2 + (width - width / 2 - containerPane.width) / 2;
	containerPane.height = std::min(containerPane.height, ((9 + columns - 1) / columns) * cell);
}

void ChestScreen::render(GuiRenderContext& context, int, int, float)
{
	drawPanel(context);
	drawHeader(context, Language::instance().get("chestScreen.header.player"), 0, width / 2);
	drawHeader(context, Language::instance().get(titleKey), width / 2, width - width / 2);
	drawPane(context, inventoryPane, true);
	if (!brewing) drawPane(context, containerPane, false);
	if (brewing) {
		const auto* stand=remoteToken?nullptr:static_cast<BrewingView*>(container)->lookup();
		const int ticks=remoteToken?remoteBrewTicks:stand ? stand->remainingTicks() : 0;
		const int center=brewX[3]+slotSize/2, y=brewY[3]+slotSize;
		for(int i=0;i<3;++i) {
			const int x=brewX[i]+slotSize/2;
			context.fill(std::min(x,center),y+8,std::abs(x-center)+2,2,0xff505050u);
			context.fill(x,y+8,2,brewY[i]-y-8,0xff505050u);
		}
		context.fill(center-4,y+3,8,24,0xff252525u);
		if(ticks) context.fill(center-3,y+4,6,22*(BrewingStandTileEntity::BrewDuration-ticks)/BrewingStandTileEntity::BrewDuration,0xffbd86e8u);
		for(int i=0;i<4;++i) {
			const auto* stack=container->getItem(i);
			drawSlot(context,stack,brewX[i],brewY[i],itemMoving()?stackSelected(i):brewSelected==i);
			if(i<3 && !stack) {
				ItemInstance bottle(Item::items[PotionItem::BottleId]);
				context.drawItem(&bottle,brewX[i]+8,brewY[i]+8);
				context.fill(brewX[i]+8,brewY[i]+8,16,16,0x65000000u);
			}
		}
	}
}

int ChestScreen::containerSlotAt(int x,int y) const {
	if(!brewing) return TouchContainerScreen::containerSlotAt(x,y);
	for(int i=0;i<4;++i) if(x>=brewX[i] && x<brewX[i]+slotSize && y>=brewY[i] && y<brewY[i]+slotSize) return i;
	return -1;
}

bool ChestScreen::acceptsStack(int slot,const ItemInstance& item) const {
	return !brewing || (slot==3 ? BrewingStandTileEntity::isIngredient(item.getId()) : item.getId()==PotionItem::PotionId && item.count==1);
}

void ChestScreen::activateSlot(int slot) {
	if(!brewing) { TouchContainerScreen::activateSlot(slot); return; }
	if(brewSelected==slot) { const auto* item=container->getItem(slot); if(item) moveItem(slot,item->count); }
	else brewSelected=slot;
}

// ChestScreen::handleAddItem @ 0x2d31c0: send the requested count to the other pane.
void ChestScreen::moveItem(int slot, int count)
{
	if (remoteToken) {
		if (const auto* item=slot<0 ? player->inventory->getItem(-slot-1) : container->getItem(slot)) {
			int dest=-1;
			if(brewing) {
				dest=brewSelected;
				if(slot<0) {
					if(BrewingStandTileEntity::isIngredient(item->getId())) dest=3;
					else if(item->getId()==PotionItem::PotionId) {
						dest=brewSelected<3 && !container->getItem(brewSelected)?brewSelected:-1;
						for(int i=0;dest<0 && i<3;++i) if(!container->getItem(i)) dest=i;
						if(dest<0) return;
						count=1;
					} else return;
				}
			}
			minecraft->moveRemoteChestItem(remoteToken,slot,count,*item,dest);
		}
		return;
	}
	if (slot<0 && brewing) {
		const int from=-slot-1;
		const auto* item=player->inventory->getItem(from);
		if (!item || item->isNull()) return;
		if (item->getId()==PotionItem::PotionId) {
			if(brewSelected<3 && transfer(*player->inventory,from,*container,1,brewSelected)) return;
			for (int dest=0;dest<BrewingStandTileEntity::IngredientSlot;++dest)
				if (transfer(*player->inventory,from,*container,1,dest)) break;
		} else if (BrewingStandTileEntity::isIngredient(item->getId()))
			transfer(*player->inventory,from,*container,count,BrewingStandTileEntity::IngredientSlot);
	} else if (slot < 0) transfer(*player->inventory, -slot - 1, *container, count);
	else transfer(*container, slot, *player->inventory, count, -1, Inventory::MAX_SELECTION_SIZE);
}
