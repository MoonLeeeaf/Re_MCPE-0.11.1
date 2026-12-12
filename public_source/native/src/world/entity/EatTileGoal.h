#pragma once

class Entity;
class TileSource;

class EatTileGoal {
public:
	bool tick(TileSource&,const Entity&,bool& sheared);
	void stop() { remaining=0; }
private:
	int remaining=0;
};
