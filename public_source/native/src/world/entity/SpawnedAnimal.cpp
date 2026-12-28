#include "SpawnedAnimal.h"
#include "item/Fireball.h"
#include "../item/PotionItem.h"
#include "EntityDamageSource.h"
#include "player/Player.h"
#include "player/Inventory.h"
#include "item/Arrow.h"
#include "item/ItemEntity.h"
#include "item/PrimedTnt.h"
#include "../item/Item.h"
#include "../level/LightLayer.h"

#include "../level/Level.h"
#include "../level/LevelChunk.h"
#include "../level/ChunkSource.h"
#include "../level/TileSource.h"
#include "../level/material/Material.h"
#include "../level/tile/Tile.h"
#include "../level/tile/LiquidTile.h"
#include "../../nbt/CompoundTag.h"
#include <algorithm>
#include <cmath>
#include "FallDamage.h"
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
	updateAgeSize();
	yOffset = stepHeight = 0.f;
	health = getMaxHealth();
	if (type==10) eggTimer=6000+source.getLevel()->getRandom().nextInt(6000);
}

bool SpawnedAnimal::spawn(TileSource& source, int type, float x, float y, float z, bool natural,int profession)
{
	auto* level = source.getLevel();
	if (!level || level->isClientSide || !supportsType(type) || y < 0.f || y >= 128.f ||
	    (isHostileType(type) && level->getLevelData()->getDifficulty()==0)) return false;
	const bool checkNetherBody=natural && (type==EndermanType || isNetherMob(type) || (type==SkeletonType && level->isNether()));
	const ChunkPos center(int(std::floor(x)) >> 4, int(std::floor(z)) >> 4);
	if(checkNetherBody && (!level->getChunkSource() || !level->getChunkSource()->getExistingChunk(center)))return false;
	if(!source.getWritableChunk(center))return false;
	auto animal = std::unique_ptr<SpawnedAnimal>(new SpawnedAnimal(source, type));
	if(type==MagmaCubeType) {
		animal->cubeSize=1<<level->getRandom().nextInt(3);animal->updateAgeSize();animal->health=animal->getMaxHealth();
	}
	animal->naturallySpawned=natural;
	animal->setPos(x, y, z);
	if(checkNetherBody) {
		// Ghast::canSpawn -> Mob::canSpawn @ 0xbf52e4 and LavaSlime::canSpawn
		// @ 0xbfe40c reject liquid anywhere in the body, including side cells.
		const auto& box=animal->bb;
		if(box.y0<0 || box.y1>LevelChunk::HEIGHT)return false;
		const int x0=int(std::floor(box.x0)),x1=int(std::ceil(box.x1));
		const int z0=int(std::floor(box.z0)),z1=int(std::ceil(box.z1));
		const int y0=int(std::floor(box.y0)),y1=int(std::ceil(box.y1));
		// The size of a magma cube is known only after its spawn roll. Check
		// the actual footprint before any block query can load adjacent chunks.
		for(int cx=x0>>4;cx<=((x1-1)>>4);++cx)for(int cz=z0>>4;cz<=((z1-1)>>4);++cz) {
			const auto* chunk=level->getChunkSource()->getExistingChunk(ChunkPos(cx,cz));
			if(!chunk || chunk->terrainReadFailed)return false;
		}
		for(int bx=x0;bx<x1;++bx)for(int bz=z0;bz<z1;++bz)for(int by=y0;by<y1;++by)
			if(source.getMaterial(bx,by,bz)->isLiquid())return false;
	}
	if (!solidBoxes(source, animal->bb).empty()) return false;
	for (auto* other : level->getEntities()) {
		if (other && !other->isRemoved && !other->removed && other->isMob() && other->bb.intersects(animal->bb))
			return false;
	}
	animal->setRot(level->getRandom().nextFloat() * 360.f, 0.f);
	if(type==RabbitType) {
		// Rabbit::finalizeMobSpawn @ 0xbc92ac: one in four wild rabbits
		// starts as a baby. Explicit egg placement stays adult.
		auto& random=level->getRandom();
		animal->rabbitVariant=rabbitVariantForBiome(source.getBiomeId(int(std::floor(x)),int(std::floor(z))),random.nextInt(100));
		if(natural && !random.nextInt(4)) {
			animal->growthTicks=24000;
			animal->updateAgeSize();
			animal->setPos(x,y,z);
		}
	}
	animal->prevPosX=x; animal->prevPosY=y; animal->prevPosZ=z; animal->yRotO=animal->yRot;
	// Villager::finalizeMobSpawn @ 0x29e4e0 chooses one of five professions.
	if (type == 15) animal->profession = profession>=0 && profession<5?profession:level->getRandom().nextInt(5);
	if(type==GhastType || type==BlazeType)animal->fire=0;
	level->addOwnedEntity(std::move(animal));
	return true;
}

void SpawnedAnimal::hatchChickens(TileSource& source,const Vec3& pos,int count)
{
	auto& level=*source.getLevel();
	if (level.isClientSide) return;
	for (int i=0;i<count;++i) spawnBaby(source,10,pos);
}

void SpawnedAnimal::checkNaturalDespawn(Level& level)
{
	// Mob::checkDespawn uses 96 blocks for immediate removal and a
	// 1/800 chance after 600 ticks beyond 32 blocks. Land animals persist.
	if (!level.isClientSide && naturallySpawned && nameTag.empty() && (type>=32 || type==17)) {
		if (auto* player=level.getNearestPlayer(this,-1.f)) {
			const float distance=Vec3(posX,posY,posZ).distanceToSqr(Vec3(player->posX,player->posY,player->posZ));
			if (distance<=32.f*32.f) farFromPlayerTicks=0;
			else if (farFromPlayerTicks<601) ++farFromPlayerTicks;
			if (distance>96.f*96.f || (farFromPlayerTicks>600 && level.getRandom().nextInt(800)==0)) { remove(); return; }
		} else farFromPlayerTicks=0;
	}
}

