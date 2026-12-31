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
	void setInput(float forward, float strafe, bool jump, bool sneak, float vertical = 0.f, bool sprint = false, bool touchForward = false);
	void clearInput();
	bool isSprinting() const;
	bool isSneaking() override { return inputSneak && !abilities.flying; }
	bool remoteCartRide=false;
	bool wantsCartForward() const { return inputForward>0.f && !inputSneak; }
	bool wantsCartExit() const { return inputSneak; }

	void tick(TileSource& region) override;
	void outOfWorld() override;

private:
	void moveWithCollision(TileSource& region, float dx, float dy, float dz);

	float inputForward;
	float inputStrafe;
	float inputVertical;
	bool inputJump;
	bool inputSneak;
	bool inputSprint = false;
	bool inputTouchForward = false;
	bool finishJumpInFlight = false;
	bool jumpQueued;
	int jumpTriggerTime;
	float stepDistance = 0.f;
};

#endif /*NET_MINECRAFT_CLIENT_PLAYER__LOCALPLAYER_H__*/
