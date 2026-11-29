#include "StairTile.h"
#include "../../phys/HitResult.h"

#include "../TileSource.h"
#include "../../entity/Mob.h"
#include "../../../util/Random.h"

#include <cmath>

StairTile::StairTile(int id, Tile* baseTile_, int baseData_)
	: Tile(id, baseTile_->material),
	  baseTile(baseTile_),
	  baseData(baseData_)
{
	setDestroyTime(baseTile->destroyTime);
	setExplodeable(baseTile->explosionResistance * 0.33333f);
	setSoundType(*baseTile->soundType);
	setLightBlock(Brightness(Brightness::MAX));

	renderLayer = baseTile->renderLayer;
	faceRandomizeMask = baseTile->faceRandomizeMask;
	renderShape = SHAPE_STAIRS;
	tileType = 1;

	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
}

TextureUVCoordinateSet* StairTile::getTexture(int face)
{
	return baseTile->getTexture(face);
}

TextureUVCoordinateSet* StairTile::getTexture(int face, int)
{
	return baseTile->getTexture(face, baseData);
}

TextureUVCoordinateSet* StairTile::getTexture(TileSource*, int, int, int, int face)
{
	return baseTile->getTexture(face, baseData);
}

int StairTile::getResourceCount(Random* random)
{
	return baseTile->getResourceCount(random);
}

int StairTile::getTickDelay()
{
	return baseTile->getTickDelay();
}

bool StairTile::mayPick()
{
	return baseTile->mayPick();
}

bool StairTile::mayPick(int data, bool liquid)
{
	return baseTile->mayPick(data, liquid);
}

bool StairTile::mayPlace(TileSource* level, int x, int y, int z, uint8_t face)
{
	return baseTile->mayPlace(level, x, y, z, face);
}

float StairTile::getExplosionResistance(Entity* source)
{
	return baseTile->getExplosionResistance(source);
}

void StairTile::animateTick(TileSource* level, int x, int y, int z, Random* random)
{
	baseTile->animateTick(level, x, y, z, random);
}

void StairTile::attack(Player* player, int x, int y, int z)
{
	baseTile->attack(player, x, y, z);
}

void StairTile::destroy(TileSource* level, int x, int y, int z, int data)
{
	baseTile->destroy(level, x, y, z, data);
}

void StairTile::prepareRender(TileSource* level, int x, int y, int z)
{
	baseTile->prepareRender(level, x, y, z);
}

void StairTile::stepOn(Entity* entity, int x, int y, int z)
{
	baseTile->stepOn(entity, x, y, z);
}

void StairTile::tick(TileSource* level, int x, int y, int z, Random* random)
{
	baseTile->tick(level, x, y, z, random);
}

bool StairTile::use(Player* player, int x, int y, int z)
{
	return baseTile->use(player, x, y, z);
}

void StairTile::wasExploded(TileSource* level, int x, int y, int z)
{
	baseTile->wasExploded(level, x, y, z);
}

void StairTile::handleEntityInside(TileSource* level, int x, int y, int z,
                                   Entity* entity, Vec3& current)
{
	baseTile->handleEntityInside(level, x, y, z, entity, current);
}

int StairTile::getRenderShape()
{
	return SHAPE_STAIRS;
}

bool StairTile::isSolidRender()
{
	return false;
}

bool StairTile::isCubeShaped()
{
	return false;
}

bool StairTile::isStairs(int tileId)
{
	return tileId > 0 && Tile::tiles[tileId] &&
	       Tile::tiles[tileId]->getRenderShape() == SHAPE_STAIRS;
}

bool StairTile::isLockAttached(TileSource* level, int x, int y, int z, int data)
{
	return isStairs(level->getTile(x, y, z)) &&
	       level->getData(x, y, z) == data;
}

void StairTile::setBaseShape(TileSource* level, int x, int y, int z)
{
	if ((level->getData(x, y, z) & UPSIDEDOWN_BIT) != 0) {
		setShape(0.0f, 0.5f, 0.0f, 1.0f, 1.0f, 1.0f);
	} else {
		setShape(0.0f, 0.0f, 0.0f, 1.0f, 0.5f, 1.0f);
	}
}

