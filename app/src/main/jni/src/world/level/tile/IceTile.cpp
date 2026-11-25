#include "IceTile.h"
#include "../LightLayer.h"
#include "../TileSource.h"

// _ZN7IceTile16getResourceCountEP6Random @ 0x1c17e8
int IceTile::getResourceCount(Random*)
{
	return 0;
}

// _ZN7IceTile13playerDestroyEP6Playeriiii @ 0x203d70
void IceTile::playerDestroy(Player*, int, int, int, int)
{
	// TODO(reconstruction): needs Player::level (offset +48) and
	// TileSource::getMaterial; then sets water/calmWater. See decompile at
	// 0x203d70.
}

// _ZN7IceTile4tickEP10TileSourceiiiP6Random @ 0x203dd0
void IceTile::tick(TileSource* level, int x, int y, int z, Random*)
{
	Brightness light = level->getBrightness(LightLayer::Block, x, y, z);
	if (light.value > 11 - (unsigned char)Tile::lightBlock[id]) {
		int data = level->getData(x, y, z);
		spawnResources(level, x, y, z, data, 1.0f);
		level->setTile(x, y, z, (TileID)(Tile::calmWater ? Tile::calmWater->id : 0), 3);
	}
}
