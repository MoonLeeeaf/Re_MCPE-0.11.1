#include "Fireball.h"
#include "PrimedTnt.h"
#include "../Mob.h"
#include "../SpawnedAnimal.h"
#include "../player/Player.h"
#include "../EntityDamageSource.h"
#include "../../level/Level.h"
#include "../../level/TileSource.h"
#include "../../level/tile/Tile.h"
#include "../../Facing.h"
#include <cmath>
#include <algorithm>

Fireball::Fireball(TileSource& source,Mob& shooter,Mob& target,bool big)
	:Entity(&source,false),owner(shooter.uniqueID),explosive(big) {
	setSize(big?1.f:.3125f,big?1.f:.3125f);
	const Vec3 start(shooter.posX,shooter.bb.y0+shooter.bbHeight*.5f,shooter.posZ);
	Vec3 aim=Vec3(target.posX,target.bb.y0+target.bbHeight*.5f,target.posZ)-start;
	const bool blazeShot=!big && shooter.getEntityTypeId()==SpawnedAnimal::BlazeType;
	if(blazeShot) {
		// PE Blaze::checkHurtTarget @ 0xbf902e..0xbf91ee: Gaussian
		// horizontal spread is scaled by sqrt(distance), not distance.
		auto& random=source.getLevel()->getRandom();
		const float spread=.5f*std::sqrt(std::sqrt(shooter.distanceToSqr(&target)));
		aim.x+=random.nextGaussian()*spread;
		aim.z+=random.nextGaussian()*spread;
	}
	direction=aim.normalized();
	setPos(start+(blazeShot?Vec3(0,.5f,0):direction*(shooter.bbWidth*.5f+.2f)));
	prevPosX=posX;prevPosY=posY;prevPosZ=posZ;
}
bool Fireball::hurt(EntityDamageSource& source,int damage) {
	if(!explosive || damage<=0 || !source.source || removed || isRemoved || !source.source->isAlive())return false;
	if(!std::isfinite(source.source->yRot) || !std::isfinite(source.source->xRot))return false;
	const float yaw=source.source->yRot*.0174532925f,pitch=source.source->xRot*.0174532925f;
	direction=Vec3(std::sin(yaw)*std::cos(pitch),-std::sin(pitch),std::cos(yaw)*std::cos(pitch));
	motionX=direction.x;motionY=direction.y;motionZ=direction.z;owner=source.source->uniqueID;age=0;return true;
}
void Fireball::tick(TileSource& source) {
	if(removed || isRemoved)return;
	if(++age>600 || posY<-16 || posY>144) {remove();return;}
	motionX=(motionX+direction.x*.1f)*.95f;motionY=(motionY+direction.y*.1f)*.95f;motionZ=(motionZ+direction.z*.1f)*.95f;
	const Vec3 start(posX,posY,posZ),end=start+Vec3(motionX,motionY,motionZ);
	HitResult impact;Entity* target=nullptr;float distance=start.distanceToSqr(end);
	const auto consider=[&](const HitResult& h,Entity* e){if(h.isHit() && start.distanceToSqr(h.pos)<=distance){distance=start.distanceToSqr(h.pos);impact=h;target=e;}};
	for(int x=int(std::floor(std::min(start.x,end.x)));x<=int(std::floor(std::max(start.x,end.x)));++x)
		for(int y=int(std::floor(std::min(start.y,end.y)));y<=int(std::floor(std::max(start.y,end.y)));++y)
			for(int z=int(std::floor(std::min(start.z,end.z)));z<=int(std::floor(std::max(start.z,end.z)));++z)
				if(auto* t=source.getTilePtr(x,y,z);t && t->mayPick(source.getData(x,y,z),false))consider(t->clip(&source,x,y,z,start,end,false,0),nullptr);
	auto& level=*source.getLevel();
	for(auto* e:level.getEntities())if(e && e!=this && e->isAlive() && e->isMob() && !(age<25 && e->uniqueID==owner))consider(e->bb.grow(.3f,.3f,.3f).clip(start,end),e);
	if(impact.isHit()) {
		setPos(impact.pos);
		if(target){
			auto* attacker=level.getEntity(owner,false);EntityDamageSource damage(attacker);damage.cause=3;damage.difficultyScaled=!dynamic_cast<Player*>(attacker);
			const auto* mob=dynamic_cast<const SpawnedAnimal*>(target);
			const int amount=explosive && dynamic_cast<Player*>(attacker) && mob && mob->getEntityTypeId()==SpawnedAnimal::GhastType?1000:explosive?6:5;
			damage.fireProjectile=!explosive;
			if(target->hurt(damage,amount) && !explosive && target->isAlive())target->fire=std::max(target->fire,100);
		}
		if(explosive)PrimedTnt::explode(source,*this,1.f);
		else if(!target && impact.f>=0 && impact.f<6) {
			const int x=impact.x+Facing::STEP_X[impact.f],y=impact.y+Facing::STEP_Y[impact.f],z=impact.z+Facing::STEP_Z[impact.f];
			if(source.isEmptyTile(x,y,z))source.setTile(x,y,z,TileID(Tile::fire->id),3);
		}
		remove();return;
	}
	prevPosX=posX;prevPosY=posY;prevPosZ=posZ;setPos(end);
	level.addParticle(Level::ParticleKind::LargeSmoke,end,Vec3());
}
