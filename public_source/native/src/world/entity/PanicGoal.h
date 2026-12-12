#pragma once

#include "../level/TilePos.h"
#include "../phys/Vec3.h"
#include <optional>

class Entity;
class MobNavigation;
class TileSource;

class PanicGoal {
public:
	void trigger(std::optional<Vec3> threat);
	void stop() { pending=running=false; }
	bool tick(TileSource&,Entity&,MobNavigation&);
private:
	std::optional<Vec3> threat;
	TilePos destination{};
	bool pending=false, running=false;
};