void SpawnedAnimal::applyPotion(int data,float strength) {
	if(!isAlive() || !(strength>0.f && strength<=1.f)) return;
	using P=PotionItem;
	const bool undead=type==32 || type==SkeletonType || type==PigZombieType || type==WitherSkeletonType;
	const int effect=data&63, amp=(data&P::Strong)?1:0;
	const int ticks=P::effectDuration(data,strength);
	if(!ticks && effect!=P::Healing && effect!=P::Harming)return;
	const auto merge=[&](int& ticks,int& amplifier,int time){if(!ticks || amp>amplifier || (amp==amplifier && time>ticks)){ticks=time;amplifier=amp;}};
	if(effect==P::Healing || effect==P::Harming) {
		const bool healEffect=(effect==P::Healing)!=undead;
		const int amount=int(strength*((healEffect?4:6)<<amp)+.5f);
		if(healEffect) health=std::min(getMaxHealth(),health+amount);
		else {auto cause=EntityDamageSource::ofCause(13);hurt(cause,amount);}
	} else if(effect==P::Regeneration && !undead) {
		merge(potionRegen,potionRegenAmplifier,ticks);
	} else if(effect==P::Poison && !undead && type!=CaveSpiderType) {
		merge(potionPoison,potionPoisonAmplifier,ticks);
	} else if(effect==P::FireResistance) {
		potionFire=std::max(potionFire,ticks);fire=0;
	} else if(effect==P::Swiftness)merge(potionSpeed,potionSpeedAmplifier,ticks);
	else if(effect==P::Strength)merge(potionStrength,potionStrengthAmplifier,ticks);
	else if(effect==P::Leaping)merge(potionJump,potionJumpAmplifier,ticks);
	else if(effect==P::Weakness)potionWeakness=std::max(potionWeakness,ticks);
	else if(effect==P::Slowness)potionSlow=std::max(potionSlow,ticks);
	else if(effect==P::WaterBreathing)potionBreathing=std::max(potionBreathing,ticks);
	else if(effect==P::Invisibility)potionInvisible=std::max(potionInvisible,ticks);
	else if(effect==P::NightVision)potionNightVision=std::max(potionNightVision,ticks);
}

float SpawnedAnimal::potionMovementScale() const {return (potionSpeed?1.f+.2f*(potionSpeedAmplifier+1):1.f)*(potionSlow?.85f:1.f);}
int SpawnedAnimal::potionAttackDamage(int base) const {return std::max(0,base+(potionStrength?3*(potionStrengthAmplifier+1):0)-(potionWeakness?4:0));}
float SpawnedAnimal::potionJumpBonus() const {return potionJump?.1f*(potionJumpAmplifier+1):0.f;}

Player* SpawnedAnimal::netherTarget(Level& level)
{
	if(type==PigZombieType && !angerTicks)return nullptr;
	const float radius=type==GhastType?64.f:type==BlazeType?48.f:16.f;
	float best=radius*radius;
	Player* nearest=nullptr;
	for(auto* player:level.players) {
		if(!player || player->removed || player->isRemoved || !player->isAlive() || player->abilities.invulnerable || player->hasFoodEffect(14))continue;
		const float distance=distanceToSqr(player);
		if(distance>radius*radius)continue;
		if(type==PigZombieType && player->uniqueID==angerTarget)return player;
		if(distance<best || (!nearest && distance==best)){nearest=player;best=distance;}
	}
	return nearest;
}

namespace {
// EnderMan::mayTake @ 0x23b688. The order below is part of the native LAN
// encoding; append new ranges, never reorder existing entries.
struct CarriedRange {int id,maxData;};
constexpr CarriedRange carryable[]={{2,0},{3,2},{12,1},{13,0},{37,0},{38,8},{39,0},{40,0},
                                    {46,1},{81,15},{82,0},{86,3},{103,0},{110,0}};
struct CarriedTile {int id,data;};
CarriedTile decodeCarried(int code) {
	if(code>0)for(const auto& range:carryable) {
		if(code<=range.maxData+1)return {range.id,code-1};
		code-=range.maxData+1;
	}
	return {0,0};
}
}

int SpawnedAnimal::endermanBlockCode(int id,int data) {
	int code=1;
	for(const auto& range:carryable) {
		if(id==range.id)return unsigned(data)<=unsigned(range.maxData)?code+data:0;
		code+=range.maxData+1;
	}
	return 0;
}
int SpawnedAnimal::endermanBlockId(int code) {return decodeCarried(code).id;}
int SpawnedAnimal::endermanBlockData(int code) {return decodeCarried(code).data;}

void SpawnedAnimal::tickEndermanBlocks(TileSource& source)
{
	// PE 0.11.1 EndermanTakeBlockGoal::canUse/tick @ 0x2359f4/0x235c30
	// and EndermanLeaveBlockGoal @ 0x2359b0/0x235aa0. Draw X,Y,Z in order.
	auto& random=source.getLevel()->getRandom();
	if(random.nextInt(carriedBlock?2000:20))return;
	const float radius=carriedBlock?1.f:2.f;
	const int x=int(std::floor(posX-radius+random.nextFloat()*(2*radius)));
	const int y=int(std::floor(posY+random.nextFloat()*(carriedBlock?2.f:3.f)));
	const int z=int(std::floor(posZ-radius+random.nextFloat()*(2*radius)));
	TileSource::LoadedChunksOnly loaded(source);
	if(y<0 || y>=LevelChunk::HEIGHT || !source.getWritableChunk(ChunkPos(x>>4,z>>4)))return;
	if(!carriedBlock) {
		const int code=endermanBlockCode(source.getTile(x,y,z),source.getData(x,y,z));
		if(!code || source.getTileEntity(x,y,z))return;
		if(source.removeTile(x,y,z))carriedBlock=code;
		return;
	}
	if(!y || !source.isEmptyTile(x,y,z))return;
	const int below=source.getTile(x,y-1,z);
	if(below<=0 || below>=Tile::NUM_BLOCK_TYPES || !Tile::solid[below])return;
	const AABB box{float(x),float(y),float(z),float(x+1),float(y+1),float(z+1)};
	if(box.intersects(bb))return;
	for(auto* e:source.getLevel()->getEntities())if(e && !e->removed && !e->isRemoved &&
		(e->isMob() || e->isPlayer()) && box.intersects(e->bb))return;
	const auto id=endermanBlockId(carriedBlock);
	if(!id || !Tile::tiles[id])return;
	if(id==81) {
		constexpr int dx[]={-1,1,0,0},dz[]={0,0,-1,1};
		for(int i=0;i<4;++i)if(!source.getWritableChunk(ChunkPos((x+dx[i])>>4,(z+dz[i])>>4)))return;
	}
	if(!Tile::tiles[id]->canSurvive(&source,x,y,z))return;
	if(source.setTileAndData(x,y,z,TileID(id),endermanBlockData(carriedBlock),3))carriedBlock=0;
}

