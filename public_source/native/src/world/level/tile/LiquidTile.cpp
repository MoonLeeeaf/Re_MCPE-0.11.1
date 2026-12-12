#include "LiquidTile.h"

#include "../TileSource.h"
#include "../Level.h"
#include "../TileTickingQueue.h"
#include "../../phys/Vec3.h"
#include "../../Facing.h"
#include <cmath>

// _ZN10LiquidTileC2EiPK8MaterialRKSsS4_ @ 0x2d0dd0
LiquidTile::LiquidTile(int id, const Material* material, const std::string& stillName,
                       const std::string& flowName)
	: Tile(id, stillName, material),
	  stillTex(getTextureUVCoordinateSet(stillName, 0)),
	  flowTex(getTextureUVCoordinateSet(flowName, 0)),
	  textures(getTextureItem(stillName))
{
	isReplaceable = true;
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	tileType = 11;
	isLiquid = true;
	renderShape = SHAPE_WATER;
	renderLayer = (material == Material::water) ? 1 : 2;
}

// _ZN10LiquidTile7mayPickEib @ 0x2afc1c
bool LiquidTile::mayPick(int data, bool liquid)
{
	return data == 0 && liquid;
}

// _ZN10LiquidTile12getTickDelayEv @ 0x2afc28
int LiquidTile::getTickDelay()
{
	if (material == Material::water) return 5;
	if (material == Material::lava) return 30;
	return 0;
}

// _ZN10LiquidTile14isPathfindableEP10TileSourceiii @ 0x2afc58
bool LiquidTile::isPathfindable(TileSource*, int, int, int)
{
	return material != Material::lava;
}

// _ZN10LiquidTile16getResourceCountEP6Random @ 0x2afc74
int LiquidTile::getResourceCount(Random*)
{
	return 0;
}

// _ZN10LiquidTile11getResourceEiP6Random @ 0x2afc78
int LiquidTile::getResource(int, Random*)
{
	return 0;
}

// _ZN10LiquidTile10getTextureEa @ 0x2afc7c
TextureUVCoordinateSet* LiquidTile::getTexture(int face)
{
	return face > 1 ? &flowTex : &stillTex;
}

// _ZN10LiquidTile13getTextureNumEi @ 0x2b0f48
TextureUVCoordinateSet* LiquidTile::getTextureNum(int index)
{
	if (index < 0 || index >= textures.uvCount()) index = 0;
	return &textures[index];
}

// _ZN10LiquidTile17getHeightFromDataEi @ 0x2c28c4
float LiquidTile::getHeightFromData(int data)
{
	return (data >= 8 ? 1 : data+1) * .11111f;
}

float LiquidTile::surfaceHeight(const TileSource& source, int x, int y, int z)
{
	const auto* material = source.getMaterial(x,y,z);
	if (source.getMaterial(x,y+1,z) == material) return 1.f;
	const int data = source.getData(x,y,z);
	return 1.f-(data >= 8 ? 1 : data+1)*.11111f;
}

// LiquidTile::animateTick @ 0x2b9e28.
void LiquidTile::animateTick(TileSource* source,int x,int y,int z,Random* rng)
{
	auto& level=*source->getLevel();
	if (material==Material::water && rng->nextInt(64)==0) {
		const int depth=source->getData(x,y,z);
		if (depth>=1 && depth<=7) {
			const float volume=.75f+.25f*rng->nextFloat();
			const float pitch=.5f+rng->nextFloat();
			level.playSound(x+.5f,y+.5f,z+.5f,"liquid.water",volume,pitch);
		}
	}
	if (material==Material::lava && source->getMaterial(x,y+1,z)==Material::air &&
	    !source->isSolidRenderTile(x,y+1,z) && rng->nextInt(100)==0) {
		const float px=x+rng->nextFloat(), pz=z+rng->nextFloat();
		level.addParticle(Level::ParticleKind::LavaSplash,Vec3(px,y+surfaceHeight(*source,x,y,z),pz),Vec3());
	}
	if (rng->nextInt(10)==0 && source->isTopSolidBlocking(x,y-1,z) &&
	    !source->getMaterial(x,y-2,z)->blocksMotion()) {
		const float px=x+rng->nextFloat(), pz=z+rng->nextFloat();
		level.addParticle(material==Material::water ? Level::ParticleKind::WaterDrip : Level::ParticleKind::LavaDrip,
		                  Vec3(px,y-1.05f,pz),Vec3());
	}
}

bool LiquidTile::isWaterAt(const TileSource& source, float x, float y, float z)
{
	const int bx=int(std::floor(x)), by=int(std::floor(y)), bz=int(std::floor(z));
	return source.getMaterial(bx,by,bz)==Material::water && y < by+surfaceHeight(source,bx,by,bz);
}

float LiquidTile::cornerHeight(const TileSource& source, const Material* material, int x, int y, int z)
{
	float sum = 0.f;
	int weight = 0;
	for (int dx : {-1,0}) for (int dz : {-1,0}) {
		const int px=x+dx,pz=z+dz;
		if (source.getMaterial(px,y+1,pz) == material) return 1.f;
		if (source.getMaterial(px,y,pz) == material) {
			const int data = source.getData(px,y,pz);
			const int n = data == 0 || data >= 8 ? 11 : 1;
			sum += n*(data >= 8 ? 1 : data+1)*.11111f;
			weight += n;
		} else if (!source.getMaterial(px,y,pz)->isSolid()) { ++weight; sum += 1.f; }
	}
	return weight ? 1.f-sum/weight : 0.f;
}

