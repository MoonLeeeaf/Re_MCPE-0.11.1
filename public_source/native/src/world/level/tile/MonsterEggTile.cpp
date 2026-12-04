#include "MonsterEggTile.h"

#include "../TileSource.h"
#include "../TilePos.h"

// _ZN14MonsterEggTileC1Ei @ 0x2c3380
MonsterEggTile::MonsterEggTile(int id)
	: Tile(id, "stone", Material::clay)
{
}

// _ZN14MonsterEggTile10getTextureEai @ 0x2afc88
TextureUVCoordinateSet* MonsterEggTile::getTexture(int face, int data)
{
	switch (data) {
	case 1: return Tile::stoneBrick ? Tile::stoneBrick->getTexture(face, 0) : &tex;
	case 2: return Tile::stoneBrickSmooth ? Tile::stoneBrickSmooth->getTexture(face, 0) : &tex;
	case 3: return Tile::stoneBrickSmooth ? Tile::stoneBrickSmooth->getTexture(face, 1) : &tex;
	case 4: return Tile::stoneBrickSmooth ? Tile::stoneBrickSmooth->getTexture(face, 2) : &tex;
	case 5: return Tile::stoneBrickSmooth ? Tile::stoneBrickSmooth->getTexture(face, 3) : &tex;
	default: return Tile::rock ? Tile::rock->getTexture(face, 0) : &tex;
	}
}

// _ZN14MonsterEggTile16getResourceCountEP6Random @ 0x2afcd8
int MonsterEggTile::getResourceCount(Random*)
{
	return 0;
}

// _ZN14MonsterEggTile11getResourceEiP6Random @ 0x2afcdc
int MonsterEggTile::getResource(int, Random*)
{
	return Tile::stoneBrick ? Tile::stoneBrick->id : 0;
}

// _ZN14MonsterEggTile7destroyEP10TileSourceiiii @ 0x2afcf4
void MonsterEggTile::destroy(TileSource* level, int x, int y, int z, int)
{
	_spawnSilverFish(*level, TilePos(x, y, z));
}

// _ZN14MonsterEggTile14spawnResourcesEP10TileSourceiiiif @ 0x2c346c
void MonsterEggTile::spawnResources(TileSource* level, int x, int y, int z, int, float)
{
	_spawnSilverFish(*level, TilePos(x, y, z));
}

void MonsterEggTile::_spawnSilverFish(TileSource&, const TilePos&)
{
	// TODO(reconstruction): create Silverfish entity and add it to the level.
}

// _ZN14MonsterEggTile21isCompatibleHostBlockEii @ 0x2c34d8
bool MonsterEggTile::isCompatibleHostBlock(int hostId, int data)
{
	if (Tile::rock && hostId == Tile::rock->id) return data == 0;
	if (Tile::stoneBrick && hostId == Tile::stoneBrick->id) return data == 0;
	return Tile::stoneBrickSmooth && hostId == Tile::stoneBrickSmooth->id;
}

// _ZN14MonsterEggTile19getDataForHostBlockEii @ 0x2c3524
int MonsterEggTile::getDataForHostBlock(int hostId, int data)
{
	if (data != 0) {
		if (!Tile::stoneBrickSmooth || hostId != Tile::stoneBrickSmooth->id) return 0;
		switch (data) {
		case 1: return 3;
		case 2: return 4;
		case 3: return 5;
		default: return 0;
		}
	}
	if (Tile::stoneBrick && hostId == Tile::stoneBrick->id) return 1;
	if (Tile::stoneBrickSmooth && hostId == Tile::stoneBrickSmooth->id) return 2;
	return 0;
}