bool SpawnedAnimal::blink(TileSource& source,Player* toward)
{
	TileSource::LoadedChunksOnly loaded(source);
	auto& rng=source.getLevel()->getRandom();
	Vec3 origin(posX,bb.y0,posZ);
	if(toward) {
		// EnderMan::teleportTowards: advance 16 along the target direction,
		// then jitter by four horizontally and eight vertically.
		const Vec3 aim(toward->posX,toward->bb.y0,toward->posZ);
		origin=origin+(aim-origin).normalized()*16.f;
	}
	const float spread=toward?8.f:32.f;
	for(int attempt=0;attempt<64;++attempt) {
		const float x=origin.x+(rng.nextFloat()-.5f)*spread;
		int y=int(std::floor(origin.y))+rng.nextInt(toward?16:32)-(toward?8:16);
		const float z=origin.z+(rng.nextFloat()-.5f)*spread;
		const int bx=int(std::floor(x)),bz=int(std::floor(z));
		if(y<1 || y>=LevelChunk::HEIGHT || !source.getWritableChunk(ChunkPos(bx>>4,bz>>4)))continue;
		while(y>1 && !source.isSolidBlockingTile(bx,y-1,bz))--y;
		if(!source.isSolidBlockingTile(bx,y-1,bz) || y+bbHeight>LevelChunk::HEIGHT)continue;
		const auto box=bb.translated(x-posX,y-bb.y0,z-posZ);
		if(box.intersects(bb) || (toward && (box.intersects(toward->bb) || toward->distanceToSqr(x,float(y),z)>=distanceToSqr(toward))))continue;
		bool safe=true;
		for(int u=int(std::floor(box.x0));safe && u<box.x1;++u)for(int v=int(std::floor(box.z0));safe && v<box.z1;++v) {
			if(!source.getWritableChunk(ChunkPos(u>>4,v>>4))){safe=false;break;}
			for(int h=y;h<box.y1;++h)if(source.getMaterial(u,h,v)->isLiquid() || source.getTilePtr(u,h,v)==Tile::fire){safe=false;break;}
		}
		if(!safe || !solidBoxes(source,box).empty())continue;
		for(auto* e:source.getLevel()->getEntities())if(e && e!=this && !e->removed && !e->isRemoved && (e->isMob() || e->isPlayer()) && box.intersects(e->bb)){safe=false;break;}
		if(!safe)continue;
		navigation.stop();strolling=false;motionX=motionY=motionZ=fallDistance=0.f;
		// EnderMan::teleport @ 0x235f80 (0.11.1): scatter 128 particles
		// including both endpoints, and play the sound at both positions.
		auto& level=*source.getLevel();
		level.addEndermanTrail(Vec3(posX,bb.y0,posZ),Vec3(x,float(y),z));
		level.playSound(posX,posY,posZ,"mob.enderman.portal",1.f,1.f);
		setPos(x,float(y),z);prevPosX=x;prevPosY=float(y);prevPosZ=z;
		playSound("mob.enderman.portal",1.f,1.f);
		return true;
	}
	return false;
}

// The general sight test scans the bounding volume. Split long gaze rays
// into short segments and treat unstreamed terrain as opaque, not air.
static bool endermanSight(TileSource& source,const Vec3& start,const Vec3& end)
{
	const Vec3 delta=end-start;
	const int steps=std::max(1,int(std::ceil(delta.length())));
	Vec3 a=start;
	for(int i=1;i<=steps;++i) {
		const Vec3 b=i==steps?end:start+delta*(float(i)/steps);
		for(int x=int(std::floor(std::min(a.x,b.x)))>>4;x<=int(std::floor(std::max(a.x,b.x)))>>4;++x)
			for(int z=int(std::floor(std::min(a.z,b.z)))>>4;z<=int(std::floor(std::max(a.z,b.z)))>>4;++z) {
				const auto* chunk=source.getChunk(ChunkPos(x,z));
				if(!chunk || chunk->terrainReadFailed)return false;
			}
		if(!clearSight(source,a,b))return false;
		a=b;
	}
	return true;
}

Player* SpawnedAnimal::endermanTarget(TileSource& source)
{
	TileSource::LoadedChunksOnly loaded(source);
	Player* watcher=nullptr;
	float nearest=64.f*64.f;
	for(auto* p:source.getLevel()->players) {
		if(!p || p->removed || p->isRemoved || !p->isAlive() || p->abilities.invulnerable || p->hasFoodEffect(14))continue;
		const float d=distanceToSqr(p);
		if(d>nearest)continue;
		if(angerTicks && p->uniqueID!=angerTarget)continue;
		const auto* helmet=p->getArmor(0);
		const float dx=posX-p->posX,dy=bb.y0+bbHeight*.5f-p->posY,dz=posZ-p->posZ;
		const float yaw=p->yRot*.017453293f,pitch=p->xRot*.017453293f;
		// PE 0.11.1 EnderMan::isLookingAtMe: compare the unnormalized dot
		// product with distance - .025 before the more expensive sight test.
		const float dot=(dx*std::sin(yaw)+dz*std::cos(yaw))*std::cos(pitch)-dy*std::sin(pitch);
		const bool looking=(!helmet || helmet->getId()!=86) &&
			dot>std::sqrt(dx*dx+dy*dy+dz*dz)-.025f &&
			endermanSight(source,Vec3(p->posX,p->posY,p->posZ),Vec3(posX,bb.y0+bbHeight*.5f,posZ));
		if(angerTicks) {
			if(looking && d<16.f)blink(source);
			if(!looking && d>256.f) {if(++farTicks>=30){blink(source,p);farTicks=0;}}
			else farTicks=0;
			return p;
		}
		if(looking){watcher=p;nearest=d;}
	}
	if(angerTicks){angerTicks=0;angerTarget=0;navigation.stop();}
	if(!watcher || watcher->uniqueID!=watching)stareTicks=0;
	watching=watcher?watcher->uniqueID:0;
	if(!watcher || ++stareTicks<5)return nullptr;
	angerTicks=600;angerTarget=watching;stareTicks=farTicks=0;
	playSound("mob.enderman.scream",1.f,1.f);
	return watcher;
}

