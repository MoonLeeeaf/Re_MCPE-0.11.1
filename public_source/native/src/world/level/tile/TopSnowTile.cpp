#include "TopSnowTile.h"

#include "../TileSource.h"
#include "../LightLayer.h"
#include "../../entity/player/Player.h"
#include "../../item/ItemInstance.h"
#include "../../phys/Vec3.h"

TopSnowTile::TopSnowTile(int id)
	: Tile(id, "snow", Material::topSnow)
{
	setShape(0.0f, 0.0f, 0.0f, 1.0f, 0.125f, 1.0f);
	Tile::shouldTick[id] = true;
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	isReplaceable = true;
	unknown96 = 0.375f;
	tileType = 4;
}

// _ZN11TopSnowTile11getResourceEiP6Random @ 0x1c1a0c
int TopSnowTile::getResource(int, Random*)
{
	return Item::snowBall ? Item::snowBall->id : 0;
}

// _ZN11TopSnowTile16getResourceCountEP6Random @ 0x1c1a24
int TopSnowTile::getResourceCount(Random*)
{
	return 0;
}

// _ZN11TopSnowTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x1c6a74
AABB* TopSnowTile::getAABB(TileSource*, int x, int y, int z, AABB& out,
                           int, bool unknown2, int)
{
	if (!unknown2) return const_cast<AABB*>(&AABB::EMPTY);
	out.set(Vec3::ZERO, Vec3(1.0f, unknown96, 1.0f));
	out.move((float)x, (float)y, (float)z);
	return &out;
}

// _ZN11TopSnowTile8mayPlaceEP10TileSourceiii @ 0x1ec918
bool TopSnowTile::mayPlace(TileSource* level, int x, int y, int z)
{
	int belowId = level->getTile(x, y - 1, z);
	bool supported = belowId && Tile::tiles[belowId] && Tile::solid[belowId];
	const Material* belowMat = level->getMaterial(x, y - 1, z);
	if (belowMat == Material::leaves) supported = true;
	return supported && belowMat && belowMat->blocksMotion();
}

// _ZN11TopSnowTile15neighborChangedEP10TileSourceiiiiii @ 0x203230
void TopSnowTile::neighborChanged(TileSource* level, int x, int y, int z,
                                  int, int, int)
{
	if (mayPlace(level, x, y, z)) return;
	spawnResources(level, x, y, z, level->getData(x, y, z), 1.0f);
	level->setTile(x, y, z, TileID::AIR, 3);
}

// _ZN11TopSnowTile4tickEP10TileSourceiiiP6Random @ 0x2042b8
void TopSnowTile::tick(TileSource* level, int x, int y, int z, Random*)
{
	Brightness light = level->getBrightness(LightLayer::Block, x, y, z);
	if (light.value > 11) {
		int data = level->getData(x, y, z);
		spawnResources(level, x, y, z, data, 1.0f);
		level->setTile(x, y, z, TileID::AIR, 3);
	}
}

// _ZN11TopSnowTile13playerDestroyEP6Playeriiii @ 0x204038
void TopSnowTile::playerDestroy(Player* player, int x, int y, int z, int)
{
	if (player && Item::snowBall)
		popResource(player->region,x,y,z,ItemInstance(Item::snowBall));
}
