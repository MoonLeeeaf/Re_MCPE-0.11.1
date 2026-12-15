#include "Minecart.h"
#include "../MobNavigation.h"
#include "../player/Player.h"
#include "../../level/Level.h"
#include "../../level/TileSource.h"
#include "../../level/tile/BaseRailTile.h"
#include <algorithm>
#include <cmath>
#include <optional>

namespace {
constexpr float MaxSpeed=.4f;
constexpr float SlopeImpulse=.0078125f;
struct Track {
	TilePos exits[2];
	Vec3 ends[2];
	bool poweredRail, powered, activator;
};

std::optional<Track> trackAt(TileSource& source,const TilePos& cell)
{
	if (!BaseRailTile::isRail(source.getTile(cell))) return {};
	BaseRailTile::Rail rail(&source,cell.x,cell.y,cell.z);
	if (rail.connections.size()!=2) return {};
	const auto* tile=source.getTilePtr(cell);
	Track track{{rail.connections[0],rail.connections[1]},{},
	            tile==Tile::goldenRail,(source.getData(cell)&8)!=0,tile==Tile::activatorRail};
	for (int i=0;i<2;++i) {
		const auto& exit=track.exits[i];
		track.ends[i]=Vec3(cell.x+.5f+.5f*(exit.x-cell.x),exit.y+.5f,cell.z+.5f+.5f*(exit.z-cell.z));
	}
	return track;
}

AABB sweep(const AABB& box,const Vec3& delta)
{
	return AABB(box.x0+std::min(0.f,delta.x),box.y0+std::min(0.f,delta.y),box.z0+std::min(0.f,delta.z),
	            box.x1+std::max(0.f,delta.x),box.y1+std::max(0.f,delta.y),box.z1+std::max(0.f,delta.z));
}
}

float Minecart::renderSlope(TileSource& source,const Vec3& position,float modelYaw)
{
	const TilePos cell(position);
	auto track=trackAt(source,TilePos(cell.x,cell.y-1,cell.z));
	if (!track) track=trackAt(source,cell);
	if (!track) return 0.f;
	const Vec3 line=track->ends[1]-track->ends[0];
	if (line.y==0.f) return 0.f;
	// MinecartRenderer samples the rail ahead and behind and tilts by
	// atan(normalizedRise) * 73 degrees. On a slope the segment gives that tangent.
	const float yaw=modelYaw*.0174532925f;
	const float sign=line.x*std::cos(yaw)-line.z*std::sin(yaw)<0.f ? -1.f : 1.f;
	return -sign*std::atan(line.y/line.length())*(73.f*.0174532925f);
}

