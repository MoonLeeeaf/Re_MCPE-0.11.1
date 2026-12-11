#include "BreakDoorGoal.h"
#include "Entity.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/tile/DoorTile.h"

bool BreakDoorGoal::tick(TileSource& source,const Entity& mob,TilePos door)
{
	auto* level=source.getLevel();
	const auto wood=Tile::door_wood->id;
	if (source.getTile(door)!=wood) { stop(); return false; }
	if (DoorTile::isUpper(source.getData(door))) --door.y;
	const TilePos upper(door.x,door.y+1,door.z);
	const int low=source.getData(door), high=source.getData(upper);
	if (!level || level->isClientSide || level->getLevelData()->getDifficulty()!=3 ||
	    source.getTile(door)!=wood || source.getTile(upper)!=wood || DoorTile::isUpper(low) ||
	    !DoorTile::isUpper(high) || DoorTile::isOpen(low) ||
	    Vec3(mob.posX,mob.bb.y0,mob.posZ).distanceToSqr(Vec3(door.x+.5f,door.y,door.z+.5f))>=4.f) {
		stop(); return false;
	}
	if (door!=target || lowerData!=low || upperData!=high) ticks=0;
	target=door; lowerData=low; upperData=high;
	if (++ticks==240) {
		if (source.removeTile(door.x,door.y,door.z)) {
			level->addBlockDebris(door,wood,low);
			level->playSound(door.x+.5f,door.y+.5f,door.z+.5f,"step.wood",1.f,1.f);
		}
		stop();
	}
	return true;
}
