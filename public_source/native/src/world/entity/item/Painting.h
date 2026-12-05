#pragma once

#include "../Entity.h"
#include "../../level/TilePos.h"
#include <memory>

class Painting final : public Entity {
public:
	struct Motive { const char* name; int width,height,u,v; };
	static bool place(TileSource&,const TilePos&,int face);
	static std::unique_ptr<Painting> loadLocal(TileSource&,const CompoundTag&);
	void saveLocal(CompoundTag&) const;
	void tick(TileSource&) override;
	bool hurt(EntityDamageSource&,int) override;
	void breakPainting(bool drop);
	int getEntityTypeId() const override { return 83; }
	const Motive& getMotive() const;
	Vec3 normal() const;
	Vec3 right() const;
	private:
	Painting(TileSource&,const TilePos&,int face,int motive);
	bool fits(TileSource&) const;
	TilePos anchor;
	int face,motive;
	int checkTicks=0;
};
