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
int depth(TileSource& s,const TilePos& p) {
	return s.getMaterial(p) == Material::water ? s.getData(p) : -1;
}
// _isWaterBlocking @ 0x262914. The +96 field is unknown96 in Tile.
bool blocked(TileSource& s,const TilePos& p) {
	if (p.y < 0 || p.y >= 128) return true;
	auto* tile = s.getTilePtr(p);
	if (!tile) return s.getTile(p) != 0;
	return tile == Tile::door_wood || tile == Tile::sign || tile == Tile::ladder || tile == Tile::reeds ||
	       (tile->unknown96 <= 0.f && (tile->material->blocksMotion() || tile->material->isSolid()));
}
bool canSpread(TileSource& s,const TilePos& p) {
	const auto* material = s.getMaterial(p);
	return material != Material::water && material != Material::lava && !blocked(s,p);
}
int slope(TileSource& s,const TilePos& p,int cameFrom,int distance) {
	if (!blocked(s,next(p,Facing::DOWN))) return distance;
	if (distance >= 4) return 100;
	int best = 100;
	for (int face=2;face<6;++face) if (face != cameFrom) {
		const auto q = next(p,face);
		if (!blocked(s,q) && depth(s,q) != 0)
			best = std::min(best,slope(s,q,Facing::OPPOSITE_FACING[face],distance+1));
	}
	return best;
}
}

LiquidTileDynamic::LiquidTileDynamic(int id,const Material* material,const std::string& still,const std::string& flow)
	: LiquidTile(id,material,still,flow) {}

void LiquidTileDynamic::scheduleWater(TileSource& s,const TilePos& p)
{
	if (s.getLevel()->isClientSide || depth(s,p) < 0) return;
	const auto id = static_cast<TileID>(s.getTile(p));
	if (auto* queue = s.getTickQueue(p); queue && !queue->contains(p,id)) queue->add(s,p,id,5);
}

void LiquidTileDynamic::onPlace(TileSource* s,int x,int y,int z)
{
	if (solidifyLava(*s,x,y,z)) return;
	if (material == Material::water) scheduleWater(*s,TilePos(x,y,z));
}

void LiquidTileDynamic::neighborChanged(TileSource* s,int x,int y,int z,int,int,int)
{
	if (solidifyLava(*s,x,y,z)) return;
	if (material == Material::water) scheduleWater(*s,TilePos(x,y,z));
}

void LiquidTileDynamic::tick(TileSource* source,int x,int y,int z,Random*)
{
	if (material != Material::water || source->getLevel()->isClientSide) return;
	auto& s = *source;
	const TilePos p(x,y,z), below = next(p,Facing::DOWN);
	constexpr int horizontal[] = {Facing::WEST,Facing::EAST,Facing::NORTH,Facing::SOUTH};
	const auto moving = static_cast<TileID>(Tile::water->id);
	int data = depth(s,p);
	if (data < 0) return;
	const int original = data;
	if (data > 0) {
		int best = 8, sources = 0;
		for (int face : horizontal) {
			const int d = depth(s,next(p,face));
			if (d == 0) ++sources;
			if (d >= 0) best = std::min(best,d >= 8 ? 0 : d);
		}
		const int above = depth(s,next(p,Facing::UP));
		const int updated = sources >= 2 && (s.getMaterial(below)->isSolid() || depth(s,below) == 0) ? 0 :
		                    above >= 0 ? (above | 8) : best+1;
		if (above < 0 && updated >= 8) { s.removeTile(x,y,z); return; }
		if (updated != data) {
			if (!s.setTileAndData(x,y,z,moving,updated,3)) return;
			data = updated;
			scheduleWater(s,p);
		}
	}
	if (s.getTile(p) == moving && data == original) {
		if (auto* queue = s.getTickQueue(p)) queue->remove(p,moving);
		s.setTileAndDataNoUpdate(x,y,z,static_cast<TileID>(Tile::calmWater->id),data);
	}
	const auto spread = [&](const TilePos& q,int value,bool lateral) {
		if (canSpread(s,q)) {
			auto* replaced = s.getTilePtr(q);
			const int oldData = s.getData(q);
			if (s.setTileAndData(q.x,q.y,q.z,moving,value,3)) {
				const auto* queue = s.getTickQueue(q);
				if (lateral && replaced && (!queue || !queue->ticking)) replaced->spawnResources(&s,q.x,q.y,q.z,oldData);
			}
		}
	};
	if (canSpread(s,below)) spread(below,data | 8,false);
	else if ((data == 0 || blocked(s,below)) && (data >= 8 || data < 7)) {
		const int lateral = data >= 8 ? 1 : data+1;
		int costs[6] = {}, best = 100;
		for (int face : horizontal) {
			const auto q = next(p,face);
			const int d = depth(s,q);
			costs[face] = !blocked(s,q) && d != 0 ? slope(s,q,Facing::OPPOSITE_FACING[face],0) : 101;
			best = std::min(best,costs[face]);
		}
		for (int face : horizontal) if (costs[face] == best) spread(next(p,face),lateral,true);
	}
}
