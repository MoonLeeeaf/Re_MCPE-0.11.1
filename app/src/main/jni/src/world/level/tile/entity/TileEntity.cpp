#include "TileEntity.h"

#include "../../TileSource.h"
#include "../../tile/Tile.h"
#include "../../../phys/Vec3.h"
#include "../../../../nbt/CompoundTag.h"

#include <cstring>

int TileEntity::_runningId = 0;

// _ZN10TileEntityC2E14TileEntityTypeRK7TilePosRKSs @ 0x17c1d4
TileEntity::TileEntity(TileEntityType type_, const TilePos& pos_,
                       const std::string&)
	: pos(pos_),
	  bb(pos_.x, pos_.y, pos_.z, pos_.x + 1, pos_.y + 1, pos_.z + 1),
	  field2C(-1),
	  type(type_),
	  runningId(++_runningId),
	  field38(false),
	  cachedTile(0),
	  cachedTile2(0),
	  removed(false),
	  wobbleTimer(0.0f),
	  wobbleX(0.0f), wobbleY(0.0f), wobbleZ(0.0f), wobbleAmp(0.0f),
	  changed(true)
{
	_resetAABB();
}

TileEntity::~TileEntity()
{
}

// _ZN10TileEntity6isTypeE14TileEntityType @ 0x17c010
bool TileEntity::isType(TileEntityType type_) const
{
	return type == (int)type_;
}

bool TileEntity::isType(TileEntity* entity, TileEntityType type_)
{
	return entity && entity->isType(type_);
}

// _ZN10TileEntity4tickEP10TileSource @ 0x15f988
void TileEntity::tick(TileSource&)
{
	if (!cachedTile) {
		cachedTile = 1;
	}
	if (changed) {
		changed = false;
	}
}

// _ZN10TileEntity4loadEP11CompoundTag @ 0x15d0ac
void TileEntity::load(CompoundTag&)
{
}

// _ZN10TileEntity4saveEP11CompoundTag @ 0x164d5c
bool TileEntity::save(CompoundTag& tag)
{
	tag.putInt("x", pos.x);
	tag.putInt("y", pos.y);
	tag.putInt("z", pos.z);
	return true;
}

void TileEntity::onUpdatePacket(CompoundTag&)
{
}

// _ZN10TileEntity15getUpdatePacketEv @ 0x15d0d4
CompoundTag* TileEntity::getUpdatePacket()
{
	return 0;
}

// _ZN10TileEntity17onNeighborChangedER10TileSourceiii @ 0x15c918
void TileEntity::onNeighborChanged(TileSource&, int, int, int)
{
}

// _ZN10TileEntity12triggerEventEii @ 0x15d0c0
void TileEntity::triggerEvent(int, int)
{
}

// _ZN10TileEntity10clearCacheEv @ 0x15d0c4
void TileEntity::clearCache()
{
	cachedTile = 0;
	cachedTile2 = 0;
	field2C = -1;
}

// _ZN10TileEntity10isFinishedEv @ 0x15d0d0
bool TileEntity::isFinished()
{
	return false;
}

// _ZN10TileEntity10setChangedEv @ 0x17bf84
void TileEntity::setChanged()
{
	changed = true;
	storageDirty = true;
}

// _ZN10TileEntity10setRemovedEv @ 0x15d0b0
void TileEntity::setRemoved()
{
	removed = true;
}

// _ZN10TileEntity12clearRemovedEv @ 0x17c008
void TileEntity::clearRemoved()
{
	removed = false;
}

// _ZN10TileEntity13distanceToSqrERK4Vec3 @ 0x17bf8c
float TileEntity::distanceToSqr(const Vec3& point)
{
	float cx = pos.x + 0.5f;
	float cy = pos.y + 0.5f;
	float cz = pos.z + 0.5f;
	float dx = cx - point.x;
	float dy = cy - point.y;
	float dz = cz - point.z;
	return dx * dx + dy * dy + dz * dz;
}

// _ZN10TileEntity10_resetAABBEv @ 0x17c174
void TileEntity::_resetAABB()
{
	bb.set((float)pos.x, (float)pos.y, (float)pos.z,
	       (float)pos.x + 1.0f, (float)pos.y + 1.0f, (float)pos.z + 1.0f);
}

// _ZN10TileEntity18_destructionWobbleERfS0_S0_ @ 0x17c024
void TileEntity::_destructionWobble(float& x, float& y, float& z)
{
	x = wobbleX;
	y = wobbleY;
	z = wobbleZ;
}

// _ZN10TileEntity16initTileEntitiesEv @ 0x184dc8
void TileEntity::initTileEntities()
{
	_runningId = 0;
}
