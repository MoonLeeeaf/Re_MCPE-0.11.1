#include "ChestTileEntity.h"

#include "../../Level.h"
#include "../../TileSource.h"
#include "../../tile/Tile.h"
#include "../../../entity/player/Player.h"
#include "../../../item/ItemInstance.h"
#include "../../../../nbt/CompoundTag.h"
#include "../../../ContainerNbt.h"

#include <cmath>

// _ZN15ChestTileEntityC1ERK7TilePos @ 0x298ac8
ChestTileEntity::ChestTileEntity(const TilePos& pos)
	: TileEntity(TILE_ENTITY_CHEST, pos, "Chest"),
	  FillingContainer(27, 0, false),
	  openness(0.0f),
	  oOpenness(0.0f),
	  openCount(0),
	  hasCheckedNeighbors(false),
	  north(0), east(0), west(0), south(0),
	  tickInterval(0)
{
}

ChestTileEntity::~ChestTileEntity()
{
	unpair();
}

bool ChestTileEntity::stillValid(Player* player)
{
	return canOpen(player);
}

// _ZN15ChestTileEntity7setItemEiP12ItemInstance @ 0x28a6a0
void ChestTileEntity::setItem(int slot, ItemInstance* item)
{
	FillingContainer::setItem(slot, item);
	setChanged();
}

// _ZN15ChestTileEntity9startOpenER6Player @ 0x289290
void ChestTileEntity::startOpen(Player& player)
{
	// The local UI opens immediately; play once for the first viewer.
	if (++openCount == 1) {
		if (auto* level = player.getLevel())
			level->playSound(pos.x + .5f, pos.y + .5f, pos.z + .5f, "random.chestopen", .5f, .95f);
	}
	setChanged();
}

// _ZN15ChestTileEntity8stopOpenER6Player @ 0x28a230
void ChestTileEntity::stopOpen(Player& player)
{
	if (openCount > 0 && --openCount == 0 && !removed) {
		if (auto* level = player.getLevel())
			level->playSound(pos.x + .5f, pos.y + .5f, pos.z + .5f, "random.chestclosed", .5f, .95f);
	}
	setChanged();
}

// _ZN15ChestTileEntity7canOpenER6Player @ 0x298ca0
bool ChestTileEntity::canOpen(Player* player)
{
	if (removed || !player) return false;
	return _canOpenThis(*player);
}

// _ZN15ChestTileEntity12_canOpenThisER6Player @ 0x298c28
bool ChestTileEntity::_canOpenThis(Player& player)
{
	float dx = (pos.x + 0.5f) - player.posX;
	float dy = (pos.y + 0.5f) - player.posY;
	float dz = (pos.z + 0.5f) - player.posZ;
	return (dx * dx + dy * dy + dz * dz) <= 64.0f;
}

void ChestTileEntity::openBy(Player& player)
{
	startOpen(player);
}

// _ZN15ChestTileEntity12_canPairWithEP10TileEntityR10TileSource @ 0x298ccc
bool ChestTileEntity::_canPairWith(TileEntity* entity, TileSource& source)
{
	if (!entity || !entity->isType(TILE_ENTITY_CHEST)) return false;
	ChestTileEntity* other = (ChestTileEntity*)entity;
	if (other == this) return false;
	int dx = other->pos.x - pos.x;
	int dy = other->pos.y - pos.y;
	int dz = other->pos.z - pos.z;
	if (dy || other->removed || std::abs(dx)+std::abs(dz)!=1) return false;
	const int face = source.getData(pos);
	return face == source.getData(other->pos) && (dx ? face==2 || face==3 : face==4 || face==5);
}

ChestTileEntity* ChestTileEntity::findPartner(TileSource& source)
{
	ChestTileEntity* current = north ? north : south ? south : west ? west : east;
	if (current && _canPairWith(current,source)) return current;
	if (current) unpair();
	for (const auto& delta : {TilePos(-1,0,0),TilePos(0,0,-1),TilePos(1,0,0),TilePos(0,0,1)}) {
		auto* other = dynamic_cast<ChestTileEntity*>(source.getTileEntity(pos.x+delta.x,pos.y,pos.z+delta.z));
		if (!_canPairWith(other,source) || other->north || other->south || other->east || other->west) continue;
		pairWith(other,false);
		return other;
	}
	return nullptr;
}

