#include "SignTile.h"

#include "../TileSource.h"
#include "../../phys/Vec3.h"
#include "entity/TileEntity.h"

// _ZN8SignTileC2Eib @ 0x177098
SignTile::SignTile(int id, bool standing_)
	: EntityTile(id, Material::wood),
	  standing(standing_)
{
	tex = getTextureUVCoordinateSet("planks", 0);
	setShape(0.1f, 0.0f, 0.1f, 0.9f, 1.0f, 0.9f);
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	renderShape = -1;
	tileEntityType = TILE_ENTITY_SIGN;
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

	getShape(level->getData(x,y,z),out,false);
	out.move((float)x, (float)y, (float)z);
	return &out;
}

AABB* SignTile::getShape(uint8_t data, AABB& out, bool)
{
	if (standing) {
		out.set(.08f,0.f,.08f,.92f,1.f,.92f);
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
	return &out;
}

// _ZN8SignTile15neighborChangedEP10TileSourceiiiiii @ 0x15f0fc
void SignTile::neighborChanged(TileSource* level, int x, int y, int z,
                               int tileId, int a, int b)
{
	EntityTile::neighborChanged(level, x, y, z, tileId, a, b);

	bool supported = false;
	if (standing) {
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
