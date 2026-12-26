#include "NetherFortress.h"
#include "LevelChunk.h"
#include "../../util/Random.h"
#include <algorithm>
#include <array>
#include <vector>

namespace {
// NetherBridgeFeature::isFeatureChunk @ 0xd3e97c: one candidate per
// 16x16 chunk region, with an initial discarded MT draw.
bool candidate(Random& r,uint32_t seed,int rx,int rz,int& cx,int& cz) {
	r.setSeed(int32_t(seed ^ uint32_t(rx) ^ (uint32_t(rz)<<4)));
	r.genrand_int32();if(r.nextInt(3))return false;
	cx=rx*16+4+r.nextInt(8);cz=rz*16+4+r.nextInt(8);return true;
}
}

void placeNetherFortress(LevelChunk& chunk,uint32_t seed) {
	const int ox=chunk.pos.x,oz=chunk.pos.z;
	const auto set=[&](int x,int y,int z,int id,int data=0) {
		if(unsigned(x-ox)>=16 || unsigned(z-oz)>=16 || y<1 || y>=127)return;
		const auto i=LevelChunk::index(x-ox,y,z-oz);
		if(chunk.tileData[i]==7)return;
		chunk.tileData[i]=id;const int shift=(i&1)*4;
		chunk.dataArray[i/2]=(chunk.dataArray[i/2]&~(15<<shift))|(data<<shift);
	};
	const auto fill=[&](int x,int y,int z,int X,int Y,int Z,int id) {
		for(int a=std::max(x,ox);a<=std::min(X,ox+15);++a)for(int b=std::max(z,oz);b<=std::min(Z,oz+15);++b)for(int c=y;c<=Y;++c)set(a,c,b,id);
	};
	for(int rx=(chunk.chunkX>>4)-1;rx<=(chunk.chunkX>>4)+1;++rx)for(int rz=(chunk.chunkZ>>4)-1;rz<=(chunk.chunkZ>>4)+1;++rz) {
		Random rng(0);
		int cx,cz;if(!candidate(rng,seed,rx,rz,cx,cz))continue;
		const int x=cx*16+2,z=cz*16+2,y=64;
		if(ox>x+64 || ox+15<x-64 || oz>z+64 || oz+15<z-64)continue;
		// Initial bridge/crossing reconstruction: a five-wide deck and
		// three-wide passage. Piece selection is currently a fixed layout.
		for(int axis=0;axis<2;++axis) {
			for(int t=-41;t<=41;++t)for(int u=-2;u<=2;++u) {
				const int wx=x+(axis?u:t),wz=z+(axis?t:u);
				set(wx,y-1,wz,112);set(wx,y-2,wz,112);
				for(int h=0;h<4;++h)set(wx,y+h,wz,0);
				if(std::abs(u)==2 && std::abs(t)>2)set(wx,y,wz,112);
				if(t%19==0)for(int h=1;h<8;++h)set(wx,y-2-h,wz,112);
			}
		}
		for(int sign:{-1,1}) {
			const int a=x+sign*46,b=z;
			fill(a-5,y-2,b-5,a+5,y-1,b+5,112);fill(a-5,y,b-5,a+5,y+5,b+5,112);
			fill(a-4,y,b-4,a+4,y+4,b+4,0);fill(a-1,y,b-5,a+1,y+2,b-5,0);
			fill(a-5,y,b-1,a-5,y+2,b+1,0);fill(a+5,y,b-1,a+5,y+2,b+1,0);
			if(sign==1) {set(a,y,b,52);if(unsigned(a-ox)<16 && unsigned(b-oz)<16)chunk.generatedNetherSpawners.emplace_back(a,y,b);}
			else {
				for(int u=-3;u<=3;++u)for(int v=-3;v<=3;++v){set(a+u,y-1,b+v,88);set(a+u,y,b+v,115,3);}
			}
			set(a+3,y,b+4,54);
			if(unsigned(a+3-ox)<16 && unsigned(b+4-oz)<16)chunk.generatedNetherChests.emplace_back(a+3,y,b+4);
		}
	}
}

