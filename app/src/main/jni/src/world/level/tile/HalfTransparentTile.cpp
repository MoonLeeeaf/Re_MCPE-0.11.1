#include "HalfTransparentTile.h"
#include "../TileSource.h"

bool HalfTransparentTile::shouldRenderFace(TileSource* level, int x, int y, int z, int face)
{
	if (!allowSame && level->getTile(x, y, z) == (int)id) {
		return false;
	}
	return Tile::shouldRenderFace(level, x, y, z, face);
}

bool HalfTransparentTile::isSolidRender()
{
	return false;
}