// LiquidTile::getFlow @ 0x2c2f24.
Vec3 LiquidTile::getFlow(const TileSource& source,int x,int y,int z) const
{
	const auto depth = [&](int px,int py,int pz) {
		if (source.getMaterial(px,py,pz) != material) return -1;
		const int data = source.getData(px,py,pz);
		return data >= 8 ? 0 : data;
	};
	const int data = source.getData(x,y,z), center = data >= 8 ? 0 : data;
	Vec3 flow(0,0,0);
	bool touchesWall = false;
	for (int face=2;face<6;++face) {
		const int dx=Facing::STEP_X[face],dz=Facing::STEP_Z[face];
		const int nx=x+dx,nz=z+dz;
		const int adjacent = depth(nx,y,nz);
		int difference = 0;
		if (adjacent >= 0) difference = adjacent-center;
		else if (!source.getMaterial(nx,y,nz)->blocksMotion()) {
			const int below = depth(nx,y-1,nz);
			if (below >= 0) difference = below+8-center;
		}
		flow.x += dx*difference;
		flow.z += dz*difference;
		touchesWall |= source.isSolidBlockingTile(nx,y,nz) || source.isSolidBlockingTile(nx,y+1,nz);
	}
	if (data >= 8 && touchesWall) flow = flow.normalized() + Vec3(0,-6,0);
	return flow.normalized();
}

// Level::checkAndHandleWater @ 0x264a5c sums each intersecting tile's flow.
bool LiquidTile::getWaterContact(const TileSource& source,const AABB& box,Vec3* flow)
{
	bool wet = false;
	Vec3 sum(0,0,0);
	for (int x=int(std::floor(box.x0));x<int(std::ceil(box.x1));++x)
		for (int y=int(std::floor(box.y0));y<int(std::ceil(box.y1));++y)
			for (int z=int(std::floor(box.z0));z<int(std::ceil(box.z1));++z) {
				auto* liquid = dynamic_cast<LiquidTile*>(source.getTilePtr(x,y,z));
				if (!liquid || liquid->material != Material::water) continue;
				wet = true;
				if (flow) sum += liquid->getFlow(source,x,y,z);
			}
	if (flow) *flow = sum.normalized();
	return wet;
}

// LiquidTile::_solidify @ 0x2c2db4 and onPlace @ 0x2c2e7c.
bool LiquidTile::solidifyLava(TileSource& source,int x,int y,int z) const
{
	if (material != Material::lava || source.getLevel()->isClientSide || source.getMaterial(x,y,z) != material) return false;
	const int data = source.getData(x,y,z);
	if (data > 4) return false;
	for (int face = Facing::UP; face <= Facing::EAST; ++face) {
		if (source.getMaterial(x+Facing::STEP_X[face],y+Facing::STEP_Y[face],z+Facing::STEP_Z[face]) != Material::water) continue;
		const auto* tile = data == 0 ? Tile::obsidian : Tile::stoneBrick;
		if (!source.setTile(x,y,z,static_cast<TileID>(tile->id),3)) return false;
		const auto* queue = source.getTickQueue(TilePos(x,y,z));
		if (!queue || !queue->ticking) emitFizz(source,TilePos(x,y,z));
		return true;
	}
	return false;
}

// LiquidTile::_emitFizzParticle @ 0x2c2a48.
void LiquidTile::emitFizz(TileSource& source,const TilePos& pos)
{
	auto& level=*source.getLevel();
	auto& rng=level.getParticleRandom();
	const float a=rng.nextFloat(), b=rng.nextFloat();
	level.playSound(pos.x+.5f,pos.y+.5f,pos.z+.5f,"random.fizz",.5f,2.6f+.8f*(a-b));
	for (int i=0;i<8;++i) {
		const float x=pos.x+rng.nextFloat(), z=pos.z+rng.nextFloat();
		level.addParticle(Level::ParticleKind::LargeSmoke,Vec3(x,pos.y+1.2f,z),Vec3());
	}
}

AABB* LiquidTile::getShape(TileSource*, int, int, int, AABB& out, bool)
{
	out.set(0,0,0,1,1,1);
	return &out;
}

// _ZN10LiquidTile8getDepthEP10TileSourceiii @ 0x2c2d38
int LiquidTile::getDepth(TileSource* level, int x, int y, int z)
{
	return level->getMaterial(x,y,z) == material ? level->getData(x,y,z) : -1;
}

// _ZN10LiquidTile16getRenderedDepthEP10TileSourceiii @ 0x2c2d74
int LiquidTile::getRenderedDepth(TileSource* level, int x, int y, int z)
{
	int depth = getDepth(level, x, y, z);
	if (depth >= 8) depth = 0;
	return depth;
}

// _ZN10LiquidTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x2b2ed0
AABB* LiquidTile::getAABB(TileSource* level, int x, int y, int z, AABB& out,
                          int unknown1, bool unknown2, int)
{
	if (!unknown2) return const_cast<AABB*>(&AABB::EMPTY);
	(void)level; (void)unknown1;
	out.set(x,y,z,x+1.f,y+1.f,z+1.f);
	return &out;
}

// _ZN10LiquidTile13getBrightnessEP10TileSourceiii @ 0x2c29fc
float LiquidTile::getBrightness(TileSource* level, int x, int y, int z)
{
	return Tile::getBrightness(level, x, y, z);
}
