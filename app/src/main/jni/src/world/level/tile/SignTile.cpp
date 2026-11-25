#include "SignTile.h"

#include "../TileSource.h"
#include "../../phys/Vec3.h"

// _ZN8SignTileC2Eib @ 0x177098
SignTile::SignTile(int id, bool isWallSign_)
	: EntityTile(id, Material::wood),
	  isWallSign(isWallSign_)
{
	tex = getTextureUVCoordinateSet("planks", 0);
	setShape(0.1f, 0.0f, 0.1f, 0.9f, 1.0f, 0.9f);
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	renderShape = -1;
	tileEntityType = 4;
}

// _ZN8SignTile11getResourceEiP6Random @ 0x15cd0c
int SignTile::getResource(int, Random*)
{
	return Item::sign ? Item::sign->id : 0;
}

// _ZN8SignTile14isPathfindableEP10TileSourceiii @ 0x15cd08
bool SignTile::isPathfindable(TileSource*, int, int, int)
{
	return true;
}

// _ZN8SignTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x16b5ec
AABB* SignTile::getAABB(TileSource* level, int x, int y, int z, AABB& out,
                        int, bool unknown2, int)
{
	if (!unknown2) return const_cast<AABB*>(&AABB::EMPTY);

	int data = level->getData(x, y, z);
	if (isWallSign) {
		out.set(Vec3::ZERO, Vec3::ONE);
	} else {
		out.set(0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
		switch (data) {
		case 2: out.set(0.0f, 0.28125f, 0.875f, 1.0f, 0.78125f, 1.0f); break;
		case 3: out.set(0.0f, 0.28125f, 0.0f, 1.0f, 0.78125f, 0.125f); break;
		case 4: out.set(0.875f, 0.28125f, 0.0f, 1.0f, 0.78125f, 1.0f); break;
		case 5: out.set(0.0f, 0.28125f, 0.0f, 0.125f, 0.78125f, 1.0f); break;
		default: break;
		}
	}
	out.move((float)x, (float)y, (float)z);
	return &out;
}

// _ZN8SignTile15neighborChangedEP10TileSourceiiiiii @ 0x15f0fc
void SignTile::neighborChanged(TileSource* level, int x, int y, int z,
                               int tileId, int a, int b)
{
	EntityTile::neighborChanged(level, x, y, z, tileId, a, b);

	bool supported = false;
	if (isWallSign) {
		const Material* below = level->getMaterial(x, y - 1, z);
		supported = below && below->isSolid();
	} else {
		int data = level->getData(x, y, z);
		int nx = x, nz = z;
		switch (data) {
		case 2: ++nz; break;
		case 3: --nz; break;
		case 4: ++nx; break;
		case 5: --nx; break;
		default: supported = true; break;
		}
		if (!supported) {
			const Material* material = level->getMaterial(nx, y, nz);
			supported = material && material->isSolid();
		}
	}

	if (!supported) {
		spawnResources(level, x, y, z, level->getData(x, y, z), 1.0f);
		level->setTile(x, y, z, TileID::AIR, 3);
	}
}
