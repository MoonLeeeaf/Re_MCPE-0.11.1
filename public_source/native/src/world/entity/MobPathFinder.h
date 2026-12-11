#pragma once

#include "../level/TilePos.h"
#include <vector>

class AABB;
class Entity;
class TileSource;

namespace MobPathFinder {
AABB nodeBounds(const Entity&,const TilePos&);
bool openBody(TileSource&,const AABB&,bool openWoodDoors,bool wade,bool swim=false);
bool supported(TileSource&,const AABB&);
std::vector<TilePos> findRoute(TileSource&,const Entity&,const TilePos&,bool openWoodDoors,bool wade);
}
