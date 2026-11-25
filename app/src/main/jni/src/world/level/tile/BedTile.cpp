#include "../material/Material.h"
#include "BedTile.h"

#include "../TileSource.h"
#include "../../Direction.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"

// 0.6.1/0.11.1 table
const int BedTile::HEAD_DIRECTION_OFFSETS[4][2] = {
	{ 0, 1 },
	{ -1, 0 },
	{ 0, -1 },
	{ 1, 0 }
};

// _ZN7BedTileC2Ei @ 0x17c58c
BedTile::BedTile(int id)
	: DirectionalTile(id, Material::bed),
	  footA(), footB(), footC(), headA(), headB(), headC()
{
	TextureAtlasTextureItem item = getTextureItem("bed");
	footA = item[0];
	footB = item[1];
	footC = item[2];
	headA = item[3];
	headB = item[4];
	headC = item[5];
	tex = footA;
}

// _ZN7BedTile10getTextureEai @ 0x17c980
TextureUVCoordinateSet* BedTile::getTexture(int face, int data)
{
	if (face == 0) {
		return Tile::wood ? &Tile::wood->tex : &footA;
	}

	int dir = data & DIRECTION_MASK;
	int rel = (int)Direction::RELATIVE_DIRECTION_FACING[dir][face];

	if (isHeadPiece(data)) {
		if (rel == 2) return &headA;
		if ((unsigned)(rel - 4) > 1u) return &headC;
		return &headB;
	}

	if (rel == 3) return &footA;
	if ((unsigned)(rel - 4) > 1u) return &footC;
	return &footB;
}

// _ZN7BedTile11getResourceEiP6Random @ 0x17c9f8
int BedTile::getResource(int data, Random*)
{
	if (isHeadPiece(data)) return 0;
	return Item::bed ? Item::bed->id : 0;
}

// _ZN7BedTile13getSecondPartER10TileSourceRK7TilePosRS2_ @ 0x17ca6c
int BedTile::getSecondPart(TileSource& level, const TilePos& pos, TilePos& out)
{
	int data = level.getData(pos);
	int dir = data & DIRECTION_MASK;
	out.y = pos.y;
	if (isHeadPiece(data)) {
		out.x = pos.x - HEAD_DIRECTION_OFFSETS[dir][0];
		out.z = pos.z - HEAD_DIRECTION_OFFSETS[dir][1];
	} else {
		out.x = pos.x + HEAD_DIRECTION_OFFSETS[dir][0];
		out.z = pos.z + HEAD_DIRECTION_OFFSETS[dir][1];
	}
	return 1;
}

// _ZN7BedTile15neighborChangedEP10TileSourceiiiiii @ 0x17cad4
void BedTile::neighborChanged(TileSource* level, int x, int y, int z,
                              int, int, int)
{
	int data = level->getData(x, y, z);
	int dir = data & DIRECTION_MASK;
	int ox = x, oz = z;
	if (isHeadPiece(data)) {
		ox -= HEAD_DIRECTION_OFFSETS[dir][0];
		oz -= HEAD_DIRECTION_OFFSETS[dir][1];
	} else {
		ox += HEAD_DIRECTION_OFFSETS[dir][0];
		oz += HEAD_DIRECTION_OFFSETS[dir][1];
	}

	if (level->getTile(ox, y, oz) != (int)id) {
		level->setTile(x, y, z, TileID::AIR, 3);
	}
}

// _ZN7BedTile14spawnResourcesEP10TileSourceiiiif @ 0x17ca20
void BedTile::spawnResources(TileSource* level, int x, int y, int z, int data, float odds)
{
	if (!isHeadPiece(data)) {
		Tile::spawnResources(level, x, y, z, data, odds);
	}
}

void BedTile::setOccupied(TileSource& level, int x, int y, int z, bool occupied)
{
	int data = level.getData(x, y, z);
	int newData = occupied ? (data | 4) : (data & ~4);
	level.setTileAndData(x, y, z, (TileID)id, newData, 3);
}

bool BedTile::findStandUpPosition(TileSource&, int, int, int, int, TilePos&)
{
	return false;
}

bool BedTile::use(Player*, int, int, int)
{
	// TODO(reconstruction): sleeping / wake-up logic.
	return true;
}
