#include "SpawnedAnimal.h"
#include "EntityDamageSource.h"
#include "player/Player.h"
#include "player/Inventory.h"
#include "item/Arrow.h"
#include "item/ItemEntity.h"
#include "item/PrimedTnt.h"
#include "../item/Item.h"
#include "../level/LightLayer.h"

#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/material/Material.h"
#include "../level/tile/Tile.h"
#include "../level/tile/LiquidTile.h"
#include "../../nbt/CompoundTag.h"
#include <algorithm>
#include <cmath>
#include <memory>
#include <utility>
#include <vector>

namespace {
using MobMovement::solidBoxes;

bool clearSight(TileSource& source, const Vec3& start, const Vec3& end)
{
	for (int x=int(std::floor(std::min(start.x,end.x))); x<=int(std::floor(std::max(start.x,end.x))); ++x)
		for (int z=int(std::floor(std::min(start.z,end.z))); z<=int(std::floor(std::max(start.z,end.z))); ++z)
			for (int y=int(std::floor(std::min(start.y,end.y)))-1; y<=int(std::floor(std::max(start.y,end.y))); ++y) {
				auto* tile=source.getTilePtr(x,y,z);
				if (tile && tile->material->blocksMotion() && tile->clip(&source,x,y,z,start,end,false,0).isHit()) return false;
			}
	return true;
}

}

SpawnedAnimal::SpawnedAnimal(TileSource& source, int type)
	: Mob(&source), type(type)
{
	const bool humanoid=type==15 || type==32 || type==SkeletonType;
	setSize(type==10 ? .3f : humanoid ? .6f : type==17 ? .8f : .9f,
	        type==10 ? .7f : humanoid ? 1.8f : type==12 ? .9f : type==17 ? .8f : 1.3f);
	yOffset = stepHeight = 0.f;
	health = getMaxHealth();
	if (type==10) eggTimer=6000+source.getLevel()->getRandom().nextInt(6000);
}

bool SpawnedAnimal::spawn(TileSource& source, int type, float x, float y, float z, bool natural)
{
	auto* level = source.getLevel();
	if (!level || level->isClientSide || !supportsType(type) || y < 0.f || y >= 128.f ||
	    !source.getWritableChunk(ChunkPos(int(std::floor(x)) >> 4, int(std::floor(z)) >> 4))) return false;
	auto animal = std::unique_ptr<SpawnedAnimal>(new SpawnedAnimal(source, type));
	animal->naturallySpawned=natural;
	animal->setPos(x, y, z);
	if (!solidBoxes(source, animal->bb).empty()) return false;
	for (auto* other : level->getEntities()) {
		if (other && !other->isRemoved && !other->removed && other->isMob() && other->bb.intersects(animal->bb))
			return false;
	}
	animal->setRot(level->getRandom().nextFloat() * 360.f, 0.f);
	animal->prevPosX=x; animal->prevPosY=y; animal->prevPosZ=z; animal->yRotO=animal->yRot;
	// Villager::finalizeMobSpawn @ 0x29e4e0 chooses one of five professions.
	if (type == 15) animal->profession = level->getRandom().nextInt(5);
	level->addOwnedEntity(std::move(animal));
	return true;
}

void SpawnedAnimal::hatchChickens(TileSource& source,const Vec3& pos,int count)
{
	auto& level=*source.getLevel();
	if (level.isClientSide) return;
	for (int i=0;i<count;++i) {
		auto chick=std::unique_ptr<SpawnedAnimal>(new SpawnedAnimal(source,10));
		chick->growthTicks=24000;
		chick->setSize(.15f,.35f);
		chick->setPos(pos);
		chick->prevPosX=pos.x; chick->prevPosY=pos.y; chick->prevPosZ=pos.z;
		level.addOwnedEntity(std::move(chick));
	}
}

