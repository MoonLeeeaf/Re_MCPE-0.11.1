#include "FishingHook.h"
#include "ItemEntity.h"
#include "../player/Player.h"
#include "../player/Inventory.h"
#include "../../item/Item.h"
#include "../../level/Level.h"
#include "../../level/TileSource.h"
#include "../../level/material/Material.h"
#include "../../level/tile/LiquidTile.h"
#include <algorithm>
#include <cmath>

namespace {
ItemInstance fishingReward(Random& random)
{
	// FishingHook::createReward and FishRewardMgr: 10% junk, 5% treasure, 85% fish.
	const int category=random.nextInt(100);
	if (category<10) {
		const Item* junk[]={Item::leggings_cloth,Item::leggings_cloth,Item::leather,Item::bone,
		                    Item::string,Item::fishingRod,Item::bowl,Item::stick,Item::dye_powder};
		const int weight[]={10,10,10,10,5,10,10,10,10};
		int roll=random.nextInt(85);
		for (int i=0;i<9;++i) if ((roll-=weight[i])<0) return ItemInstance(junk[i]);
	}
	if (category<15) return random.nextInt(2)==0 ? ItemInstance(Tile::waterlily) : ItemInstance(Item::saddle);
	const int roll=random.nextInt(100);
	return ItemInstance(Item::fish_raw,1,roll<60 ? 0 : roll<85 ? 1 : roll<87 ? 2 : 3);
}
}

FishingHook::FishingHook(TileSource& source, Player& player)
	: Entity(&source,false), owner(player.uniqueID)
{
	constexpr float radians=.01745329252f;
	const float yaw=player.yRot*radians, pitch=player.xRot*radians;
	setSize(.25f,.25f);
	setPos(player.posX-.16f*std::cos(yaw),player.bb.y0+1.52f,player.posZ+.16f*std::sin(yaw));
	prevPosX=posX; prevPosY=posY; prevPosZ=posZ;
	auto& random=source.getLevel()->getRandom();
	motionX=(std::sin(yaw)*std::cos(pitch)+.0075f*random.nextGaussian())*1.5f;
	motionY=(-std::sin(pitch)+.0075f*random.nextGaussian())*1.5f;
	motionZ=(std::cos(yaw)*std::cos(pitch)+.0075f*random.nextGaussian())*1.5f;
}

const FishingHook* FishingHook::find(const Player& player)
{
	if (const auto* level=player.getLevel()) for (auto* entity : level->getEntities()) {
		const auto* hook=dynamic_cast<const FishingHook*>(entity);
		if (hook && !hook->removed && !hook->isRemoved && hook->owner==player.uniqueID) return hook;
	}
	return nullptr;
}

FishingHook* FishingHook::find(Player& player)
{
	return const_cast<FishingHook*>(find(static_cast<const Player&>(player)));
}

