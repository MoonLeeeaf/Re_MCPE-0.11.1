#include "FallingTile.h"

#include "../level/TileSource.h"
#include "../level/TilePos.h"
#include "../level/tile/Tile.h"
#include "../level/Level.h"
#include "../level/material/Material.h"
#include "../item/ItemInstance.h"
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
	// HeavyTile starts with zero horizontal motion. Sweep the collision box
	// vertically, including partial blocks and surfaces crossed in one tick.
	if (!region) { remove(); return; }
	const auto next=bb.translated(0.f,motionY,0.f);
	const auto area=bb.merge(Vec3(next.x0,next.y0,next.z0));
	std::vector<AABB> obstacles;
	for (int x=int(std::floor(area.x0));x<=int(std::floor(area.x1));++x)
		for (int z=int(std::floor(area.z0));z<=int(std::floor(area.z1));++z)
			for (int y=int(std::floor(area.y0))-1;y<=int(std::floor(area.y1));++y) {
				auto* block=region->getTilePtr(x,y,z);
				if (block && block->material->blocksMotion()) block->addAABBs(region,x,y,z,&area,obstacles);
			}
	float dy=motionY;
	for (const auto& box : obstacles) dy=box.clipYCollide(bb,dy);
	onGround=dy!=motionY && motionY<0.f;
	setPos(posX,posY+dy,posZ);

	motionX *= 0.98f;
	motionY *= 0.98f;
	motionZ *= 0.98f;

	if (region->getLevel()->isClientSide) return;

	if (onGround) {
		motionX *= 0.7f;
		motionY *= -0.5f;
		motionZ *= 0.7f;

		const int x=int(std::floor(posX)),y=int(std::floor(posY)),z=int(std::floor(posZ));
		if (auto* block=Tile::tiles[tile.id]) {
			if (y>=0 && y<128 && block->mayPlace(region,x,y,z,1) &&
			    region->setTileAndData(x,y,z,static_cast<TileID>(tile.id),tile.data,3)) {
				_waitRemoval();
				return;
			}
			block->popResource(region,x,y,z,ItemInstance(block,1,tile.data));
		}
		remove();
	} else if (ticks > 100) {
		remove();
	}
}

// _ZN11FallingTile22readAdditionalSaveDataEPK11CompoundTag @ 0x2e3f84
void FallingTile::readAdditionalSaveData(const CompoundTag& tag)
{
	const auto id=tag.contains("Tile",Tag::TAG_Short) ? tag.getShort("Tile") : uint8_t(tag.getByte("Tile"));
	tile.id = id>0 && id<BlockIdCapacity ? id : 0;
	tile.data = (unsigned char)tag.getByte("Data");
	ticks = (int)tag.getByte("Time");
}

// _ZN11FallingTile21addAdditionalSaveDataEP11CompoundTag @ 0x3045d4
void FallingTile::addAdditionalSaveData(CompoundTag& tag) const
{
	tag.putShort("Tile", tile.id);
	tag.putByte("Data", (char)tile.data);
	tag.putByte("Time", (char)ticks);
}
