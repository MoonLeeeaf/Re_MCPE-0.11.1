#pragma once

#include "../level/TilePos.h"
#include <vector>

class Entity;
class TileSource;

// Emergency water movement; land navigation owns movement again after exit.
class SwimToShoreGoal {
public:
	bool tick(TileSource&,Entity&);
private:
	std::vector<TilePos> route;
	int retry=0;
	bool swimming=false;
};