// Ported from the 0.6.1 implementation that matches the 0.11.1 helper symbols.
bool StairTile::setStepShape(TileSource* level, int x, int y, int z)
{
	int data = level->getData(x, y, z);
	int dir = data & 0x3;

	float bottom = 0.5f;
	float top = 1.0f;
	if ((data & UPSIDEDOWN_BIT) != 0) {
		bottom = 0.0f;
		top = 0.5f;
	}

	float west = 0.0f;
	float east = 1.0f;
	float north = 0.0f;
	float south = 0.5f;

	bool checkInnerPiece = true;

	if (dir == DIR_EAST) {
		west = 0.5f;
		south = 1.0f;

		int backTile = level->getTile(x + 1, y, z);
		int backData = level->getData(x + 1, y, z);
		if (isStairs(backTile) &&
		    ((data & UPSIDEDOWN_BIT) == (backData & UPSIDEDOWN_BIT))) {
			int backDir = backData & 0x3;
			if (backDir == DIR_NORTH && !isLockAttached(level, x, y, z + 1, data)) {
				south = 0.5f;
				checkInnerPiece = false;
			} else if (backDir == DIR_SOUTH && !isLockAttached(level, x, y, z - 1, data)) {
				north = 0.5f;
				checkInnerPiece = false;
			}
		}
	} else if (dir == DIR_WEST) {
		east = 0.5f;
		south = 1.0f;

		int backTile = level->getTile(x - 1, y, z);
		int backData = level->getData(x - 1, y, z);
		if (isStairs(backTile) &&
		    ((data & UPSIDEDOWN_BIT) == (backData & UPSIDEDOWN_BIT))) {
			int backDir = backData & 0x3;
			if (backDir == DIR_NORTH && !isLockAttached(level, x, y, z + 1, data)) {
				south = 0.5f;
				checkInnerPiece = false;
			} else if (backDir == DIR_SOUTH && !isLockAttached(level, x, y, z - 1, data)) {
				north = 0.5f;
				checkInnerPiece = false;
			}
		}
	} else if (dir == DIR_SOUTH) {
		north = 0.5f;
		south = 1.0f;

		int backTile = level->getTile(x, y, z + 1);
		int backData = level->getData(x, y, z + 1);
		if (isStairs(backTile) &&
		    ((data & UPSIDEDOWN_BIT) == (backData & UPSIDEDOWN_BIT))) {
			int backDir = backData & 0x3;
			if (backDir == DIR_WEST && !isLockAttached(level, x + 1, y, z, data)) {
				east = 0.5f;
				checkInnerPiece = false;
			} else if (backDir == DIR_EAST && !isLockAttached(level, x - 1, y, z, data)) {
				west = 0.5f;
				checkInnerPiece = false;
			}
		}
	} else if (dir == DIR_NORTH) {
		int backTile = level->getTile(x, y, z - 1);
		int backData = level->getData(x, y, z - 1);
		if (isStairs(backTile) &&
		    ((data & UPSIDEDOWN_BIT) == (backData & UPSIDEDOWN_BIT))) {
			int backDir = backData & 0x3;
			if (backDir == DIR_WEST && !isLockAttached(level, x + 1, y, z, data)) {
				east = 0.5f;
				checkInnerPiece = false;
			} else if (backDir == DIR_EAST && !isLockAttached(level, x - 1, y, z, data)) {
				west = 0.5f;
				checkInnerPiece = false;
			}
		}
	}

	setShape(west, bottom, north, east, top, south);
	return checkInnerPiece;
}