namespace {
enum class Kind { Crossing, Straight, Room, Stairs, Throne, Entrance, Corridor, TurnLeft, TurnRight, Balcony, StalkRoom, End };
constexpr int dx[]={0,1,0,-1},dz[]={1,0,-1,0};
struct Piece {
	Kind kind;
	int x,y,z,dir,width,length,height;
	int minX,maxX,minZ,maxZ;
	bool chest=false;
	unsigned exits=0;
	uint32_t fillSeed=0;
	int bottomOffset=-1;
	bool upperExit=false;
	// StructurePiece::getWorldX/Z @ 0xd5be00/0xd5be3c: local U always
	// increases toward world +X or +Z, even when the forward axis reverses.
	bool mirror=false;
	int lateral(int side) const {return (dir+(mirror?4-side:side))&3;}
	TilePos at(int u,int v,int w) const {
		const int across=lateral(1);
		return TilePos(x+dx[across]*(u-width/2)+dx[dir]*w,y+v,z+dz[across]*(u-width/2)+dz[dir]*w);
	}
};
Piece piece(Kind kind,int x,int y,int z,int dir,int w,int l,int h) {
	Piece p{kind,x,y,z,dir,w,l,h,0,0,0,0};auto a=p.at(0,0,0),b=p.at(w-1,0,l-1);
	p.minX=std::min(a.x,b.x);p.maxX=std::max(a.x,b.x);p.minZ=std::min(a.z,b.z);p.maxZ=std::max(a.z,b.z);return p;
}
bool overlaps(const Piece& a,const Piece& b) {
	return a.minX<=b.maxX && a.maxX>=b.minX && a.minZ<=b.maxZ && a.maxZ>=b.minZ && a.y+a.bottomOffset<=b.y+b.height && a.y+a.height>=b.y+b.bottomOffset;
}
struct Weight {Kind kind;int weight,limit,width,length,height;bool repeat;};
std::vector<Piece> layout(Random& rng,int cx,int cz,NetherBridgeGeometry geometry) {
	const bool pocket=geometry>=NetherBridgeGeometry::PocketSelection;
	const bool revised=geometry>=NetherBridgeGeometry::StairsAndEnds,castle=geometry>=NetherBridgeGeometry::Castle;
	// PE NetherBridgeStart @ 0xd3eb5a passes the minimum corner, not
	// the center. NBStartPiece @ 0xd41a90 spans 19x10x19 at y=64..73.
	const bool pocketStart=geometry>=NetherBridgeGeometry::PocketStart;
	const bool pocketChildren=geometry>=NetherBridgeGeometry::PocketChildren;
	const bool pocketBounds=geometry>=NetherBridgeGeometry::PocketBounds;
	const bool pocketDoors=geometry>=NetherBridgeGeometry::PocketDoors;
	const bool pocketStream=geometry>=NetherBridgeGeometry::PocketStartStream;
	const int x=cx*16+2+(pocketStart?9:0),z=cz*16+2+(pocketStart?9:0);
	// generateChildForward @ 0xd403aa: PE directions 0..3 are +Z,-X,-Z,+X.
	const int rotation=pocketStart?rng.nextInt(4):0;
	const int direction=pocketChildren?(4-rotation)&3:rotation;
	const int y=pocketStart?69:48+rng.nextInt(23);
	// Original piece selection uses primary and secondary weighted pools.
	// Weights/limits checked against NBStartPiece @ 0xd41b78..0xd426aa.
	std::vector<Weight> primary={{Kind::Straight,30,0,5,19,5,true},{Kind::Crossing,10,4,19,19,5,false},{Kind::Room,10,4,7,7,7,false},{Kind::Stairs,10,3,7,7,10,false},{Kind::Throne,5,2,7,9,8,false},{Kind::Entrance,5,1,13,13,12,false}};
	std::vector<Weight> secondary={{Kind::Corridor,25,0,5,5,6,true},{Kind::Crossing,15,5,5,5,6,false},{Kind::TurnLeft,5,10,5,5,6,false},{Kind::TurnRight,5,10,5,5,6,false},{Kind::Stairs,10,3,5,10,10,true},{Kind::Balcony,7,2,9,7,7,false},{Kind::StalkRoom,5,2,13,13,12,false}};
	struct Exit {int x,y,z,dir,depth;bool inside;size_t parent;bool upper=false,balcony=false;};std::vector<Exit> pending;
	std::vector<Piece> pieces{piece(Kind::Crossing,x-dx[direction]*9,y,z-dz[direction]*9,direction,19,19,pocketStart?4:5)};
	if(pocketStart)pieces.front().bottomOffset=-5;
	if(!pocketChildren) {
		for(int d=0;d<4;++d) {
			const int side=(direction+d)&3;
			pending.push_back({x+dx[side]*10,y,z+dz[side]*10,side,1,false,0});
		}
	}
	Kind last=Kind::End;
	const auto append=[&](size_t parent,int d,int depth,bool inside,bool upper=false) {
		const auto& p=pieces[parent];
		const int side=p.mirror?((p.dir-d+4)&3):((d-p.dir+4)&3);TilePos at;
		if(side==0)at=p.at(p.width/2,0,p.length-1);
		else if(side==1)at=p.at(p.width-1,0,castle && p.kind==Kind::Balcony?2:p.length/2);
		else if(side==3)at=p.at(0,0,castle && p.kind==Kind::Balcony?2:p.length/2);
		else return;
		const int rise=p.kind!=Kind::Stairs?0:!revised?3:p.width==7?6:-6;
		pending.push_back({at.x+dx[d],at.y+rise+(upper?8:0),at.z+dz[d],d,depth,inside,parent,upper});
	};
	// PE queues accepted pieces, not doors (NetherBridgeStart @ 0xd3ebbc,
	// generateAndAddPiece @ 0xd402cc). Finish siblings before drawing the
	// next parent. Through v20 keep the original randomized door queue.
	struct Branch {size_t parent;int depth;bool inside;};
	std::vector<Branch> branches;
	const auto expand=[&](Branch branch) {
		const auto& p=pieces[branch.parent];
		const auto add=[&](int dir,bool inside,bool upper=false){append(branch.parent,dir,branch.depth,inside,upper);};
		if(p.kind==Kind::End || p.kind==Kind::Throne)return;
		if(pocketDoors) {
			// generateChildLeft/Right @ 0xd4042c/0xd40498 use world min/max,
			// not the turn relative to the direction of travel. Each factory's
			// horizontal offset is one less than its half-width, so the centered
			// anchors in append already include the extra block.
			const int left=p.lateral(3),right=p.lateral(1);
			if(p.kind==Kind::Balcony) {
				// @ 0xd4928c: left pool draw, entire left factory, right draw.
				// Offset 1/5 from world min becomes local w=2 in all rotations.
				for(int side:{left,right}){add(side,false);pending.back().balcony=true;}
				return;
			}
			if(p.kind==Kind::TurnLeft){add(left,true);return;}
			if(p.kind==Kind::TurnRight){add(right,true);return;}
			if(p.kind==Kind::Stairs && p.width==7){add(right,false);return;}
			add(p.dir,branch.inside);
			if(p.kind==Kind::StalkRoom)add(p.dir,true,true); // 0xd46534: Y+3 then Y+11
			if(p.kind==Kind::Room || p.kind==Kind::Crossing) {
				add(left,branch.inside);add(right,branch.inside);
			}
			return;
		}
		if(castle && p.kind==Kind::Balcony) {
			add((p.dir+3)&3,rng.nextInt(8)>0);
			add((p.dir+1)&3,rng.nextInt(8)>0);
			return;
		}
		if(castle && p.kind==Kind::StalkRoom)add(p.dir,true,true);
		if(revised && p.kind==Kind::Stairs && p.width==7)add((p.dir+1)&3,branch.inside);
		else if(p.kind!=Kind::TurnLeft && p.kind!=Kind::TurnRight)add(p.dir,branch.inside);
		// NBStartPiece inherits NBBridgeCrossing::addChildren
		// @ 0xd4112c: forward, then world-min and world-max on the lateral axis.
		if(pocketChildren && p.kind==Kind::Crossing && p.width==19) {
			add((p.dir&1)?2:3,false);
			add((p.dir&1)?0:1,false);
			return;
		}
		if(p.kind==Kind::Crossing||p.kind==Kind::Room||p.kind==Kind::Balcony||p.kind==Kind::TurnLeft)add((p.dir+3)&3,branch.inside);
		if(p.kind==Kind::Crossing||p.kind==Kind::Room||p.kind==Kind::Balcony||p.kind==Kind::TurnRight)add((p.dir+1)&3,branch.inside);
	};
	if(pocketChildren)expand({0,1,false});
	const auto connect=[&](const Exit& e,Piece& child) {
		if(e.upper)pieces[e.parent].upperExit=true;
		else pieces[e.parent].exits|=1u<<e.dir;
		child.exits|=1u<<((e.dir+2)&3);
	};
	// NetherBridgeStart @ 0xd3ebbe drains the queue. The depth and
	// distance checks below terminate the expansion, not a piece count.
	while((!pending.empty() || !branches.empty()) && (pocketStream || pieces.size()<96)) {
		if(pending.empty()) {
			const auto next=branches.begin()+rng.nextInt(int(branches.size()));
			const auto branch=*next;branches.erase(next);
			expand(branch);continue;
		}
		const auto it=pocketChildren?pending.begin():pending.begin()+rng.nextInt(int(pending.size()));
		Exit e=*it;pending.erase(it);
		if(e.balcony)e.inside=rng.nextInt(8)>0;
		// NetherBridgePiece::generateAndAddPiece @ 0xd401b2: compare both
		// axes against the start bounding box minimum, not the crossing center.
		const bool outside=pocket ? std::abs(e.x-pieces.front().minX)>112 || std::abs(e.z-pieces.front().minZ)>112 :
		                            std::abs(e.x-x)>96 || std::abs(e.z-z)>96;
		if(!pocket && (outside || e.depth>20))continue;
		auto& pool=e.inside?secondary:primary;
		const auto fits=[&](const Piece& p){
			// Each PE factory compares the oriented box minimum to 11 before
			// findCollisionPiece, e.g. NBBridgeStraight @ 0xd3f610.
			if(pocketBounds ? p.y+p.bottomOffset<11 : p.y<=12)return false;
			if(!pocketStream && (p.y+p.height>=119 || std::abs(p.minX-x)>=120 || std::abs(p.maxX-x)>=120 ||
			                     std::abs(p.minZ-z)>=120 || std::abs(p.maxZ-z)>=120))return false;
			return std::none_of(pieces.begin(),pieces.end(),[&](const Piece& q){return overlaps(p,q);});
		};
		bool added=false;
		// updatePieceWeight @ 0xd3ee70: an unlimited corridor alone cannot
		// extend the pool. At depth 31 the fallback still gets a chance.
		const bool allowRoll=!pocket || (!outside && e.depth<=30 && std::any_of(pool.begin(),pool.end(),[](const Weight& w){return w.limit>0;}));
		for(int attempt=0;allowRoll && attempt<5 && !added;++attempt) {
			int total=0;for(const auto& w:pool)total+=w.weight;if(!total)break;
			int roll=rng.nextInt(total);
			for(auto w=pool.begin();w!=pool.end();++w)if((roll-=w->weight)<0) {
				if(w->kind==last && !w->repeat)break;
				auto p=piece(w->kind,e.x,e.y,e.z,e.dir,w->width,w->length,w->height);
				// NBBridgeStraight/Crossing::createPiece @ 0xd3f5cc/0xd3f66c:
				// both factories use a ten-block box starting five below the deck.
				if(pocketChildren && (p.kind==Kind::Straight || (p.kind==Kind::Crossing && p.width==19))) {
					p.bottomOffset=-5;p.height=4;
				}
				if(revised && p.kind==Kind::Stairs && p.width==5)p.bottomOffset=-8;
				if(castle && p.kind==Kind::Balcony)p=piece(p.kind,e.x,e.y,e.z,e.dir,9,9,7);
				p.mirror=pocketDoors && (p.dir==1 || p.dir==2);
				if(castle && (p.kind==Kind::StalkRoom || p.kind==Kind::Entrance))p.bottomOffset=-5;
				// createPiece @ 0xd3f704..0xd3fdb8 passes (offsetY, sizeY) to
				// orientBox. Piece::y is the incoming walkable cell; height is
				// the inclusive upper offset. Keep the v21 deck origin unchanged.
				if(pocketBounds) {
					switch(p.kind) {
					case Kind::Room:case Kind::Balcony: p.bottomOffset=-2;p.height=4;break;
					case Kind::Throne: p.bottomOffset=-2;p.height=5;break;
					case Kind::Stairs:
						if(p.width==7){p.bottomOffset=-2;p.height=8;}
						else p.height=5; // -8..+5 inclusive
						break;
					case Kind::Entrance:case Kind::StalkRoom: p.height=8;break;
					case Kind::Corridor:case Kind::TurnLeft:case Kind::TurnRight: p.height=4;break;
					case Kind::Crossing: if(p.width==5)p.height=4;break;
					default:break;
					}
				}
				// The null factory result at 0xd3fea0 falls through to the next
				// 24-byte weight entry. A disallowed repeat retries the draw.
				if(!fits(p)){if(pocket)continue;break;}
				p.chest=(p.kind==Kind::TurnLeft||p.kind==Kind::TurnRight)&&rng.nextInt(3)==0;
				connect(e,p);
				pieces.push_back(p);last=p.kind;if(w->limit && !--w->limit)pool.erase(w);
				const Branch branch{pieces.size()-1,e.depth+1,e.inside||p.kind==Kind::Entrance};
				if(pocketChildren)branches.push_back(branch);
				else expand(branch);
				added=true;break;
			}
		}
		if(!added) {
			auto p=piece(Kind::End,e.x,e.y,e.z,e.dir,5,revised?8:4,5);
			p.mirror=pocketDoors && (p.dir==1 || p.dir==2);
			if(revised)p.bottomOffset=-5;
			if(pocketBounds)p.height=4;
			if(fits(p)) {
				connect(e,p);
				if(revised)p.fillSeed=rng.nextInt();
				pieces.push_back(p);
				if(pocketChildren)branches.push_back({pieces.size()-1,e.depth+1,e.inside});
			}
		}
	}
	if(pocketStart) {
		// StructureStart::moveInsideHeights @ 0xd5deac, called only after
		// the complete bounding box is known (0xd3ec5e–0xd3ec6a).
		int low=pieces.front().y+pieces.front().bottomOffset,high=pieces.front().y+pieces.front().height;
		for(const auto& p:pieces) {
			low=std::min(low,p.y+p.bottomOffset);high=std::max(high,p.y+p.height);
		}
		const int room=70-48-(high-low);
		const int shift=48+(room>=2?rng.nextInt(room):0)-low;
		for(auto& p:pieces)p.y+=shift;
	}
	return pieces;
}
}

