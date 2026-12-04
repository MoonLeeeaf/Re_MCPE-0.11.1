#include "../material/Material.h"
#include "BedTile.h"

#include "../TileSource.h"
#include "../Level.h"
#include "../../entity/player/Player.h"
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
	// Atlas order: top, outer end, long side for each half.
	footA = item[1];
	footB = item[2];
	footC = item[0];
	headA = item[4];
	headB = item[5];
	headC = item[3];
	tex = footC;
	renderShape=SHAPE_BED;
	setShape(0.f,0.f,0.f,1.f,.5625f,1.f);
	Tile::solid[id]=false;
	Tile::lightBlock[id]=Brightness::MIN;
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
	if (level->getLevel()->isClientSide) return;
	const int data=level->getData(x,y,z);
	TilePos head;
	if (!getHead(*level,TilePos(x,y,z),head) || !level->isSolidBlockingTile(x,y-1,z)) {
		if (level->removeTile(x,y,z)) spawnResources(level,x,y,z,data,1.f);
	}
}

bool BedTile::getHead(TileSource& source,const TilePos& pos,TilePos& head)
{
	if (source.getTilePtr(pos)!=Tile::bed) return false;
	const int data=source.getData(pos), dir=getDirection(data);
	const int dx=HEAD_DIRECTION_OFFSETS[dir][0], dz=HEAD_DIRECTION_OFFSETS[dir][1];
	const bool isHead=isHeadPiece(data);
	const TilePos other(pos.x+(isHead ? -dx : dx),pos.y,pos.z+(isHead ? -dz : dz));
	if (source.getTilePtr(other)!=Tile::bed || (source.getData(other)&11)!=(dir|(isHead ? 0 : 8))) return false;
	head=isHead ? pos : other;
	return true;
}

// _ZN7BedTile14spawnResourcesEP10TileSourceiiiif @ 0x17ca20
void BedTile::spawnResources(TileSource* level, int x, int y, int z, int data, float odds)
{
	if (!isHeadPiece(data)) {
		Tile::spawnResources(level, x, y, z, data, odds);
	}
}

void BedTile::playerWillDestroy(Player* player,int x,int y,int z,int data)
{
	if (!player || !player->abilities.instabuild || !player->region || !isHeadPiece(data)) return;
	TilePos head, foot;
	if (getHead(*player->region,TilePos(x,y,z),head)) {
		getSecondPart(*player->region,head,foot);
		player->region->setTileAndDataNoUpdate(foot.x,foot.y,foot.z,TileID::AIR,0);
	}
}

void BedTile::setOccupied(TileSource& level, int x, int y, int z, bool occupied)
{
	int data = level.getData(x, y, z);
	if (level.getTile(x,y,z)!=id || !isHeadPiece(data)) return;
	int newData = occupied ? (data | 4) : (data & ~4);
	level.setTileAndData(x, y, z, (TileID)id, newData, 3);
}

bool BedTile::findStandUpPosition(TileSource& source, int x, int y, int z, int dir, TilePos& out)
{
	if (y<=0 || y>=127) return false;
	for (int half=0;half<2;++half) {
		const int cx=x-half*HEAD_DIRECTION_OFFSETS[dir&3][0], cz=z-half*HEAD_DIRECTION_OFFSETS[dir&3][1];
		for (int px=cx-1;px<=cx+1;++px) for (int pz=cz-1;pz<=cz+1;++pz) {
			if (source.isSolidBlockingTile(px,y-1,pz) && source.isEmptyTile(px,y,pz) && source.isEmptyTile(px,y+1,pz)) {
				out=TilePos(px,y,pz);
				return true;
			}
		}
	}
	return false;
}

bool BedTile::use(Player* player, int x, int y, int z)
{
	if (player) player->startSleepInBed(x,y,z);
	return true;
}
