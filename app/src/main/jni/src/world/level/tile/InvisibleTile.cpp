#include "InvisibleTile.h"

int InvisibleTile::getRenderShape()
{
	return SHAPE_INVISIBLE;
}

HitResult InvisibleTile::clip(TileSource*, int, int, int, const Vec3&, const Vec3&,
                              bool, int)
{
	return HitResult();
}
