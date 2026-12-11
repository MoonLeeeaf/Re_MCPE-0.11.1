#include "MobNavigation.h"
#include "MobPathFinder.h"
#include "Entity.h"
#include "../level/ChunkSource.h"
#include "../level/Level.h"
#include "../level/LevelChunk.h"
#include "../level/TileSource.h"
#include "../level/material/Material.h"
#include "../level/tile/DoorTile.h"
#include <array>
#include <cmath>
#include <map>
#include <queue>
#include <tuple>

namespace MobPathFinder {
namespace {
using PathKey=std::tuple<int,int,int>;
PathKey key(const TilePos& p) { return {p.x,p.y,p.z}; }
}

AABB nodeBounds(const Entity& e,const TilePos& p)
{
	return e.bb.translated(p.x+.5f-e.posX,p.y-e.bb.y0,p.z+.5f-e.posZ);
}

bool openBody(TileSource& source,const AABB& body,bool openWoodDoors,bool wade,bool swim)
{
	if (body.y0<1.f || body.y1>128.f) return false;
	std::vector<AABB> boxes;
	for (int x=int(std::floor(body.x0));x<int(std::ceil(body.x1));++x)
		for (int z=int(std::floor(body.z0));z<int(std::ceil(body.z1));++z) {
			const auto* chunk=source.getLevel()->getChunkSource()->getExistingChunk(ChunkPos(x>>4,z>>4));
			if (!chunk || chunk->terrainReadFailed) return false;
			for (int y=int(std::floor(body.y0))-1;y<int(std::ceil(body.y1));++y) {
				auto* tile=source.getTilePtr(x,y,z);
				if (!tile) continue;
				if (y+1>body.y0 && tile->material->isLiquid() &&
				    (tile->material!=Material::water || (!swim && (!wade || y>int(std::floor(body.y0)))))) return false;
				if (tile==Tile::door_wood || tile==Tile::door_iron) {
					if (y+1<=body.y0) continue;
					const auto* door=static_cast<DoorTile*>(tile);
					if (!DoorTile::isOpen(door->getCompositeData(&source,TilePos(x,y,z)))) {
						if (openWoodDoors && tile==Tile::door_wood) continue;
						return false;
					}
				}
				if (tile->material->blocksMotion()) tile->addAABBs(&source,x,y,z,&body,boxes);
				if (!boxes.empty()) return false;
			}
		}
	return true;
}

bool supported(TileSource& source,const AABB& body)
{
	return !MobMovement::solidBoxes(source,AABB(body.x0,body.y0-.04f,body.z0,body.x1,body.y0,body.z1)).empty();
}

std::vector<TilePos> findRoute(TileSource& source,const Entity& e,const TilePos& goal,bool doors,bool wade)
{
	const auto start=MobMovement::feetCell(e);
	const auto startKey=key(start);
	const auto score=[&](const TilePos& p) { return std::abs(p.x-goal.x)+std::abs(p.y-goal.y)+std::abs(p.z-goal.z); };
	const auto clear=[&](const AABB& bounds) { return openBody(source,bounds,doors,wade); };
	struct Node { int cost; PathKey parent; };
	using Entry=std::tuple<int,int,PathKey>;
	std::priority_queue<Entry,std::vector<Entry>,std::greater<Entry>> open;
	std::map<PathKey,Node> nodes{{startKey,{0,startKey}}};
	open.emplace(score(start),0,startKey);
	PathKey best=startKey;
	int bestScore=score(start);
	for (int visited=0;visited<256 && !open.empty();) {
		const auto [priority,cost,current]=open.top(); open.pop();
		if (nodes.at(current).cost!=cost) continue;
		++visited;
		const auto [x,y,z]=current;
		const TilePos pos(x,y,z);
		if (score(pos)<bestScore) { bestScore=score(pos); best=current; }
		if (!bestScore) break;
		for (const auto& dir:{std::array<int,2>{0,1},{-1,0},{1,0},{0,-1}}) {
			const int nx=x+dir[0],nz=z+dir[1];
			if (std::abs(nx-start.x)>18 || std::abs(nz-start.z)>18) continue;
			int ny=y;
			auto bounds=nodeBounds(e,TilePos(nx,ny,nz));
			if (!clear(bounds)) {
				++ny;
				bounds=nodeBounds(e,TilePos(nx,ny,nz));
				if (!clear(nodeBounds(e,TilePos(x,ny,z))) || !clear(bounds)) continue;
			}
			while (!supported(source,bounds) && ny>y-3 && clear(bounds.translated(0,-1,0))) {
				--ny; bounds=bounds.translated(0,-1,0);
			}
			if (!supported(source,bounds)) continue;
			const TilePos next(nx,ny,nz);
			const auto nextKey=key(next);
			const int nextCost=cost+1+std::abs(ny-y)+(source.getMaterial(nx,ny,nz)==Material::water ? 2 : 0);
			const auto found=nodes.find(nextKey);
			if (found!=nodes.end() && found->second.cost<=nextCost) continue;
			nodes.insert_or_assign(nextKey,Node{nextCost,current});
			open.emplace(nextCost+score(next),nextCost,nextKey);
		}
	}
	std::vector<TilePos> route;
	for (;best!=startKey;best=nodes.at(best).parent) {
		const auto [x,y,z]=best;
		route.emplace_back(x,y,z);
	}
	return route;
}
}
