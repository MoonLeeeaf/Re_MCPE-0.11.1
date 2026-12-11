#pragma once

#include "../level/TilePos.h"

class Entity;
class TileSource;

class BreakDoorGoal {
public:
	bool tick(TileSource&,const Entity&,TilePos door);
	void stop() { ticks=0; }
private:
	TilePos target{};
	int ticks=0;
	int lowerData=0, upperData=0;
};
