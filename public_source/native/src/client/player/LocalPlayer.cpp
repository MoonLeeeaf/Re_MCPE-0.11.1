#include "LocalPlayer.h"
#include "../../world/entity/item/Boat.h"
#include "../../world/entity/item/Minecart.h"
#include "../../world/level/tile/LiquidTile.h"

#include <cmath>
#include "../../world/entity/FallDamage.h"
#include <algorithm>
#include <vector>

#include "../../world/level/Level.h"
#include "../../world/level/TileSource.h"
#include "../../world/level/LevelConstants.h"
#include "../../world/level/tile/Tile.h"
#include "../../world/level/material/Material.h"
#include "../../world/phys/AABB.h"
#include "../../world/entity/EntityDamageSource.h"

namespace {
const float DEG2RAD = 0.017453292519943295f;
const float GRAVITY = 0.08f;
constexpr float BASE_SPEED = 0.1f; // Player::getBaseSpeed @ 0x1c1440
constexpr float AIR_ACCELERATION = 0.02f;
constexpr float FLY_ACCELERATION = 0.05f;
constexpr float AIR_FRICTION = 0.91f;
constexpr float SPRINT_MULTIPLIER = 1.3f;
const float JUMP_VELOCITY = 0.42f;
const float TERMINAL_VELOCITY = -1.2f;
constexpr float STEP_UP = 0.5f;
constexpr float VOID_FLOOR = -40.f; // TileSource::getCubes @ 0x1f481c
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
		abilities.invulnerable = true;
		abilities.mayfly = true;
		abilities.instabuild = true;
	}
	setSize(0.6f, 1.8f);
}

LocalPlayer::~LocalPlayer()
{
}

void LocalPlayer::setInput(float forward, float strafe, bool jump, bool sneak, float vertical, bool sprint, bool touchForward)
{
	inputForward = forward;
	inputTouchForward = touchForward;
	inputStrafe = strafe;
	inputVertical = vertical;
	if (jump && !inputJump) jumpQueued = true;
	inputJump = jump;
	inputSneak = sneak;
	inputSprint = sprint;
}

void LocalPlayer::clearInput()
{
	setInput(0, 0, false, false);
	jumpQueued = false;
}

bool LocalPlayer::isSprinting() const
{
	return inputSprint && inputForward > 0.f && (abilities.flying || !inputSneak) && !isUsingItem();
}

