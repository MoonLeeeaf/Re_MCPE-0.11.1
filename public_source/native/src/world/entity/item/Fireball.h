#pragma once
#include "../Entity.h"

class Fireball final : public Entity {
public:
	Fireball(TileSource&,Mob& shooter,Mob& target,bool explosive);
	void tick(TileSource&) override;
	bool hurt(EntityDamageSource&,int) override;
	bool isExplosive() const {return explosive;}
private:
	EntityUniqueID owner;
	Vec3 direction;
	bool explosive;
	int age=0;
};
