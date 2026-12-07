#include "MobNavigation.h"
#include "MobPathFinder.h"
#include "Entity.h"
#include "../level/TileSource.h"
#include "../level/material/Material.h"
#include "../level/tile/DoorTile.h"
#include <cmath>

void MobNavigation::moveTo(TileSource& source,Entity& e,const TilePos& goal,float speed,bool doors,bool wade)
{
	using namespace MobPathFinder;
	if (!cooldown && (route.empty() || goal!=destination)) {
		route=findRoute(source,e,goal,doors,wade);
		destination=goal;
		cooldown=12;
	}
	while (!route.empty()) {
		const auto next=route.back();
		const float dx=next.x+.5f-e.posX,dz=next.z+.5f-e.posZ;
		const float distance=std::hypot(dx,dz);
		if (distance<.06f && std::abs(e.bb.y0-next.y)<.1f) { route.pop_back(); continue; }
		const auto target=nodeBounds(e,next);
		if (!openBody(source,target,doors,wade) || !supported(source,target)) { route.clear(); return; }
		if (doors && distance<1.25f && source.getTilePtr(next)==Tile::door_wood)
			static_cast<DoorTile*>(Tile::door_wood)->setOpen(source,next,true);
		const float lift=next.y-e.bb.y0;
		if (lift>.1f && lift<=1.02f && e.onGround && openBody(source,e.bb.translated(0,1,0),false,wade)) e.motionY=.48f;
		e.yRot=std::atan2(dx,dz)*57.29578f;
		const float oldX=e.posX,oldZ=e.posZ;
		MobMovement::moveToward(source,e,dx,dz,source.getMaterial(next.x,next.y,next.z)==Material::water ? speed*.6f : speed,0.f);
		if (lift<=.1f && distance>.1f && std::hypot(e.posX-oldX,e.posZ-oldZ)<.001f && e.onGround) route.clear();
		return;
	}
}