void SpawnedAnimal::tickGhastFlight(TileSource& source)
{
	// Ghast::newServerAiStep @ 0xbfd158: three independent offsets in
	// [-16,16). The inlined reach check at 0xbfd290 moves the body one
	// block at a time, stopping before the destination.
	auto& rng=source.getLevel()->getRandom();
	const Vec3 here(posX,posY,posZ);
	const float distanceSqr=here.distanceToSqr(flightGoal);
	if(!hasFlightGoal || distanceSqr<1.f || distanceSqr>3600.f) {
		const float dx=rng.nextFloat()*32.f-16.f;
		const float dy=rng.nextFloat()*32.f-16.f;
		const float dz=rng.nextFloat()*32.f-16.f;
		flightGoal=here+Vec3(dx,dy,dz);hasFlightGoal=true;
	}
	const auto clear=[&](const Vec3& step) {
		const auto box=bb.translated(step.x,step.y,step.z);
		return box.y0>=0 && box.y1<=LevelChunk::HEIGHT && solidBoxes(source,box).empty();
	};
	if(flightDelay--<=0) {
		flightDelay+=2+rng.nextInt(5);
		const auto delta=flightGoal-here;
		const float distance=delta.length();
		const auto direction=delta.normalized();
		for(int i=1;i<distance;++i) {
			if(!clear(direction*float(i))) {hasFlightGoal=false;break;}
		}
		if(hasFlightGoal) {
			const auto impulse=direction*.1f;
			motionX+=impulse.x;motionY+=impulse.y;motionZ+=impulse.z;
		}
	}
	const Vec3 step(motionX,motionY,motionZ);
	if(clear(step)) {
		setPos(here+step);
		motionX*=.91f;motionY*=.91f;motionZ*=.91f;
	} else {
		hasFlightGoal=false;motionX=motionY=motionZ=0.f;
	}
}

void SpawnedAnimal::tickBlazeFlight(TileSource& source,Player* target)
{
	// Blaze::aiStep @ 0xbf8a34..0xbf8b88 and 0xbf8c6e. Use the player's
	// eye position (yOffset) and the Blaze's body center for the height test.
	if(--blazeHeightDelay<=0) {
		blazeHeightDelay=100;
		blazeHeightOffset=.5f+3.f*source.getLevel()->getRandom().nextGaussian();
	}
	if(target && target->posY>bb.y0+bbHeight*.5f+blazeHeightOffset)
		motionY+=(.3f-motionY)*.3f;
	if(!onGround && motionY<0.f)motionY*=.6f;
	const float wanted=std::max(-1.2f,(motionY-.08f)*.98f);
	const AABB area(bb.x0,bb.y0+std::min(0.f,wanted),bb.z0,
	                bb.x1,bb.y1+std::max(0.f,wanted),bb.z1);
	float dy=wanted;
	for(const auto& obstacle:solidBoxes(source,area))dy=obstacle.clipYCollide(bb,dy);
	onGround=dy!=wanted && wanted<0.f;
	motionY=dy==wanted?dy:0.f;
	fallDistance=0.f;
	setPos(posX,posY+dy,posZ);
}

