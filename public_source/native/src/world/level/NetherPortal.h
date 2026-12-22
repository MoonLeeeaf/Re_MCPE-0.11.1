#pragma once
#include "TileSource.h"
#include "tile/Tile.h"

namespace NetherPortal {
struct Shape {
	TilePos base;
	int axis=1,width=0,height=0,portals=0;
	TilePos at(int x,int y) const {return TilePos(base.x+(axis==1?x:0),base.y+y,base.z+(axis==2?x:0));}
	bool valid() const {return width>=2 && width<=21 && height>=3 && height<=21;}
};

inline Shape find(TileSource& source,const TilePos& hit,int axis) {
	Shape s{hit,axis};
	const auto empty=[&](const TilePos& p){const auto* t=source.getTilePtr(p);return !t || t==Tile::fire || t==Tile::netherPortal;};
	if(hit.y<1 || hit.y>126 || !empty(hit)) return s;
	// PortalShape constructor / getDistanceUntilEdge / calculatePortalHeight.
	while(s.base.y>1 && hit.y-s.base.y<20 && empty(s.at(0,-1))) --s.base.y;
	int left=0;
	while(left<21 && empty(s.at(-left-1,0)) && source.getTilePtr(s.at(-left-1,-1))==Tile::obsidian) ++left;
	if(source.getTilePtr(s.at(-left-1,0))!=Tile::obsidian) return s;
	s.base=s.at(-left,0);
	while(s.width<22 && empty(s.at(s.width,0)) && source.getTilePtr(s.at(s.width,-1))==Tile::obsidian) ++s.width;
	if(s.width<2 || s.width>21 || source.getTilePtr(s.at(s.width,0))!=Tile::obsidian) {s.width=0;return s;}
	for(;s.height<22 && s.base.y+s.height<128;++s.height) {
		bool row=source.getTilePtr(s.at(-1,s.height))==Tile::obsidian && source.getTilePtr(s.at(s.width,s.height))==Tile::obsidian;
		for(int x=0;x<s.width && row;++x) row=empty(s.at(x,s.height));
		if(!row) break;
		for(int x=0;x<s.width;++x) if(source.getTilePtr(s.at(x,s.height))==Tile::netherPortal) ++s.portals;
	}
	for(int x=0;x<s.width;++x) if(source.getTilePtr(s.at(x,s.height))!=Tile::obsidian) {s.height=0;break;}
	return s;
}

inline bool ignite(TileSource& source,const TilePos& hit) {
	for(int axis:{1,2}) {
		const auto s=find(source,hit,axis);
		if(!s.valid() || s.portals) continue;
		for(int x=0;x<s.width;++x) for(int y=0;y<s.height;++y) {
			const auto p=s.at(x,y);
			if(!source.getWritableChunk(ChunkPos(p.x>>4,p.z>>4))) return false;
		}
		for(int x=0;x<s.width;++x) for(int y=0;y<s.height;++y) {
			const auto p=s.at(x,y);
			source.setTileAndData(p.x,p.y,p.z,TileID(Tile::netherPortal->id),axis,4);
		}
		return true;
	}
	return false;
}
}
