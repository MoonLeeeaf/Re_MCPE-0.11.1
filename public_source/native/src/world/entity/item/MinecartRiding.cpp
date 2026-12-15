#include "Minecart.h"
#include "VehicleSeat.h"
#include "../MobNavigation.h"
#include "../player/Player.h"
#include "../../level/Level.h"
#include "../../level/TileSource.h"
#include <cmath>

namespace {
// Entity::positionRider and Minecart::getRideHeight, before the visual drop.
float collisionFeet(const Minecart& cart)
{
	return cart.posY+VehicleSeat::RideHeight;
}
}

bool Minecart::mount(Player& player)
{
	if (storage() || removed || isRemoved || riddenBy || player.riding || !player.isAlive() || player.isSleeping() ||
	    player.region!=region || region->getLevel()->isClientSide) return false;
	const auto seat=player.bb.translated(posX-player.posX,collisionFeet(*this)-player.bb.y0,posZ-player.posZ);
	if (!MobMovement::solidBoxes(*region,seat).empty()) return false;
	player.startRiding(*this);
	player.abilities.flying=false;
	updateRider();
	return true;
}

bool Minecart::dismount()
{
	auto* rider=riddenBy;
	if (!rider) return false;
	const float angle=yRot*.0174532925f;
	const Vec3 right(std::cos(angle),0,-std::sin(angle)), forward(std::sin(angle),0,std::cos(angle));
	for (const Vec3& offset:{right,right*-1.f,forward,forward*-1.f}) {
		const float x=std::floor(posX+offset.x*1.25f)+.5f;
		const float z=std::floor(posZ+offset.z*1.25f)+.5f;
		for (float feet:{std::floor(posY),std::floor(posY)+1.f,std::floor(posY)-1.f}) {
			if (feet<1.f || feet+rider->bbHeight>=128.f ||
			    !region->isTopSolidBlocking(int(std::floor(x)),int(feet)-1,int(std::floor(z)))) continue;
			const auto body=rider->bb.translated(x-rider->posX,feet-rider->bb.y0,z-rider->posZ);
			if (bb.intersects(body) || !MobMovement::solidBoxes(*region,body).empty()) continue;
			rider->stopRiding(false);
			rider->setPos(x,feet+rider->yOffset-rider->stepHeight,z);
			forwardInput=0.f;
			return true;
		}
	}
	return false;
}

void Minecart::updateRider()
{
	if (!riddenBy) return;
	if (riddenBy->removed || riddenBy->isRemoved || !riddenBy->isAlive()) {
		riddenBy->stopRiding(true);
		return;
	}
	riddenBy->motionX=riddenBy->motionY=riddenBy->motionZ=riddenBy->fallDistance=0.f;
	riddenBy->setPos(posX,collisionFeet(*this)+riddenBy->yOffset-riddenBy->stepHeight,posZ);
}
