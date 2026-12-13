#pragma once

#include "../Entity.h"
#include "../../level/TilePos.h"
#include <memory>

class Minecart final : public Entity {
public:
	static constexpr int Type=84;
	static bool place(TileSource&,const TilePos&);
	static float renderSlope(TileSource&,const Vec3& position,float modelYaw);
	void breakCart(bool drop);
	void tick(TileSource&) override;
	bool mount(Player&);
	bool dismount();
	void setForwardInput(float forward) { forwardInput=forward; }
	void saveLocal(CompoundTag&) const;
	static std::unique_ptr<Minecart> loadLocal(TileSource&,const CompoundTag&);
	int getEntityTypeId() const override { return Type; }
private:
	Minecart(TileSource&,const Vec3&,float yaw);
	void moveOffTrack(TileSource&);
	void updateRider();
	float forwardInput=0.f;
};
