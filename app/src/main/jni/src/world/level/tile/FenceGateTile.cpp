#include "FenceGateTile.h"

#include "../TileSource.h"
#include "../../entity/Mob.h"
#include "../../phys/Vec3.h"

#include <cmath>

// _ZN13FenceGateTileC1Ei12WoodTileType @ 0x29b144
FenceGateTile::FenceGateTile(int id, int woodType)
	: Tile(id, "planks", Material::wood)
{
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	renderShape = 21;
	tileType = 5;
	tex = getTextureUVCoordinateSet("planks", woodType);
}

// _ZN13FenceGateTile21getPlacementDataValueEP3Mobiiiafffi @ 0x28871c
int FenceGateTile::getPlacementDataValue(Mob* by, int, int, int, int,
                                         float, float, float, int)
{
	float v = by->yRot * 0.011111f + 0.5f;
	return ((int)floorf(v)) & 3;
}

// _ZN13FenceGateTile8mayPlaceEP10TileSourceiii @ 0x288850
bool FenceGateTile::mayPlace(TileSource* level, int x, int y, int z)
{
	const Material* below = level->getMaterial(x, y - 1, z);
	if (!below || !below->isSolid()) return false;
	return Tile::mayPlace(level, x, y, z);
}

// _ZN13FenceGateTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x29b280
AABB* FenceGateTile::getAABB(TileSource* level, int x, int y, int z, AABB& out,
                             int, bool unknown2, int)
{
	if (unknown2) {
		out.set(Vec3::ZERO, Vec3::ONE);
		out.move((float)x, (float)y, (float)z);
		return &out;
	}

	int data = level->getData(x, y, z);
	if (isOpen(data)) return const_cast<AABB*>(&AABB::EMPTY);

	if ((data & 0xFD) != 0) {
		out.set((float)x + 0.375f, (float)y, (float)z,
		        (float)x + 0.625f, (float)y + 1.5f, (float)z + 1.0f);
	} else {
		out.set((float)x, (float)y, (float)z + 0.375f,
		        (float)x + 1.0f, (float)y + 1.5f, (float)z + 0.625f);
	}
	return &out;
}

// _ZN13FenceGateTile3useEP6Playeriii @ 0x29b3a0
bool FenceGateTile::use(Player*, int, int, int)
{
	// TODO(reconstruction): toggle bit2 and broadcast level event 1003.
	return true;
}
