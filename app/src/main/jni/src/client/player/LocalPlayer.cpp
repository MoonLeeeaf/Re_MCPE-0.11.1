#include "LocalPlayer.h"

#include <cmath>
#include <algorithm>
#include <vector>

#include "../../world/level/TileSource.h"
#include "../../world/level/LevelConstants.h"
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
constexpr float STEP_UP = 0.5f;
}

LocalPlayer::LocalPlayer(Level& level, bool creative)
	: Player(level, false),
	  inputForward(0.0f),
	  inputStrafe(0.0f),
	  inputVertical(0.0f),
	  inputJump(false),
	  inputSneak(false),
	  jumpQueued(false),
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

void LocalPlayer::setInput(float forward, float strafe, bool jump, bool sneak, float vertical)
{
	inputForward = forward;
	inputStrafe = strafe;
	inputVertical = vertical;
	if (jump && !inputJump) jumpQueued = true;
	inputJump = jump;
	inputSneak = sneak;
}

void LocalPlayer::clearInput()
{
	setInput(0, 0, false, false);
	jumpQueued = false;
}

// Entity::move @ 0x2d03fc: clip Y, X, Z, then try a raised path if blocked.
void LocalPlayer::moveWithCollision(TileSource& region, float dx, float dy,
                                     float dz)
{
	const AABB start = bb;
	const float step = !abilities.flying && dy <= 0.f ? STEP_UP : 0.f;
	const AABB area(start.x0 + std::min(0.f, dx), start.y0 + std::min(-0.002f, dy), start.z0 + std::min(0.f, dz),
	                start.x1 + std::max(0.f, dx), start.y1 + std::max(step, dy), start.z1 + std::max(0.f, dz));
	std::vector<AABB> obstacles;
	for (int y = std::max(0, int(std::floor(area.y0)) - 1); y <= std::min(LEVEL_HEIGHT - 1, int(std::floor(area.y1))); ++y)
		for (int z = int(std::floor(area.z0)); z <= int(std::floor(area.z1)); ++z)
			for (int x = int(std::floor(area.x0)); x <= int(std::floor(area.x1)); ++x) {
				auto* block = region.getTilePtr(x, y, z);
				if (block && block->material && block->material->blocksMotion())
					block->addAABBs(&region, x, y, z, &area, obstacles);
			}

	const auto vertical = [&](AABB& box, float amount) {
		for (const auto& obstacle : obstacles) amount = obstacle.clipYCollide(box, amount);
		box.move(0, amount, 0);
		return amount;
	};
	const auto horizontal = [&](AABB& box, float& x, float& z) {
		for (const auto& obstacle : obstacles) x = obstacle.clipXCollide(box, x);
		box.move(x, 0, 0);
		for (const auto& obstacle : obstacles) z = obstacle.clipZCollide(box, z);
		box.move(0, 0, z);
	};
	AABB box = start;
	const float moveY = vertical(box, dy);
	float moveX = dx, moveZ = dz;
	horizontal(box, moveX, moveZ);
	bool stepped = false;
	if (step > 0 && (onGround || (dy < 0 && moveY != dy)) && (moveX != dx || moveZ != dz)) {
		AABB raised = start;
		const float up = vertical(raised, step);
		float stepX = dx, stepZ = dz;
		horizontal(raised, stepX, stepZ);
		const float down = vertical(raised, dy - up);
		if (up > 0 && down != dy - up && stepX*stepX + stepZ*stepZ > moveX*moveX + moveZ*moveZ) {
			box = raised;
			stepped = true;
			moveX = stepX;
			moveZ = stepZ;
		}
	}
	if (moveX != dx) motionX = 0;
	if (moveZ != dz) motionZ = 0;
	// Recheck support at the resolved X/Z so walking off a ledge releases onGround.
	AABB probe = box;
	onGround = (stepped || dy <= 0) && vertical(probe, -0.001f) != -0.001f;
	if (dy > 0 && moveY != dy) motionY = 0;

	setPos((box.x0 + box.x1) * 0.5f, box.y0 + yOffset - stepHeight,
	       (box.z0 + box.z1) * 0.5f);

	if (onGround) {
		motionY = 0.0f;
		fallDistance = 0.0f;
	} else if (dy < 0.0f) {
		fallDistance -= moveY;
	}
}

void LocalPlayer::tick(TileSource& region)
{
	// Double-tap jump toggles flying (creative / mayfly), matching
	// LocalPlayer::aiStep @ 0.6.1 (jumpTriggerTime window of 7 ticks).
	if (jumpTriggerTime > 0) --jumpTriggerTime;
	const bool jumpPressed = jumpQueued;
	jumpQueued = false;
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
		motionX = mx * speed;
		motionZ = mz * speed;
		motionY = inputVertical * 0.15f;
		onGround = false;
		moveWithCollision(region, motionX, motionY, motionZ);
		return;
	}

	motionX = mx * speed;
	motionZ = mz * speed;

	if ((inputJump || jumpPressed) && onGround) {
		motionY = JUMP_VELOCITY;
		onGround = false;
	}

	moveWithCollision(region, motionX, motionY, motionZ);
	// Mob::travel applies gravity and vertical drag after moving.
	if (!onGround) motionY = std::max(TERMINAL_VELOCITY, (motionY - GRAVITY) * 0.98f);
}
