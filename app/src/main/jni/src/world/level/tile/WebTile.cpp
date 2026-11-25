#include "WebTile.h"
#include "../../phys/Vec3.h"

// _ZN7WebTile12entityInsideEP10TileSourceiiiP6Entity @ 0x1c1a28
void WebTile::entityInside(TileSource*, int, int, int, Entity*)
{
	// TODO(reconstruction): dispatches to Entity's vtable+160
	// (makeStuckInWeb). Restored once Entity is reconstructed.
}

// _ZN7WebTile11getResourceEiP6Random @ 0x1c1a38
int WebTile::getResource(int, Random*)
{
	return Item::string ? Item::string->id : 0;
}

// _ZN7WebTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x1c6608
AABB* WebTile::getAABB(TileSource*, int x, int y, int z, AABB& out,
                       int, bool, int unknown3)
{
	if (!unknown3) {
		return const_cast<AABB*>(&AABB::EMPTY);
	}
	out.set(Vec3::ZERO, Vec3::ONE);
	out.move((float)x, (float)y, (float)z);
	return &out;
}
