#include "../../entity/Mob.h"
#include "TorchTile.h"

#include "../TileSource.h"
#include "../Level.h"
#include "../../phys/Vec3.h"

// _ZN9TorchTileC2EiRKSs @ 0x16d378
TorchTile::TorchTile(int id, const std::string& name)
	: Tile(id, name, Material::decoration)
{
	Tile::shouldTick[id] = true;
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	renderShape = SHAPE_TORCH;
	setShape(0.4f, 0.0f, 0.4f, 0.6f, 0.6f, 0.6f);
}

// _ZN9TorchTile8getShapeEP10TileSourceiiiR4AABBb @ 0x16b4b8
AABB* TorchTile::getShape(TileSource* level, int x, int y, int z, AABB& out, bool)
{
	int data = level->getData(x, y, z) & 7;
	switch (data) {
	case 1: out.set(0.0f, 0.2f, 0.35f, 0.3f, 0.8f, 0.65f); break;
	case 2: out.set(0.7f, 0.2f, 0.35f, 1.0f, 0.8f, 0.65f); break;
	case 3: out.set(0.35f, 0.2f, 0.0f, 0.65f, 0.8f, 0.3f); break;
	case 4: out.set(0.35f, 0.2f, 0.7f, 0.65f, 0.8f, 1.0f); break;
	default: out.set(0.4f, 0.0f, 0.4f, 0.6f, 0.6f, 0.6f); break;
	}
	return &out;
}

// _ZN9TorchTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x16b260
AABB* TorchTile::getAABB(TileSource* level, int x, int y, int z, AABB& out,
                         int, bool unknown2, int)
{
	if (!unknown2) return const_cast<AABB*>(&AABB::EMPTY);
	getShape(level, x, y, z, out, false);
	out.move((float)x, (float)y, (float)z);
	return &out;
}

// _ZN9TorchTile12isConnectionER10TileSourceiii @ 0x16d574
bool TorchTile::isConnection(TileSource* level, int x, int y, int z)
{
	if (level->isSolidBlockingTile(x, y, z)) return true;
	int tileId = level->getTile(x, y, z);
	return (Tile::fence && tileId == Tile::fence->id) ||
	       (Tile::glass && tileId == Tile::glass->id) ||
	       (Tile::cobbleWall && tileId == Tile::cobbleWall->id) ||
	       (Tile::mobSpawner && tileId == Tile::mobSpawner->id);
}

// _ZN9TorchTile8mayPlaceEP10TileSourceiii @ 0x16d604
bool TorchTile::mayPlace(TileSource* level, int x, int y, int z)
{
	return level->isSolidBlockingTile(x - 1, y, z) ||
	       level->isSolidBlockingTile(x + 1, y, z) ||
	       level->isSolidBlockingTile(x, y, z - 1) ||
	       level->isSolidBlockingTile(x, y, z + 1) ||
	       isConnection(level, x, y - 1, z);
}

// _ZN9TorchTile21getPlacementDataValueEP3Mobiiiafffi @ 0x16d668
int TorchTile::getPlacementDataValue(Mob* by, int x, int y, int z, int face,
                                     float, float, float, int itemValue)
{
	TileSource* level = by ? by->region : 0;
	if (!level) return itemValue;

	switch (face) {
	case 1:
		if (isConnection(level, x, y - 1, z)) return 0;
		return itemValue;
	case 2:
		if (level->isSolidBlockingTile(x, y, z + 1)) return 4;
		return itemValue;
	case 3:
		if (level->isSolidBlockingTile(x, y, z - 1)) return 3;
		return itemValue;
	case 4:
		if (level->isSolidBlockingTile(x + 1, y, z)) return 2;
		return itemValue;
	case 5:
		if (level->isSolidBlockingTile(x - 1, y, z)) return 1;
		return itemValue;
	default:
		return itemValue;
	}
}

// _ZN9TorchTile15checkCanSurviveEP10TileSourceiii @ 0x16d70c
void TorchTile::checkCanSurvive(TileSource* level, int x, int y, int z)
{
	if (mayPlace(level, x, y, z)) return;
	spawnResources(level, x, y, z, level->getData(x, y, z), 1.0f);
	level->setTile(x, y, z, TileID::AIR, 3);
}

void TorchTile::onPlace(TileSource* level, int x, int y, int z)
{
	checkCanSurvive(level, x, y, z);
}

// _ZN9TorchTile15neighborChangedEP10TileSourceiiiiii @ 0x16d8dc
void TorchTile::neighborChanged(TileSource* level, int x, int y, int z,
                                int, int, int)
{
	checkCanSurvive(level, x, y, z);
}

// _ZN9TorchTile4tickEP10TileSourceiiiP6Random @ 0x1600d0
void TorchTile::tick(TileSource* level, int x, int y, int z, Random*)
{
	checkCanSurvive(level, x, y, z);
}

// _ZN9TorchTile11animateTickEP10TileSourceiiiP6Random @ 0x16d508
void TorchTile::animateTick(TileSource* source, int x, int y, int z, Random*)
{
	Vec3 tip(x+.5f,y+.7f,z+.5f);
	// Wall torches emit higher, with an offset set by their mounting direction.
	switch (source->getData(x,y,z)) {
	case 1: tip.x-=.27f; tip.y+=.22f; break;
	case 2: tip.x+=.27f; tip.y+=.22f; break;
	case 3: tip.z-=.27f; tip.y+=.22f; break;
	case 4: tip.z+=.27f; tip.y+=.22f; break;
	default: break;
	}
	auto& level=*source->getLevel();
	level.addParticle(Level::ParticleKind::Smoke,tip,Vec3());
	level.addParticle(Level::ParticleKind::Flame,tip,Vec3());
}
