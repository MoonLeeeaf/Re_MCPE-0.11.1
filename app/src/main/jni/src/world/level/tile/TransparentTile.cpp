#include "TransparentTile.h"
#include "../TileSource.h"

bool TransparentTile::shouldRenderFace(TileSource* level, int x, int y, int z, int face)
{
	if (!allowSame && level->getTile(x, y, z) == (int)id) {
		return false;
	}
	return Tile::shouldRenderFace(level, x, y, z, face);
}

bool TransparentTile::isSolidRender()
{
	return false;
}
