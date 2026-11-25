#include "SlabTile.h"

// _ZN8SlabTileC2EiRKSsbPK8Material @ 0x1e6d14
SlabTile::SlabTile(int id, const std::string& name, bool isDoubleSlab_,
                   const Material* material)
	: Tile(id, "planks", material),
	  isDoubleSlab(isDoubleSlab_)
{
	(void)name;
	Tile::solid[id] = isDoubleSlab;

	if (isDoubleSlab) {
		Tile::lightBlock[id] = Brightness::MAX;
		renderShape = 0;
	} else {
		Tile::lightBlock[id] = Brightness::MIN;
		renderShape = 67; // 0.11.1 slab render shape
		tileType = 2;
	}
}

// _ZN8SlabTile16getResourceCountEP6Random @ 0x1c2c90
int SlabTile::getResourceCount(Random*)
{
	return isDoubleSlab ? 2 : 1;
}

// _ZN8SlabTile21getPlacementDataValueEP3Mobiiiafffi @ 0x1c650c
int SlabTile::getPlacementDataValue(Mob*, int, int, int, int face,
                                    float, float clickY, float, int itemValue)
{
	if (!isDoubleSlab) {
		if (face == 0) {
			return itemValue | 8;
		}
		if (face != 1 && clickY > 0.5f) {
			return itemValue | 8;
		}
	}
	return itemValue;
}

// _ZN8SlabTile8getShapeEhR4AABBb @ 0x1e6df8
AABB* SlabTile::getShape(uint8_t data, AABB& out, bool)
{
	if (isDoubleSlab) {
		out.set(0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
	} else if (isBottomSlab(data)) {
		out.set(0.0f, 0.0f, 0.0f, 1.0f, 0.5f, 1.0f);
	} else {
		out.set(0.0f, 0.5f, 0.0f, 1.0f, 1.0f, 1.0f);
	}
	return &out;
}

// _ZN8SlabTile19isObstructingChestsEP10TileSourceiii @ 0x1ebb08
bool SlabTile::isObstructingChests(TileSource*, int, int, int)
{
	return isDoubleSlab;
}