void SpawnedAnimal::checkNaturalDespawn(Level& level)
{
	// Mob::checkDespawn uses 96 blocks for immediate removal and a
	// 1/800 chance after 600 ticks beyond 32 blocks. Land animals persist.
	if (!level.isClientSide && naturallySpawned && (type>=32 || type==17)) {
		if (auto* player=level.getNearestPlayer(this,-1.f)) {
			const float distance=Vec3(posX,posY,posZ).distanceToSqr(Vec3(player->posX,player->posY,player->posZ));
			if (distance<=32.f*32.f) farFromPlayerTicks=0;
			else if (farFromPlayerTicks<601) ++farFromPlayerTicks;
			if (distance>96.f*96.f || (farFromPlayerTicks>600 && level.getRandom().nextInt(800)==0)) { remove(); return; }
		} else farFromPlayerTicks=0;
	}
}

void SpawnedAnimal::tick(TileSource& source)
{
	prevPosX=posX; prevPosY=posY; prevPosZ=posZ; yRotO=yRot;
	if (hurtTime > 0) --hurtTime;
	auto& level=*source.getLevel();
	checkNaturalDespawn(level);
	if (removed) return;
	navigation.tick();
	if (type==17) {
		Vec3 flow;
		if (LiquidTile::getWaterContact(source,bb,&flow)) {
			air=300;
			if (--swimTimer<=0) {
				auto& random=level.getRandom();
				const float angle=random.nextFloat()*6.283185f;
				swimDirection=Vec3(.055f*std::sin(angle),.045f*(2.f*random.nextFloat()-1.f),.055f*std::cos(angle));
				swimTimer=30+random.nextInt(50);
			}
			Vec3 step=swimDirection+flow*.014f+Vec3(motionX,motionY,motionZ);
			motionX*=.7f; motionZ*=.7f;
			// A downward stroke against the floor must not cancel horizontal swimming.
			if (!solidBoxes(source,bb.translated(0,step.y,0)).empty()) step.y=0.f;
			if (solidBoxes(source,bb.translated(step.x,step.y,step.z)).empty()) {
				setRot(std::atan2(step.x,step.z)*57.29578f,0.f);
				setPos(posX+step.x,posY+step.y,posZ+step.z);
			} else swimTimer=0;
			motionY=0.f;
			return;
		}
		if (!level.isClientSide && --air<=-20) {
			air=0;
			auto cause=EntityDamageSource::ofCause(9);
			hurt(cause,2);
			if (removed) return;
		}
	}
	if (isBabyChicken() && --growthTicks==0) setSize(.3f,.7f);
	if (type==10 && !isBabyChicken() && !level.isClientSide && --eggTimer<=0) {
		level.addOwnedEntity(std::make_unique<ItemEntity>(&source,posX,posY+.2f,posZ,ItemInstance(Item::egg)));
		eggTimer=6000+level.getRandom().nextInt(6000);
	}
	if (type!=17 && !level.isClientSide && swimToShore.tick(source,*this)) {
		navigation.stop(); breakDoor.stop(); strolling=false;
		if (swellTicks) --swellTicks;
		visibleTargetTicks=0;
		fire=0;
		walkAmount*=.6f;
		yRot=yRotO+std::clamp(std::remainder(yRot-yRotO,360.f),-30.f,30.f);
		return;
	}
	bool pursuing=false;
	if (type>=32 && !level.isClientSide) {
		if (attackCooldown>0) --attackCooldown;
		const int x=int(std::floor(posX)), y=int(std::floor(bb.y0+1.f)), z=int(std::floor(posZ));
		if (type!=CreeperType && fire<=0 && level.isDay() && source.canSeeSky(x,y,z) && source.getBrightness(LightLayer::Sky,x,y,z).value==15) fire=160;
		if (source.getMaterial(x,y,z)==Material::water) fire=0;
		if (fire>0 && --fire%20==0) {
			auto cause=EntityDamageSource::ofCause(8);
			hurt(cause,1);
			if (removed) return;
		}
		if (auto* target=level.getNearestPlayer(this,16.f); target && target->isAlive() && !target->abilities.invulnerable) {
			pursuing=true;
			if (strolling) { strolling=false; navigation.stop(); }
			const float dx=target->posX-posX,dz=target->posZ-posZ,d=std::hypot(dx,dz);
			if (d>.01f) yRot=std::atan2(dx,dz)*57.29578f;
			if (type==SkeletonType) {
				if (rangedTarget!=target->uniqueID) visibleTargetTicks=0;
				rangedTarget=target->uniqueID;
				const Vec3 eyes(posX,bb.y0+1.52f,posZ), aim(target->posX,target->bb.y0+1.52f,target->posZ);
				const bool visible=clearSight(source,eyes,aim);
				const bool inRange=eyes.distanceToSqr(aim)<=100.f;
				xRot=-std::atan2(aim.y-eyes.y,d)*57.29578f;
				visibleTargetTicks=visible ? std::min(20,visibleTargetTicks+1) : 0;
				if (!inRange || visibleTargetTicks<20) navigation.moveTo(source,*this,MobMovement::feetCell(*target),.10f,false,true);
				// ArrowAttackGoal stops navigation after 20 visible ticks and fires every 60 ticks in range.
				if (inRange && visible && !attackCooldown) {
					level.addOwnedEntity(std::make_unique<Arrow>(source,*this,*target));
					level.playSound(this,"random.bow",1.f,1.f/(.8f+.4f*level.getRandom().nextFloat()));
					attackCooldown=60;
				}
			} else if (type==CreeperType) {
				const Vec3 eye(posX,bb.y0+1.3f,posZ), aim(target->posX,target->bb.y0+1.4f,target->posZ);
				const float limit=swellTicks ? 7.f : 3.f;
				if (eye.distanceToSqr(aim)<limit*limit && clearSight(source,eye,aim)) {
					navigation.stop();
					if (!swellTicks) level.playSound(this,"random.fuse",1.f,.5f);
					if (++swellTicks>=30) { remove(); PrimedTnt::explode(source,*this,2.4f); return; }
				} else {
					if (swellTicks) --swellTicks;
					navigation.moveTo(source,*this,MobMovement::feetCell(*target),.10f,false,true);
				}
			} else {
				const bool hard=level.getLevelData()->getDifficulty()==3;
				if (!hard) breakDoor.stop();
				if (d>.65f || std::abs(bb.y0-target->bb.y0)>.5f)
					navigation.moveTo(source,*this,MobMovement::feetCell(*target),.10f,false,true,hard ? &breakDoor : nullptr);
				else breakDoor.stop();
				if (!attackCooldown && bb.grow(.3f,0,.3f).intersects(target->bb)) {
					EntityDamageSource cause(this);
					if (target->hurt(cause,3)) attackCooldown=20;
				}
			}
		} else if (type==SkeletonType) { visibleTargetTicks=0; xRot=0.f; }
	}
	if (!pursuing && swellTicks) --swellTicks;
	if (!pursuing) breakDoor.stop();
	const bool grazing=type==13 && !level.isClientSide && eatTile.tick(source,*this,sheared);
	if (grazing) { strolling=false; navigation.stop(); }
	if (!pursuing && !grazing && !level.isClientSide && type!=17) {
		if (!strolling && navigation.active()) navigation.stop();
		if (strollCooldown>0) --strollCooldown;
		if (!strolling && onGround && !strollCooldown) {
			auto& random=level.getRandom();
			const auto start=MobMovement::feetCell(*this);
			strollGoal=TilePos(start.x+random.nextInt(13)-6,start.y,start.z+random.nextInt(13)-6);
			strollCooldown=80+random.nextInt(120);
			strolling=true; navigation.stop();
		}
		if (strolling) {
			navigation.moveTo(source,*this,strollGoal,.045f,type==15,false);
			if (!navigation.active() || !strollCooldown) { strolling=false; navigation.stop(); }
		}
	}
	const float drift=std::hypot(motionX,motionZ);
	if (drift>.01f) {
		MobMovement::moveToward(source,*this,motionX,motionZ,drift,0.f);
		motionX*=.7f; motionZ*=.7f;
	} else motionX=motionZ=0.f;
	motionY = std::max(type==10 ? -.16f : -1.2f, (motionY - .08f) * .98f);
	const AABB area(bb.x0,bb.y0+std::min(0.f,motionY),bb.z0,
	                bb.x1,bb.y1+std::max(0.f,motionY),bb.z1);
	float dy = motionY;
	for (const auto& obstacle : solidBoxes(source, area)) dy=obstacle.clipYCollide(bb,dy);
	onGround = dy != motionY && motionY<0.f;
	setPos(posX,posY+dy,posZ);
	if (dy < 0.f) fallDistance -= dy;
	if (onGround && fallDistance > 0.f) {
		const TilePos support(int(std::floor(posX)),int(std::floor(bb.y0-.01f)),int(std::floor(posZ)));
		if (auto* tile = source.getTilePtr(support)) tile->fallOn(&source,support.x,support.y,support.z,this,fallDistance);
		fallDistance = 0.f;
	}
	if (dy!=motionY) motionY=0.f;
	yRot=yRotO+std::clamp(std::remainder(yRot-yRotO,360.f),-30.f,30.f);
	const float traveled=std::hypot(posX-prevPosX,posZ-prevPosZ);
	walkAmount+=.4f*(std::min(1.f,8.f*traveled)-walkAmount);
	walkPhase=std::fmod(walkPhase+8.f*traveled,6.2831853f);
	if (posY < -40.f) remove();
}

