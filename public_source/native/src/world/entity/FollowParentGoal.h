#pragma once

#include "../level/TilePos.h"
#include "EntityUniqueID.h"

class MobNavigation;
class SpawnedAnimal;
class TileSource;

class FollowParentGoal {
public:
	bool tick(TileSource&,SpawnedAnimal&,MobNavigation&);
	void stop() { parent=0; refresh=0; }
private:
	EntityUniqueID parent=0;
	TilePos destination{};
	int refresh=0;
};
