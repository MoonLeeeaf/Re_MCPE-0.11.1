#include "SnowTile.h"
#include "../LightLayer.h"
#include "../TileSource.h"

// _ZN8SnowTile11getResourceEiP6Random @ 0x1c19bc
int SnowTile::getResource(int, Random*)
{
	return Item::snowBall ? Item::snowBall->id : 0;
}

// _ZN8SnowTile16getResourceCountEP6Random @ 0x1c19d4
int SnowTile::getResourceCount(Random*)
{
	return 4;
}

// _ZN8SnowTile4tickEP10TileSourceiiiP6Random @ 0x203fac
void SnowTile::tick(TileSource* level, int x, int y, int z, Random*)
{
	Brightness light = level->getBrightness(LightLayer::Block, x, y, z);
	if (light.value > 11) {
		int data = level->getData(x, y, z);
		spawnResources(level, x, y, z, data, 0.0f);
		level->setTile(x, y, z, TileID::AIR, 2);
	}
}
