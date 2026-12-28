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
	baby->woolColor=color;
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
		const int color=type==13 && level.getRandom().nextInt(2) ? mate->woolColor : woolColor;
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
