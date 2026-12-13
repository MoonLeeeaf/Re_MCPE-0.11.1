#include "Boat.h"
#include "VehicleSeat.h"
#include "ItemEntity.h"
#include "../player/Player.h"
#include "../../item/Item.h"
#include "../../level/Level.h"
#include "../../level/TileSource.h"
#include "../../level/material/Material.h"
#include "../../level/tile/LiquidTile.h"
#include "../../../nbt/CompoundTag.h"
#include <algorithm>
#include <cmath>

namespace {
float collisionFeet(const Boat& boat)
{
	// Boat::positionRider centers a single rider at the boat origin plus ride height.
	return boat.posY+VehicleSeat::BoatOriginAboveHull+VehicleSeat::RideHeight;
}

std::vector<AABB> obstacles(TileSource& source,const AABB& area)
{
	std::vector<AABB> boxes;
	for (int x=int(std::floor(area.x0));x<=int(std::floor(area.x1));++x)
		for (int z=int(std::floor(area.z0));z<=int(std::floor(area.z1));++z)
			for (int y=int(std::floor(area.y0))-1;y<=int(std::floor(area.y1));++y) {
				auto* tile=source.getTilePtr(x,y,z);
				if (tile && tile->material->blocksMotion()) tile->addAABBs(&source,x,y,z,&area,boxes);
			}
	return boxes;
}
}

Boat::Boat(TileSource& source,const Vec3& pos,float yaw,int type) : Entity(&source,false),wood(std::clamp(type,0,5))
{
	setSize(1.4f,.6f);
	yOffset=stepHeight=0.f;
	setPos(pos); setRot(yaw,0.f);
	prevPosX=posX; prevPosY=posY; prevPosZ=posZ;
}

bool Boat::place(TileSource& source,const Vec3& pos,float yaw,int wood)
{
	auto* level=source.getLevel();
	if (!level || level->isClientSide || pos.y<0.f || pos.y>=128.f) return false;
	auto boat=std::make_unique<Boat>(source,pos,yaw,wood);
	if (!obstacles(source,boat->bb).empty()) return false;
	for (auto* entity : level->getEntities())
		if (entity && !entity->removed && !entity->isRemoved && (entity->isMob() || dynamic_cast<Boat*>(entity)) && entity->bb.intersects(boat->bb)) return false;
	level->addOwnedEntity(std::move(boat));
	return true;
}

bool Boat::mount(Player& player)
{
	if (removed || isRemoved || riddenBy || player.riding || !player.isAlive() || player.isSleeping()) return false;
	if (!obstacles(*region,player.bb.translated(posX-player.posX,collisionFeet(*this)-player.bb.y0,posZ-player.posZ)).empty()) return false;
	player.startRiding(*this);
	player.abilities.flying=false;
	player.motionX=player.motionY=player.motionZ=player.fallDistance=0.f;
	player.setPos(posX,collisionFeet(*this)+player.yOffset-player.stepHeight,posZ);
	return true;
}

bool Boat::dismount()
{
	auto* rider=riddenBy;
	if (!rider) return false;
	const float r=yRot*.01745329252f;
	for (const Vec3& offset : {Vec3(std::cos(r),0,-std::sin(r))*1.15f,Vec3(-std::cos(r),0,std::sin(r))*1.15f,Vec3(0,.75f,0)}) {
		const float feet=posY+.15f+offset.y;
		const float x=posX+offset.x,z=posZ+offset.z;
		if (!obstacles(*region,rider->bb.translated(x-rider->posX,feet-rider->bb.y0,z-rider->posZ)).empty()) continue;
		rider->stopRiding(false);
		rider->setPos(x,feet+rider->yOffset-rider->stepHeight,z);
		return true;
	}
	return false;
}

void Boat::steer(float forward,float turn)
{
	throttle=std::clamp(forward,-1.f,1.f);
	steering=std::clamp(turn,-1.f,1.f);
}