// _ZN15ChestTileEntity8pairWithEPS_b @ 0x298d34
void ChestTileEntity::pairWith(ChestTileEntity* other, bool)
{
	if (!other) return;
	unpair();
	other->unpair();
	north = east = west = south = 0;
	int dx = other->pos.x - pos.x;
	int dz = other->pos.z - pos.z;
	if (dx == -1) { west = other; other->east = this; }
	else if (dx == 1) { east = other; other->west = this; }
	else if (dz == -1) { north = other; other->south = this; }
	else if (dz == 1) { south = other; other->north = this; }
}

// _ZN15ChestTileEntity6unpairEv @ 0x298dec
void ChestTileEntity::unpair()
{
	_unpair();
}

// _ZN15ChestTileEntity7_unpairEv @ 0x298ddc
void ChestTileEntity::_unpair()
{
	if (north) north->south = 0;
	if (south) south->north = 0;
	if (east) east->west = 0;
	if (west) west->east = 0;
	north = east = west = south = 0;
}

// _ZN15ChestTileEntity17onNeighborChangedER10TileSourceiii @ 0x298d74
void ChestTileEntity::onNeighborChanged(TileSource& source, int x, int y, int z)
{
	if (source.getTile(x, y, z) != (Tile::chest ? Tile::chest->id : 0)) {
		unpair();
	}
}

// _ZN15ChestTileEntity4tickEP10TileSource @ 0x2adcd0
void ChestTileEntity::tick(TileSource& source)
{
	TileEntity::tick(source);

	oOpenness = openness;
	float target = openCount > 0 ? 1.0f : 0.0f;
	float delta = target - openness;
	if (delta > 0.1f) delta = 0.1f;
	if (delta < -0.1f) delta = -0.1f;
	openness += delta;
	if (openness < 0.0f) openness = 0.0f;
	if (openness > 1.0f) openness = 1.0f;
}

// _ZN15ChestTileEntity12triggerEventEii @ 0x286ed8
void ChestTileEntity::triggerEvent(int a, int b)
{
	(void)a; (void)b;
}

// _ZN15ChestTileEntity10clearCacheEv @ 0x289354
void ChestTileEntity::clearCache()
{
	TileEntity::clearCache();
}

// _ZN15ChestTileEntity10setRemovedEv @ 0x2aed70
void ChestTileEntity::setRemoved()
{
	unpair();
	TileEntity::setRemoved();
}

// _ZN15ChestTileEntity15getModelOffsetXEv @ 0x298b80
float ChestTileEntity::getModelOffsetX()
{
	return 0.0f;
}

// _ZN15ChestTileEntity10_getCenterERfS0_S0_ @ 0x298bc4
void ChestTileEntity::_getCenter(float& x, float& y, float& z)
{
	x = pos.x + 0.5f;
	y = pos.y + 0.5f;
	z = pos.z + 0.5f;
}

// _ZN15ChestTileEntity4saveEP11CompoundTag @ 0x2ae534
bool ChestTileEntity::save(CompoundTag& tag)
{
	TileEntity::save(tag);
	tag.putString("id", "Chest");
	ContainerNbt::save(*this, tag);
	return true;
}

// _ZN15ChestTileEntity4loadEP11CompoundTag @ 0x2ae0d4
void ChestTileEntity::load(CompoundTag& tag)
{
	TileEntity::load(tag);
	openCount = 0;
	ContainerNbt::load(*this, tag);
}

void ChestTileEntity::_saveClientSideState(CompoundTag& tag)
{
	tag.putFloat("Openness", openness);
}

CompoundTag* ChestTileEntity::getUpdatePacket()
{
	return 0;
}
