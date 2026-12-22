#pragma once
#include "TileSource.h"
#include "tile/Tile.h"

namespace NetherPortal {
inline bool ignite(TileSource& source,const TilePos& hit) {
	for(int axis=0;axis<2;++axis) for(int u=0;u<2;++u) for(int v=0;v<3;++v) {
		const TilePos base(hit.x-(axis?0:u),hit.y-v,hit.z-(axis?u:0));
		if(base.y<1 || base.y>123) continue;
		const auto at=[&](int x,int y){return TilePos(base.x+(axis?0:x),base.y+y,base.z+(axis?x:0));};
		bool fits=true;
		for(int x=-1;x<=2;++x) for(int y=-1;y<=3;++y) {
			const bool side=x==-1 || x==2, end=y==-1 || y==3;
			if(side && end) continue;
			const auto cell=at(x,y);
			const auto* tile=source.getTilePtr(cell);
			if(side || end) fits &= tile==Tile::obsidian;
			else fits &= !tile || tile==Tile::fire || tile==Tile::netherPortal;
		}
		if(!fits) continue;
		for(int x=0;x<2;++x) for(int y=0;y<3;++y) {
			const auto p=at(x,y);
			if(source.getTilePtr(p)!=Tile::netherPortal && !source.getWritableChunk(ChunkPos(p.x>>4,p.z>>4))) return false;
		}
		for(int x=0;x<2;++x) for(int y=0;y<3;++y) {
			const auto p=at(x,y);
			source.setTileAndData(p.x,p.y,p.z,TileID(Tile::netherPortal->id),axis,4);
		}
		return true;
	}
	return false;
}
}
