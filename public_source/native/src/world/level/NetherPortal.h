#pragma once
#include "TileSource.h"
#include "ChunkSource.h"
#include "Level.h"
#include "LevelChunk.h"
#include "tile/Tile.h"
#include <algorithm>
#include <cmath>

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
	// A failed ignition (including ordinary fire) must not generate a
	// neighboring chunk just to check for an obsidian frame.
	// A saved frame can straddle the edge of the currently streamed area.
	// Only probe disk for a plausible base, and respect an outer tick guard.
	if(!source.getSavedOrLoadedChunk(ChunkPos(hit.x>>4,hit.z>>4)))return false;
	Shape probe{hit};
	while(probe.base.y>1 && hit.y-probe.base.y<20) {
		const auto* below=source.getTilePtr(probe.at(0,-1));
		if(below && below!=Tile::fire && below!=Tile::netherPortal)break;
		--probe.base.y;
	}
	if(source.getTilePtr(probe.at(0,-1))==Tile::obsidian)for(int axis:{1,2}) {
		probe.axis=axis;
		for(int sign:{-1,1})for(int i=1;i<=21;++i) {
			const auto p=probe.at(sign*i,-1);
			if(!source.getSavedOrLoadedChunk(ChunkPos(p.x>>4,p.z>>4)) || source.getTilePtr(p)!=Tile::obsidian)break;
		}
	}
	TileSource::LoadedChunksOnly loaded(source);
	for(int axis:{1,2}) {
		const auto s=find(source,hit,axis);
		if(!s.valid() || s.portals) continue;
		for(int x=0;x<s.width;++x) {
			const auto p=s.at(x,0);
			if(!source.getWritableChunk(ChunkPos(p.x>>4,p.z>>4)))return false;
		}
		TileSource::LightBatch lighting(source);
		for(int x=0;x<s.width;++x) for(int y=0;y<s.height;++y) {
			const auto p=s.at(x,y);
			source.setTileAndData(p.x,p.y,p.z,TileID(Tile::netherPortal->id),axis,4);
		}
		return true;
	}
	return false;
}

// Shared authoritative destination search for local and network players.
inline bool findArrival(TileSource& source,bool nether,float fromX,float fromZ,TilePos& result) {
	const float factor=nether?.125f:8.f;
	const int x=int(std::floor(std::clamp(fromX*factor,-29999900.f,29999900.f)));
	const int z=int(std::floor(std::clamp(fromZ*factor,-29999900.f,29999900.f)));
	int y=0,destX=x,destZ=z,best=1000000;
	// A fresh generated chunk cannot contain a lit portal. Probe the four
	// possible chunks once, including portals saved before a restart. Keep
	// the original Z/X/Y tie order and generate terrain only for the fit pass.
	auto* chunks=source.getLevel()?source.getLevel()->getChunkSource():nullptr;
	if(!chunks)return false;
	const int cx0=(x-8)>>4,cz0=(z-8)>>4;
	LevelChunk* window[2][2]{};
	for(int cz=cz0;cz<=((z+8)>>4);++cz)for(int cx=cx0;cx<=((x+8)>>4);++cx) {
		const ChunkPos pos(cx,cz);
		auto* chunk=chunks->getExistingChunk(pos);
		if(!chunk && chunks->mayHaveSavedChunk(pos))chunk=source.getChunk(pos);
		window[cx-cx0][cz-cz0]=chunk;
	}
	for(int dz=-8;dz<=8;++dz)for(int dx=-8;dx<=8;++dx) {
		const auto* chunk=window[((x+dx)>>4)-cx0][((z+dz)>>4)-cz0];
		const int horizontal=dx*dx+dz*dz;
		if(!chunk || chunk->terrainReadFailed || horizontal>=best)continue;
		for(int yy=1;yy<124;++yy) {
			const int score=horizontal+std::abs(yy-64);
			if(score<best && chunk->getTile((x+dx)&15,yy,(z+dz)&15)==Tile::netherPortal->id && source.isSolidBlockingTile(x+dx,yy-1,z+dz)) {
				best=score;destX=x+dx;destZ=z+dz;y=yy;
			}
		}
	}
	if(!y) {
		TileSource::LightBatch lighting(source);
		for(int radius=0;radius<=8 && !y;++radius)for(int dz=-radius;dz<=radius && !y;++dz)for(int dx=-radius;dx<=radius && !y;++dx) {
			if(std::max(std::abs(dx),std::abs(dz))!=radius)continue;
			for(int yy=nether?116:122;yy>=(nether?33:2);--yy) {
				bool fits=true;
				for(int u=-1;u<=2 && fits;++u) {
					fits=source.isSolidBlockingTile(x+dx+u,yy-1,z+dz);
					for(int v=0;v<4 && fits;++v)fits=source.isEmptyTile(x+dx+u,yy+v,z+dz);
				}
				if(fits){y=yy;destX=x+dx;destZ=z+dz;break;}
			}
		}
		if(!y && nether) {
			y=64;destX=x;destZ=z;
			for(int dx=-2;dx<=3;++dx)for(int dz=-2;dz<=2;++dz)if(!source.getWritableChunk(ChunkPos((x+dx)>>4,(z+dz)>>4)))return false;
			for(int dx=-2;dx<=3;++dx)for(int dz=-2;dz<=2;++dz) {
				source.setTile(x+dx,y-1,z+dz,TileID(Tile::netherrack->id),2);
				for(int v=0;v<4;++v)source.removeTile(x+dx,y+v,z+dz);
			}
		}
		if(!y)return false;
		for(int u=-1;u<=2;++u)if(!source.getWritableChunk(ChunkPos((destX+u)>>4,destZ>>4)))return false;
		for(int u=-1;u<=2;++u)for(int v=-1;v<=3;++v) {
			const bool edge=u==-1 || u==2 || v==-1 || v==3;
			if(edge)source.setTile(destX+u,y+v,destZ,TileID(Tile::obsidian->id),4);
			else source.setTileAndData(destX+u,y+v,destZ,TileID(Tile::netherPortal->id),1,4);
		}
	}
	result=TilePos(destX,y,destZ);return true;
}
}