bool SpawnedAnimal::hurt(EntityDamageSource&, int damage)
{
	if (damage <= 0 || removed || !isAlive() || hurtTime > 0) return false;
	health -= damage;
	hurtTime = 10;
	if (type==SkeletonType) playSound("mob.skeletonhurt",1.f,1.f);
	if (health <= 0) {
		if (type==32 && region && !region->getLevel()->isClientSide) {
			// Zombie::getDeathLoot @ 0x286c78 returns rotten flesh.
			auto& level=*region->getLevel();
			const int count=level.getRandom().nextInt(3);
			if (count>0) level.addOwnedEntity(std::make_unique<ItemEntity>(region,posX,posY,posZ,ItemInstance(Item::rotten_flesh,count)));
		}
		if (type==10 && !isBabyChicken() && region) {
			auto* level=region->getLevel();
			if (!level->isClientSide) {
				const int feathers=level->getRandom().nextInt(3);
				if (feathers>0) level->addOwnedEntity(std::make_unique<ItemEntity>(region,posX,posY,posZ,ItemInstance(Item::feather,feathers)));
				level->addOwnedEntity(std::make_unique<ItemEntity>(region,posX,posY,posZ,ItemInstance(Item::chicken_raw)));
			}
		}
		if (type==SkeletonType && region && !region->getLevel()->isClientSide) {
			auto& level=*region->getLevel();
			for (auto* item : {Item::arrow,Item::bone}) {
				const int count=level.getRandom().nextInt(3);
				if (count>0) level.addOwnedEntity(std::make_unique<ItemEntity>(region,posX,posY,posZ,ItemInstance(item,count)));
			}
		}
		remove();
	}
	return true;
}

