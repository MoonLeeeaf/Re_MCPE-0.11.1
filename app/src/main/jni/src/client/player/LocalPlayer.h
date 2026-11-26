#ifndef NET_MINECRAFT_CLIENT_PLAYER__LOCALPLAYER_H__
#define NET_MINECRAFT_CLIENT_PLAYER__LOCALPLAYER_H__

//package net.minecraft.client.player;
//
// Minimal LocalPlayer for the reconstructed client: input, gravity, ground
// collision, jumping and sneaking. 0.11.1's full LocalPlayer also owns
// interpolation, network packets, block picking and the touch input holder;
// those stay attached to the screen/client for now.

#include "../../world/entity/player/Player.h"

class TileSource;

class LocalPlayer : public Player
{
public:
	LocalPlayer(Level& level, bool creative = false);
	virtual ~LocalPlayer();

	// forward: +1 = up, strafe: +1 = right, relative to yRot.
	void setInput(float forward, float strafe, bool jump, bool sneak);

	void tick(TileSource& region) override;

private:
	bool isSolidAt(TileSource& region, int x, int y, int z) const;
	void moveWithCollision(TileSource& region, float dx, float dy, float dz);

	float inputForward;
	float inputStrafe;
	bool inputJump;
	bool inputSneak;
	bool jumpLatch;
	int jumpTriggerTime;
};

#endif /*NET_MINECRAFT_CLIENT_PLAYER__LOCALPLAYER_H__*/
