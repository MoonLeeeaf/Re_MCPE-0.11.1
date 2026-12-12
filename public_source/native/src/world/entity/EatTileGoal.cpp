#include "EatTileGoal.h"
#include "Entity.h"
#include "MobNavigation.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/tile/Tile.h"

EatTileGoal::Result EatTileGoal::tick(TileSource& source,const Entity& mob,bool baby)
{
	const auto [x,y,z]=MobMovement::feetCell(mob);
	const bool tall=source.getTilePtr(x,y,z)==Tile::tallgrass && source.getData(x,y,z)==1;
	const bool grass=source.getTilePtr(x,y-1,z)==Tile::grass;
	if (!mob.onGround || mob.hurtTime) { stop(); return Result::Idle; }
	// Lambs graze more often; consume at four ticks remaining.
	auto& level=*source.getLevel();
	if (!remaining) {
		if ((!tall && !grass) || level.getRandom().nextInt(baby ? 50 : 1000)!=0) return Result::Idle;
		remaining=40;
	}
	if (--remaining==4 && (tall || grass)) {
		const auto pos=TilePos(x,tall ? y : y-1,z);
		const auto id=source.getTile(pos);
		const auto data=source.getData(pos);
		if (source.setTile(pos.x,pos.y,pos.z,tall ? TileID::AIR : TileID(Tile::dirt->id),3)) {
			level.addBlockDebris(pos,id,data);
			return Result::Ate;
		}
	}
	return Result::Grazing;
}
