#include "DetectorRailTile.h"
#include "../Level.h"
#include "../TileSource.h"
#include "../TileTickingQueue.h"
#include "../../Facing.h"
#include "../../Container.h"
#include "../../entity/item/Minecart.h"
#include <algorithm>

namespace {
constexpr int Active=8;
constexpr float Inset=.2f;

bool detects(const TilePos& pos,const Entity* entity)
{
	return dynamic_cast<const Minecart*>(entity) && !entity->removed && !entity->isRemoved &&
	       entity->bb.intersects(AABB(pos.x+Inset,pos.y,pos.z+Inset,pos.x+1.f-Inset,pos.y+1.f-Inset,pos.z+1.f-Inset));
}
}

DetectorRailTile::DetectorRailTile(int id) : BaseRailTile(id,true)
{
	tex=getTextureUVCoordinateSet("rail_detector",0);
	poweredTex=getTextureUVCoordinateSet("rail_detector_powered",0);
}

TextureUVCoordinateSet* DetectorRailTile::getTexture(int,int data)
{
	return data&Active ? &poweredTex : &tex;
}

bool DetectorRailTile::getSignal(TileSource* source,int x,int y,int z)
{
	return (source->getData(x,y,z)&Active)!=0;
}

bool DetectorRailTile::getDirectSignal(TileSource* source,int x,int y,int z,int dir)
{
	return dir==Facing::UP && getSignal(source,x,y,z);
}

Container* DetectorRailTile::comparatorContainer(TileSource& source,const TilePos& pos) const
{
	// 0.15.10 getComparatorSignal @ 0xcda954 reads the first overlapping
	// cart with an inventory, independently of the latched power bit.
	for (auto* entity:source.getLevel()->getEntities()) {
		if (!detects(pos,entity)) continue;
		if (auto* cart=dynamic_cast<Minecart*>(entity); cart && cart->storage()) return cart->storage();
		if (auto* container=dynamic_cast<Container*>(entity)) return container;
	}
	return nullptr;
}

void DetectorRailTile::entityInside(TileSource* source,int x,int y,int z,Entity* entity)
{
	const TilePos pos(x,y,z);
	if (!source->getLevel()->isClientSide && !(source->getData(pos)&Active) && detects(pos,entity))
		updateOccupied(*source,pos);
}

void DetectorRailTile::tick(TileSource* source,int x,int y,int z,Random*)
{
	if (!source->getLevel()->isClientSide && getSignal(source,x,y,z)) updateOccupied(*source,TilePos(x,y,z));
}

void DetectorRailTile::updateOccupied(TileSource& source,const TilePos& pos)
{
	const auto& entities=source.getLevel()->getEntities();
	const bool occupied=std::any_of(entities.begin(),entities.end(),[&](const auto* entity) { return detects(pos,entity); });
	const int data=source.getData(pos);
	const auto tileId=static_cast<TileID>(id);
	if (source.setTileAndDataNoUpdate(pos.x,pos.y,pos.z,tileId,(data&7)|(occupied ? Active : 0)))
		source.queueRedstoneUpdate(pos);
	if (occupied)
		if (auto* queue=source.getTickQueue(pos)) queue->add(source,pos,tileId,getTickDelay());
}

void DetectorRailTile::onRemove(TileSource* source,int x,int y,int z)
{
	const TilePos pos(x,y,z);
	if (auto* queue=source->getTickQueue(pos)) queue->remove(pos,static_cast<TileID>(id));
	BaseRailTile::onRemove(source,x,y,z);
}
