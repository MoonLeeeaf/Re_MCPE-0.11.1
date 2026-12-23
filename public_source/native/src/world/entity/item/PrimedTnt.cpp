#include "PrimedTnt.h"
#include "../EntityDamageSource.h"
#include "../../level/Level.h"
#include "../../level/TileSource.h"
#include "../../level/tile/Tile.h"
#include "../../level/material/Material.h"
#include "../../../util/Mth.h"
#include <cmath>
#include <set>
#include <tuple>

PrimedTnt::PrimedTnt(TileSource& source,float x,float y,float z,int delay)
	: Entity(&source,false), fuse(delay)
{
	setSize(.98f,.98f);
	yOffset=.49f;
	setPos(x,y,z);
	prevPosX=x; prevPosY=y; prevPosZ=z;
	const float angle=source.getLevel()->getRandom().nextFloat()*Mth::TWO_PI;
	motionX=-.02f*std::sin(angle); motionY=.2f; motionZ=-.02f*std::cos(angle);
}

void PrimedTnt::tick(TileSource& source)
{
	prevPosX=posX; prevPosY=posY; prevPosZ=posZ;
	motionY-=.04f;
	const auto next=bb.translated(motionX,motionY,motionZ);
	const auto area=bb.merge(Vec3(next.x0,next.y0,next.z0)).merge(Vec3(next.x1,next.y1,next.z1));
	std::vector<AABB> obstacles;
	for (int x=Mth::floor(area.x0);x<=Mth::floor(area.x1);++x)
		for (int z=Mth::floor(area.z0);z<=Mth::floor(area.z1);++z)
			for (int y=Mth::floor(area.y0)-1;y<=Mth::floor(area.y1);++y)
				if (auto* tile=source.getTilePtr(x,y,z); tile && tile->material->blocksMotion())
					tile->addAABBs(&source,x,y,z,&area,obstacles);
	float dx=motionX,dy=motionY,dz=motionZ;
	for (const auto& box : obstacles) dy=box.clipYCollide(bb,dy);
	bb.move(0,dy,0);
	for (const auto& box : obstacles) dx=box.clipXCollide(bb,dx);
	bb.move(dx,0,0);
	for (const auto& box : obstacles) dz=box.clipZCollide(bb,dz);
	bb.move(0,0,dz);
	posX=(bb.x0+bb.x1)*.5f; posY=bb.y0+yOffset; posZ=(bb.z0+bb.z1)*.5f;
	onGround=motionY<0 && dy!=motionY;
	motionX=dx==motionX ? dx*.98f : 0.f;
	motionZ=dz==motionZ ? dz*.98f : 0.f;
	motionY=onGround ? motionY*-.49f : dy*.98f;
	if (onGround) { motionX*=.7f; motionZ*=.7f; }
	auto& level=*source.getLevel();
	if (--fuse<=0 && !level.isClientSide) { remove(); explode(source,*this,3.1f); }
	else if (fuse>0) level.addParticle(Level::ParticleKind::Smoke,Vec3(posX,posY+.5f,posZ),Vec3(0,.015f,0));
}

void PrimedTnt::explode(TileSource& source,Entity& origin,float power)
{
	// Explosion::explode: gather impacted voxel positions before mutating terrain.
	auto& level=*source.getLevel();
	auto& rng=level.getRandom();
	const float posX=origin.posX,posY=origin.posY,posZ=origin.posZ;
	std::set<std::tuple<int,int,int>> blocks;
	for (int x=0;x<16;++x) for (int y=0;y<16;++y) for (int z=0;z<16;++z) {
		if (x && x!=15 && y && y!=15 && z && z!=15) continue;
		Vec3 direction(x/7.5f-1.f,y/7.5f-1.f,z/7.5f-1.f);
		direction=direction*(.3f/std::sqrt(direction.dot(direction)));
		Vec3 p(posX,posY,posZ);
		for (float energy=power*(.7f+.6f*rng.nextFloat());energy>0;energy-=.225f,p=p+direction) {
			const int bx=Mth::floor(p.x),by=Mth::floor(p.y),bz=Mth::floor(p.z);
			if (auto* tile=source.getTilePtr(bx,by,bz)) {
				energy-=(tile->getExplosionResistance(&origin)+.3f)*.3f;
				if (energy>0 && tile->destroyTime>=0) blocks.emplace(bx,by,bz);
			}
		}
	}
	const float sound=rng.nextFloat()-rng.nextFloat();
	level.playSound(posX,posY,posZ,"random.explode",4.f,.7f+.14f*sound);
	const Vec3 center(posX,posY,posZ);
	level.addParticle(Level::ParticleKind::Explosion,center,Vec3(0,.03f,0));
	const auto entities=level.getEntities();
	for (auto* entity : entities) {
		if (!entity || entity==&origin || entity->removed || entity->isRemoved) continue;
		const Vec3 delta(entity->posX-posX,(entity->bb.y0+entity->bb.y1)*.5f-posY,entity->posZ-posZ);
		const float distance=std::sqrt(delta.dot(delta));
		if (distance>=2.f*power) continue;
		bool covered=false;
		for (float d=.3f;d<distance;d+=.3f) {
			const auto p=Vec3(posX,posY,posZ)+delta*(d/distance);
			if (source.isSolidBlockingTile(Mth::floor(p.x),Mth::floor(p.y),Mth::floor(p.z))) { covered=true; break; }
		}
		if (covered) continue;
		const float impact=1.f-distance/(2.f*power);
		auto damage=EntityDamageSource(&origin);
		damage.difficultyScaled=true;
		damage.explosion=true;
		entity->hurt(damage,int((impact*impact+impact)*7.f*power+1.f));
		if (distance>.001f) {
			entity->motionX+=delta.x*impact/distance;
			entity->motionY+=delta.y*impact/distance;
			entity->motionZ+=delta.z*impact/distance;
		}
	}
	for (const auto& [x,y,z] : blocks) {
		auto* tile=source.getTilePtr(x,y,z);
		if (!tile || tile->destroyTime<0) continue;
		const int data=source.getData(x,y,z);
		if (!source.removeTile(x,y,z)) continue;
		const Vec3 p(x+.5f,y+.5f,z+.5f), velocity=(p-center)*.065f;
		level.addParticle(Level::ParticleKind::Explosion,(p+center)*.5f,velocity);
		level.addParticle(Level::ParticleKind::Smoke,p,velocity);
		if (tile!=Tile::tnt) tile->spawnResources(&source,x,y,z,data,.3f);
		tile->wasExploded(&source,x,y,z);
	}
}
