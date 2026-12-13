#pragma once

#include "../Entity.h"
#include "../../level/TilePos.h"

class Arrow final : public Entity {
public:
	Arrow(TileSource&, Player&, float power, bool recoverable);
	Arrow(TileSource&, Mob& shooter, Mob& target);
	void tick(TileSource&) override;
	void playerTouch(Player*) override;
	Vec3 getDirection() const { return direction; }
	bool isEmbedded() const { return embedded; }
	int getShake() const { return shake; }
	EntityUniqueID getOwnerID() override { return owner; }

private:
	void shoot(TileSource&, const Vec3& heading, float speed, float spread);
	EntityUniqueID owner;
	Vec3 direction;
	TilePos embeddedAt;
	int embeddedTile=0, embeddedData=0;
	int flightTicks=0, groundTicks=0, shake=0;
	bool embedded=false, critical, recoverable;
	bool mobShot=false;
};
