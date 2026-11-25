#include "FallingTile.h"

#include "../level/TileSource.h"
#include "../level/TilePos.h"
#include "../level/tile/Tile.h"
#include "../../nbt/CompoundTag.h"

#include <cmath>

// _ZN11FallingTile4initEv @ 0x30c320
void FallingTile::init()
{
	state = 0;
	waitCounter = 0;
	ticks = 0;
	setSize(0.98f, 0.98f);
	yOffset = bbHeight * 0.5f;
}

// _ZN11FallingTileC1ER10TileSourcefff8FullTile @ 0x30c3d8
FallingTile::FallingTile(TileSource* region, float x, float y, float z, FullTile tile_)
	: Entity(region, false),
	  state(0),
	  waitCounter(0),
	  ticks(0),
	  tile(tile_)
{
	init();
	setPos(x, y, z);
	prevPosX = x;
	prevPosY = y;
	prevPosZ = z;
}

// _ZN11FallingTileC1ER10TileSource @ 0x30c470
FallingTile::FallingTile(TileSource* region)
	: Entity(region, false),
	  state(0),
	  waitCounter(0),
	  ticks(0),
	  tile(FullTile::AIR)
{
	init();
	setPos(0.0f, 0.0f, 0.0f);
}

FallingTile::~FallingTile()
{
}

// _ZN11FallingTile10isPickableEv @ 0x2dbb10
bool FallingTile::isPickable()
{
	return !isRemoved;
}

// _ZN11FallingTile19getShadowHeightOffsEv @ 0x2dbb1c
float FallingTile::getShadowHeightOffs()
{
	return 0.0f;
}

// _ZN11FallingTile12_waitRemovalEv @ 0x304428
void FallingTile::_waitRemoval()
{
	state = 1;
	waitCounter = 0;
	motionX = 0.0f;
	motionY = 0.0f;
	motionZ = 0.0f;
}

// _ZN11FallingTile10normalTickEv @ 0x30445c
void FallingTile::normalTick()
{
	if (state == 1) {
		if (waitCounter++ > 5) {
			remove();
		}
		return;
	}

	++ticks;
	prevPosX = posX;
	prevPosY = posY;
	prevPosZ = posZ;

	motionY -= 0.04f;
	move(motionX, motionY, motionZ);

	motionX *= 0.98f;
	motionY *= 0.98f;
	motionZ *= 0.98f;

	// The client only mirrors the server simulation (Level::isClientSide is
	// reached through region->getLevel()). Kept out of this base-layer pass.

	if (onGround) {
		motionX *= 0.7f;
		motionY *= -0.5f;
		motionZ *= 0.7f;

		if (region) {
			int px = (int)std::floor(posX);
			int py = (int)std::floor(posY);
			int pz = (int)std::floor(posZ);
			if (tile.id != 0) {
				region->setTile(px, py, pz, (TileID)tile.id, 3);
			}
		}
		_waitRemoval();
	} else if (ticks > 100) {
		remove();
	}
}

// _ZN11FallingTile22readAdditionalSaveDataEPK11CompoundTag @ 0x2e3f84
void FallingTile::readAdditionalSaveData(const CompoundTag& tag)
{
	tile.id = (unsigned char)tag.getByte("Tile");
	tile.data = (unsigned char)tag.getByte("Data");
	ticks = (int)tag.getByte("Time");
}

// _ZN11FallingTile21addAdditionalSaveDataEP11CompoundTag @ 0x3045d4
void FallingTile::addAdditionalSaveData(CompoundTag& tag) const
{
	tag.putByte("Tile", (char)tile.id);
	tag.putByte("Data", (char)tile.data);
	tag.putByte("Time", (char)ticks);
}
