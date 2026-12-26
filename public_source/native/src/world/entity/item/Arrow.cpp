#include "Arrow.h"
#include "../EntityDamageSource.h"
#include "../player/Inventory.h"
#include "../player/Player.h"
#include "../../item/Item.h"
#include "../../item/ItemInstance.h"
#include "../../level/Level.h"
#include "../../level/TileSource.h"
#include "../../level/tile/LiquidTile.h"
#include <algorithm>
#include <cmath>

Arrow::Arrow(TileSource& source, Player& shooter, float power, bool canRecover)
	: Entity(&source,false), owner(shooter.uniqueID), critical(power==1.f), recoverable(canRecover)
{
	constexpr float radians=.01745329252f;
	const float yaw=shooter.yRot*radians, pitch=shooter.xRot*radians;
	setSize(.5f,.5f);
	setPos(Vec3(shooter.posX-.16f*std::cos(yaw),shooter.bb.y0+1.52f,shooter.posZ+.16f*std::sin(yaw)));
	shoot(source,Vec3(std::sin(yaw)*std::cos(pitch),-std::sin(pitch),std::cos(yaw)*std::cos(pitch)),3.f*power,1.f);
}

Arrow::Arrow(TileSource& source, Mob& shooter, Mob& target)
	: Entity(&source,false), owner(shooter.uniqueID), critical(false), recoverable(false), mobShot(true)
{
	const float dx=target.posX-shooter.posX, dz=target.posZ-shooter.posZ, distance=std::hypot(dx,dz);
	const float y=shooter.bb.y0+1.52f;
	const Vec3 forward=distance>.0001f ? Vec3(dx/distance,0,dz/distance) : Vec3();
	setSize(.5f,.5f);
	setPos(Vec3(shooter.posX,y,shooter.posZ)+forward*std::min(distance,1.f));
	// Arrow(Mob&, Mob&, float, float) and ArrowAttackGoal::fireAtTarget in 0.11.1.
	shoot(source,Vec3(dx,target.bb.y0+target.bbHeight*.5f-y+distance*.2f,dz),1.6f,4.f);
}

void Arrow::shoot(TileSource& source, const Vec3& heading, float speed, float spread)
{
	prevPosX=posX; prevPosY=posY; prevPosZ=posZ;
	auto& rng=source.getLevel()->getRandom();
	const Vec3 noise(rng.nextGaussian(),rng.nextGaussian(),rng.nextGaussian());
	const Vec3 velocity=(heading.normalized()+noise*(spread*.0075f))*speed;
	motionX=velocity.x; motionY=velocity.y; motionZ=velocity.z;
	direction=velocity.normalized();
}

void Arrow::tick(TileSource& source)
{
	auto& level=*source.getLevel();
	prevPosX=posX; prevPosY=posY; prevPosZ=posZ;
	if (shake>0) --shake;
	if (embedded) {
		if (source.getTile(embeddedAt)==embeddedTile && source.getData(embeddedAt)==embeddedData) {
			if (++groundTicks>=1200) { remove(); return; }
			for (auto* entity : level.getEntities()) {
				if (entity && entity->isPlayer() && entity->bb.grow(.25f,.25f,.25f).intersects(bb))
					playerTouch(static_cast<Player*>(entity));
				if (removed || isRemoved) break;
			}
			return;
		}
		embedded=false;
		flightTicks=groundTicks=0;
		motionX*=.15f; motionY*=.15f; motionZ*=.15f;
	}
	if (++flightTicks>=1200 || posY< -40.f) { remove(); return; }
	const Vec3 start(posX,posY,posZ), step(motionX,motionY,motionZ), end=start+step;
	float nearest=step.lengthSqr();
	HitResult impact;
	Entity* target=nullptr;
	const auto consider=[&](const HitResult& hit, Entity* entity) {
		if (!hit.isHit()) return;
		const float distance=start.distanceToSqr(hit.pos);
		if (distance>nearest || (impact.isHit() && distance==nearest)) return;
		nearest=distance; impact=hit; target=entity;
	};
	for (int x=int(std::floor(std::min(start.x,end.x))); x<=int(std::floor(std::max(start.x,end.x))); ++x)
		for (int y=int(std::floor(std::min(start.y,end.y)))-1; y<=int(std::floor(std::max(start.y,end.y))); ++y)
			for (int z=int(std::floor(std::min(start.z,end.z))); z<=int(std::floor(std::max(start.z,end.z))); ++z) {
				auto* tile=source.getTilePtr(x,y,z);
				if (tile && tile->mayPick(source.getData(x,y,z),false))
					consider(tile->clip(&source,x,y,z,start,end,false,0),nullptr);
			}
	for (auto* entity : level.getEntities()) {
		if (!entity || entity==this || entity->removed || entity->isRemoved || !entity->isMob() || !entity->isAlive() ||
		    (flightTicks<=5 && entity->uniqueID==owner)) continue;
		const auto bounds=entity->bb.grow(.3f,.3f,.3f);
		if (bounds.contains(start)) {
			HitResult hit;
			hit.type=ENTITY;
			hit.pos=start;
			consider(hit,entity);
		} else consider(bounds.clip(start,end),entity);
	}
	const auto hitSound=[&] {
		playSound("random.bowhit",1.f,1.2f/(.9f+.2f*level.getRandom().nextFloat()));
	};
	if (target) {
		int damage=int(std::ceil(step.length()*2.f));
		if (critical) damage+=level.getRandom().nextInt(damage/2+2);
		EntityDamageSource sourceOfDamage(level.getEntity(owner,false));
		sourceOfDamage.difficultyScaled=mobShot;
		sourceOfDamage.cause=3;
		if (target->hurt(sourceOfDamage,damage)) {
			setPos(impact.pos);
			hitSound();
			remove();
		} else {
			motionX*=-.1f; motionY*=-.1f; motionZ*=-.1f;
			direction=direction.negated();
			setPos(impact.pos+direction*.05f);
			flightTicks=0;
		}
		return;
	}
	if (impact.isHit()) {
		embeddedAt=TilePos(impact.x,impact.y,impact.z);
		setPos(impact.pos-direction*.05f);
		// Arrows use a swept ray, not Entity::move. Press before recording
		// metadata so the power bit does not eject the arrow on its next tick.
		if(source.getTilePtr(embeddedAt)==Tile::woodButton)
			Tile::woodButton->entityInside(&source,impact.x,impact.y,impact.z,this);
		embeddedTile=source.getTile(embeddedAt);
		embeddedData=source.getData(embeddedAt);
		embedded=true;
		critical=false;
		shake=7;
		hitSound();
		return;
	}
	setPos(end);
	const float drag=LiquidTile::isWaterAt(source,posX,posY,posZ) ? .8f : .99f;
	motionX*=drag; motionY=motionY*drag-.05f; motionZ*=drag;
	direction=Vec3(motionX,motionY,motionZ).normalized();
}

void Arrow::playerTouch(Player* player)
{
	if (!player || !player->isAlive() || !player->inventory || !embedded || shake>0 ||
	    !recoverable || removed || isRemoved || !region || region->getLevel()->isClientSide) return;
	ItemInstance stack(Item::arrow);
	if (player->inventory->addItem(&stack)) {
		playSound("random.pop",.2f,1.f);
		remove();
	}
}