// Entity::move @ 0x2d03fc: clip Y, X, Z, then try a raised path if blocked.
void LocalPlayer::moveWithCollision(TileSource& region, float dx, float dy,
                                     float dz)
{
	const AABB start = bb;
	// Entity::move @ 0x2d03fc checks a box one block below the proposed
	// position. Reduce the two axes separately, then check the diagonal.
	if (onGround && isSneaking() && (dx || dz)) {
		std::vector<AABB> support;
		const auto supported = [&](float x, float z) {
			const AABB probe = start.translated(x,-1.f,z);
			for (int y=std::max(0,int(std::floor(probe.y0))-1); y<=int(std::floor(start.y0)); ++y)
				for (int bz=int(std::floor(probe.z0)); bz<=int(std::floor(probe.z1)); ++bz)
					for (int bx=int(std::floor(probe.x0)); bx<=int(std::floor(probe.x1)); ++bx) {
						auto* block=region.getTilePtr(bx,y,bz);
						if (!block || !block->material || !block->material->blocksMotion()) continue;
						block->addAABBs(&region,bx,y,bz,&probe,support);
						if (!support.empty()) return true;
					}
			return false;
		};
		const auto reduce = [](float& delta) {
			delta = std::abs(delta)<=.05f ? 0.f : delta-std::copysign(.05f,delta);
		};
		while (dx && !supported(dx,0)) reduce(dx);
		while (dz && !supported(0,dz)) reduce(dz);
		while (dx && dz && !supported(dx,dz)) { reduce(dx); reduce(dz); }
	}
	const float step = !abilities.flying && dy <= 0.f ? STEP_UP : 0.f;
	const AABB area(start.x0 + std::min(0.f, dx), start.y0 + std::min(-0.002f, dy), start.z0 + std::min(0.f, dz),
	                start.x1 + std::max(0.f, dx), start.y1 + std::max(step, dy), start.z1 + std::max(0.f, dz));
	std::vector<AABB> obstacles;
	for (int y = std::max(0, int(std::floor(area.y0)) - 1); y <= std::min(LEVEL_HEIGHT - 1, int(std::floor(area.y1))); ++y)
		for (int z = int(std::floor(area.z0)); z <= int(std::floor(area.z1)); ++z)
			for (int x = int(std::floor(area.x0)); x <= int(std::floor(area.x1)); ++x) {
				auto* block = region.getTilePtr(x, y, z);
				if (block && ((block->material && block->material->blocksMotion()) || block == Tile::ladder))
					block->addAABBs(&region, x, y, z, &area, obstacles);
			}

	const auto vertical = [&](AABB& box, float amount) {
		float landingY = box.y0;
		bool landed = amount < 0.f && box.y0 >= VOID_FLOOR && amount <= VOID_FLOOR - box.y0;
		if (landed) {
			landingY = VOID_FLOOR;
			amount = landingY - box.y0;
		}
		for (const auto& obstacle : obstacles) {
			const float clipped = obstacle.clipYCollide(box, amount);
			if (amount < 0.f && clipped != amount) {
				landed = true;
				landingY = obstacle.y1;
			}
			amount = clipped;
		}
		box.move(0, amount, 0);
		if (landed) {
			box.y0 = landingY;
			box.y1 = landingY + bbHeight;
		}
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
	horizontalCollision = moveX != dx || moveZ != dz;
	// Recheck support at the resolved X/Z so walking off a ledge releases onGround.
	AABB probe = box;
	onGround = (stepped || dy <= 0) && vertical(probe, -0.001f) != -0.001f;
	if (moveY != dy) motionY = 0;

	// Entity::move keeps the resolved box; round-tripping through setPos can
	// move its bottom just inside a low block, defeating the next Y clip.
	bb = box;
	posX = (bb.x0 + bb.x1) * 0.5f;
	posY = bb.y0 + yOffset - stepHeight;
	posZ = (bb.z0 + bb.z1) * 0.5f;
	if (addedToChunk) _updateOwnerChunk();

	if (onGround) {
		motionY = 0.0f;
		fallDistance = 0.0f;
	} else if (dy < 0.0f) {
		fallDistance -= moveY;
	}
}

void LocalPlayer::tick(TileSource& region)
{
	tickUsingItem();
	if (!isAlive()) return;
	if (!region.getLevel()->isClientSide) tickPotionEffects();
	if (remoteCartRide) { jumpQueued=false; return; }
	if (auto* cart=dynamic_cast<Minecart*>(riding)) {
		if (!inputSneak || !cart->dismount()) cart->setForwardInput(inputSneak ? 0.f : inputForward);
		jumpQueued=false;
		return;
	}
	if (auto* boat=dynamic_cast<Boat*>(riding)) {
		if (!inputSneak || !boat->dismount()) boat->steer(inputForward,-inputStrafe);
		jumpQueued=false;
		return;
	}
	// Entity::baseTick @ 0x2bf670 checks entity Y (not feet Y).
	if (hurtTime > 0) --hurtTime;
	if (tickSleep()) { jumpQueued=false; jumpTriggerTime=0; return; }
	if (posY < 0.f) outOfWorld();
	if (!isAlive()) return;
	// LocalPlayer::aiStep @ 0x20c3e4: seven-tick double jump window.
	if (jumpTriggerTime > 0) --jumpTriggerTime;
	const bool jumpPressed = jumpQueued;
	const auto touchesWater = [&] {
		return LiquidTile::getWaterContact(region,bb.grow(-.001f,-.001f,-.001f));
	};
	jumpQueued = false;
	if (jumpPressed && abilities.mayfly) {
		if (jumpTriggerTime > 0) {
			abilities.flying = !abilities.flying;
			finishJumpInFlight = abilities.flying && motionY > 0.f;
			jumpTriggerTime = 0;
		} else {
			jumpTriggerTime = 7;
		}
	}

	const bool swimming = !abilities.flying && touchesWater();
	const bool inLava = isInLava();
	const bool swimmingInLava = !abilities.flying && !swimming && inLava;
	if (!region.getLevel()->isClientSide && !abilities.invulnerable) {
		if (touchesWater() || fireResistanceTicks) fire=0;
		if (inLava && !fireResistanceTicks) {
			fire=600;
			if (!hurtTime) {
				auto damage=EntityDamageSource::ofCause(8);
				hurt(damage,4);
			}
		} else if (fire>0 && --fire%20==0 && !hurtTime) {
			auto damage=EntityDamageSource::ofCause(7);
			hurt(damage,1);
		}
		if (!isAlive()) return;
	}
	// Mob::baseTick @ 0x265e20: replenish air at the surface and apply
	// two points of drowning damage every twenty ticks after air runs out.
	const float eye = bb.y0 + 1.62f;
	if (!region.getLevel()->isClientSide) {
		if (!abilities.invulnerable && !waterBreathingTicks && LiquidTile::isWaterAt(region,posX,eye,posZ)) {
			if (consumeBreathTick()) {
				auto damage = EntityDamageSource::ofCause(9);
				hurt(damage,2);
			}
		} else air = airCapacity;
	}
	// Entity::moveRelative normalizes diagonal input but preserves sub-unit
	// input. Mob::aiStep damps it before applying the travel acceleration.
	float inputScale = 0.98f * (inputSneak && !abilities.flying ? 0.3f : 1.f);
	if (isUsingItem()) inputScale *= 0.35f;
	const float forward = inputForward * inputScale, strafe = inputStrafe * inputScale;
	const float length = std::sqrt(forward*forward + strafe*strafe);
	const auto groundFriction = [&] {
		const auto* block = region.getTilePtr(int(std::floor(posX)), int(std::floor(bb.y0 - 0.5f)),
		                                     int(std::floor(posZ)));
		return block ? AIR_FRICTION * block->friction : 0.546f;
	};
	const float friction = !abilities.flying && onGround ? groundFriction() : AIR_FRICTION;
	const float acceleration = abilities.flying ? FLY_ACCELERATION : (swimming || swimmingInLava) ? .02f : onGround ?
		BASE_SPEED * 0.16277f / (friction*friction*friction) : AIR_ACCELERATION;
	const float speedBoost=!abilities.flying && !swimming && !swimmingInLava ?
		(speedPotionTicks ? 1.f+.2f*(speedPotionAmplifier+1) : 1.f)*(slowTicks?.85f:1.f) : 1.f;
	const float amount = length >= 0.01f ? speedBoost * acceleration / std::max(1.f, length) : 0.f;
	float yawRad = yRot * DEG2RAD;
	float fx = std::sin(yawRad);
	float fz = std::cos(yawRad);
	float rx = -std::cos(yawRad);
	float rz = std::sin(yawRad);

	motionX += (fx * forward + rx * strafe) * amount;
	motionZ += (fz * forward + rz * strafe) * amount;
	const float sprint = isSprinting() && !swimmingInLava ? SPRINT_MULTIPLIER : 1.f;
	const auto moveAndCheckWater = [&](float dx, float dy, float dz) {
		checkWebContact(region);
		applyWebDrag(dx,dy,dz);
		const float falling = fallDistance;
		const bool wasGrounded = onGround;
		moveWithCollision(region, dx, dy, dz);
		const bool wet = touchesWater();
		if (wet && !isInWater) {
			const float volume = .2f * std::sqrt(dy*dy + .2f * (dx*dx + dz*dz));
			auto& random = region.getLevel()->getRandom();
			const float pitch = 1.f + .4f*(random.nextFloat()-random.nextFloat());
			playSound("random.splash", std::min(1.f, volume), pitch);
			region.getLevel()->addWaterEntryBubbles(*this,Vec3(dx,dy,dz));
			stepDistance = 0.f;
		}
		const bool lavaContact=swimmingInLava || isInLava();
		if (wet || lavaContact) fallDistance = 0.f;
		// Entity::checkFallDamage consumes the accumulated airborne distance on landing.
		const float landed = falling;
		const int damage = fallDamagePoints(landed);
		if (!region.getLevel()->isClientSide && !wasGrounded && onGround && !wet && !lavaContact && !swimming && !abilities.flying) {
			const TilePos support(int(std::floor(posX)),int(std::floor(bb.y0-.01f)),int(std::floor(posZ)));
			if (auto* tile = region.getTilePtr(support)) tile->fallOn(&region,support.x,support.y,support.z,this,landed);
		}
		if (!region.getLevel()->isClientSide && !wasGrounded && onGround && !wet && !lavaContact && !swimming && !abilities.flying && damage > 0) {
			playSound(damage > 4 ? "damage.fallbig" : "damage.fallsmall",.75f,1.f);
			auto cause = EntityDamageSource::ofCause(5);
			hurt(cause,damage);
			const auto* tile = region.getTilePtr(int(std::floor(posX)),int(std::floor(bb.y0-.2f)),int(std::floor(posZ)));
			if (tile && tile->soundType) playSound(tile->soundType->getStepSound(),tile->soundType->getVolume()*.5f,tile->soundType->getPitch()*.75f);
		}
		isInWater = wet;
	};

	if (abilities.flying) {
		stepDistance = 0.f;
		// Keep the upward jump arc on entry, then hover at its apex. Explicit
		// altitude input takes over immediately; falling uses normal flight drag.
		if (inputVertical != 0.f) finishJumpInFlight = false;
		motionY += inputVertical * 0.15f;
		onGround = false;
		moveAndCheckWater(motionX * sprint, motionY, motionZ * sprint);
		if (finishJumpInFlight) {
			motionY = std::max(0.f, (motionY - GRAVITY) * 0.98f);
			finishJumpInFlight = motionY > 0.f;
		} else {
			motionY *= 0.6f;
		}
		const float drag = AIR_FRICTION * (length < 0.01f ? 0.75f : 1.f);
		motionX *= drag;
		motionZ *= drag;
		return;
	}
	finishJumpInFlight = false;
	if (swimming || swimmingInLava) {
		Vec3 current;
		if (swimming) LiquidTile::getWaterContact(region,bb.grow(-.001f,-.001f,-.001f),&current);
		motionX += current.x*.014f;
		motionY += current.y*.014f;
		motionZ += current.z*.014f;
		// TouchInputMove::tick @ 0x1bf9a8 also sets the jump flag on the forward button in water.
		if (inputJump || jumpPressed || inputVertical > 0.f || inputTouchForward) motionY += .04f;
		if (inputSneak || inputVertical < 0.f) motionY -= .04f;
		const float x = posX, z = posZ, oldFeet = bb.y0;
		moveAndCheckWater(motionX,motionY,motionZ);
		const float drag=swimmingInLava ? .5f : .8f;
		motionX *= drag; motionZ *= drag;
		motionY = motionY*drag-.02f;
		if (horizontalCollision) {
			const auto clearance = bb.translated(motionX,oldFeet+.6f-bb.y0+motionY,motionZ);
			bool free = !LiquidTile::getWaterContact(region,clearance);
			for (int bx=int(std::floor(clearance.x0));free && bx<int(std::ceil(clearance.x1));++bx)
				for (int by=int(std::floor(clearance.y0));free && by<int(std::ceil(clearance.y1));++by)
					for (int bz=int(std::floor(clearance.z0));free && bz<int(std::ceil(clearance.z1));++bz) {
						auto* tile = region.getTilePtr(bx,by,bz);
						if (!tile || !tile->material->blocksMotion()) continue;
						std::vector<AABB> boxes;
						tile->addAABBs(&region,bx,by,bz,&clearance,boxes);
						free = boxes.empty();
					}
			if (free) motionY = .3f;
		}
		if (isInWater) {
			stepDistance += std::hypot(posX-x,posZ-z);
			if (stepDistance >= 1.6f) { stepDistance = 0.f; playSound("liquid.swim",.25f,1.f); }
		}
		return;
	}

	// Mob::onLadder @ 0x253dbc samples the block at the feet. Include
	// contact at the edge of the player's box for ladders with a collision AABB.
	const float wishX = fx * inputForward + rx * inputStrafe;
	const float wishZ = fz * inputForward + rz * inputStrafe;
	const bool jumpClimb = inputJump || jumpPressed;
	const auto onClimbable = [&](float dx, float dz, bool ascending) {
		const auto feet = AABB(bb.x0 + std::min(0.f, dx) - .01f, bb.y0 + .01f,
		                       bb.z0 + std::min(0.f, dz) - .01f,
		                       bb.x1 + std::max(0.f, dx) + .01f, bb.y0 + .2f,
		                       bb.z1 + std::max(0.f, dz) + .01f);
		for (int y = int(std::floor(feet.y0)); y <= int(std::floor(feet.y1)); ++y)
			for (int z = int(std::floor(feet.z0)); z <= int(std::floor(feet.z1)); ++z)
				for (int x = int(std::floor(feet.x0)); x <= int(std::floor(feet.x1)); ++x) {
					auto* block = region.getTilePtr(x, y, z);
					if (!block || (block != Tile::ladder && block != Tile::vine)) continue;
					if (block == Tile::ladder) {
						const int face = region.getData(x, y, z);
						if (face < 2 || face > 5) continue;
						// Only the exposed face can be climbed; movement is
						// measured in world space, independently of camera yaw.
						const bool alongZ = face < 4;
						const float across = alongZ ? posX - x : posZ - z;
						const float axial = alongZ ? posZ - z : posX - x;
						const bool supportPositive = (face & 1) == 0;
						if (across < 0.f || across >= 1.f || (supportPositive ? axial > .875f : axial < .125f)) continue;
						const float toward = (supportPositive ? 1.f : -1.f) * (alongZ ? wishZ : wishX);
						if (ascending && toward <= .01f && !(jumpClimb && std::hypot(wishX, wishZ) <= .01f)) continue;
					} else {
						if (ascending && !jumpClimb && inputForward <= .01f) continue;
						if (x == int(std::floor(posX)) && z == int(std::floor(posZ))) return true;
					}
					AABB shape;
					if (const auto* bounds = block->getShape(&region, x, y, z, shape, false);
					    bounds && !bounds->isEmpty() && feet.intersects(bounds->translated(x, y, z))) return true;
				}
		return false;
	};
	const bool climbing = onClimbable(motionX * sprint, motionZ * sprint, false);
	const bool climbUp = !inputSneak && onClimbable(motionX * sprint, motionZ * sprint, true);
	if (climbing) {
		// Mob::travel limits ladder descent and stops it when sneaking.
		fallDistance = 0.f;
		motionY = climbUp ? .1176f : std::clamp(motionY, inputSneak ? 0.f : -.15f, 0.f);
	} else if ((inputJump || jumpPressed) && onGround) {
		motionY = JUMP_VELOCITY+(jumpPotionTicks?.1f*(jumpPotionAmplifier+1):0.f);
		onGround = false;
	}

	const float oldX = posX, oldZ = posZ;
	moveAndCheckWater(motionX * sprint, motionY, motionZ * sprint);
	if (climbing) fallDistance = 0.f;
	if (onGround && !inputSneak && !isInWater) {
		stepDistance += std::hypot(posX - oldX, posZ - oldZ);
		if (stepDistance >= 1.6f) {
			stepDistance -= 1.6f;
			const int x = int(std::floor(posX)), y = int(std::floor(bb.y0 - .01f)), z = int(std::floor(posZ));
			const auto* block = region.getTilePtr(x, y, z);
			if (!block) block = region.getTilePtr(x, y - 1, z);
			if (block && block->soundType) {
				const auto& sound = *block->soundType;
				playSound(sound.getStepSound(), sound.getVolume() * .25f, sound.getPitch());
			}
		}
	}
	// Keep the original velocity accumulator so releasing sprint does not
	// carry the boost into the next walk. Collision still clears blocked axes.
	motionX *= friction;
	motionZ *= friction;
	if (std::abs(motionX) < 0.003f) motionX = 0.f;
	if (std::abs(motionZ) < 0.003f) motionZ = 0.f;
	// Mob::travel applies gravity and vertical drag after moving.
	if (!onGround) {
		motionY = std::max(TERMINAL_VELOCITY, (motionY - GRAVITY) * 0.98f);
	}
}

void LocalPlayer::outOfWorld()
{
	// LocalPlayer::outOfWorld @ 0x1c7034 supplies cause 12 and four damage;
	// the original Mob hurt resistance prevents the same hit every tick.
	const auto* level = getLevel();
	if (!level || level->isClientSide || hurtTime > 0) return;
	auto source = EntityDamageSource::ofCause(12);
	hurt(source, 4);
}
