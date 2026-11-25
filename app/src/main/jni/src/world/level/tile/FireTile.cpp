#include "FireTile.h"

#include "../TileSource.h"

// _ZN8FireTileC1EiRKSs @ 0x22a3b8
FireTile::FireTile(int id, const std::string& name)
	: Tile(id, name, Material::fire),
	  fireAABB(0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f)
{
	for (int i = 0; i < 256; ++i) {
		flammability[i] = 0;
		burnOdds[i] = 0;
	}
	isReplaceable = true;
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	renderShape = SHAPE_FIRE;
}

// _ZN8FireTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x20da20
AABB* FireTile::getAABB(TileSource*, int, int, int, AABB&, int, bool, int)
{
	return &fireAABB;
}

// _ZN8FireTile16getResourceCountEP6Random @ 0x20da28
int FireTile::getResourceCount(Random*)
{
	return 0;
}

// _ZN8FireTile12getTickDelayEv @ 0x20da2c
int FireTile::getTickDelay()
{
	return 30;
}

// _ZN8FireTile7mayPickEv @ 0x20da30
bool FireTile::mayPick()
{
	return false;
}

// _ZN8FireTile8mayPlaceEP10TileSourceiii @ 0x22c420
bool FireTile::mayPlace(TileSource* level, int x, int y, int z)
{
	return level->isSolidBlockingTile(x, y - 1, z) ||
	       isValidFireLocation(level, x, y, z);
}

// _ZN8FireTile7canBurnEP10TileSourceiii @ 0x22a7b0
bool FireTile::canBurn(TileSource* level, int x, int y, int z)
{
	int tileId = level->getTile(x, y, z);
	return tileId > 0 && flammability[tileId] > 0;
}

// _ZN8FireTile15getFlammabilityEP10TileSourceiiii @ 0x22c158
int FireTile::getFlammability(TileSource* level, int x, int y, int z, int)
{
	int tileId = level->getTile(x, y, z);
	return flammability[tileId];
}

// _ZN8FireTile19isValidFireLocationEP10TileSourceiii @ 0x22c39c
bool FireTile::isValidFireLocation(TileSource* level, int x, int y, int z)
{
	return canBurn(level, x - 1, y, z) || canBurn(level, x + 1, y, z) ||
	       canBurn(level, x, y, z - 1) || canBurn(level, x, y, z + 1) ||
	       canBurn(level, x, y - 1, z) || canBurn(level, x, y + 1, z);
}

// _ZN8FireTile9checkBurnEP10TileSourceiiiiP6Random @ 0x22c180
void FireTile::checkBurn(TileSource* level, int x, int y, int z, int, Random* random)
{
	int tileId = level->getTile(x, y, z);
	if (tileId > 0 && burnOdds[tileId] > 0) {
		if (random->nextInt(burnOdds[tileId]) == 0) {
			// TODO: replace the burned tile with fire/air.
		}
	}
}

// _ZN8FireTile4tickEP10TileSourceiiiP6Random @ 0x22c5ec
void FireTile::tick(TileSource* level, int x, int y, int z, Random* random)
{
	if (!mayPlace(level, x, y, z)) {
		level->setTile(x, y, z, TileID::AIR, 3);
		return;
	}
	// TODO(reconstruction): fire spread and burn-out counters.
	(void)random;
}

// _ZN8FireTile11animateTickEP10TileSourceiiiP6Random @ 0x22bbb8
void FireTile::animateTick(TileSource*, int, int, int, Random*)
{
	// TODO(reconstruction): flame/smoke particles.
}

// _ZN8FireTile9tryIgniteEP10TileSourceiii @ 0x22cc3c
bool FireTile::tryIgnite(TileSource* level, int x, int y, int z)
{
	if (level->getTile(x, y, z) == 0) {
		ignite(level, x, y, z);
		return true;
	}
	return false;
}

// _ZN8FireTile6igniteEP10TileSourceiii @ 0x22cca0
void FireTile::ignite(TileSource* level, int x, int y, int z)
{
	if (Tile::fire) {
		level->setTile(x, y, z, (TileID)Tile::fire->id, 3);
	}
}
