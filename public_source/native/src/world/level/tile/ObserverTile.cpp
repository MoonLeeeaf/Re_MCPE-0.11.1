#include "ObserverTile.h"
#include "../ChunkSource.h"
#include "../Level.h"
#include "../LevelChunk.h"
#include "../TileSource.h"
#include "../TileTickingQueue.h"
#include "../material/Material.h"
#include "../../Facing.h"
#include "../../entity/Mob.h"
#include <cmath>

namespace {
constexpr int pulseTicks=2;
TextureUVCoordinateSet atlasCell(int column)
{
	constexpr int row=12;
	return {(16*column+.0625f)/512.f,(16*row+.0625f)/256.f,
	        (16*(column+1)-.0625f)/512.f,(16*(row+1)-.0625f)/256.f,
	        512,256,row*32+column,TextureUVCoordinateSet::TERRAIN};
}
}

ObserverTile::ObserverTile(int id)
	: Tile(id,atlasCell(8),Material::stone), faceTexture(tex), output(atlasCell(9)),
	  litOutput(atlasCell(10)),side(atlasCell(11)),top(atlasCell(12)) {}

int ObserverTile::front(int data)
{
	const int dir=data&7;
	return dir<6 ? dir : Facing::NORTH;
}

TextureUVCoordinateSet* ObserverTile::getTexture(int face,int data)
{
	const int dir=front(data);
	if (face==dir) return &faceTexture;
	if (face==Facing::OPPOSITE_FACING[dir]) return data&8 ? &litOutput : &output;
	return face<=Facing::UP ? &top : &side;
}

int ObserverTile::getPlacementDataValue(Mob* by,int,int,int,int face,float,float,float,int)
{
	if (!by) return front(face);
	if (by->xRot>60.f) return Facing::UP;
	if (by->xRot<-60.f) return Facing::DOWN;
	constexpr int faces[]={Facing::NORTH,Facing::WEST,Facing::SOUTH,Facing::EAST};
	return faces[int(std::floor(std::remainder(by->yRot,360.f)/90.f+.5f))&3];
}

void ObserverTile::notifyChange(TileSource& source,const TilePos& changed)
{
	if (!Tile::observer || source.getLevel()->isClientSide) return;
	const auto id=static_cast<TileID>(Tile::observer->id);
	for (int dir=0;dir<6;++dir) {
		const TilePos pos(changed.x-Facing::STEP_X[dir],changed.y-Facing::STEP_Y[dir],changed.z-Facing::STEP_Z[dir]);
		if (pos.y<0 || pos.y>=128) continue;
		const auto* chunk=source.getLevel()->getChunkSource()->getExistingChunk(ChunkPos(pos));
		if (!chunk || chunk->terrainReadFailed || chunk->getTile(pos.x&15,pos.y,pos.z&15)!=id) continue;
		const int data=chunk->getData(pos.x&15,pos.y,pos.z&15);
		if ((data&8) || front(data)!=dir) continue;
		if (auto* queue=source.getTickQueue(pos); queue && !queue->contains(pos,id)) queue->add(source,pos,id,pulseTicks);
	}
}

bool ObserverTile::getSignal(TileSource* source,int x,int y,int z,int dir)
{
	const int data=source->getData(x,y,z);
	return (data&8) && dir==front(data);
}

bool ObserverTile::getDirectSignal(TileSource* source,int x,int y,int z,int dir)
{
	return getSignal(source,x,y,z,dir);
}

void ObserverTile::tick(TileSource* source,int x,int y,int z,Random*)
{
	if (source->getLevel()->isClientSide) return;
	const TilePos pos(x,y,z);
	const int data=source->getData(pos);
	const auto tileId=static_cast<TileID>(id);
	if (!source->setTileAndDataNoUpdate(x,y,z,tileId,data^8)) return;
	source->queueRedstoneUpdate(pos);
	if (!(data&8)) if (auto* queue=source->getTickQueue(pos)) queue->add(*source,pos,tileId,pulseTicks);
}

void ObserverTile::onRemove(TileSource* source,int x,int y,int z)
{
	const TilePos pos(x,y,z);
	if (auto* queue=source->getTickQueue(pos)) queue->remove(pos,static_cast<TileID>(id));
	source->queueRedstoneUpdate(pos);
}