void Boat::tick(TileSource& source)
{
	prevPosX=posX; prevPosY=posY; prevPosZ=posZ;
	if (riddenBy && (!riddenBy->isAlive() || riddenBy->removed || riddenBy->isRemoved)) riddenBy->stopRiding(true);
	if (riddenBy) {
		// Java 1.12.2 EntityBoat: damp angular velocity, then add steering input.
		turnDelta=turnDelta*.9f+steering;
		yRot=std::remainder(yRot+turnDelta,360.f);
		const float offset=std::remainder(riddenBy->yRot+turnDelta-yRot,360.f);
		riddenBy->yRot=std::remainder(yRot+std::clamp(offset,-105.f,105.f),360.f);
	} else turnDelta=0.f;
	Vec3 flow;
	float surface=posY-.12f;
	bool wet=false;
	for (int x=int(std::floor(bb.x0));x<int(std::ceil(bb.x1));++x)
		for (int z=int(std::floor(bb.z0));z<int(std::ceil(bb.z1));++z)
			for (int y=int(std::floor(bb.y0-.12f));y<int(std::ceil(bb.y1));++y) {
				const auto* water=dynamic_cast<const LiquidTile*>(source.getTilePtr(x,y,z));
				if (!water || water->material!=Material::water) continue;
				const float height=y+LiquidTile::surfaceHeight(source,x,y,z);
				if (height<bb.y0-.12f) continue;
				wet=true;
				surface=std::max(surface,height);
				flow+=water->getFlow(source,x,y,z);
			}
	if (wet) {
		motionY=std::clamp(motionY*.45f+(surface-.08f-posY)*.20f,-.12f,.20f);
		flow=flow.normalized();
		motionX+=flow.x*.012f; motionZ+=flow.z*.012f;
	} else motionY=std::max(-.45f,motionY-.04f);
	if (riddenBy && (wet || onGround)) {
		const float angle=yRot*.01745329252f, power=throttle*(wet ? .05f : .015f);
		motionX+=std::sin(angle)*power; motionZ+=std::cos(angle)*power;
	}
	const float speed=std::hypot(motionX,motionZ), limit=wet ? .35f : .12f;
	if (speed>limit) { motionX*=limit/speed; motionZ*=limit/speed; }
	const AABB swept(bb.x0+std::min(0.f,motionX),bb.y0+std::min(0.f,motionY),bb.z0+std::min(0.f,motionZ),
	                 bb.x1+std::max(0.f,motionX),bb.y1+std::max(0.f,motionY),bb.z1+std::max(0.f,motionZ));
	float dx=motionX,dy=motionY,dz=motionZ;
	const auto boxes=obstacles(source,swept);
	for (const auto& box : boxes) dy=box.clipYCollide(bb,dy);
	for (const auto& box : boxes) dx=box.clipXCollide(bb.translated(0,dy,0),dx);
	for (const auto& box : boxes) dz=box.clipZCollide(bb.translated(dx,dy,0),dz);
	if (riddenBy) {
		const auto& riderBox=riddenBy->bb;
		const AABB area(riderBox.x0+std::min(0.f,dx),riderBox.y0+std::min(0.f,dy),riderBox.z0+std::min(0.f,dz),
		                riderBox.x1+std::max(0.f,dx),riderBox.y1+std::max(0.f,dy),riderBox.z1+std::max(0.f,dz));
		const auto overhead=obstacles(source,area);
		for (const auto& box : overhead) dy=box.clipYCollide(riderBox,dy);
		for (const auto& box : overhead) dx=box.clipXCollide(riderBox.translated(0,dy,0),dx);
		for (const auto& box : overhead) dz=box.clipZCollide(riderBox.translated(dx,dy,0),dz);
	}
	onGround=dy!=motionY && motionY<0;
	setPos(posX+dx,posY+dy,posZ+dz);
	if (dy!=motionY) motionY=0;
	motionX=dx*(wet ? .9f : .6f); motionZ=dz*(wet ? .9f : .6f);
	throttle=steering=0.f;
	if (posY< -40.f) { breakBoat(false); return; }
	if (riddenBy) riddenBy->setPos(posX,collisionFeet(*this)+riddenBy->yOffset-riddenBy->stepHeight,posZ);
}

bool Boat::hurt(EntityDamageSource&,int damage)
{
	if (damage<=0 || removed || isRemoved) return false;
	breakBoat(true);
	return true;
}

void Boat::breakBoat(bool drop)
{
	if (removed || isRemoved || region->getLevel()->isClientSide) return;
	if (riddenBy && !dismount()) riddenBy->stopRiding(true);
	remove();
	// Keep the saved wood type for future variant support, but return the standard boat.
	// const ItemInstance item(Item::boat,1,wood);
	if (drop) region->getLevel()->addOwnedEntity(std::make_unique<ItemEntity>(region,posX,posY,posZ,ItemInstance(Item::boat)));
}

void Boat::saveLocal(CompoundTag& tag) const
{
	tag.putFloat("X",posX); tag.putFloat("Y",posY); tag.putFloat("Z",posZ);
	tag.putFloat("Yaw",yRot); tag.putInt("Wood",wood);
}

std::unique_ptr<Boat> Boat::loadLocal(TileSource& source,const CompoundTag& tag)
{
	for (const char* key : {"X","Y","Z","Yaw"}) if (!tag.contains(key,Tag::TAG_Float) || !std::isfinite(tag.getFloat(key))) return nullptr;
	const Vec3 pos(tag.getFloat("X"),tag.getFloat("Y"),tag.getFloat("Z"));
	const int wood=tag.getInt("Wood");
	if (std::abs(pos.x)>30000000 || std::abs(pos.z)>30000000 || pos.y< -40.f || pos.y>=128.f || wood<0 || wood>5) return nullptr;
	return std::make_unique<Boat>(source,pos,std::remainder(tag.getFloat("Yaw"),360.f),wood);
}
