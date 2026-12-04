#include "LadderTile.h"

#include "../TileSource.h"
#include "../../entity/Mob.h"
#include "../../phys/Vec3.h"

// _ZN10LadderTileC2EiRKSs @ 0x16c36c
LadderTile::LadderTile(int id, const std::string& name)
	: Tile(id, name, Material::decoration)
{
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	renderLayer = 4;
	renderShape = SHAPE_LADDER;
}

// _ZN10LadderTile16getResourceCountEP6Random @ 0x15c960
int LadderTile::getResourceCount(Random*)
{
	return 1;
}

// _ZN10LadderTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x16b164
AABB* LadderTile::getAABB(TileSource* level, int x, int y, int z, AABB& out,
                          int unknown1, bool unknown2, int)
{
	getShape(unknown1 ? unknown1 : level->getData(x, y, z), out, unknown2);
	out.move((float)x, (float)y, (float)z);
	return &out;
}

AABB* LadderTile::getShape(uint8_t data, AABB& out, bool selection)
{
	const float thickness = selection ? .0625f : .125f;
	const float inset = 1.f - thickness;

	switch (data) {
	case 2:
		out.set(0, 0, inset, 1, 1, 1);
		break;
	case 3:
		out.set(0, 0, 0, 1, 1, thickness);
		break;
	case 4:
		out.set(inset, 0, 0, 1, 1, 1);
		break;
	case 5:
		out.set(0, 0, 0, thickness, 1, 1);
		break;
	default:
		out.set(0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
		break;
	}
	return &out;
}

// _ZN10LadderTile8mayPlaceEP10TileSourceiiia @ 0x160080
bool LadderTile::mayPlace(TileSource* level, int x, int y, int z, uint8_t)
{
	return level->isSolidBlockingTile(x - 1, y, z) ||
	       level->isSolidBlockingTile(x + 1, y, z) ||
	       level->isSolidBlockingTile(x, y, z - 1) ||
	       level->isSolidBlockingTile(x, y, z + 1);
}

// _ZN10LadderTile21getPlacementDataValueEP3Mobiiiafffi @ 0x15e914
int LadderTile::getPlacementDataValue(Mob* by, int x, int y, int z, int face,
                                      float, float, float, int itemValue)
{
	TileSource* level = by ? by->region : 0;
	if (!level) return itemValue;

	int result = itemValue;
	bool free = (itemValue == 0);

	if ((itemValue == 0 || face == 2) && level->isSolidBlockingTile(x, y, z + 1)) {
		free = false;
		result = 2;
	}
	bool check3 = (face == 3) ? true : free;
	if (check3 && level->isSolidBlockingTile(x, y, z - 1)) {
		free = false;
		result = 3;
	}
	bool check4 = (face == 4) ? true : free;
	if (check4 && level->isSolidBlockingTile(x + 1, y, z)) {
		free = false;
		result = 4;
	}
	bool check5 = (face == 5) ? true : free;
	if (check5 && level->isSolidBlockingTile(x - 1, y, z)) {
		return 5;
	}
	return result;
}

// _ZN10LadderTile15neighborChangedEP10TileSourceiiiiii @ 0x15eb48
void LadderTile::neighborChanged(TileSource* level, int x, int y, int z,
                                 int tileId, int a, int b)
{
	int data = level->getData(x, y, z);
	bool supported = false;
	switch (data) {
	case 2: supported = level->isSolidBlockingTile(x, y, z + 1); break;
	case 3: supported = level->isSolidBlockingTile(x, y, z - 1); break;
	case 4: supported = level->isSolidBlockingTile(x + 1, y, z); break;
	case 5: supported = level->isSolidBlockingTile(x - 1, y, z); break;
	default: supported = false; break;
	}

	if (!supported) {
		spawnResources(level, x, y, z, data, 1.0f);
		level->setTile(x, y, z, TileID::AIR, 3);
	}
	Tile::neighborChanged(level, x, y, z, tileId, a, b);
}
