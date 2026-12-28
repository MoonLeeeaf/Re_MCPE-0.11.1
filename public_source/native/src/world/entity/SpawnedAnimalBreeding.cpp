#include "SpawnedAnimal.h"
#include "player/Player.h"
#include "player/Inventory.h"
#include "../item/Item.h"
#include "../item/ItemInstance.h"
#include "../item/PotionItem.h"
#include "../level/tile/Tile.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include <algorithm>
#include <cmath>

int SpawnedAnimal::rabbitVariantForBiome(int biome,int roll)
{
	// Rabbit::getRandomRabbitType @ 0xbc9318. Snow takes precedence.
	switch(biome&127) {
	case 10:case 11:case 12:case 13:case 26:case 30:case 31:
		return roll<80?1:3;
	case 2:case 17:return 4;
	default:return roll<50?0:roll<90?5:2;
	}
}

bool SpawnedAnimal::tickRabbitGarden(TileSource& source)
{
	// RaidGardenGoal::isValidTarget @ 0xbca45c tests farmland and the
	// three crops above it. Searches must never generate neighboring chunks.
	if(carrotsEaten>=6 || moreCarrotTicks)return false;
	if(gardenSearchDelay>0){--gardenSearchDelay;return false;}
	TileSource::LoadedChunksOnly loaded(source);
	const auto edible=[&](const TilePos& pos) {
		if(pos.y<1 || pos.y>127 || !source.getWritableChunk(ChunkPos(pos.x>>4,pos.z>>4)))return false;
		const auto* crop=source.getTilePtr(pos);
		return (crop==Tile::carrots || crop==Tile::potatoes || crop==Tile::beetroot) &&
		       source.getData(pos)>0 && source.getTilePtr(pos.x,pos.y-1,pos.z)==Tile::farmland;
	};
	const Vec3 feet(posX,bb.y0,posZ);
	const auto distance=[&](const TilePos& pos){return feet.distanceToSqr(Vec3(pos.x+.5f,pos.y,pos.z+.5f));};
	if(gardenTarget && (!edible(*gardenTarget) || distance(*gardenTarget)>100.f)) {
		gardenTarget.reset();navigation.stop();gardenSearchDelay=10;return false;
	}
	if(!gardenTarget) {
		const auto start=MobMovement::feetCell(*this);
		float nearest=64.f;
		for(int dy:{0,1,-1})for(int dx=-8;dx<=8;++dx)for(int dz=-8;dz<=8;++dz) {
			const TilePos pos(start.x+dx,start.y+dy,start.z+dz);
			const auto d=distance(pos);
			if(d<nearest && edible(pos)) { gardenTarget=pos; nearest=d; }
		}
		if(!gardenTarget){gardenSearchDelay=40;return false;}
		strolling=false;navigation.stop();
	}
	const auto pos=*gardenTarget;
	if(distance(pos)>1.f) {
		navigation.moveTo(source,*this,pos,.055f,false,false);
		if(navigation.active())return true;
	} else {
		// RaidGardenGoal::tick @ 0xbca2a0 and Rabbit::eatCarrot @ 0xbca168.
		// Consume one growth stage, not the whole plant or an item drop.
		const auto id=source.getTile(pos);
		if(source.setTileAndData(pos.x,pos.y,pos.z,TileID(id),source.getData(pos)-1,2)) {
			// RaidGardenGoal::tick @ 0xbca314..0xbca3e0. Cosmetic draws
			// belong to the particle stream, not the population stream.
			auto& level=*source.getLevel();
			auto& rng=level.getParticleRandom();
			for(int i=0;i<40;++i) {
				const float vx=rng.nextFloat()*.2f-.1f,vy=rng.nextFloat()*.1f,vz=rng.nextFloat()*.2f-.1f;
				level.addItemFragment(Vec3(pos.x+.5f,pos.y+.35f,pos.z+.5f),Vec3(vx,vy,vz),*Item::carrot);
			}
			// PE re-arms 2000 every tick at six bites. Arm it only once so
			// the rabbit can eventually return to the garden after resting.
			++carrotsEaten;
			moreCarrotTicks=carrotsEaten>=6?2000:40;
		}
	}
	gardenTarget.reset();navigation.stop();gardenSearchDelay=10;
	return true;
}

bool SpawnedAnimal::isBreedingFood(int type,const ItemInstance& stack)
{
	if (stack.isNull()) return false;
	switch (type) {
	case 10: return stack.item==Item::seeds_wheat;
	case 11: case 13: case 16: return stack.item==Item::wheat;
	case 12: return stack.item==Item::carrot || stack.item==Item::potato || stack.item==Item::beetroot;
	case RabbitType: // Rabbit::isFood @ 0xbca0fc
		return stack.item==Item::carrot || stack.getId()==PotionItem::GoldenCarrotId || stack.tile==Tile::yellowFlower;
	default: return false;
	}
}

bool SpawnedAnimal::canBreed()
{
	return isAlive() && !removed && !isRemoved && !isBaby() && breedingCooldown==0 && loveTicks>0;
}

