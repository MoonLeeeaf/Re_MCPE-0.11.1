#include "VineTile.h"

#include "../TileSource.h"
#include "../../Facing.h"
#include "../../Direction.h"
#include "../../phys/Vec3.h"

// _ZN8VineTileC1Ei @ 0x260af8
VineTile::VineTile(int id)
	: Tile(id, "vine", Material::replaceable_plant),
	  carriedTex()
{
	Tile::shouldTick[id] = true;
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	renderLayer = 4;
	renderShape = 20;
	carriedTex = getTextureUVCoordinateSet("vine", 1);
	isReplaceable = true;
}

// _ZN8VineTile13getFacingDataEi @ 0x260ad4
int VineTile::getFacingData(int face)
{
	if (face <= 1) return 0;
	return 1 << Direction::FACING_DIRECTION[face];
}

// _ZN8VineTile17getCarriedTextureEai @ 0x251cd8
TextureUVCoordinateSet* VineTile::getCarriedTexture(int, int)
{
	return &carriedTex;
}

// _ZN8VineTile11getResourceEiP6Random @ 0x251cd0
int VineTile::getResource(int, Random*)
{
	return 0;
}

// _ZN8VineTile20isAcceptableNeighborEP4Tile @ 0x260c40
bool VineTile::isAcceptableNeighbor(Tile* tile)
{
	if (!tile) return false;
	if (!Tile::solid[tile->id]) return false;
	if (!tile->material->blocksMotion()) return false;
	return tile != Tile::invisible_bedrock;
}

// _ZN8VineTile8mayPlaceEP10TileSourceiiia @ 0x260dc4
bool VineTile::mayPlace(TileSource* level, int x, int y, int z, uint8_t face)
{
	int nx = x, ny = y, nz = z;
	switch (face) {
	case 1: ++ny; break;
	case 2: ++nz; break;
	case 3: --nz; break;
	case 4: ++nx; break;
	case 5: --nx; break;
	default: return false;
	}
	return isAcceptableNeighbor(level->getTilePtr(nx, ny, nz));
}

// _ZN8VineTile10canSurviveEP10TileSourceiii
bool VineTile::canSurvive(TileSource* level, int x, int y, int z)
{
	return updateSurvival(level, x, y, z);
}

// _ZN8VineTile8getShapeEP10TileSourceiiiR4AABBb @ 0x260c78
AABB* VineTile::getShape(TileSource* level, int x, int y, int z, AABB& out, bool)
{
	int data = level->getData(x, y, z);

	float v11, v12, v13, v14, v16, v17, v18;
	bool v15;

	if ((data & VINE_WEST) != 0) {
		v14 = 1.0f;
		v13 = 0.0f;
		v16 = 0.0f;
		v15 = true;
		v11 = 0.0625f;
		v12 = 1.0f;
	} else {
		v11 = 0.0f;
		v12 = 0.0f;
		v13 = 0.9375f;
		v14 = 0.0625f;
		v15 = data > 0;
		v16 = 1.0f;
	}

	if ((data & VINE_EAST) != 0) {
		v14 = 1.0f;
		v17 = v13;
		v11 = 1.0f;
		v13 = 0.0f;
		v15 = true;
		v16 = 0.0f;
		v12 = 1.0f;
	} else {
		v17 = v16;
	}

	if ((data & VINE_NORTH) != 0) {
		if ((data & VINE_SOUTH) == 0) {
			v11 = 1.0f;
			v16 = 0.0f;
			v12 = v14;
			v13 = 0.0f;
			v17 = 0.0f;
			v18 = 1.0f;
			goto SET;
		}
		v13 = 0.0f;
		goto SOUTH;
	}
	if ((data & VINE_SOUTH) != 0) {
SOUTH:
		v12 = 1.0f;
		v16 = v13;
		v13 = 0.0f;
		v17 = 0.0f;
		v18 = 1.0f;
		v11 = 1.0f;
		goto SET;
	}

	if (v15 || !isAcceptableNeighbor(level->getTilePtr(x, y + 1, z))) {
		v13 = v16;
		v18 = v12;
	} else {
		v12 = 1.0f;
		v16 = 0.0f;
		v17 = 0.0f;
		v11 = 1.0f;
		v18 = 1.0f;
	}

SET:
	out.set(v17, v13, v16, v11, v18, v12);
	return &out;
}

// _ZN8VineTile14updateSurvivalEP10TileSourceiii @ 0x261470
bool VineTile::updateSurvival(TileSource* level, int x, int y, int z)
{
	int data = level->getData(x, y, z);
	int newData = data;

	for (int face = 2; face <= 5; ++face) {
		int bit = getFacingData(face);
		if ((data & bit) == 0) continue;

		int nx = x, ny = y, nz = z;
		switch (face) {
		case 2: --nz; break;
		case 3: ++nz; break;
		case 4: --nx; break;
		case 5: ++nx; break;
		}
		Tile* neighbor = level->getTilePtr(nx, ny, nz);
		if (!isAcceptableNeighbor(neighbor)) {
			newData &= ~bit;
		}
	}

	if (newData == 0 && !isAcceptableNeighbor(level->getTilePtr(x, y + 1, z))) {
		spawnResources(level, x, y, z, data, 1.0f);
		level->setTile(x, y, z, TileID::AIR, 3);
		return false;
	}

	if (newData != data) {
		level->setTileAndData(x, y, z, (TileID)id, newData, 2);
	}
	return true;
}

// _ZN8VineTile4tickEP10TileSourceiiiP6Random @ 0x260e1c
void VineTile::tick(TileSource* level, int x, int y, int z, Random*)
{
	updateSurvival(level, x, y, z);
}

// _ZN8VineTile15neighborChangedEP10TileSourceiiiiii @ 0x261590
void VineTile::neighborChanged(TileSource* level, int x, int y, int z,
                               int, int, int)
{
	updateSurvival(level, x, y, z);
}
