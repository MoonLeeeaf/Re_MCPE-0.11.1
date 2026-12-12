#pragma once

#include "../level/TilePos.h"
#include "../phys/AABB.h"
#include <vector>
#include <utility>

class Entity;
class TileSource;
class BreakDoorGoal;

namespace MobMovement {
std::vector<AABB> solidBoxes(TileSource&,const AABB&);
void moveToward(TileSource&,Entity&,float dx,float dz,float speed,float stopDistance);
TilePos feetCell(const Entity&);
}

class MobNavigation {
public:
	void tick() { if (cooldown>0) --cooldown; }
	void stop() { route.clear(); cooldown=0; }
	bool active() const { return !route.empty(); }
	void followRoute(const TilePos& goal,std::vector<TilePos> path) { destination=goal; route=std::move(path); cooldown=12; }
	void moveTo(TileSource&,Entity&,const TilePos&,float speed,bool openWoodDoors,bool wade,BreakDoorGoal* breakDoor=nullptr);
private:
	std::vector<TilePos> route;
	TilePos destination{};
	int cooldown=0;
};