std::pair<float,float> SpawnedAnimal::adultSize(int type)
{
	if (type==CaveSpiderType) return {.7f,.5f};
	if (type==RabbitType) return {.35f,.8f}; // AgableMob::setSize @ 0xbc8cc4
	if(type==GhastType)return {4.f,4.f};
	if(type==MagmaCubeType)return {1.02f,1.02f};
	if(type==WitherSkeletonType)return {.7f,2.4f};
	if(type==EndermanType)return {.6f,2.9f};
	const bool humanoid=type==15 || type==32 || type==SkeletonType || type==PigZombieType || type==BlazeType;
	return {type==10 ? .3f : humanoid ? .6f : type==17 ? .8f : .9f,
	        type==10 ? .7f : humanoid ? 1.8f : type==12 ? .9f : type==17 ? .8f : 1.3f};
}

void SpawnedAnimal::updateAgeSize()
{
	const auto [width,height]=adultSize(type);
	const float scale=renderScale();
	setSize(scale*width,scale*height);
}

void SpawnedAnimal::tickAge()
{
	if (growthTicks>0 && --growthTicks==0) updateAgeSize();
	if (breedingCooldown>0) --breedingCooldown;
	if (loveTicks>0) --loveTicks;
}

bool SpawnedAnimal::feed(Player& player,ItemInstance& stack)
{
	if (!isBreedingFood(type,stack) || isBaby() || breedingCooldown || loveTicks) return false;
	if (!player.abilities.instabuild) stack.remove(1);
	loveTicks=600;
	return true;
}

bool SpawnedAnimal::spawnBaby(TileSource& source,int type,const Vec3& pos,int color)
{
	auto* level=source.getLevel();
	if (!level || level->isClientSide) return false;
	auto baby=std::unique_ptr<SpawnedAnimal>(new SpawnedAnimal(source,type));
	baby->growthTicks=24000;
	if(type==RabbitType)baby->rabbitVariant=color;
	else baby->woolColor=color;
	baby->updateAgeSize();
	baby->setPos(pos);
	if (!MobMovement::solidBoxes(source,baby->bb).empty()) return false;
	baby->prevPosX=pos.x; baby->prevPosY=pos.y; baby->prevPosZ=pos.z;
	level->addOwnedEntity(std::move(baby));
	return true;
}

bool SpawnedAnimal::tickBreeding(TileSource& source)
{
	if (!canBreed()) { mateId=0; courtshipTicks=0; return false; }
	auto& level=*source.getLevel();
	const Vec3 pos(posX,bb.y0,posZ);
	SpawnedAnimal* mate=nullptr;
	float nearest=64.f;
	for (auto* entity:level.getEntities()) {
		auto* candidate=dynamic_cast<SpawnedAnimal*>(entity);
		if (!candidate || candidate==this || candidate->type!=type || !candidate->canBreed()) continue;
		const float distance=pos.distanceToSqr(Vec3(candidate->posX,candidate->bb.y0,candidate->posZ));
		if (distance<nearest) { nearest=distance; mate=candidate; }
	}
	if (!mate) { mateId=0; courtshipTicks=0; return false; }
	if (mateId!=mate->uniqueID) {
		mateId=mate->uniqueID; courtshipTicks=0; navigation.stop();
	}
	if (strolling) { strolling=false; navigation.stop(); }
	++courtshipTicks;
	if (nearest>=9.f) navigation.moveTo(source,*this,MobMovement::feetCell(*mate),.065f,false,false);
	else if (courtshipTicks>=60) {
		int color=type==13 && level.getRandom().nextInt(2) ? mate->woolColor : woolColor;
		if(type==RabbitType) {
			// Rabbit::postProcessOffspring @ 0xbca058: 1/20 reroll,
			// otherwise use the original parent selection bit.
			auto& random=level.getRandom();
			const auto cell=MobMovement::feetCell(*this);
			color=random.nextInt(20) ? (random.nextBoolean()?rabbitVariant:mate->rabbitVariant)
			                        : rabbitVariantForBiome(source.getBiomeId(cell.x,cell.z),random.nextInt(100));
		}
		if (spawnBaby(source,type,pos,color)) {
			breedingCooldown=mate->breedingCooldown=6000;
			loveTicks=mate->loveTicks=0;
			mate->courtshipTicks=0;
			mate->mateId=0;
			mate->navigation.stop();
			mateId=0; navigation.stop();
		}
		courtshipTicks=0;
	}
	return true;
}

bool SpawnedAnimal::tickTemptation(TileSource& source)
{
	auto* player=source.getLevel()->getNearestPlayer(this,10.f);
	auto* held=player && player->inventory ? player->inventory->getSelectedItem() : nullptr;
	if (!held || !isBreedingFood(type,*held)) return false;
	if (strolling) { strolling=false; navigation.stop(); }
	const float dx=player->posX-posX,dz=player->posZ-posZ;
	if (dx*dx+dz*dz>2.5f*2.5f || std::abs(player->bb.y0-bb.y0)>1.f)
		navigation.moveTo(source,*this,MobMovement::feetCell(*player),.07f,false,false);
	else { navigation.stop(); yRot=std::atan2(dx,dz)*57.29578f; }
	return true;
}
