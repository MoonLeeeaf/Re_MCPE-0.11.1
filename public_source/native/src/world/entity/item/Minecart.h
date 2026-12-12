#pragma once

#include "../Entity.h"
#include "../../level/TilePos.h"
#include <memory>

class Minecart final : public Entity {
public:
	static constexpr int Type=84;
	static bool place(TileSource&,const TilePos&);
	void breakCart(bool drop);
	void tick(TileSource&) override;
	void saveLocal(CompoundTag&) const;
	static std::unique_ptr<Minecart> loadLocal(TileSource&,const CompoundTag&);
	int getEntityTypeId() const override { return Type; }
private:
	Minecart(TileSource&,const Vec3&,float yaw);
	void moveOffTrack(TileSource&);
};