NetherBridgeGeometry netherBridgeGeometry(int version) {
	using G=NetherBridgeGeometry;
	if(version>=24)return G::PocketStartStream;
	if(version>=23)return G::PocketDoors;
	if(version>=22)return G::PocketBounds;
	if(version>=21)return G::PocketChildren;
	if(version>=20)return G::PocketStart;
	if(version>=18)return G::PocketSelection;
	if(version>=14)return G::Castle;
	if(version==13)return G::StairsAndEnds;
	if(version==12)return G::Corridors;
	if(version==11)return G::Throne;
	if(version==10)return G::Crossing;
	if(version==9)return G::Straight;
	return G::Legacy;
}

// HellRandomLevelSource::getMobsAt @ 0xd748b0: a piece or a Nether brick
// floor inside the overall bounds. A player-built brick floor alone is not a fortress.
bool inFortressSpawnArea(const LevelChunk& chunk,int x,int y,int z) {
	if(!chunk.isAt(x,z) || y<=0 || y>=LevelChunk::HEIGHT)return false;
	for(const auto& b:chunk.fortressBounds) {
		if(x<b.x0 || x>b.x1 || y<b.y0 || y>b.y1 || z<b.z0 || z>b.z1)continue;
		if(!b.whole || chunk.getTile(x&15,y-1,z&15)==112)return true;
	}
	return false;
}

