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
	  remoteToken(token),titleKey(slots==2*LanProtocol::ChestSlots ? "chestScreen.header.large" : "chestScreen.header.small") {}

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
	drawPane(context, containerPane, false);
	if (brewing) {
		const auto* stand=static_cast<BrewingView*>(container)->lookup();
		const int ticks=stand ? stand->remainingTicks() : 0;
		if (ticks) {
			const int x=width*3/4-24;
			context.fill(x,19,48,3,0xff252525u);
			context.fill(x,19,48*(BrewingStandTileEntity::BrewDuration-ticks)/BrewingStandTileEntity::BrewDuration,3,0xffbd86e8u);
		}
	}
}

// ChestScreen::handleAddItem @ 0x2d31c0: send the requested count to the other pane.
void ChestScreen::moveItem(int slot, int count)
{
	if (remoteToken) {
		if (const auto* item=slot<0 ? player->inventory->getItem(-slot-1) : container->getItem(slot))
			minecraft->moveRemoteChestItem(remoteToken,slot,count,*item);
		return;
	}
	if (slot<0 && brewing) {
		const int from=-slot-1;
		const auto* item=player->inventory->getItem(from);
		if (!item || item->isNull()) return;
		if (item->getId()==PotionItem::PotionId) {
			for (int dest=0;dest<BrewingStandTileEntity::IngredientSlot;++dest)
				if (transfer(*player->inventory,from,*container,1,dest)) break;
		} else if (BrewingStandTileEntity::isIngredient(item->getId()))
			transfer(*player->inventory,from,*container,count,BrewingStandTileEntity::IngredientSlot);
	} else if (slot < 0) transfer(*player->inventory, -slot - 1, *container, count);
	else transfer(*container, slot, *player->inventory, count, -1, Inventory::MAX_SELECTION_SIZE);
}
