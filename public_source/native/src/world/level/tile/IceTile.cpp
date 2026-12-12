#include "IceTile.h"
#include "../LightLayer.h"
#include "../TileSource.h"

// _ZN7IceTile16getResourceCountEP6Random @ 0x1c17e8
int IceTile::getResourceCount(Random*)
{
	return 0;
}

// _ZN7IceTile13playerDestroyEP6Playeriiii @ 0x203d70
void IceTile::playerDestroy(Player* player, int x, int y, int z, int)
{
	if (!player || !player->region) return;
	auto& source=*player->region;
	const auto* support=source.getMaterial(x,y-1,z);
	if (support->blocksMotion() || support->isLiquid())
		source.setTile(x,y,z,TileID(Tile::water->id),3);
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
