#include "LocalPlayer.h"

#include <cmath>

#include "../../world/level/TileSource.h"
#include "../../world/level/tile/Tile.h"
#include "../../world/level/material/Material.h"
#include "../../world/phys/AABB.h"

namespace {
const float DEG2RAD = 0.017453292519943295f;
const float GRAVITY = 0.08f;
const float WALK_SPEED = 0.13f;
const float SNEAK_SPEED = 0.04f;
const float JUMP_VELOCITY = 0.42f;
const float TERMINAL_VELOCITY = -1.2f;
}

LocalPlayer::LocalPlayer(Level& level, bool creative)
	: Player(level, false),
	  inputForward(0.0f),
	  inputStrafe(0.0f),
	  inputJump(false),
	  inputSneak(false),
	  jumpLatch(false),
	  jumpTriggerTime(0)
{
	if (creative) {
		abilities.mayfly = true;
		abilities.instabuild = true;
	}
	setSize(0.6f, 1.8f);
}

LocalPlayer::~LocalPlayer()
{
}

void LocalPlayer::setInput(float forward, float strafe, bool jump, bool sneak)
{
	inputForward = forward;
	inputStrafe = strafe;
	inputJump = jump;
	inputSneak = sneak;
}

bool LocalPlayer::isSolidAt(TileSource& region, int x, int y, int z) const
{
	int id = region.getTile(x, y, z);
	if (id <= 0 || id >= 256) return false;
	Tile* tile = Tile::tiles[id];
	if (!tile || !tile->material) return false;
	return tile->material->blocksMotion();
}

void LocalPlayer::moveWithCollision(TileSource& region, float dx, float dy,
                                     float dz)
{
	// clip*Collide is called on the stationary block with the moving player
	// box as its argument. Reversing them makes downward motion miss floors.
	AABB box = bb;
	bool wasOnGround = onGround;
	onGround = false;

	float moveY = dy;
	if (moveY != 0.0f) {
		int x0 = (int)std::floor(box.x0) - 1;
		int x1 = (int)std::floor(box.x1) + 1;
		int y0 = (int)std::floor(box.y0 + (moveY < 0 ? moveY : 0.0f)) - 1;
		int y1 = (int)std::floor(box.y1 + (moveY > 0 ? moveY : 0.0f)) + 1;
		int z0 = (int)std::floor(box.z0) - 1;
		int z1 = (int)std::floor(box.z1) + 1;
		for (int y = y0; y <= y1; ++y)
			for (int z = z0; z <= z1; ++z)
				for (int x = x0; x <= x1; ++x)
					if (isSolidAt(region, x, y, z))
						moveY = AABB((float)x, (float)y, (float)z,
							     (float)x + 1.0f, (float)y + 1.0f,
							     (float)z + 1.0f).clipYCollide(box, moveY);
		box.move(0.0f, moveY, 0.0f);
		if (dy < 0.0f && moveY != dy) onGround = true;
		if (dy > 0.0f && moveY != dy) motionY = 0.0f;
	}

	float moveX = dx;
	if (moveX != 0.0f) {
		int x0 = (int)std::floor(box.x0 + (moveX < 0 ? moveX : 0.0f)) - 1;
		int x1 = (int)std::floor(box.x1 + (moveX > 0 ? moveX : 0.0f)) + 1;
		int y0 = (int)std::floor(box.y0) - 1;
		int y1 = (int)std::floor(box.y1) + 1;
		int z0 = (int)std::floor(box.z0) - 1;
		int z1 = (int)std::floor(box.z1) + 1;
		for (int y = y0; y <= y1; ++y)
			for (int z = z0; z <= z1; ++z)
				for (int x = x0; x <= x1; ++x)
					if (isSolidAt(region, x, y, z))
						moveX = AABB((float)x, (float)y, (float)z,
							     (float)x + 1.0f, (float)y + 1.0f,
							     (float)z + 1.0f).clipXCollide(box, moveX);
		box.move(moveX, 0.0f, 0.0f);
		if (moveX != dx) motionX = 0.0f;
	}

	float moveZ = dz;
	if (moveZ != 0.0f) {
		int x0 = (int)std::floor(box.x0) - 1;
		int x1 = (int)std::floor(box.x1) + 1;
		int y0 = (int)std::floor(box.y0) - 1;
		int y1 = (int)std::floor(box.y1) + 1;
		int z0 = (int)std::floor(box.z0 + (moveZ < 0 ? moveZ : 0.0f)) - 1;
		int z1 = (int)std::floor(box.z1 + (moveZ > 0 ? moveZ : 0.0f)) + 1;
		for (int y = y0; y <= y1; ++y)
			for (int z = z0; z <= z1; ++z)
				for (int x = x0; x <= x1; ++x)
					if (isSolidAt(region, x, y, z))
						moveZ = AABB((float)x, (float)y, (float)z,
							     (float)x + 1.0f, (float)y + 1.0f,
							     (float)z + 1.0f).clipZCollide(box, moveZ);
		box.move(0.0f, 0.0f, moveZ);
		if (moveZ != dz) motionZ = 0.0f;
	}

	setPos((box.x0 + box.x1) * 0.5f, box.y0 + yOffset - stepHeight,
	       (box.z0 + box.z1) * 0.5f);

	if (onGround) {
		motionY = 0.0f;
		fallDistance = 0.0f;
	} else if (dy < 0.0f) {
		fallDistance -= moveY;
	}
	(void)wasOnGround;
}

