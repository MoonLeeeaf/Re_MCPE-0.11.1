#pragma once

#include "../Entity.h"
#include "../../level/TilePos.h"

class FishingHook final : public Entity {
public:
	FishingHook(TileSource&, Player&);
	static const FishingHook* find(const Player&);
	static FishingHook* find(Player&);
	void tick(TileSource&) override;
	int retrieve(Player&);
	bool isPickable() override { return false; }
	EntityUniqueID getOwnerID() override { return owner; }
	bool hasBite() const { return bite>0; }

private:
	EntityUniqueID owner, hooked=0;
	bool grounded=false, floating=false;
	TilePos ground, water;
	int groundId=0, groundData=0, groundTicks=0;
	int wait=0, approach=0, bite=0, bobTicks=0;
};
