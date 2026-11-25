#include "RotatedPillarTile.h"

// _ZN17RotatedPillarTile10getTextureEai @ 0x2da998
TextureUVCoordinateSet* RotatedPillarTile::getTexture(int face, int data)
{
	int axis = data & 0xC;
	if (face <= 1 && axis == 0) {
		return getDirTexture(0, data);
	}
	if (axis == 4 && (face == 4 || face == 5)) {
		return getDirTexture(0, data);
	}
	if (axis == 8 && (face == 2 || face == 3)) {
		return getDirTexture(0, data);
	}
	return getDirTexture(1, data);
}

// _ZN17RotatedPillarTile13getDirTextureEai @ 0x2da9f8
TextureUVCoordinateSet* RotatedPillarTile::getDirTexture(int, int)
{
	return &tex;
}

// _ZN17RotatedPillarTile21getPlacementDataValueEP3Mobiiiafffi @ 0x2da9fc
int RotatedPillarTile::getPlacementDataValue(Mob*, int, int, int, int face,
                                             float, float, float, int itemValue)
{
	int result = itemValue & 3;
	switch (face) {
	case 2:
	case 3:
		result |= 8;
		break;
	case 4:
	case 5:
		result |= 4;
		break;
	default:
		break;
	}
	return result;
}