static void visitFortress(LevelChunk& chunk,uint32_t seed,NetherBridgeGeometry geometry,bool blocks) {
	const int ox=chunk.pos.x,oz=chunk.pos.z;
	chunk.fortressBounds.clear();
	for(int rx=(chunk.chunkX>>4)-1;rx<=(chunk.chunkX>>4)+1;++rx)for(int rz=(chunk.chunkZ>>4)-1;rz<=(chunk.chunkZ>>4)+1;++rz) {
		Random rng(0);
		int cx,cz;if(!candidate(rng,seed,rx,rz,cx,cz))continue;
		if(std::abs(cx-chunk.chunkX)>9 || std::abs(cz-chunk.chunkZ)>9)continue;
		// isFeatureChunk @ 0xd3e97c resets the supplied MT. On success
		// createStructureStart @ 0xd3eab8 passes it on after the Z draw.
		if(geometry<NetherBridgeGeometry::PocketStartStream)
			rng.setSeed(int32_t(seed ^ uint32_t(cx)*341872712u ^ uint32_t(cz)*132899541u));
		const auto pieces=layout(rng,cx,cz,geometry);
		const auto& start=pieces.front();
		LevelChunk::FortressBounds bounds{start.minX,start.y+start.bottomOffset,start.minZ,start.maxX,start.y+start.height,start.maxZ,true};
		for(const auto& p:pieces) {
			bounds.x0=std::min(bounds.x0,p.minX);bounds.x1=std::max(bounds.x1,p.maxX);
			bounds.y0=std::min(bounds.y0,p.y+p.bottomOffset);bounds.y1=std::max(bounds.y1,p.y+p.height);
			bounds.z0=std::min(bounds.z0,p.minZ);bounds.z1=std::max(bounds.z1,p.maxZ);
		}
		if(bounds.x0>ox+15 || bounds.x1<ox || bounds.z0>oz+15 || bounds.z1<oz)continue;
		chunk.fortressBounds.push_back(bounds);
		for(const auto& p:pieces) {
			if(p.minX>ox+15 || p.maxX<ox || p.minZ>oz+15 || p.maxZ<oz)continue;
			chunk.fortressBounds.push_back({p.minX,p.y+p.bottomOffset,p.minZ,p.maxX,p.y+p.height,p.maxZ,false});
			if(!blocks)continue;
			const auto set=[&](int u,int v,int w,int id,int data=0){const auto pos=p.at(u,v,w);if(unsigned(pos.x-ox)>=16 || unsigned(pos.z-oz)>=16 || pos.y<1 || pos.y>=127)return;const int i=LevelChunk::index(pos.x-ox,pos.y,pos.z-oz);if(chunk.tileData[i]==7)return;chunk.tileData[i]=id;const int shift=(i&1)*4;chunk.dataArray[i/2]=(chunk.dataArray[i/2]&~(15<<shift))|(data<<shift);};
			const auto support=[&](int u,int w,int start=-6) {
				const auto pos=p.at(u,0,w);
				if(!chunk.isAt(pos.x,pos.z))return;
				for(int v=start;p.y+v>0;--v) {
					const auto id=chunk.getTile(pos.x&15,p.y+v,pos.z&15);
					if(id!=0 && id!=10 && id!=11)break;
					set(u,v,w,112);
				}
			};
			if(geometry!=NetherBridgeGeometry::Legacy && p.kind==Kind::Straight) {
				// NBBridgeStraight::postProcess @ 0xd4349c, coordinate ranges
				// recovered using the corresponding Java Straight piece.
				const auto fill=[&](int u0,int v0,int w0,int u1,int v1,int w1,int id){for(int u=u0;u<=u1;++u)for(int v=v0;v<=v1;++v)for(int w=w0;w<=w1;++w)set(u,v-5,w,id);};
				fill(0,3,0,4,4,18,112);fill(1,5,0,3,7,18,0);
				fill(0,5,0,0,5,18,112);fill(4,5,0,4,5,18,112);
				fill(0,2,0,4,2,5,112);fill(0,2,13,4,2,18,112);
				fill(0,0,0,4,1,3,112);fill(0,0,15,4,1,18,112);
				for(int u:{0,4})for(int w:{1,4,14,17})fill(u,w==1||w==17?1:3,w,u,4,w,113);
				for(int u=0;u<5;++u)for(int w:{0,1,2,16,17,18})support(u,w);
				for(int side:{0,2})if(!(p.exits&(1u<<((p.dir+side)&3))))for(int u=1;u<=3;++u)for(int v=0;v<3;++v)set(u,v,side==0?18:0,112);
				continue;
			}
			if(geometry>=NetherBridgeGeometry::Crossing && p.kind==Kind::Crossing && p.width==19) {
				// NBBridgeCrossing::postProcess @ 0xd41184; local dimensions
				// checked against Java Crossing3. Y=0 is the passage floor's top.
				for(bool transpose:{false,true}) {
					const auto put=[&](int u,int v,int w,int id) {if(transpose)set(w,v,u,id);else set(u,v,w,id);};
					for(int w=0;w<19;++w)for(int u=7;u<=11;++u) {
						put(u,-2,w,112);put(u,-1,w,112);
						if(u>=8 && u<=10)for(int v=0;v<3;++v)put(u,v,w,0);
						else if(w<=7 || w>=11)put(u,0,w,112);
						const int end=std::min(w,18-w);
						if(end<=5)put(u,-3,w,112);
						if(end<=3){put(u,-4,w,112);put(u,-5,w,112);}
						if(end<=2){if(transpose)support(w,u);else support(u,w);}
					}
				}
				// PE postProcess clears both arms even on the start's unbranched side.
				if(geometry>=NetherBridgeGeometry::PocketChildren)continue;
				for(int side=0;side<4;++side)if(!(p.exits&(1u<<((p.dir+side)&3))))
					for(int t=8;t<=10;++t)for(int v=0;v<3;++v) {
						if(side%2==0)set(t,v,side==0?18:0,112);
						else set(side==1?18:0,v,t,112);
					}
				continue;
			}
			if(geometry>=NetherBridgeGeometry::Throne && p.kind==Kind::Throne) {
				// Java 1.12.2 Throne, aligned with the incoming passage at v=0.
				// Pocket Edition's NBMonsterThrone postProcess is not decompiled.
				for(int w=0;w<9;++w)for(int u=0;u<7;++u) {
					for(int v=0;v<=6;++v)set(u,v,w,0);
					if(w<7)support(u,w,-3);
					if(u>=1 && u<=5 && w<8) {
						const int floor=std::min(w,3);
						for(int v=-2;v<floor;++v)set(u,v,w,112);
						if((u==1 || u==5) && w<3)for(int v=0;v<=2;++v)set(u,v,w,112);
						if((u==1 || u==5) && (w==2 || w==3))set(u,3,w,112);
					}
					if(((u==0 || u==6) && w>=3) || w==8) {
						set(u,3,w,112);set(u,4,w,113);
						if(w==8 && u>0 && u<6)set(u,5,w,113);
						if(w==8 && u>=2 && u<=4)set(u,6,w,113);
					}
					if((u==1 || u==5) && w==3)set(u,4,w,113);
				}
				const auto pos=p.at(3,3,5);
				set(3,3,5,52);
				if(chunk.isAt(pos.x,pos.z) && chunk.getTile(pos.x&15,pos.y,pos.z&15)==52)chunk.generatedNetherSpawners.push_back(pos);
				continue;
			}
			const auto connected=[&](int side){return (p.exits&(1u<<p.lateral(side)))!=0;};
			if(geometry>=NetherBridgeGeometry::Castle && (p.kind==Kind::Entrance || p.kind==Kind::StalkRoom)) {
				// NBCastleEntrance @ 0xd4575c and NBCastleStalkRoom @ 0xd4657c
				// share a shell. Local v=0 is the lower doorway, not the base.
				const bool garden=p.kind==Kind::StalkRoom;
				for(int u=0;u<13;++u)for(int w=0;w<13;++w) {
					const bool edge=u<2 || u>10 || w<2 || w>10;
					const bool outer=u==0 || u==12 || w==0 || w==12;
					const bool odd=(u+w)&1;
					const bool doorway=u>=5 && u<=7;
					const bool cross=(u>=4 && u<=8) || (w>=4 && w<=8);
					const bool foot=cross && (u<4 || u>8 || w<4 || w>8);
					if(foot) {
						set(u,-5,w,112);set(u,-4,w,112);
						if(u<=2 || u>=10 || w<=2 || w>=10)support(u,w,-6);
					}
					if(cross)set(u,-3,w,112);
					set(u,-2,w,112);set(u,-1,w,112);
					for(int v=0;v<=8;++v) {
						int id=edge?(v<8?112:0):((v==6 || v==7)?112:0);
						if(outer && v==8)id=odd?112:113;
						if(outer && odd && (v==5 || v==6))id=113;
						if((u==1 || u==11) && w>=3 && w<=9 && (w&1) && (v==2 || v==3))id=113;
						if(doorway && v<4 && (w<=1 || (w>=11 && connected(0))))id=0;
						if(garden && doorway && w==12 && v==8 && p.upperExit)id=0;
						set(u,v,w,id);
					}
				}
				if(!garden) {
					for(int u=5;u<=7;++u)for(int w=5;w<=7;++w)set(u,0,w,112);
					set(6,-5,6,112);
					for(int v=-4;v<0;++v)set(6,v,6,0);
					set(6,0,6,10);
				} else {
					constexpr int stairs[]={2,0,3,1};
					for(int u=5;u<=7;++u) {
						for(int w=4;w<=11;++w) {
							const int step=w-4;
							for(int v=w>=9?3:0;v<step;++v)set(u,v,w,112);
							set(u,step,w,114,stairs[p.dir]);
							for(int v=step+1;v<=step+4;++v)set(u,v,w,0);
						}
						if(p.upperExit)for(int v=8;v<=11;++v)set(u,v,12,0);
						else for(int v=8;v<=10;++v)set(u,v,12,112);
					}
					for(int u:{5,7})for(int v=1;v<=2;++v)set(u,v,7,113);
					for(int side:{-1,1}) {
						for(int w=4;w<=8;++w) {
							set(6+side*4,0,w,112);
							for(int i:{2,3}){set(6+side*i,-1,w,88);set(6+side*i,0,w,115,0);}
						}
						for(int w:{2,3,9,10}) {
							for(int i:{3,4})set(6+side*i,0,w,112);
							set(6+side*2,0,w,114,stairs[(p.dir+side+4)&3]);
						}
					}
				}
				continue;
			}
			if(geometry>=NetherBridgeGeometry::Castle && p.kind==Kind::Balcony) {
				// The open end of a balcony has railings, not a forward branch.
				for(int u=0;u<9;++u)for(int w=0;w<9;++w) {
					if(w<=5)support(u,w,-3);
					const bool gap=w==4 && (u==1 || u==2 || u==6 || u==7);
					set(u,-2,w,112);set(u,-1,w,gap?0:112);
					for(int v=0;v<=4;++v) {
						int id=0;
						if(v==4 && w<=5)id=112;
						if(v<=3 && w==0 && (u<=2 || u>=6))id=(u==1 || u==7) && (v==1 || v==2)?113:112;
						if(v==0 && w>=4 && !gap)id=112;
						if(v>=1 && v<=3 && (u==0 || u==8) && (w==4 || w==5))id=112;
						if(v>=1 && v<=3 && w==5 && (u==1 || u==2 || u==6 || u==7))id=(u==1 || u==7) && v>1?113:112;
						if(v==1 && (w==8 || ((u==0 || u==8) && w>=6)))id=113;
						if(v<4 && (u==0 || u==8) && w>=1 && w<=3 && !connected(u==8?1:3))id=112;
						set(u,v,w,id);
					}
				}
				continue;
			}
			if(geometry>=NetherBridgeGeometry::StairsAndEnds && p.kind==Kind::End) {
				// NBBridgeEndFiller @ 0xd43aa4: replay all 27 draws even when
				// the destination chunk contains only a sliver of this piece.
				Random fill{int32_t(p.fillSeed)};
				const auto strip=[&](int u,int v,int bound) {
					const int end=fill.nextInt(bound);
					for(int w=0;w<=end;++w)set(u,v,w,112);
				};
				for(int u=0;u<5;++u){strip(u,-2,8);strip(u,-1,8);}
				strip(0,0,8);strip(4,0,8);
				for(int u=0;u<5;++u)strip(u,-3,5);
				for(int u=0;u<5;++u){strip(u,-5,3);strip(u,-4,3);}
				continue;
			}
			if(geometry>=NetherBridgeGeometry::StairsAndEnds && p.kind==Kind::Room) {
				// NBRoomCrossing @ 0xd4415c. The three-block opening is framed
				// by a fence lintel and a brick coping, not a full ceiling.
				for(int u=0;u<7;++u)for(int w=0;w<7;++w) {
					support(u,w,-3);set(u,-2,w,112);set(u,-1,w,112);
					const bool side=u==0 || u==6,end=w==0 || w==6;
					const bool pier=(side && (w<2 || w>4)) || (end && (u<2 || u>4));
					const bool passage=side?connected(u==6?1:3):end && connected(w==6?0:2);
					for(int v=0;v<=5;++v) {
						const int id=!(side || end)?0:pier || !passage || v==4?112:v==3?113:0;
						set(u,v,w,id);
					}
				}
				continue;
			}
			if(geometry>=NetherBridgeGeometry::StairsAndEnds && p.kind==Kind::Stairs && p.width==7) {
				// Bridge stair room turns to the side at the upper landing.
				for(int u=0;u<7;++u)for(int w=0;w<7;++w) {
					support(u,w,-3);set(u,-2,w,112);set(u,-1,w,112);
					for(int v=0;v<=8;++v) {
						int id=0;
						if(u==0 || u==6 || w==6 || w==0) {
							if(v<=6)id=112;
							if(w==0 && u>=2 && u<=4 && v<=3)id=v==3?113:0;
							if(v>=1 && v<=3 && ((u==0 && w>=2 && w<=4) || (u==6 && (w==2 || w==4))))id=113;
							if(u==6 && w>=2 && w<=4 && v>=6)id=connected(1)?0:112;
						} else if((w==5 && v<=5-u) || (w<=4 && v==5))id=112;
						set(u,v,w,id);
					}
				}
				continue;
			}
			if(geometry>=NetherBridgeGeometry::StairsAndEnds && p.kind==Kind::Stairs && p.width==5) {
				// The indoor staircase descends six blocks; the entrance step
				// rises toward the preceding piece. Stair data uses world axes.
				constexpr int uphill[]={3,1,2,0};
				for(int w=0;w<10;++w) {
					const int floor=std::max(1,7-w),roof=std::min(13,std::max(floor+5,14-w));
					for(int u=0;u<5;++u) {
						support(u,w,-9);
						for(int v=0;v<=floor;++v)set(u,v-8,w,112);
						for(int v=floor+1;v<roof;++v) {
							const bool side=u==0 || u==4;
							const bool fence=side && !(w&1) && (v==floor+2 || v==floor+3);
							set(u,v-8,w,fence?113:side || (w==9 && !connected(0))?112:0);
						}
						if(w<=6 && u>=1 && u<=3)set(u,floor-7,w,114,uphill[p.dir]);
						set(u,roof-8,w,112);
					}
				}
				continue;
			}
			if(geometry>=NetherBridgeGeometry::Corridors && p.width==5 && p.length==5) {
				// NBCastleSmallCorridor{,Crossing,LeftTurn,RightTurn}Piece
				// @ 0xd478b8, 0xd47ce0, 0xd48754, 0xd48064. Local u increases
				// toward dir+1; mark the wall opposite the selected turn.
				const bool turn=p.kind==Kind::TurnLeft || p.kind==Kind::TurnRight;
				const int outer=p.kind==Kind::TurnLeft?4:0;
				for(int u=0;u<5;++u)for(int w=0;w<5;++w) {
					support(u,w,-3);
					set(u,-2,w,112);set(u,-1,w,112);set(u,4,w,112);
					const bool side=u==0 || u==4, end=w==0 || w==4;
					const bool window=(side && (p.kind==Kind::Corridor || (turn && u==outer)) && (w==1 || w==3)) ||
					                  (turn && w==4 && (u==1 || u==3));
					const bool wall=(side && end) || (side && !connected(u==4?1:3)) || (end && !connected(w==4?0:2));
					for(int v=0;v<4;++v)set(u,v,w,window && (v==1 || v==2)?113:wall?112:0);
				}
				if(p.chest) {
					const int u=outer==4?3:1;
					const auto pos=p.at(u,0,3);
					// The chest is backed by the end wall and faces the entrance.
					constexpr int facing[]={2,4,3,5};
					set(u,0,3,54,facing[p.dir]);
					if(chunk.isAt(pos.x,pos.z) && chunk.getTile(pos.x&15,pos.y,pos.z&15)==54)chunk.generatedNetherChests.push_back(pos);
				}
				continue;
			}
			const bool open=p.kind==Kind::Straight || (p.kind==Kind::Crossing && p.width==19);
			for(int u=0;u<p.width;++u)for(int w=0;w<p.length;++w) {
				const bool wall=u==0||u==p.width-1||w==0||w==p.length-1;const int floor=p.kind==Kind::Stairs?std::min(3,w/2):0;
				for(int v=-2;v<floor;++v)set(u,v,w,112);
				for(int v=floor;v<p.height;++v)set(u,v,w,wall && (!open||v==floor)?112:0);
				if(!open)set(u,p.height,w,112);
				if(wall && w%3==0 && !open)set(u,floor+2,w,113);
			}
			// Only open an exterior wall when an attached piece was accepted.
			// End fillers and unsuccessful branches remain closed.
			for(int side=0;side<4;++side) if(p.exits&(1u<<((p.dir+side)&3))) {
				const int floor=p.kind==Kind::Stairs&&side==0?3:0;
				for(int t=-1;t<=1;++t)for(int v=floor;v<floor+3;++v) {
					if(side%2==0)set(p.width/2+t,v,side==0?p.length-1:0,0);
					else set(side==1?p.width-1:0,v,p.length/2+t,0);
				}
			}
			if(p.kind==Kind::Stairs)for(int w=1;w<p.length && w<7;w+=2)for(int u=1;u<p.width-1;++u)set(u,w/2,w,114,p.dir==0?2:p.dir==1?0:p.dir==2?3:1);
			if(p.kind==Kind::StalkRoom)for(int u=2;u<p.width-2;++u)for(int w=3;w<p.length-2;++w)if(u!=p.width/2){set(u,-1,w,88);set(u,0,w,115,3);}
			if(p.kind==Kind::Throne) {const auto pos=p.at(p.width/2,0,p.length-3);set(p.width/2,0,p.length-3,52);if(chunk.isAt(pos.x,pos.z))chunk.generatedNetherSpawners.push_back(pos);}
			if(p.chest) {const auto pos=p.at(1,0,p.length-2);set(1,0,p.length-2,54,2);if(chunk.isAt(pos.x,pos.z))chunk.generatedNetherChests.push_back(pos);}
		}
	}
}

void placeBranchingNetherFortress(LevelChunk& chunk,uint32_t seed,NetherBridgeGeometry geometry) {
	visitFortress(chunk,seed,geometry,true);
}

void restoreFortressBounds(LevelChunk& chunk,uint32_t seed,NetherBridgeGeometry geometry) {
	visitFortress(chunk,seed,geometry,false);
}