void FishingHook::tick(TileSource& source)
{
	auto& level=*source.getLevel();
	auto* player=dynamic_cast<Player*>(level.getEntity(owner,false));
	const auto* held=player && player->inventory ? player->inventory->getSelectedItem() : nullptr;
	if (!player || !player->isAlive() || !held || held->isNull() || held->item!=Item::fishingRod ||
	    distanceToSqr(player)>1024.f || posY< -40.f) { remove(); return; }
	prevPosX=posX; prevPosY=posY; prevPosZ=posZ;
	if (hooked) {
		if (auto* target=level.getEntity(hooked,false); target && target->isAlive() && !target->removed && !target->isRemoved) {
			setPos(target->posX,target->bb.y0+target->bbHeight*.7f,target->posZ);
			return;
		}
		hooked=0;
	}
	if (grounded) {
		if (source.getTile(ground)==groundId && source.getData(ground)==groundData) {
			if (++groundTicks>=1200) remove();
			return;
		}
		grounded=false;
		groundTicks=0;
	}
	if (floating) {
		if (source.getMaterial(water.x,water.y,water.z)==Material::water) {
			auto& random=level.getRandom();
			if (bite>0) --bite;
			else if (approach>0) {
				if (--approach==0) {
					bite=10+random.nextInt(20);
					playSound("random.splash",.25f,1.f);
				}
			} else if (wait>0) {
				if (--wait==0) approach=20+random.nextInt(60);
			} else wait=100+random.nextInt(800);
			const float surface=water.y+LiquidTile::surfaceHeight(source,water.x,water.y,water.z);
			setPos(posX,surface+(bite>0 ? -.11f : std::sin(++bobTicks*.25f)*.025f),posZ);
			return;
		}
		floating=false;
		wait=approach=bite=0;
	}

	const Vec3 start(posX,posY,posZ), step(motionX,motionY,motionZ), end=start+step;
	HitResult hit;
	Entity* target=nullptr;
	bool waterHit=false;
	float nearest=step.lengthSqr();
	const auto consider=[&](const HitResult& candidate, bool liquid, Entity* entity) {
		if (!candidate.isHit()) return;
		const float distance=start.distanceToSqr(candidate.pos);
		if (distance>nearest || (hit.isHit() && distance==nearest)) return;
		nearest=distance; hit=candidate; waterHit=liquid; target=entity;
	};
	for (int x=int(std::floor(std::min(start.x,end.x)));x<=int(std::floor(std::max(start.x,end.x)));++x)
		for (int y=int(std::floor(std::min(start.y,end.y)))-1;y<=int(std::floor(std::max(start.y,end.y)));++y)
			for (int z=int(std::floor(std::min(start.z,end.z)));z<=int(std::floor(std::max(start.z,end.z)));++z) {
				auto* tile=source.getTilePtr(x,y,z);
				if (!tile) continue;
				if (tile->material==Material::water) {
					const AABB box(x,y,z,x+1.f,y+LiquidTile::surfaceHeight(source,x,y,z),z+1.f);
					auto contact=box.contains(start) ? HitResult(x,y,z,0,start) : box.clip(start,end);
					contact.x=x; contact.y=y; contact.z=z;
					consider(contact,true,nullptr);
				} else if (tile->mayPick(source.getData(x,y,z),false))
					consider(tile->clip(&source,x,y,z,start,end,false,0),false,nullptr);
			}
	for (auto* entity : level.getEntities()) {
		if (!entity || entity==player || entity->removed || entity->isRemoved || !entity->isAlive() ||
		    (!entity->isMob() && !entity->isItemEntity())) continue;
		const auto bounds=entity->bb.grow(.3f,.3f,.3f);
		consider(bounds.contains(start) ? HitResult(0,0,0,0,start) : bounds.clip(start,end),false,entity);
	}
	if (hit.isHit()) {
		setPos(hit.pos);
		motionX=motionY=motionZ=0.f;
		if (target) hooked=target->uniqueID;
		else if (waterHit) {
			water=TilePos(hit.x,hit.y,hit.z);
			floating=true;
			setPos(std::clamp(posX,water.x+.001f,water.x+.999f),water.y+LiquidTile::surfaceHeight(source,water.x,water.y,water.z),
			       std::clamp(posZ,water.z+.001f,water.z+.999f));
		} else {
			ground=TilePos(hit.x,hit.y,hit.z);
			groundId=source.getTile(ground); groundData=source.getData(ground);
			grounded=true;
			setPos(hit.pos-step.normalized()*.04f);
		}
		return;
	}
	setPos(end);
	motionX*=.92f; motionY=motionY*.92f-.03f; motionZ*=.92f;
}

int FishingHook::retrieve(Player& player)
{
	if (player.uniqueID!=owner || removed || isRemoved) return 0;
	if (distanceToSqr(&player)>1024.f) { remove(); return 0; }
	auto& source=*region;
	auto& level=*source.getLevel();
	const auto pull=[&](Entity& entity) {
		const Vec3 velocity=(Vec3(player.posX,player.posY,player.posZ)-Vec3(entity.posX,entity.posY,entity.posZ))*.1f;
		entity.motionX=velocity.x; entity.motionZ=velocity.z;
		entity.motionY=velocity.y+.08f*std::sqrt(velocity.length());
	};
	int damage=0;
	if (auto* target=hooked ? level.getEntity(hooked,false) : nullptr; target && target->isAlive() && !target->removed && !target->isRemoved) {
		pull(*target);
		damage=3;
	} else if (bite>0 && source.getMaterial(water.x,water.y,water.z)==Material::water) {
		auto reward=std::make_unique<ItemEntity>(region,posX,posY,posZ,fishingReward(level.getRandom()));
		pull(*reward);
		level.addOwnedEntity(std::move(reward));
		damage=1;
	} else if (grounded) damage=2;
	remove();
	return damage;
}
