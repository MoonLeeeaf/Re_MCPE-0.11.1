#include "DoorTile.h"

#include "../TileSource.h"
#include "../TilePos.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"

// _ZN8DoorTileC1EiPK8Material @ 0x25ecd4
DoorTile::DoorTile(int id, const Material* material)
	: Tile(id, material),
	  doorTex()
{
	TextureAtlasTextureItem item = getTextureItem("door");
	doorTex[0] = item[1];
	doorTex[1] = item[0];
	doorTex[2] = item[3];
	doorTex[3] = item[2];

	TextureUVCoordinateSet* chosen = (material == Material::metal) ? &doorTex[2] : &doorTex[0];
	tex = *chosen;

	setShape(0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	renderLayer = 2;
	renderShape = SHAPE_DOOR;
	tileType = 12;
}

// _ZN8DoorTile10getTextureEai @ 0x251bfc
TextureUVCoordinateSet* DoorTile::getTexture(int, int)
{
	return material == Material::metal ? &doorTex[2] : &doorTex[0];
}

// The full environment-aware UV selection is deferred; fall back to the
// material-based door texture.
TextureUVCoordinateSet* DoorTile::getTexture(TileSource*, int, int, int, int face)
{
	return getTexture(face, 0);
}

// _ZN8DoorTile11getResourceEiP6Random @ 0x254864
int DoorTile::getResource(int data, Random*)
{
	if ((data & 8) != 0) return 0;
	if (material == Material::metal) {
		return Item::door_iron ? Item::door_iron->id : 0;
	}
	return Item::door_wood ? Item::door_wood->id : 0;
}

// _ZN8DoorTile8mayPlaceEP10TileSourceiii @ 0x2549a0
bool DoorTile::mayPlace(TileSource* level, int x, int y, int z)
{
	if (y > 126) return false;
	if (!level->isSolidBlockingTile(x, y - 1, z)) return false;
	return Tile::mayPlace(level, x, y, z) && Tile::mayPlace(level, x, y + 1, z);
}

// _ZN8DoorTile16getCompositeDataER10TileSourceRK7TilePos @ 0x25ef4c
int DoorTile::getCompositeData(TileSource* level, const TilePos& pos)
{
	int data = level->getData(pos);
	if ((data & 8) != 0) {
		int below = level->getData(TilePos(pos.x, pos.y - 1, pos.z));
		return (data & 7) | 8 | (16 * (below & 1));
	}
	int above = level->getData(TilePos(pos.x, pos.y + 1, pos.z));
	return (data & 7) | (data & 8) | (16 * (above & 1));
}

// _ZN8DoorTile8getShapeEP10TileSourceiiiR4AABBb @ 0x25efb8
AABB* DoorTile::getShape(TileSource* level, int x, int y, int z, AABB& out, bool)
{
	int data = getCompositeData(level, TilePos(x, y, z));
	out.set(0.0f, 0.0f, 0.0f, 1.0f, 2.0f, 1.0f);

	const bool open = ((data >> 2) & 1) != 0;
	const bool hinge = ((data >> 4) & 1) != 0;

	switch (data & 3) {
	case 0:
		if (open) {
			if (!hinge) {
				out.set(0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0.1875f);
				return &out;
			}
			out.set(0.0f, 0.0f, 0.8125f, 1.0f, 1.0f, 1.0f);
			return &out;
		}
		out.set(0.0f, 0.0f, 0.0f, 0.1875f, 1.0f, 1.0f);
		return &out;
	case 1:
		if (!open) {
			out.set(0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0.1875f);
			return &out;
		}
		if (hinge) {
			out.set(0.0f, 0.0f, 0.0f, 0.1875f, 1.0f, 1.0f);
			return &out;
		}
		out.set(0.8125f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
		return &out;
	case 2:
		if (!open) {
			out.set(0.8125f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
			return &out;
		}
		if (hinge) {
			out.set(0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0.1875f);
			return &out;
		}
		out.set(0.0f, 0.0f, 0.8125f, 1.0f, 1.0f, 1.0f);
		return &out;
	default:
		if (!open) {
			out.set(0.0f, 0.0f, 0.8125f, 1.0f, 1.0f, 1.0f);
			return &out;
		}
		if (!hinge) {
			out.set(0.0f, 0.0f, 0.0f, 0.1875f, 1.0f, 1.0f);
			return &out;
		}
		out.set(0.8125f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
		return &out;
	}
}

// _ZN8DoorTile13getSecondPartER10TileSourceRK7TilePosRS2_ @ 0x253470
int DoorTile::getSecondPart(TileSource& level, const TilePos& pos, TilePos& out)
{
	int data = level.getData(pos);
	out.x = pos.x;
	out.y = (data & 8) ? pos.y - 1 : pos.y + 1;
	out.z = pos.z;
	return 1;
}
