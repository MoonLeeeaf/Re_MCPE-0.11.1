#include "ActivatorRailTile.h"
#include "../TileSource.h"
#include "../../Facing.h"
#include <set>
#include <tuple>

ActivatorRailTile::ActivatorRailTile(int id) : BaseRailTile(id,true)
{
	tex=getTextureUVCoordinateSet("rail_activator",0);
	poweredTex=getTextureUVCoordinateSet("rail_activator_powered",0);
}

TextureUVCoordinateSet* ActivatorRailTile::getTexture(int,int data)
{
	return data&8 ? &poweredTex : &tex;
}

void ActivatorRailTile::refreshAround(TileSource& source,const std::vector<TilePos>& changes)
{
	if (!Tile::activatorRail) return;
	std::set<std::tuple<int,int,int>> checked;
	for (const auto& p:changes) for (int face=-1;face<6;++face) {
		const auto at=face<0 ? p : TilePos(p.x+Facing::STEP_X[face],p.y+Facing::STEP_Y[face],p.z+Facing::STEP_Z[face]);
		if (source.getTilePtr(at)!=Tile::activatorRail || !checked.emplace(at.x,at.y,at.z).second) continue;
		const int data=source.getData(at);
		// ActivatorRailBlock::onRedstoneUpdate @ 0xcaea94 preserves the shape bits.
		const int next=(data&7)|(source.hasNeighborSignal(at.x,at.y,at.z) ? 8 : 0);
		if (next!=data) source.setTileAndDataNoUpdate(at.x,at.y,at.z,static_cast<TileID>(Id),next);
	}
}
