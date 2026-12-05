#pragma once
#include "../Entity.h"
#include <memory>

class Boat final : public Entity {
public:
	Boat(TileSource&,const Vec3&,float yaw,int wood);
	static bool place(TileSource&,const Vec3&,float yaw,int wood);
	bool mount(Player&);
	bool dismount();
	void steer(float forward,float turn);
	void tick(TileSource&) override;
	bool hurt(EntityDamageSource&,int) override;
	void breakBoat(bool drop);
	void saveLocal(CompoundTag&) const;
	static std::unique_ptr<Boat> loadLocal(TileSource&,const CompoundTag&);
	int getEntityTypeId() const override { return 90; }
	int getWood() const { return wood; }
	float getTurnDelta() const { return turnDelta; }
private:
	int wood;
	float throttle=0, steering=0;
	float turnDelta=0;
};