void Minecart::tick(TileSource& source)
{
	if (source.getLevel()->isClientSide) return;
	updateRider();
	const float input=forwardInput;
	forwardInput=0.f;
	prevPosX=posX; prevPosY=posY; prevPosZ=posZ; yRotO=yRot;
	const TilePos cell(Vec3(posX,posY,posZ));
	auto track=trackAt(source,TilePos(cell.x,cell.y-1,cell.z));
	if (!track) track=trackAt(source,cell);
	if (!track) { moveOffTrack(source); updateRider(); return; }
	// 0.15.10 MinecartRideable::activateMinecart detaches passengers on power.
	if (track->activator && track->powered && riddenBy) dismount();

	const Vec3 line=track->ends[1]-track->ends[0];
	const float length=std::hypot(line.x,line.z);
	const Vec3 axis(line.x/length,0.f,line.z/length);
	float along=std::clamp((Vec3(posX,posY,posZ)-track->ends[0]).dot(axis),0.f,length);
	float speed=Vec3(motionX,0.f,motionZ).dot(axis)-line.y*SlopeImpulse;
	if (riddenBy && input>0.f && std::abs(speed)<.1f) {
		const float yaw=riddenBy->yRot*.0174532925f;
		float direction=Vec3(std::sin(yaw),0.f,std::cos(yaw)).dot(axis);
		// A rider looking across the track still pushes along it. Prefer the
		// current travel direction, then the cart's heading, when ambiguous.
		if (std::abs(direction)<.05f) {
			const float heading=yRot*.0174532925f;
			direction=std::abs(speed)>.001f ? speed : Vec3(std::sin(heading),0.f,std::cos(heading)).dot(axis);
			if (std::abs(direction)<.001f) direction=1.f;
		}
		speed+=std::copysign(.1f*std::min(input,1.f),direction);
	}
	// A walking player can start an empty cart without a powered launch rail.
	for (auto* player:source.getLevel()->players) {
		if (!player || player->riding || riddenBy || !player->isAlive() || player->removed || player->isRemoved || !bb.intersects(player->bb)) continue;
		const float push=Vec3(player->motionX,0.f,player->motionZ).dot(axis);
		const float side=(Vec3(posX,0,posZ)-Vec3(player->posX,0,player->posZ)).dot(axis);
		if (push*side>0.f && std::abs(push)>std::abs(speed)) speed=push*.5f;
	}
	if (track->poweredRail && !track->powered)
		speed=std::abs(speed)<.03f ? 0.f : speed*.5f;
	// moveAlongTrack @ 0x17924c scales ridden displacement before clamping.
	const float travel=std::clamp(speed*(riddenBy ? .75f : 1.f),-MaxSpeed,MaxSpeed);
	const int out=speed<0.f ? 0 : 1;
	const float step=along+travel;
	along=std::clamp(step,0.f,length);
	Vec3 target=track->ends[0]+line*(along/length);
	Vec3 heading=axis*(out ? 1.f : -1.f);
	const float remainder=std::abs(step-along);
	if (remainder>0.f) {
		const auto& exit=track->exits[out];
		// The next segment must meet this endpoint at the same height. A
		// descending slope may be stored one block below the shared endpoint.
		bool connected=false;
		for (int y:{exit.y,exit.y-1}) {
			const auto next=trackAt(source,TilePos(exit.x,y,exit.z));
			if (!next) continue;
			for (int i=0;i<2;++i) {
				if (next->ends[i].distanceToSqr(target)>.001f) continue;
				const Vec3 nextLine=next->ends[1-i]-next->ends[i];
				const float nextLength=std::hypot(nextLine.x,nextLine.z);
				heading=Vec3(nextLine.x/nextLength,0,nextLine.z/nextLength);
				target=target+nextLine*(remainder/nextLength);
				connected=true;
				break;
			}
			if (connected) break;
		}
		if (!connected) target=target+heading*remainder;
	}
	const Vec3 delta=target-Vec3(posX,posY,posZ);
	const auto blocked=[&](const AABB& body) {
		for (const auto& box:MobMovement::solidBoxes(source,sweep(body,delta)))
			if (box.intersects(body.translated(delta.x,delta.y,delta.z)) ||
			    box.clipYCollide(body,delta.y)!=delta.y ||
			    box.clipXCollide(body.translated(0,delta.y,0),delta.x)!=delta.x ||
			    box.clipZCollide(body.translated(delta.x,delta.y,0),delta.z)!=delta.z) return true;
		return false;
	};
	if (blocked(bb) || (riddenBy && blocked(riddenBy->bb))) {
		motionX=motionY=motionZ=0.f;
		return;
	}
	setPos(target);
	onGround=false;
	motionY=0.f;
	float friction=riddenBy ? .997f : .96f;
	if (cargo) {
		float fullness=0.f;
		for (int slot=0;slot<cargo->getContainerSize();++slot)
			if (auto* item=cargo->getItem(slot); item && !item->isNull()) fullness+=float(item->count)/item->getMaxStackSize();
		const int signal=fullness>0.f ? std::min(15,1+int(14.f*fullness/cargo->getContainerSize())) : 0;
		// MinecartChest::applyNaturalSlowdown @ 0xbed348 (0.15.10).
		friction=.98f+.001f*(15-signal);
	}
	float retained=std::abs(speed)*friction;
	// Apply powered acceleration after movement and natural slowdown.
	if (track->poweredRail && track->powered) {
		if (retained>.01f) retained+=.06f;
		else if (line.y==0.f && (line.x==0.f || line.z==0.f)) {
			const auto& a=track->exits[0];
			const auto& b=track->exits[1];
			if (source.isSolidBlockingTile(a.x,a.y,a.z)) { retained=.02f; heading=axis; }
			else if (source.isSolidBlockingTile(b.x,b.y,b.z)) { retained=.02f; heading=axis*-1.f; }
		}
	}
	retained=std::min(retained,2.f);
	motionX=heading.x*retained; motionZ=heading.z*retained;
	if (std::abs(speed)>.001f) {
		const float yaw=std::atan2(heading.x,heading.z)*57.2957795f;
		yRot=yRotO+std::remainder(yaw-yRotO,180.f);
	}
	updateRider();
}

void Minecart::moveOffTrack(TileSource& source)
{
	Vec3 delta(std::clamp(motionX,-MaxSpeed,MaxSpeed),motionY-.04f,std::clamp(motionZ,-MaxSpeed,MaxSpeed));
	const auto boxes=MobMovement::solidBoxes(source,sweep(bb,delta));
	const float down=delta.y;
	for (const auto& box:boxes) delta.y=box.clipYCollide(bb,delta.y);
	for (const auto& box:boxes) delta.x=box.clipXCollide(bb.translated(0,delta.y,0),delta.x);
	for (const auto& box:boxes) delta.z=box.clipZCollide(bb.translated(delta.x,delta.y,0),delta.z);
	if (riddenBy) {
		const auto& body=riddenBy->bb;
		const auto riderBoxes=MobMovement::solidBoxes(source,sweep(body,delta));
		for (const auto& box:riderBoxes) delta.y=box.clipYCollide(body,delta.y);
		for (const auto& box:riderBoxes) delta.x=box.clipXCollide(body.translated(0,delta.y,0),delta.x);
		for (const auto& box:riderBoxes) delta.z=box.clipZCollide(body.translated(delta.x,delta.y,0),delta.z);
	}
	onGround=down<0.f && delta.y!=down;
	setPos(posX+delta.x,posY+delta.y,posZ+delta.z);
	const float drag=onGround ? .5f : .95f;
	motionX=delta.x*drag; motionZ=delta.z*drag; motionY=onGround ? 0.f : delta.y*.95f;
	if (posY< -40.f) breakCart(false);
}
