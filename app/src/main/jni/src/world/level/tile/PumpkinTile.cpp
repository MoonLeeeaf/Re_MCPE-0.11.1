#include "PumpkinTile.h"

#include "../TileSource.h"
#include "../../entity/Mob.h"

#include <cmath>

// _ZN11PumpkinTileC1Eib @ 0x234558
PumpkinTile::PumpkinTile(int id, bool lit_)
	: Tile(id, Material::vegetable),
	  lit(lit_),
	  topTex(),
	  sideTex(),
	  faceTex()
{
	TextureAtlasTextureItem item = getTextureItem("pumpkin");
	topTex = item[0];
	sideTex = item[1];
	faceTex = item[lit ? 3 : 2];
	tex = topTex;
}

// _ZN11PumpkinTile10getTextureEai @ 0x21055c
TextureUVCoordinateSet* PumpkinTile::getTexture(int face, int data)
{
	if (face <= 1) return &topTex;

	if ((face == 2 && data == 2) || (face == 5 && data == 3) ||
	    (face == 3 && data == 0) || (face == 4 && data == 1)) {
		return &faceTex;
	}
	return &sideTex;
}

// _ZN11PumpkinTile7onPlaceEP10TileSourceiii @ 0x20e02c
void PumpkinTile::onPlace(TileSource*, int, int, int)
{
}

// _ZN11PumpkinTile8mayPlaceEP10TileSourceiii @ 0x2103d4
bool PumpkinTile::mayPlace(TileSource* level, int x, int y, int z)
{
	return Tile::mayPlace(level, x, y, z);
}

// _ZN11PumpkinTile21getPlacementDataValueEP3Mobiiiafffi @ 0x20fc00
int PumpkinTile::getPlacementDataValue(Mob* by, int, int, int, int,
                                       float, float, float, int)
{
	// Map reconstructed camera yaw to the face toward the placer.
	const float yaw = by ? by->yRot : 0.f;
	constexpr int facingPlacer[] = {2, 1, 0, 3};
	return facingPlacer[int(std::floor(yaw / 90.f + .5f)) & 3];
}
