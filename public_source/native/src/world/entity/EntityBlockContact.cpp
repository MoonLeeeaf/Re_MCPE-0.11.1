#include "Entity.h"
#include "../level/TileSource.h"
#include "../level/tile/Tile.h"
#include <cmath>

void Entity::checkWebContact(TileSource& source)
{
	const auto box=bb.grow(-.001f,-.001f,-.001f);
	for (int x=int(std::floor(box.x0));x<=int(std::floor(box.x1));++x)
		for (int y=int(std::floor(box.y0));y<=int(std::floor(box.y1));++y)
			for (int z=int(std::floor(box.z0));z<=int(std::floor(box.z1));++z) {
				auto* tile=source.getTilePtr(x,y,z);
				if (tile && tile==Tile::web) {
					tile->entityInside(&source,x,y,z,this);
					return;
				}
			}
}