bool SpawnedAnimal::dyeWool(int color)
{
	if (type != 13 || removed || sheared || color < 0 || color >= 16 || woolColor == color) return false;
	woolColor = color;
	return true;
}

bool SpawnedAnimal::interact(Player& player, ItemInstance& held)
{
	if (removed || !isAlive() || held.isNull() || !region || region->getLevel()->isClientSide) return false;
	auto& level=*region->getLevel();
	if ((type==11 || type==16) && held.item==Item::bucket && held.getAuxValue()==0) {
		ItemInstance milk(Item::bucket,1,1);
		if (!player.abilities.instabuild && held.count==1) held=milk;
		else {
			if (!player.inventory || !player.inventory->addItem(&milk)) return false;
			if (!player.abilities.instabuild) held.remove(1);
		}
		return true;
	}
	if (type==13 && held.item==Item::shears && !sheared) {
		sheared=true;
		auto& rng=level.getRandom();
		const int count=1+rng.nextInt(3);
		for (int i=0;i<count;++i) {
			auto drop=std::make_unique<ItemEntity>(region,posX,posY+1.f,posZ,ItemInstance(Tile::cloth,1,woolColor));
			drop->motionX+=(rng.nextFloat()-rng.nextFloat())*.1f;
			drop->motionY+=rng.nextFloat()*.05f;
			drop->motionZ+=(rng.nextFloat()-rng.nextFloat())*.1f;
			level.addOwnedEntity(std::move(drop));
		}
		if (!player.abilities.instabuild) held.hurtAndBreak(1,&player);
		return true;
	}
	if (type!=16) return false;
	if (held.item==Item::bowl) {
		ItemInstance stew(Item::mushroomStew);
		if (!player.abilities.instabuild && held.count==1) held=stew;
		else {
			if (!player.inventory || !player.inventory->add(&stew)) return false;
			if (!player.abilities.instabuild) held.remove(1);
		}
		return true;
	}
	if (held.item!=Item::shears) return false;
	type=11;
	region->getLevel()->addOwnedEntity(std::make_unique<ItemEntity>(region,posX,posY+1.f,posZ,ItemInstance(Tile::redMushroom,5)));
	if (!player.abilities.instabuild) held.hurtAndBreak(1,&player);
	return true;
}

