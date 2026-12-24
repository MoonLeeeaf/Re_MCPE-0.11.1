#include "Level.h"
#include "ChunkSource.h"
#include "LevelChunk.h"
#include "TileSource.h"
#include "../entity/MobNavigation.h"
#include "../entity/player/Player.h"
#include "tile/LiquidTile.h"
#include "tile/Tile.h"
#include <cmath>

void Level::tickTileParticles()
{
	const auto* viewer=getLocalPlayer();
	if (!viewer || !chunkSource || !tileSource) return;
	// Ambient lava and fire read neighboring cells too. Particles never
	// justify a synchronous terrain request at the edge of the view.
	TileSource::LoadedChunksOnly loaded(*tileSource);
	const TilePos center(Vec3(viewer->posX,viewer->posY,viewer->posZ));
	for (int i=0;i<128;++i) {
		const TilePos pos(center.x+particleRandom.nextInt(17)-8,center.y+particleRandom.nextInt(17)-8,
		                  center.z+particleRandom.nextInt(17)-8);
		if (pos.y<0 || pos.y>=LevelChunk::HEIGHT) continue;
		const auto* chunk=chunkSource->getExistingChunk(ChunkPos(pos.x>>4,pos.z>>4));
		if (!chunk) continue;
		auto* tile=Tile::tiles[chunk->getTile(pos.x&15,pos.y,pos.z&15)];
		if (tile && (tile==Tile::redStoneOre_lit || tile==Tile::furnace_lit || tile==Tile::torch || tile==Tile::fire ||
		             tile==Tile::lava || tile==Tile::calmLava || tile==Tile::water || tile==Tile::calmWater))
			tile->animateTick(tileSource,pos.x,pos.y,pos.z,&particleRandom);
	}
}

void Level::tickLiquidDrip(Particle& drip)
{
	// DripParticle hangs for 40 ticks before falling freely.
	drip.velocity.y-=.06f;
	if (drip.age<=40) drip.velocity.y*=.02f;
	const float dy=drip.velocity.y;
	if (tileSource && drip.age<drip.life) {
		constexpr float radius=.005f;
		const AABB point(drip.pos.x-radius,drip.pos.y,drip.pos.z-radius,
		                 drip.pos.x+radius,drip.pos.y+radius,drip.pos.z+radius);
		const AABB sweep(point.x0,point.y0+dy,point.z0,point.x1,point.y1,point.z1);
		float clipped=dy;
		for (const auto& box:MobMovement::solidBoxes(*tileSource,sweep))
			clipped=box.clipYCollide(point,clipped);
		if (clipped!=dy) {
			const Vec3 impact=drip.pos+Vec3(0,clipped+.01f,0);
			const bool water=drip.kind==ParticleKind::WaterDrip;
			drip.age=drip.life;
			if (water) addParticle(ParticleKind::WaterSplash,impact,Vec3(0,.045f,0));
			return;
		}
	}
	drip.pos=drip.pos+drip.velocity;
	drip.velocity.y*=.98f;
	const TilePos cell(drip.pos);
	if (!tileSource) return;
	const auto* material=tileSource->getMaterial(cell.x,cell.y,cell.z);
	if (material->blocksMotion() || (material->isLiquid() &&
	    drip.pos.y<cell.y+LiquidTile::surfaceHeight(*tileSource,cell.x,cell.y,cell.z)))
		drip.age=drip.life;
}

void Level::addWaterEntryBubbles(const Entity& entity,const Vec3& velocity)
{
	if (!tileSource) return;
	const auto& box=entity.bb;
	// Entity::baseTick emits a width-scaled burst on entering water.
	const int count=int(std::ceil(1.f+20.f*(box.x1-box.x0)));
	for (int i=0;i<count;++i) {
		const float x=box.x0+(box.x1-box.x0)*particleRandom.nextFloat();
		const float z=box.z0+(box.z1-box.z0)*particleRandom.nextFloat();
		const int bx=int(std::floor(x)), bz=int(std::floor(z));
		for (int y=int(std::floor(box.y0));y<box.y1;++y) {
			if (tileSource->getMaterial(bx,y,bz)!=Material::water) continue;
			const float surface=y+LiquidTile::surfaceHeight(*tileSource,bx,y,bz);
			if (surface<=box.y0) continue;
			addParticle(ParticleKind::Bubble,Vec3(x,surface-.05f,z),
			            Vec3(velocity.x,velocity.y-.2f*particleRandom.nextFloat(),velocity.z));
			break;
		}
	}
}

// Mob::baseTick emits eight bubbles around the entity on a drowning tick.
void Level::addDrowningBubbles(const Entity& entity)
{
	const Vec3 origin(entity.posX,entity.posY,entity.posZ);
	const Vec3 velocity(entity.motionX,entity.motionY,entity.motionZ);
	addDrowningBubbles(origin,velocity);
	if (!isClientSide && drowningBubblesListener) drowningBubblesListener(origin,velocity);
}

void Level::addDrowningBubbles(const Vec3& origin,const Vec3& velocity)
{
	const auto offset=[&] {
		const float a=particleRandom.nextFloat(), b=particleRandom.nextFloat();
		return a-b;
	};
	for (int i=0;i<8;++i) {
		const float x=origin.x+offset(), y=origin.y+offset(), z=origin.z+offset();
		addParticle(ParticleKind::Bubble,Vec3(x,y,z),velocity);
	}
}

void Level::tickBubble(Particle& bubble)
{
	bubble.velocity.y+=.002f;
	bubble.pos=bubble.pos+bubble.velocity;
	bubble.velocity=bubble.velocity*.85f;
	if (!tileSource || !LiquidTile::isWaterAt(*tileSource,bubble.pos.x,bubble.pos.y,bubble.pos.z))
		bubble.age=bubble.life;
}
