#include "LiquidTileDynamic.h"
#include "../Level.h"
#include "../TileSource.h"
#include "../TileTickingQueue.h"
#include "../../Facing.h"
#include <algorithm>

namespace {
TilePos next(const TilePos& p,int face) {
	return TilePos(p.x+Facing::STEP_X[face],p.y+Facing::STEP_Y[face],p.z+Facing::STEP_Z[face]);
}
int depth(TileSource& s,const TilePos& p,const Material* liquid) {
	return s.getMaterial(p) == liquid ? s.getData(p) : -1;
}
// _isWaterBlocking @ 0x262914. The +96 field is unknown96 in Tile.
bool blocked(TileSource& s,const TilePos& p) {
	if (p.y < 0 || p.y >= 128) return true;
	// A slope probe may travel four cells beyond the direct neighbors.
	// A missing chunk must not look like a free downhill route.
	if(s.getLevel() && s.getLevel()->isNether() && !s.getChunk(ChunkPos(p.x>>4,p.z>>4)))return true;
	auto* tile = s.getTilePtr(p);
	if (!tile) return s.getTile(p) != 0;
	return tile == Tile::door_wood || tile == Tile::sign || tile == Tile::ladder || tile == Tile::reeds ||
	       (tile->unknown96 <= 0.f && (tile->material->blocksMotion() || tile->material->isSolid()));
}
bool canSpread(TileSource& s,const TilePos& p,const Material* liquid) {
	const auto* material = s.getMaterial(p);
	return material != liquid && material != Material::lava && !blocked(s,p);
}
int slope(TileSource& s,const TilePos& p,int cameFrom,int distance,const Material* liquid) {
	if (!blocked(s,next(p,Facing::DOWN))) return distance;
	if (distance >= 4) return 100;
	int best = 100;
	for (int face=2;face<6;++face) if (face != cameFrom) {
		const auto q = next(p,face);
		if (!blocked(s,q) && depth(s,q,liquid) != 0)
			best = std::min(best,slope(s,q,Facing::OPPOSITE_FACING[face],distance+1,liquid));
	}
	return best;
}
}

LiquidTileDynamic::LiquidTileDynamic(int id,const Material* material,const std::string& still,const std::string& flow)
	: LiquidTile(id,material,still,flow) {}

void LiquidTileDynamic::scheduleWater(TileSource& s,const TilePos& p)
{
	if (s.getLevel()->isClientSide || depth(s,p,Material::water) < 0) return;
	const auto id = static_cast<TileID>(s.getTile(p));
	if (auto* queue = s.getTickQueue(p); queue && !queue->contains(p,id)) queue->add(s,p,id,5);
}

void LiquidTileDynamic::onPlace(TileSource* s,int x,int y,int z)
{
	if (solidifyLava(*s,x,y,z)) return;
	if (material == Material::water) scheduleWater(*s,TilePos(x,y,z));
	else if (!s->getLevel()->isClientSide) {
		const TilePos p(x,y,z);
		const auto moving=static_cast<TileID>(id);
		if (auto* queue=s->getTickQueue(p); queue && !queue->contains(p,moving)) queue->add(*s,p,moving,getTickDelay());
	}
}

void LiquidTileDynamic::neighborChanged(TileSource* s,int x,int y,int z,int,int,int)
{
	onPlace(s,x,y,z);
}

void LiquidTileDynamic::tick(TileSource* source,int x,int y,int z,Random* random)
{
	if (source->getLevel()->isClientSide) return;
	const bool water=material==Material::water;
	const int decay=water ? 1 : 2;
	auto& s = *source;
	const TilePos p(x,y,z), below = next(p,Facing::DOWN);
	constexpr int horizontal[] = {Facing::WEST,Facing::EAST,Facing::NORTH,Facing::SOUTH};
	const auto moving=static_cast<TileID>(id);
	const auto still=static_cast<TileID>((water ? Tile::calmWater : Tile::calmLava)->id);
	int data = depth(s,p,material);
	if (data < 0) return;
	const int original = data;
	if (data > 0) {
		int best = 8, sources = 0;
		for (int face : horizontal) {
			const int d = depth(s,next(p,face),material);
			if (d == 0) ++sources;
			if (d >= 0) best = std::min(best,d >= 8 ? 0 : d);
		}
		const int above = depth(s,next(p,Facing::UP),material);
		const int updated = water && sources >= 2 && (s.getMaterial(below)->isSolid() || depth(s,below,material) == 0) ? 0 :
		                    above >= 0 ? (above | 8) : best+decay;
		if (above < 0 && updated >= 8) { s.removeTile(x,y,z); return; }
		if (updated != data) {
			if (!s.setTileAndData(x,y,z,moving,updated,3)) return;
			data = updated;
			if (water) scheduleWater(s,p);
			else if (auto* queue=s.getTickQueue(p)) {
				queue->remove(p,moving);
				queue->add(s,p,moving,getTickDelay()*(original<8 && updated<8 && updated>original && random->nextInt(4) ? 4 : 1));
			}
		}
	}
	if (s.getTile(p) == moving && data == original) {
		if (auto* queue = s.getTickQueue(p)) queue->remove(p,moving);
		s.setTileAndDataNoUpdate(x,y,z,still,data);
	}
	const auto spread = [&](const TilePos& q,int value,bool lateral) {
		if (canSpread(s,q,material)) {
			auto* replaced = s.getTilePtr(q);
			const int oldData = s.getData(q);
			if (s.setTileAndData(q.x,q.y,q.z,moving,value,3)) {
				const auto* queue = s.getTickQueue(q);
				if (water && lateral && replaced && (!queue || !queue->ticking)) replaced->spawnResources(&s,q.x,q.y,q.z,oldData);
			}
		}
	};
	if (!water && s.getMaterial(below)==Material::water) {
		if (s.setTile(below.x,below.y,below.z,static_cast<TileID>(Tile::rock->id),3))
			emitFizz(s,below);
	} else if (canSpread(s,below,material)) spread(below,data | 8,false);
	else if ((data == 0 || blocked(s,below)) && (data >= 8 || data+decay < 8)) {
		const int lateral = data >= 8 ? 1 : data+decay;
		int costs[6] = {}, best = 100;
		for (int face : horizontal) {
			const auto q = next(p,face);
			const int d = depth(s,q,material);
			costs[face] = !blocked(s,q) && d != 0 ? slope(s,q,Facing::OPPOSITE_FACING[face],0,material) : 101;
			best = std::min(best,costs[face]);
		}
		for (int face : horizontal) if (costs[face] == best) spread(next(p,face),lateral,true);
	}
}