void LocalPlayer::tick(TileSource& region)
{
	// Double-tap jump toggles flying (creative / mayfly), matching
	// LocalPlayer::aiStep @ 0.6.1 (jumpTriggerTime window of 7 ticks).
	if (jumpTriggerTime > 0) --jumpTriggerTime;
	bool jumpPressed = inputJump && !jumpLatch;
	if (jumpPressed && abilities.mayfly) {
		if (jumpTriggerTime > 0) {
			abilities.flying = !abilities.flying;
			jumpTriggerTime = 0;
		} else {
			jumpTriggerTime = 7;
		}
	}

	// Horizontal input is expressed relative to the current yaw.
	float yawRad = yRot * DEG2RAD;
	float fx = std::sin(yawRad);
	float fz = std::cos(yawRad);
	float rx = std::cos(yawRad);
	float rz = -std::sin(yawRad);

	float mx = fx * inputForward + rx * inputStrafe;
	float mz = fz * inputForward + rz * inputStrafe;
	float len = std::sqrt(mx * mx + mz * mz);
	if (len > 0.0001f) {
		mx /= len;
		mz /= len;
	}
	float speed = inputSneak ? SNEAK_SPEED : WALK_SPEED;

	if (abilities.flying) {
		// Hold the flight/jump key and slide the finger to up/down to change
		// altitude; horizontal movement is suppressed while doing so.
		float vy = 0.0f;
		if (inputJump) {
			if (inputForward > 0.1f) vy = 0.15f;
			else if (inputForward < -0.1f) vy = -0.15f;
		}
		if (inputJump && (inputForward > 0.1f || inputForward < -0.1f)) {
			mx = mz = 0.0f;
		}
		motionX = mx * speed;
		motionZ = mz * speed;
		motionY = vy;
		onGround = false;
		moveWithCollision(region, motionX, motionY, motionZ);
		jumpLatch = inputJump;
		return;
	}

	motionX = mx * speed;
	motionZ = mz * speed;

	if (jumpPressed && onGround) {
		motionY = JUMP_VELOCITY;
		onGround = false;
	}
	jumpLatch = inputJump;

	motionY -= GRAVITY;
	if (motionY < TERMINAL_VELOCITY) motionY = TERMINAL_VELOCITY;

	moveWithCollision(region, motionX, motionY, motionZ);
}
