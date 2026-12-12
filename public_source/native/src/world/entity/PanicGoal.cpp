#include "PanicGoal.h"
#include "Entity.h"
#include "MobNavigation.h"
#include "MobPathFinder.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/tile/Tile.h"

void PanicGoal::trigger(std::optional<Vec3> attacker)
{
	threat=attacker;
	pending=true;
}

bool PanicGoal::tick(TileSource& source,Entity& mob,MobNavigation& navigation)
{
	if (pending) {
		stop();
		navigation.stop();
		auto& rng=source.getLevel()->getRandom();
		const auto feet=MobMovement::feetCell(mob);
		std::vector<TilePos> best;
		float bestScore=0.f;
		// PanicGoal samples ten points within roughly five horizontal and
		// four vertical blocks. Keep only supported, reachable destinations.
		for (int i=0;i<10;++i) {
			const int x=feet.x+rng.nextInt(10)-5, z=feet.z+rng.nextInt(10)-5;
			const int preferredY=feet.y+rng.nextInt(8)-4;
			if (x==feet.x && z==feet.z) continue;
			for (int y:{preferredY,feet.y,feet.y+1,feet.y-1}) {
				const TilePos goal(x,y,z);
				const auto bounds=MobPathFinder::nodeBounds(mob,goal);
				if (!MobPathFinder::openBody(source,bounds,false,false) || !MobPathFinder::supported(source,bounds)) continue;
				const Vec3 pos(x+.5f,float(y),z+.5f);
				const Vec3 start(mob.posX,mob.bb.y0,mob.posZ);
				const float score=threat ? pos.distanceToSqr(*threat)-start.distanceToSqr(*threat) :
				    pos.distanceToSqr(start)+(source.getTilePtr(x,y-1,z)==Tile::grass ? 2.f : 0.f);
				if (score<=bestScore) continue;
				auto route=MobPathFinder::findRoute(source,mob,goal,false,false);
				if (route.empty() || route.front()!=goal) continue;
				best=std::move(route); bestScore=score; destination=goal;
			}
		}
		if (best.empty()) return false;
		navigation.followRoute(destination,std::move(best));
		running=true;
	}
	if (!running || !navigation.active()) { stop(); return false; }
	navigation.moveTo(source,mob,destination,.105f,false,false);
	return true;
}
