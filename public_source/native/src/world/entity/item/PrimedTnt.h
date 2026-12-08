#pragma once

#include "../Entity.h"

class PrimedTnt final : public Entity {
public:
	PrimedTnt(TileSource& source, float x, float y, float z, int fuse = 80);
	void tick(TileSource& source) override;
	int remainingFuse() const { return fuse; }
	static void explode(TileSource&,Entity& origin,float power);
private:
	int fuse;
};