// _ZN9StairTile18setInnerPieceShapeEP10TileSourceiiiR4AABB @ 0x2ce608
bool StairTile::setInnerPieceShape(TileSource* level, int x, int y, int z)
{
	int data = level->getData(x, y, z);
	int dir = data & 0x3;

	float bottom = 0.5f;
	float top = 1.0f;
	if ((data & UPSIDEDOWN_BIT) != 0) {
		bottom = 0.0f;
		top = 0.5f;
	}

	float west = 0.0f;
	float east = 0.5f;
	float north = 0.5f;
	float south = 1.0f;

	bool hasInnerPiece = false;

	if (dir == DIR_EAST) {
		int frontTile = level->getTile(x - 1, y, z);
		int frontData = level->getData(x - 1, y, z);
		if (isStairs(frontTile) &&
		    ((data & UPSIDEDOWN_BIT) == (frontData & UPSIDEDOWN_BIT))) {
			int frontDir = frontData & 0x3;
			if (frontDir == DIR_NORTH && !isLockAttached(level, x, y, z - 1, data)) {
				north = 0.0f;
				south = 0.5f;
				hasInnerPiece = true;
			} else if (frontDir == DIR_SOUTH && !isLockAttached(level, x, y, z + 1, data)) {
				north = 0.5f;
				south = 1.0f;
				hasInnerPiece = true;
			}
		}
	} else if (dir == DIR_WEST) {
		int frontTile = level->getTile(x + 1, y, z);
		int frontData = level->getData(x + 1, y, z);
		if (isStairs(frontTile) &&
		    ((data & UPSIDEDOWN_BIT) == (frontData & UPSIDEDOWN_BIT))) {
			west = 0.5f;
			east = 1.0f;
			int frontDir = frontData & 0x3;
			if (frontDir == DIR_NORTH && !isLockAttached(level, x, y, z - 1, data)) {
				north = 0.0f;
				south = 0.5f;
				hasInnerPiece = true;
			} else if (frontDir == DIR_SOUTH && !isLockAttached(level, x, y, z + 1, data)) {
				north = 0.5f;
				south = 1.0f;
				hasInnerPiece = true;
			}
		}
	} else if (dir == DIR_SOUTH) {
		int frontTile = level->getTile(x, y, z - 1);
		int frontData = level->getData(x, y, z - 1);
		if (isStairs(frontTile) &&
		    ((data & UPSIDEDOWN_BIT) == (frontData & UPSIDEDOWN_BIT))) {
			north = 0.0f;
			south = 0.5f;

			int frontDir = frontData & 0x3;
			if (frontDir == DIR_WEST && !isLockAttached(level, x - 1, y, z, data)) {
				hasInnerPiece = true;
			} else if (frontDir == DIR_EAST && !isLockAttached(level, x + 1, y, z, data)) {
				west = 0.5f;
				east = 1.0f;
				hasInnerPiece = true;
			}
		}
	} else if (dir == DIR_NORTH) {
		int frontTile = level->getTile(x, y, z + 1);
		int frontData = level->getData(x, y, z + 1);
		if (isStairs(frontTile) &&
		    ((data & UPSIDEDOWN_BIT) == (frontData & UPSIDEDOWN_BIT))) {
			int frontDir = frontData & 0x3;
			if (frontDir == DIR_WEST && !isLockAttached(level, x - 1, y, z, data)) {
				hasInnerPiece = true;
			} else if (frontDir == DIR_EAST && !isLockAttached(level, x + 1, y, z, data)) {
				west = 0.5f;
				east = 1.0f;
				hasInnerPiece = true;
			}
		}
	}

	if (hasInnerPiece) {
		setShape(west, bottom, north, east, top, south);
	}
	return hasInnerPiece;
}

void StairTile::addAABBs(TileSource* level, int x, int y, int z,
                         const AABB* clip, std::vector<AABB>& boxes)
{
	setBaseShape(level, x, y, z);
	Tile::addAABBs(level, x, y, z, clip, boxes);

	bool checkInnerPiece = setStepShape(level, x, y, z);
	Tile::addAABBs(level, x, y, z, clip, boxes);

	if (checkInnerPiece && setInnerPieceShape(level, x, y, z)) {
		Tile::addAABBs(level, x, y, z, clip, boxes);
	}

	setShape(0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
}

HitResult StairTile::clip(TileSource* level, int x, int y, int z, const Vec3& from,
                         const Vec3& to, bool, int)
{
	const AABB bounds(x - 1.f, y - 1.f, z - 1.f, x + 2.f, y + 2.f, z + 2.f);
	std::vector<AABB> boxes;
	addAABBs(level, x, y, z, &bounds, boxes);
	HitResult closest;
	for (const auto& box : boxes) {
		auto hit = box.clip(from, to);
		if (!hit.isHit() || (closest.isHit() && from.distanceToSqr(hit.pos) >= from.distanceToSqr(closest.pos))) continue;
		hit.x = x;
		hit.y = y;
		hit.z = z;
		closest = hit;
	}
	return closest;
}

int StairTile::getPlacementDataValue(Mob* by, int, int, int, int face,
                                     float, float clickY, float, int itemValue)
{
	int result = itemValue;
	if (face == 0 || (face != 1 && clickY > 0.5f)) {
		result |= UPSIDEDOWN_BIT;
	}

	float v = by->yRot * 0.011111f + 0.5f;
	int dir = ((int)floorf(v)) & 3;
	switch (dir) {
	case 0: return result | 2;
	case 1: return result | 1;
	case 2: return result | 3;
	default: return result;
	}
}
