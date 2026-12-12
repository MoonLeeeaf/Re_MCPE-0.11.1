#pragma once

class Entity;
class TileSource;

class EatTileGoal {
public:
	enum class Result { Idle, Grazing, Ate };
	Result tick(TileSource&,const Entity&,bool baby);
	int ticksRemaining() const { return remaining; }
	void stop() { remaining=0; }
private:
	int remaining=0;
};
