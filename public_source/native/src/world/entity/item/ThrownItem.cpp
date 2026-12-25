#include "ThrownItem.h"
#include "../EntityDamageSource.h"
#include "../SpawnedAnimal.h"
#include "../player/Player.h"
#include "../../item/ItemInstance.h"
#include "../../item/Item.h"
#include "../../item/PotionItem.h"
#include "../../level/Level.h"
#include "../../level/TileSource.h"
#include "../../level/tile/Tile.h"
#include "../../level/tile/LiquidTile.h"
#include <algorithm>
#include <cmath>

ThrownItem::ThrownItem(TileSource& source,Player& player,Item* thrown,int data)
	: Entity(&source,false),item(thrown),owner(player.uniqueID),aux(data)
{
	constexpr float radians=.01745329252f;
	const float yaw=player.yRot*radians,pitch=player.xRot*radians;
	setSize(.25f,.25f);
	// Throwable(Mob&) @ 0x1dcd98: start at eye level, then move .16
	// blocks to the side and .10 down. This client uses the opposite yaw sign.
	const Vec3 eye(player.posX,player.bb.y0+1.62f,player.posZ);
	const Vec3 right(std::cos(yaw),0.f,-std::sin(yaw));
	setPos(eye-right*.16f-Vec3(0.f,.1f,0.f));
	prevPosX=posX; prevPosY=posY; prevPosZ=posZ;
	auto& rng=source.getLevel()->getRandom();
	motionX=1.5f*(std::sin(yaw)*std::cos(pitch)+.0075f*rng.nextGaussian());
	motionY=1.5f*(-std::sin(pitch)+.0075f*rng.nextGaussian());
	motionZ=1.5f*(std::cos(yaw)*std::cos(pitch)+.0075f*rng.nextGaussian());
}

bool ThrownItem::launch(ItemInstance& stack,Player& player)
{
	auto* level=player.getLevel();
	if (!player.region || !level || level->isClientSide || !player.isAlive() || stack.isNull() ||
	    (stack.item!=Item::egg && stack.item!=Item::snowBall && stack.getId()!=384 && !(stack.getId()==PotionItem::PotionId && (stack.getAuxValue()&PotionItem::Splash)))) return false;
	auto thrown=std::unique_ptr<ThrownItem>(new ThrownItem(*player.region,player,stack.item,stack.getAuxValue()));
	if (!player.abilities.instabuild) stack.remove(1);
	level->addOwnedEntity(std::move(thrown));
	level->playSound(&player,"random.bow",.5f,.4f/(.8f+.4f*level->getRandom().nextFloat()));
	return true;
}

void ThrownItem::tick(TileSource& source)
{
	if (++age>1200 || posY< -40.f) { remove(); return; }
	const Vec3 start(posX,posY,posZ), step(motionX,motionY,motionZ), end=start+step;
	const AABB swept(std::min(start.x,end.x),std::min(start.y,end.y),std::min(start.z,end.z),
	                 std::max(start.x,end.x),std::max(start.y,end.y),std::max(start.z,end.z));
	float distance=step.dot(step);
	bool collided=false;
	Vec3 impact=end;
	Entity* target=nullptr;
	const auto consider=[&](const HitResult& hit,Entity* entity) {
		if (!hit.isHit()) return;
		const float d=start.distanceToSqr(hit.pos);
		if (d>distance || (collided && d==distance)) return;
		distance=d; impact=hit.pos; collided=true; target=entity;
	};
	for (int x=int(std::floor(swept.x0));x<=int(std::floor(swept.x1));++x)
		for (int y=int(std::floor(swept.y0))-1;y<=int(std::floor(swept.y1));++y)
			for (int z=int(std::floor(swept.z0));z<=int(std::floor(swept.z1));++z) {
				auto* tile=source.getTilePtr(x,y,z);
				if (tile && tile->mayPick(source.getData(x,y,z),false)) consider(tile->clip(&source,x,y,z,start,end,false,0),nullptr);
			}
	auto& level=*source.getLevel();
	for (auto* entity : level.getEntities()) {
		if (!entity || entity==this || entity->removed || entity->isRemoved || !entity->isMob() || !entity->isAlive() ||
		    (age<5 && entity->uniqueID==owner)) continue;
		const auto bounds=entity->bb.grow(.3f,.3f,.3f);
		if (bounds.contains(start)) {
			HitResult hit;
			hit.type=ENTITY;
			hit.pos=start;
			consider(hit,entity);
		}
		else consider(bounds.clip(start,end),entity);
	}
	if (collided) {
		if(item->id==PotionItem::PotionId) {
			for(auto* entity:level.getEntities()) {
				if(!entity || !entity->isAlive() || entity->removed || entity->isRemoved) continue;
				const float distance=std::sqrt(impact.distanceToSqr(Vec3(entity->posX,(entity->bb.y0+entity->bb.y1)*.5f,entity->posZ)));
				const float strength=entity==target?1.f:1.f-distance/4.f;
				if(strength<=0) continue;
				if(auto* player=dynamic_cast<Player*>(entity)) PotionItem::applyEffect(*player,aux,strength);
				else if(auto* animal=dynamic_cast<SpawnedAnimal*>(entity)) animal->applyPotion(aux,strength);
			}
		}
		if (target) {
			auto damage=EntityDamageSource(level.getEntity(owner,false));
			target->hurt(damage,0);
		}
		auto& rng=level.getRandom();
		if (item->id==384) {
			if (auto* player=dynamic_cast<Player*>(level.getEntity(owner,false)); player && player->isAlive()) {
				// Experience bottle reward: 3 + two independent [0,4] draws.
				const int first=rng.nextInt(5),second=rng.nextInt(5);
				player->gainExperience(3+first+second);
			}
		}
		if (item==Item::egg && rng.nextInt(8)==0) {
			const int count=rng.nextInt(32)==0 ? 4 : 1;
			// PE ThrownEgg::onHit @ 0x1ae978 spawns at the projectile's
			// current position. The hit point can embed the chick in a wall.
			SpawnedAnimal::hatchChickens(source,start,count);
		}
		for (int i=0;i<6;++i)
			level.addItemFragment(impact,Vec3((i%3-1)*.045f,.055f,(i/3-.5f)*.07f),*item);
		remove();
		return;
	}
	prevPosX=posX; prevPosY=posY; prevPosZ=posZ;
	setPos(end);
	const float drag=LiquidTile::isWaterAt(source,posX,posY,posZ) ? .8f : .99f;
	motionX*=drag; motionY=motionY*drag-.03f; motionZ*=drag;
}
