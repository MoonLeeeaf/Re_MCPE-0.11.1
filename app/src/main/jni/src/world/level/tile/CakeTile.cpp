#include "CakeTile.h"

#include "../TileSource.h"

// _ZN8CakeTileC2Ei @ 0x1d40e8
CakeTile::CakeTile(int id)
	: Tile(id, Material::cake),
	  topTex(),
	  bottomTex(),
	  insideTex(),
	  sideTex()
{
	topTex = getTextureUVCoordinateSet("cake_top", 0);
	bottomTex = getTextureUVCoordinateSet("cake_bottom", 0);
	insideTex = getTextureUVCoordinateSet("cake_inside", 0);
	sideTex = getTextureUVCoordinateSet("cake_side", 0);
	tex = topTex;
}

// _ZN8CakeTile8mayPlaceEP10TileSourceiiia @ 0x1c1760
bool CakeTile::mayPlace(TileSource*, int, int, int, uint8_t face)
{
	return face == 1;
}

// _ZN8CakeTile10getTextureEai @ 0x1c176c
TextureUVCoordinateSet* CakeTile::getTexture(int face, int data)
{
	if (face == 1) return &topTex;
	if (face == 0) return &bottomTex;
	if (face == 4 && data > 0) return &insideTex;
	return &sideTex;
}

// _ZN8CakeTile16getResourceCountEP6Random @ 0x1c1798
int CakeTile::getResourceCount(Random*)
{
	return 0;
}

// _ZN8CakeTile8getShapeEhR4AABBb @ 0x1c4250
AABB* CakeTile::getShape(uint8_t data, AABB& out, bool)
{
	out.set((float)(2 * (int)data + 1) * 0.0625f, 0.0f, 0.0625f,
	        0.9375f, 0.5f, 0.9375f);
	return &out;
}

// _ZN8CakeTile10canSurviveEP10TileSourceiii @ 0x1ec904
bool CakeTile::canSurvive(TileSource* level, int x, int y, int z)
{
	const Material* below = level->getMaterial(x, y - 1, z);
	return below && below->isSolid();
}

// _ZN8CakeTile15neighborChangedEP10TileSourceiiiiii @ 0x204888
void CakeTile::neighborChanged(TileSource* level, int x, int y, int z,
                               int, int, int)
{
	if (canSurvive(level, x, y, z)) return;
	level->setTile(x, y, z, TileID::AIR, 3);
}

// _ZN8CakeTile3useEP6Playeriii @ 0x204f3c
bool CakeTile::use(Player*, int, int, int)
{
	// TODO(reconstruction): eat one slice, heal the player and either lower
	// data or remove the cake; needs Player food/health API.
	return false;
}
