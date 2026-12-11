#include "SwimToShoreGoal.h"
#include "Entity.h"
#include "MobNavigation.h"
#include "MobPathFinder.h"
#include "../level/TileSource.h"
#include "../level/material/Material.h"
#include "../level/tile/LiquidTile.h"
#include <algorithm>
#include <array>
#include <cmath>
#include <map>
#include <tuple>

namespace {
using Key=std::tuple<int,int,int>;
Key key(const TilePos& p) { return {p.x,p.y,p.z}; }

bool water(TileSource& source,const TilePos& p)
{
	return source.getMaterial(p.x,p.y,p.z)==Material::water;
}

// Search connected water, including vertical steps. Keep the search local
// and require headroom both above the water and on the bank before climbing.
std::vector<TilePos> findBank(TileSource& source,const Entity& mob,const TilePos& start)
{
	using namespace MobPathFinder;
	struct Node { TilePos pos; size_t parent; };
	std::vector<Node> nodes{{start,0}};
	std::map<Key,size_t> seen{{key(start),0}};
	const auto clear=[&](const TilePos& p) { return openBody(source,nodeBounds(mob,p),false,false,true); };
	for (size_t i=0;i<nodes.size();++i) {
		const auto p=nodes[i].pos;
		for (const auto& dir:{std::array<int,3>{0,1,0},{1,0,0},{-1,0,0},{0,0,1},{0,0,-1},{0,-1,0}}) {
			TilePos next(p.x+dir[0],p.y+dir[1],p.z+dir[2]);
			if (std::abs(next.x-start.x)>10 || std::abs(next.z-start.z)>10 || std::abs(next.y-start.y)>16) continue;
			if (!dir[1] && !water(source,next) && !clear(next)) {
				++next.y;
				if (!clear(TilePos(p.x,p.y+1,p.z))) continue;
			}
			if (!clear(next)) continue;
			if (!dir[1] && supported(source,nodeBounds(mob,next)) &&
			    openBody(source,nodeBounds(mob,next),false,false)) {
				std::vector<TilePos> result{next};
				for (size_t j=i;j!=0;j=nodes[j].parent) result.push_back(nodes[j].pos);
				return result;
			}
			if (!water(source,next) || nodes.size()>=384 || !seen.emplace(key(next),nodes.size()).second) continue;
			nodes.push_back({next,i});
		}
	}
	return {};
}
}

bool SwimToShoreGoal::tick(TileSource& source,Entity& mob)
{
	using namespace MobPathFinder;
	const auto cell=MobMovement::feetCell(mob);
	const bool wet=LiquidTile::getWaterContact(source,mob.bb);
	const bool deep=wet && (water(source,TilePos(cell.x,cell.y+1,cell.z)) || !supported(source,mob.bb));
	if ((!swimming && !deep) || (swimming && route.empty() && !wet)) {
		if (swimming) { mob.motionY=0.f; swimming=false; retry=0; }
		return false;
	}
	swimming=true;
	if (retry>0) --retry;
	if (route.empty() && !retry) {
		route=findBank(source,mob,cell);
		retry=16;
	}
	while (!route.empty()) {
		const auto p=route.back();
		const auto bounds=nodeBounds(mob,p);
		if (!openBody(source,bounds,false,false,true) ||
		    (route.size()==1 && (!supported(source,bounds) || !openBody(source,bounds,false,false)))) {
			route.clear(); break;
		}
		const float dx=p.x+.5f-mob.posX,dz=p.z+.5f-mob.posZ,dy=p.y-mob.bb.y0;
		const float heightTolerance=route.size()==1 ? .001f : .045f;
		if (std::hypot(dx,dz)<.06f && std::abs(dy)<heightTolerance) { route.pop_back(); continue; }
		// Rise before pushing against an elevated bank. Descend only after
		// reaching the next column so shallow edges don't trap the mob.
		if (dy>heightTolerance || (dy< -heightTolerance && std::hypot(dx,dz)<.06f)) {
			const float step=std::clamp(dy,-.10f,.14f);
			if (openBody(source,mob.bb.translated(0,step,0),false,false,true)) {
				mob.setPos(mob.posX,mob.posY+step,mob.posZ);
				break;
			}
			if (std::hypot(dx,dz)<.06f) { route.clear(); break; }
		}
		const float distance=std::hypot(dx,dz);
		if (distance>.06f) {
			const float scale=std::min(.09f,distance)/distance;
			if (openBody(source,mob.bb.translated(dx*scale,0,dz*scale),false,false,true)) {
				mob.setPos(mob.posX+dx*scale,mob.posY,mob.posZ+dz*scale);
				mob.yRot=std::atan2(dx,dz)*57.29578f;
				break;
			}
		}
		route.clear();
	}
	if (route.empty() && LiquidTile::getWaterContact(source,mob.bb)) {
		const auto column=MobMovement::feetCell(mob);
		int surface=column.y;
		while (surface<128 && surface-column.y<17 && water(source,TilePos(column.x,surface,column.z))) ++surface;
		const float rise=std::clamp(surface-.55f-mob.bb.y0,0.f,.14f);
		if (rise>0.f && openBody(source,mob.bb.translated(0,rise,0),false,false,true))
			mob.setPos(mob.posX,mob.posY+rise,mob.posZ);
	}
	mob.motionX=mob.motionY=mob.motionZ=0.f;
	mob.fallDistance=0.f;
	mob.onGround=supported(source,mob.bb);
	return true;
}
