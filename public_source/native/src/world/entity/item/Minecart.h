#pragma once

#include "../Entity.h"
#include "../../level/TilePos.h"
#include "../../FillingContainer.h"
#include <memory>

class Minecart final : public Entity {
public:
	static constexpr int Type=84;
	static constexpr int ChestType=98;
	static bool isCartType(int type) { return type==Type || type==ChestType; }
	static bool place(TileSource&,const TilePos&,bool chest=false);
	static bool placeMineshaftLoot(TileSource&,const TilePos&,uint32_t seed,int rolls,bool nameTags);
	static float renderSlope(TileSource&,const Vec3& position,float modelYaw);
	void breakCart(bool drop);
	void tick(TileSource&) override;
	bool mount(Player&);
	bool dismount();
	void setForwardInput(float forward) { forwardInput=forward; }
	void saveLocal(CompoundTag&) const;
	static std::unique_ptr<Minecart> loadLocal(TileSource&,const CompoundTag&);
	int getEntityTypeId() const override { return cargo ? ChestType : Type; }
	Container* storage() const { return cargo.get(); }
	bool canOpenStorage(Player&) const;
	void storageChanged();
private:
	Minecart(TileSource&,const Vec3&,float yaw,bool chest);
	static Minecart* placeOnRail(TileSource&,const TilePos&,bool chest);
	void moveOffTrack(TileSource&);
	void updateRider();
	float forwardInput=0.f;
	std::unique_ptr<FillingContainer> cargo;
};