void SpawnedAnimal::tick(TileSource& source)
{
	if(!source.getLevel()->isClientSide && isAlive()) {
		if(playerHitTicks>0)--playerHitTicks;
		if(potionFire>0) {--potionFire;fire=0;}
		if(potionRegen>0 && potionRegen--%(50>>potionRegenAmplifier)==0) health=std::min(getMaxHealth(),health+1);
		if(potionPoison>0 && potionPoison--%(25>>potionPoisonAmplifier)==0 && health>1) {auto cause=EntityDamageSource::ofCause(13);hurt(cause,1);}
		for(auto* ticks:{&potionSpeed,&potionSlow,&potionStrength,&potionWeakness,&potionJump,&potionBreathing,&potionInvisible,&potionNightVision})if(*ticks>0)--*ticks;
	}
	prevPosX=posX; prevPosY=posY; prevPosZ=posZ; yRotO=yRot;
	if (hurtTime > 0) --hurtTime;
	auto& level=*source.getLevel();
	if (!level.isClientSide && isHostileType(type) && level.getLevelData()->getDifficulty()==0) { remove(); return; }
	checkNaturalDespawn(level);
	if (removed) return;
	navigation.tick();
	if (type==17) {
		Vec3 flow;
		const bool wet=LiquidTile::getWaterContact(source,bb,&flow);
		isInWater=wet;
		squidAnimation.tick(wet,wet ? 1.f : float(air)/airCapacity);
		if (wet) {
			air=airCapacity;
			fallDistance=0.f;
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
		// Squid::aiStep drops horizontal motion out of water. Vertical motion
		// still goes through the normal gravity and landing collision below.
		motionX=motionZ=0.f;
		swimTimer=0;
		if (!level.isClientSide && --air<=-20) {
			air=0;
			auto cause=EntityDamageSource::ofCause(9);
			hurt(cause,2);
			if (removed) return;
		}
	}
	if (type!=17 && !level.isClientSide) {
		if((type==BlazeType || type==EndermanType) && !hurtTime && LiquidTile::getWaterContact(source,bb)) {
			auto water=EntityDamageSource::ofCause(9);hurt(water,1);
			if(removed)return;
		}
		if(potionBreathing)air=airCapacity;else tickLandBreathing(source);
		if (removed) return;
	}
	if (!level.isClientSide) {
		tickAge();
		if(type==RabbitType) {
			// Rabbit::newServerAiStep @ 0xbc97a2. Six bites trigger a
			// longer pause, counted down in random steps of 0..2 ticks.
			if(moreCarrotTicks>0) {
				moreCarrotTicks-=level.getRandom().nextInt(3);
				if(moreCarrotTicks<=0)moreCarrotTicks=carrotsEaten=0;
			}
		}
	}
	if (type==10 && !isBabyChicken() && !level.isClientSide && --eggTimer<=0) {
		level.addOwnedEntity(std::make_unique<ItemEntity>(&source,posX,posY+.2f,posZ,ItemInstance(Item::egg)));
		eggTimer=6000+level.getRandom().nextInt(6000);
	}
	if (type!=17 && !level.isClientSide && swimToShore.tick(source,*this)) {
		if (type==10) chickenFlight.tick(onGround);
		navigation.stop(); breakDoor.stop(); followParent.stop(); strolling=false;
		panic.stop();
		if (swellTicks) --swellTicks;
		visibleTargetTicks=0;
		fire=0;
		walkAmount*=.6f;
		yRot=yRotO+std::clamp(std::remainder(yRot-yRotO,360.f),-30.f,30.f);
		return;
	}
	bool pursuing=false;
	checkWebContact(source);
	if (type>=32 && !level.isClientSide) {
		if(type==EndermanType && isAlive()) {
			tickEndermanBlocks(source);
			level.addEndermanMotes(Vec3(posX,bb.y0,posZ));
		}
		if((isNetherMob(type) || type==EndermanType) && --ambientDelay<=0) {
			ambientDelay=80+level.getRandom().nextInt(120);
			const char* sound=type==GhastType?"mob.ghast.moan":type==BlazeType?"mob.blaze.breathe":type==PigZombieType?(angerTicks?"mob.zombiepig.zpigangry":"mob.zombiepig.zpig"):nullptr;
			if(type==EndermanType)level.playSound(this,angerTicks?"mob.enderman.scream":"mob.enderman.idle",1.f,1.f);
			else if(sound)level.playSound(this,sound,1.f,1.f);
		}
		if(angerTicks>0) {
			if(angerSoundDelay>=0 && angerSoundDelay--==0)playSound("mob.zombiepig.zpigangry",1.f,1.f);
			if(!--angerTicks){angerTarget=0;angerSoundDelay=-1;navigation.stop();}
		}
		if (attackCooldown>0) --attackCooldown;
		const int x=int(std::floor(posX)), y=int(std::floor(bb.y0+1.f)), z=int(std::floor(posZ));
		if (!potionFire && type!=EndermanType && type!=CreeperType && type!=CaveSpiderType && !isNetherMob(type) && fire<=0 && level.isDay() && source.canSeeSky(x,y,z) && source.getBrightness(LightLayer::Sky,x,y,z).value==15) fire=160;
		if (source.getMaterial(x,y,z)==Material::water) fire=0;
		if (fire>0 && --fire%20==0) {
			auto cause=EntityDamageSource::ofCause(8);
			hurt(cause,1);
			if (removed) return;
		}
		auto* target=type==EndermanType?endermanTarget(source):isNetherMob(type)?netherTarget(level):level.getNearestPlayer(this,16.f);
		if (target && target->isAlive() && !target->abilities.invulnerable && !target->hasFoodEffect(14)) {
			pursuing=true;
			if (strolling) { strolling=false; navigation.stop(); }
			const float dx=target->posX-posX,dz=target->posZ-posZ,d=std::hypot(dx,dz);
			if (d>.01f) yRot=std::atan2(dx,dz)*57.29578f;
			if(type==GhastType || type==BlazeType) {
				const Vec3 origin(posX,bb.y0+bbHeight*.5f,posZ),aim(target->posX,target->bb.y0+1.2f,target->posZ);
				const bool visible=clearSight(source,origin,aim);
				// A charge belongs to one target. Do not release the previous
				// player's projectile immediately on reacquiring line of sight.
				if(!visible || rangedTarget!=target->uniqueID) {
					if(fireballStep)attackCooldown=0;
					fireballStep=0;rangedTarget=target->uniqueID;
				}
				// PE 0.15.10 Blaze::checkHurtTarget @ 0xbf8ec4..0xbf8f1e.
				// The follow radius is larger than the firing radius.
				const float rangeSqr=distanceToSqr(target);
				if(visible && !attackCooldown && (type!=BlazeType || rangeSqr<900.f)) {
					if(type==BlazeType && rangeSqr<4.f && target->bb.y1>bb.y0 && target->bb.y0<bb.y1) {
						EntityDamageSource cause(this);target->hurt(cause,potionAttackDamage(6));attackCooldown=20;fireballStep=0;
					} else if(type==BlazeType) {
						// PE @ 0xbf8f64: charge, three shots, recovery.
						if(++fireballStep==1)attackCooldown=60;
						else if(fireballStep<=4) {
							level.addOwnedEntity(std::make_unique<Fireball>(source,*this,*target,false));
							level.playSound(this,"mob.blaze.shoot",1.f,1.f);attackCooldown=6;
						} else {fireballStep=0;attackCooldown=100;}
					} else {
						// Ghast::newServerAiStep @ 0xbfd684 compares before
						// the increment for warning, after it for the launch.
						if(fireballStep==10)level.playSound(this,"mob.ghast.charge",1.f,1.f);
						if(++fireballStep==20) {
							level.addOwnedEntity(std::make_unique<Fireball>(source,*this,*target,true));
							level.playSound(this,"mob.ghast.fireball",1.f,1.f);
							fireballStep=0;attackCooldown=41; // 40 recovery ticks before the next charge.
						}
					}
				}
				if(type==GhastType){tickGhastFlight(source);return;}
				if(d>.01f && (!visible || rangeSqr>=900.f || rangeSqr<4.f))
					MobMovement::moveToward(source,*this,dx,dz,.035f,1.f);
				tickBlazeFlight(source,target);return;
			} else if (type==SkeletonType) {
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
				const bool hard=type!=EndermanType && level.getLevelData()->getDifficulty()==3;
				if (!hard) breakDoor.stop();
				if (d>.65f || std::abs(bb.y0-target->bb.y0)>.5f)
					navigation.moveTo(source,*this,MobMovement::feetCell(*target),.10f,false,true,hard ? &breakDoor : nullptr);
				else breakDoor.stop();
				if (!attackCooldown && bb.grow(.3f,0,.3f).intersects(target->bb)) {
					EntityDamageSource cause(this);
					const int base=type==MagmaCubeType?cubeSize+2:type==WitherSkeletonType?8:type==EndermanType?7:type==PigZombieType?5:3;
					if (target->hurt(cause,potionAttackDamage(base))) {attackCooldown=20;if(type==WitherSkeletonType)target->addFoodEffect(20,200,0);}
				}
			}
		} else if (type==SkeletonType) { visibleTargetTicks=0; xRot=0.f; }
		else if(type==GhastType || type==BlazeType) {
			if(fireballStep)attackCooldown=0;
			fireballStep=0;rangedTarget=0;
		}
	}
	if (!pursuing && swellTicks) --swellTicks;
	if(type==GhastType) {
		if(!level.isClientSide) {
			tickGhastFlight(source);
			if(std::hypot(motionX,motionZ)>.01f)yRot=std::atan2(motionX,motionZ)*57.29578f;
		}
		return;
	}
	if(type==BlazeType) {
		if(!level.isClientSide)tickBlazeFlight(source,nullptr);
		return;
	}
	if (!pursuing) breakDoor.stop();
	const bool fleeing=!level.isClientSide && panic.tick(source,*this,navigation);
	if (fleeing) { strolling=false; eatTile.stop(); }
	const auto grazingResult=!fleeing && type==13 && !level.isClientSide ?
	    eatTile.tick(source,*this,isBaby()) : EatTileGoal::Result::Idle;
	const bool grazing=grazingResult!=EatTileGoal::Result::Idle;
	if (grazingResult==EatTileGoal::Result::Ate) {
		sheared=false;
		if (isBaby()) {
			growthTicks=std::max(0,growthTicks-1200);
			if (!growthTicks) updateAgeSize();
		}
	}
	if (grazing) { strolling=false; navigation.stop(); }
	const bool seeking=!fleeing && !pursuing && !grazing && !level.isClientSide && (tickBreeding(source) || tickTemptation(source));
	const bool following=!fleeing && !pursuing && !grazing && !seeking && !level.isClientSide && followParent.tick(source,*this,navigation);
	if (following) strolling=false;
	else followParent.stop();
	const bool idle=!fleeing && !pursuing && !grazing && !seeking && !following && !level.isClientSide;
	const bool raiding=idle && type==RabbitType && tickRabbitGarden(source);
	if (idle && !raiding && type!=17) {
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
	const bool wasGrounded=onGround;
	const float drift=std::hypot(motionX,motionZ);
	if (drift>.01f) {
		MobMovement::moveToward(source,*this,motionX,motionZ,drift,0.f);
		motionX*=.7f; motionZ*=.7f;
	} else motionX=motionZ=0.f;
	// Chicken::aiStep damps the downward velocity before the land movement step.
	if (type==10 && !onGround && motionY<0.f && !LiquidTile::getWaterContact(source,bb)) motionY*=.6f;
	if(type==MagmaCubeType && onGround && !level.isClientSide && --cubeJumpDelay<=0) {
		motionY=.42f+.1f*cubeSize+potionJumpBonus();cubeJumpDelay=(10+level.getRandom().nextInt(20))*(pursuing?1:4);
		level.playSound(this,"mob.magmacube.jump",.5f,cubeSize==1?1.4f:1.f);
	}
	motionY = std::max(-1.2f, (motionY - .08f) * .98f);
	float dx=0.f, dz=0.f, wantedY=motionY;
	applyWebDrag(dx,wantedY,dz);
	const AABB area(bb.x0,bb.y0+std::min(0.f,wantedY),bb.z0,
	                bb.x1,bb.y1+std::max(0.f,wantedY),bb.z1);
	float dy = wantedY;
	for (const auto& obstacle : solidBoxes(source, area)) dy=obstacle.clipYCollide(bb,dy);
	onGround = dy != wantedY && wantedY<0.f;
	setPos(posX,posY+dy,posZ);
	if (type==10) chickenFlight.tick(onGround);
	if (!onGround && dy < 0.f) fallDistance -= dy;
	if (fallDistance>0.f && LiquidTile::getWaterContact(source,bb)) fallDistance=0.f;
	if (onGround && fallDistance > 0.f) {
		const float landed=fallDistance;
		fallDistance=0.f;
		const TilePos support(int(std::floor(posX)),int(std::floor(bb.y0-.01f)),int(std::floor(posZ)));
		if (auto* tile = source.getTilePtr(support)) tile->fallOn(&source,support.x,support.y,support.z,this,landed);
		// Mob::causeFallDamage charges one point per block past three, rounded up.
		// Chicken::causeFallDamage is a no-op.
		if (const int damage=fallDamagePoints(landed); type!=10 && type!=MagmaCubeType && !level.isClientSide && damage>0) {
			auto cause=EntityDamageSource::ofCause(5);
			hurt(cause,damage);
			if (removed) return;
		}
	}
	if (dy!=wantedY) motionY=0.f;
	// Rabbit::newServerAiStep @ 0xbc9728 and mJumpInfo @ 0x67c330.
	// The shared navigator handles uphill jumps; use hop/sprint timing
	// for level ground, with a delay measured from the landing tick.
	if(type==RabbitType && !level.isClientSide) {
		if(rabbitLandingDelay>0)--rabbitLandingDelay;
		if(onGround && !wasGrounded)rabbitLandingDelay=fleeing?14:20;
		if(onGround && !rabbitLandingDelay && navigation.active() && !isInWater) {
			motionY=(fleeing?.45f:.1f)+potionJumpBonus();
		}
	}
	yRot=yRotO+std::clamp(std::remainder(yRot-yRotO,360.f),-30.f,30.f);
	const float traveled=std::hypot(posX-prevPosX,posZ-prevPosZ);
	walkAmount+=.4f*(std::min(1.f,8.f*traveled)-walkAmount);
	walkPhase=std::fmod(walkPhase+8.f*traveled,6.2831853f);
	if (posY < -40.f) remove();
}

bool SpawnedAnimal::hurt(EntityDamageSource& cause, int damage)
{
	if((potionFire || isNetherMob(type)) && (cause.cause==7 || cause.cause==8 || cause.fireProjectile)) return false;
	if (damage <= 0 || removed || !isAlive() || hurtTime > 0) return false;
	if(type==EndermanType && region && !region->getLevel()->isClientSide) {
		if(cause.cause==3)return blink(*region); // consume the arrow without applying its damage
		if(!cause.source)blink(*region);
	}
	if (type==17 && cause.source && cause.source!=this) sprayInk();
	health -= damage;
	if(auto* attacker=dynamic_cast<Player*>(cause.source)) {
		playerHitTicks=100;
		if(type==EndermanType){angerTarget=attacker->uniqueID;angerTicks=600;stareTicks=farTicks=0;}
		if(type==PigZombieType && region) {
			// PigZombie::hurt (PE 0.15.10) uses a box grown by 12 and copies
			// the attacker's ID. Never keep a player pointer across disconnects.
			auto& world=*region->getLevel();const auto alert=bb.grow(12.f,12.f,12.f);
			const auto anger=[&](SpawnedAnimal& other) {
				other.angerTarget=attacker->uniqueID;
				other.angerTicks=400+world.getRandom().nextInt(400);
				other.angerSoundDelay=world.getRandom().nextInt(40);
			};
			anger(*this);
			for(auto* e:world.getEntities()) {
				auto* other=dynamic_cast<SpawnedAnimal*>(e);
				if(other && other!=this && other->type==PigZombieType && other->isAlive() && !other->removed && alert.intersects(other->bb))anger(*other);
			}
		}
	}
	animateHurt();
	knockbackFrom(cause.source);
	loveTicks=courtshipTicks=0;
	mateId=0;
	// Original mob getHurtSound overrides; mooshrooms inherit Cow's sound.
	const char* hurtSound=nullptr;
	switch (type) {
	case 10: hurtSound="mob.chickenhurt"; break;
	case 11: case 16: hurtSound="mob.cowhurt"; break;
	case 12: hurtSound="mob.pig"; break;
	case 13: hurtSound="mob.sheep"; break;
	case 15: hurtSound="mob.villager.hit"; break;
	case 32: hurtSound="mob.zombiehurt"; break;
	case PigZombieType: hurtSound="mob.zombiepig.zpighurt"; break;
	case EndermanType: hurtSound="mob.enderman.hit"; break;
	case GhastType: hurtSound="mob.ghast.scream"; break;
	case BlazeType: hurtSound="mob.blaze.hit"; break;
	case MagmaCubeType: hurtSound=cubeSize==1?"mob.magmacube.small":"mob.magmacube.big"; break;
	case WitherSkeletonType: hurtSound="mob.skeletonhurt"; break;
	case SkeletonType: hurtSound="mob.skeletonhurt"; break;
	case CreeperType: hurtSound="mob.creeper"; break;
	}
	if (hurtSound) playSound(hurtSound,1.f,1.f);
	if (health <= 0) {
		const char* deathSound=type==GhastType?"mob.ghast.death":type==BlazeType?"mob.blaze.death":type==PigZombieType?"mob.zombiepig.zpigdeath":nullptr;
		if(type==EndermanType)playSound("mob.enderman.death",1.f,1.f);
		else if(deathSound)playSound(deathSound,1.f,1.f);
		dropDeathLoot();
		remove();
		if(type==MagmaCubeType && cubeSize>1 && region && !region->getLevel()->isClientSide) {
			auto& level=*region->getLevel();const int count=2+level.getRandom().nextInt(3);
			for(int i=0;i<count;++i) {
				auto child=std::unique_ptr<SpawnedAnimal>(new SpawnedAnimal(*region,type));
				child->cubeSize=cubeSize/2;child->updateAgeSize();child->health=child->getMaxHealth();
				const float spacing=cubeSize*.25f;
				child->setPos(posX+(i%2-.5f)*spacing,bb.y0+.5f,posZ+(i/2-.5f)*spacing);
				if(!solidBoxes(*region,child->bb).empty())child->setPos(posX,bb.y0,posZ);
				if(!solidBoxes(*region,child->bb).empty())continue;
				child->setRot(level.getRandom().nextFloat()*360.f,0);child->naturallySpawned=naturallySpawned;
				level.addOwnedEntity(std::move(child));
			}
		}
	} else if ((type>=10 && type<=13) || type==16 || type==RabbitType) {
		const auto* attacker=cause.source;
		panic.trigger(attacker && attacker!=this ? std::optional<Vec3>(Vec3(attacker->posX,attacker->bb.y0,attacker->posZ)) : std::nullopt);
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
	// NameTagItem::interactEnemy @ 0xc9cf58 uses the anvil name and
	// marks the target persistent. Client requests pass through here too.
	if (held.item==Item::nameTag) {
		if(held.customName.empty() || held.customName.size()>128 || held.customName.find('\0')!=std::string::npos)return false;
		nameTag=held.customName;
		if(!player.abilities.instabuild)held.remove(1);
		return true;
	}
	if (feed(player,held)) return true;
	auto& level=*region->getLevel();
	if ((type==11 || type==16) && !isBaby() && held.item==Item::bucket && held.getAuxValue()==0) {
		ItemInstance milk(Item::bucket,1,1);
		if (!player.abilities.instabuild && held.count==1) held=milk;
		else {
			if (!player.inventory || !player.inventory->addItem(&milk)) return false;
			if (!player.abilities.instabuild) held.remove(1);
		}
		return true;
	}
	if (type==13 && !isBaby() && held.item==Item::shears && !sheared) {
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
	if (type!=16 || isBaby()) return false;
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
	if(type==EndermanType) {
		tag.putShort("carried",endermanBlockId(carriedBlock));
		tag.putShort("carriedData",endermanBlockData(carriedBlock));
	}
	if(type==PigZombieType){tag.putInt("Anger",angerTicks);tag.putInt("AngerSoundDelay",angerSoundDelay);}
	if(playerHitTicks)tag.putInt("RecentPlayerHit",playerHitTicks);
	if(type==MagmaCubeType){tag.putInt("CubeSize",cubeSize);tag.putInt("CubeJumpDelay",cubeJumpDelay);}
	tag.putInt("PotionRegen",potionRegen);tag.putInt("PotionPoison",potionPoison);tag.putInt("PotionFire",potionFire);
	tag.putInt("PotionRegenAmplifier",potionRegenAmplifier);tag.putInt("PotionPoisonAmplifier",potionPoisonAmplifier);
	tag.putInt("PotionSpeed",potionSpeed);tag.putInt("PotionSlow",potionSlow);tag.putInt("PotionStrength",potionStrength);tag.putInt("PotionWeakness",potionWeakness);
	tag.putInt("PotionJump",potionJump);tag.putInt("PotionBreathing",potionBreathing);tag.putInt("PotionInvisible",potionInvisible);tag.putInt("PotionNightVision",potionNightVision);
	tag.putInt("PotionSpeedAmplifier",potionSpeedAmplifier);tag.putInt("PotionStrengthAmplifier",potionStrengthAmplifier);tag.putInt("PotionJumpAmplifier",potionJumpAmplifier);
	if (naturallySpawned) tag.putBoolean("NaturalSpawn",true);
	if(!nameTag.empty())tag.putString("CustomName",nameTag);
	if (type==10) tag.putInt("EggTimer",eggTimer);
	if (growthTicks) tag.putInt("GrowthTicks",growthTicks);
	if (breedingCooldown) tag.putInt("BreedingCooldown",breedingCooldown);
	if (loveTicks) tag.putInt("LoveTicks",loveTicks);
	if (type==32 || type==SkeletonType) tag.putInt("Fire",fire);
	if (type == 13) { tag.putInt("Color", woolColor); tag.putBoolean("Sheared",sheared); }
	if (type == 15) tag.putInt("Profession", profession);
	if(type==RabbitType) {
		tag.putInt("RabbitType",rabbitVariant);
		tag.putInt("MoreCarrotTicks",moreCarrotTicks);
		tag.putInt("CarrotsEaten",carrotsEaten);
	}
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
	if(type==MagmaCubeType) {
		const int size=tag.getInt("CubeSize");animal->cubeSize=size==1||size==2||size==4?size:4;
		animal->cubeJumpDelay=std::clamp(tag.getInt("CubeJumpDelay"),0,120);animal->updateAgeSize();
	}
	const int health = tag.getInt("Health"), color = tag.getInt("Color"), profession = tag.getInt("Profession");
	if (health <= 0 || health > animal->getMaxHealth() || color < 0 || color >= 16 || profession < 0 || profession >= 5)
		return nullptr;
	animal->setPos(x, y, z);
	animal->setRot(tag.getFloat("Yaw"), std::clamp(tag.getFloat("Pitch"), -90.f, 90.f));
	animal->prevPosX=x; animal->prevPosY=y; animal->prevPosZ=z; animal->yRotO=animal->yRot;
	animal->motionY = std::clamp(tag.getFloat("MotionY"), -1.2f, 1.2f);
	animal->health = health;
	if(type==EndermanType && tag.contains("carried",Tag::TAG_Short) && tag.contains("carriedData",Tag::TAG_Short))
		animal->carriedBlock=endermanBlockCode(tag.getShort("carried"),tag.getShort("carriedData"));
	animal->angerTicks=std::clamp(tag.getInt("Anger"),0,800);
	if(type==PigZombieType && animal->angerTicks && tag.contains("AngerSoundDelay",Tag::TAG_Int))animal->angerSoundDelay=std::clamp(tag.getInt("AngerSoundDelay"),-1,39);
	animal->playerHitTicks=std::clamp(tag.getInt("RecentPlayerHit"),0,100);
	animal->potionRegen=std::clamp(tag.getInt("PotionRegen"),0,2400);
	animal->potionPoison=std::clamp(tag.getInt("PotionPoison"),0,2400);
	animal->potionFire=std::clamp(tag.getInt("PotionFire"),0,9600);
	animal->potionRegenAmplifier=std::clamp(tag.getInt("PotionRegenAmplifier"),0,1);
	animal->potionPoisonAmplifier=std::clamp(tag.getInt("PotionPoisonAmplifier"),0,1);
	animal->potionSpeed=std::clamp(tag.getInt("PotionSpeed"),0,9600);animal->potionSlow=std::clamp(tag.getInt("PotionSlow"),0,9600);
	animal->potionStrength=std::clamp(tag.getInt("PotionStrength"),0,9600);animal->potionWeakness=std::clamp(tag.getInt("PotionWeakness"),0,9600);
	animal->potionJump=std::clamp(tag.getInt("PotionJump"),0,9600);animal->potionBreathing=std::clamp(tag.getInt("PotionBreathing"),0,9600);
	animal->potionInvisible=std::clamp(tag.getInt("PotionInvisible"),0,9600);animal->potionNightVision=std::clamp(tag.getInt("PotionNightVision"),0,9600);
	animal->potionSpeedAmplifier=std::clamp(tag.getInt("PotionSpeedAmplifier"),0,1);animal->potionStrengthAmplifier=std::clamp(tag.getInt("PotionStrengthAmplifier"),0,1);animal->potionJumpAmplifier=std::clamp(tag.getInt("PotionJumpAmplifier"),0,1);
	animal->naturallySpawned=tag.getBoolean("NaturalSpawn");
	const auto& name=tag.getString("CustomName");
	if(name.size()<=128 && name.find('\0')==std::string::npos)animal->nameTag=name;
	if(type==RabbitType) {
		const int variant=tag.getInt("RabbitType");
		animal->rabbitVariant=variant>=0 && variant<=5?variant:0;
		animal->moreCarrotTicks=std::clamp(tag.getInt("MoreCarrotTicks"),0,2000);
		animal->carrotsEaten=std::clamp(tag.getInt("CarrotsEaten"),0,6);
		if(!animal->moreCarrotTicks && animal->carrotsEaten==6)animal->moreCarrotTicks=2000;
	}
	if (type==10 && tag.contains("EggTimer",Tag::TAG_Int)) animal->eggTimer=std::clamp(tag.getInt("EggTimer"),1,12000);
	if (type==10 || type==11 || type==12 || type==13 || type==16 || type==RabbitType) {
		animal->growthTicks=std::clamp(tag.getInt("GrowthTicks"),0,24000);
		animal->breedingCooldown=std::clamp(tag.getInt("BreedingCooldown"),0,6000);
		animal->loveTicks=animal->growthTicks || animal->breedingCooldown ? 0 : std::clamp(tag.getInt("LoveTicks"),0,600);
		animal->updateAgeSize();
	}
	if (type==32 || type==SkeletonType) animal->fire=std::clamp(tag.getInt("Fire"),0,160);
	animal->woolColor = color;
	animal->sheared = type==13 && tag.getBoolean("Sheared");
	animal->profession = profession;
	return animal;
}
