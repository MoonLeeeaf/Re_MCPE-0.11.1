#include "MobNavigation.h"
#include "Entity.h"
#include "../level/TileSource.h"
#include "../level/material/Material.h"
#include "../level/tile/Tile.h"
#include <algorithm>
#include <cmath>

namespace MobMovement {
std::vector<AABB> solidBoxes(TileSource& source,const AABB& area)
{
	std::vector<AABB> boxes;
	for (int x=int(std::floor(area.x0));x<=int(std::floor(area.x1));++x)
		for (int z=int(std::floor(area.z0));z<=int(std::floor(area.z1));++z)
			for (int y=int(std::floor(area.y0))-1;y<=int(std::floor(area.y1));++y)
				if (auto* tile=source.getTilePtr(x,y,z); tile && tile->material->blocksMotion())
					tile->addAABBs(&source,x,y,z,&area,boxes);
	return boxes;
}

TilePos feetCell(const Entity& e)
{
	return TilePos(int(std::floor(e.posX)),int(std::floor(e.bb.y0+.02f)),int(std::floor(e.posZ)));
}

void moveToward(TileSource& source,Entity& e,float dx,float dz,float speed,float stopDistance)
{
	const float d=std::hypot(dx,dz);
	if (d<=stopDistance || d<=.01f) return;
	const float scale=std::min(speed,d-stopDistance)/d*(e.stuckInWeb ? .25f : 1.f);
	float mx=dx*scale,mz=dz*scale;
	const auto& b=e.bb;
	const AABB area(std::min(b.x0,b.x0+mx),b.y0,std::min(b.z0,b.z0+mz),
	                std::max(b.x1,b.x1+mx),b.y1,std::max(b.z1,b.z1+mz));
	const auto obstacles=solidBoxes(source,area);
	for (const auto& box:obstacles) mx=box.clipXCollide(b,mx);
	for (const auto& box:obstacles) mz=box.clipZCollide(b.translated(mx,0,0),mz);
	e.setPos(e.posX+mx,e.posY,e.posZ+mz);
}
}