void SpawnedAnimal::saveLocal(CompoundTag& tag) const
{
	tag.putInt("Type", type);
	tag.putFloat("X", posX);
	tag.putFloat("Y", posY);
	tag.putFloat("Z", posZ);
	tag.putFloat("Yaw", yRot);
	tag.putFloat("Pitch", xRot);
	tag.putFloat("MotionY", motionY);
	tag.putInt("Health", health);
	if (naturallySpawned) tag.putBoolean("NaturalSpawn",true);
	if (type==10) { tag.putInt("EggTimer",eggTimer); tag.putInt("GrowthTicks",growthTicks); }
	if (type==32 || type==SkeletonType) tag.putInt("Fire",fire);
	if (type == 13) { tag.putInt("Color", woolColor); tag.putBoolean("Sheared",sheared); }
	if (type == 15) tag.putInt("Profession", profession);
}

std::unique_ptr<SpawnedAnimal> SpawnedAnimal::loadLocal(TileSource& source, const CompoundTag& tag)
{
	const int type = tag.getInt("Type");
	if (!supportsType(type)) return nullptr;
	for (const char* key : {"X", "Y", "Z", "Yaw", "Pitch", "MotionY"}) {
		if (!tag.contains(key, Tag::TAG_Float) || !std::isfinite(tag.getFloat(key))) return nullptr;
	}
	const float x = tag.getFloat("X"), y = tag.getFloat("Y"), z = tag.getFloat("Z");
	// An animal can land at Y=128 on top of the highest terrain block.
	if (std::abs(x) > 30000000.f || std::abs(z) > 30000000.f || y < -40.f || y > 128.f) return nullptr;
	auto animal = std::unique_ptr<SpawnedAnimal>(new SpawnedAnimal(source, type));
	const int health = tag.getInt("Health"), color = tag.getInt("Color"), profession = tag.getInt("Profession");
	if (health <= 0 || health > animal->getMaxHealth() || color < 0 || color >= 16 || profession < 0 || profession >= 5)
		return nullptr;
	animal->setPos(x, y, z);
	animal->setRot(tag.getFloat("Yaw"), std::clamp(tag.getFloat("Pitch"), -90.f, 90.f));
	animal->prevPosX=x; animal->prevPosY=y; animal->prevPosZ=z; animal->yRotO=animal->yRot;
	animal->motionY = std::clamp(tag.getFloat("MotionY"), -1.2f, 1.2f);
	animal->health = health;
	animal->naturallySpawned=tag.getBoolean("NaturalSpawn");
	if (type==10 && tag.contains("EggTimer",Tag::TAG_Int)) animal->eggTimer=std::clamp(tag.getInt("EggTimer"),1,12000);
	if (type==10) {
		animal->growthTicks=std::clamp(tag.getInt("GrowthTicks"),0,24000);
		if (animal->isBabyChicken()) animal->setSize(.15f,.35f);
	}
	if (type==32 || type==SkeletonType) animal->fire=std::clamp(tag.getInt("Fire"),0,160);
	animal->woolColor = color;
	animal->sheared = type==13 && tag.getBoolean("Sheared");
	animal->profession = profession;
	return animal;
}
