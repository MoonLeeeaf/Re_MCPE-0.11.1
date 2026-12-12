#include "Level.h"
#include "ChunkSource.h"
#include "LevelChunk.h"
#include "TileSource.h"
#include "../entity/player/Player.h"
#include "tile/LiquidTile.h"
#include "tile/Tile.h"

void Level::tickTileParticles()
{
	const auto* viewer=getLocalPlayer();
	if (!viewer || !chunkSource || !tileSource) return;
	const TilePos center(Vec3(viewer->posX,viewer->posY,viewer->posZ));
	for (int i=0;i<128;++i) {
		const TilePos pos(center.x+particleRandom.nextInt(17)-8,center.y+particleRandom.nextInt(17)-8,
		                  center.z+particleRandom.nextInt(17)-8);
		if (pos.y<0 || pos.y>=LevelChunk::HEIGHT) continue;
		const auto* chunk=chunkSource->getExistingChunk(ChunkPos(pos.x>>4,pos.z>>4));
		if (!chunk) continue;
		auto* tile=Tile::tiles[chunk->getTile(pos.x&15,pos.y,pos.z&15)];
		if (tile && (tile==Tile::redStoneOre_lit || tile==Tile::furnace_lit || tile==Tile::torch || tile==Tile::fire ||
		             tile==Tile::lava || tile==Tile::calmLava))
			tile->animateTick(tileSource,pos.x,pos.y,pos.z,&particleRandom);
	}
}

void Level::tickLiquidDrip(Particle& drip)
{
	// DripParticle hangs for 40 ticks before falling freely.
	drip.velocity.y-=.06f;
	if (drip.age<=40) drip.velocity.y*=.02f;
	drip.pos=drip.pos+drip.velocity;
	drip.velocity.y*=.98f;
	const TilePos cell(drip.pos);
	if (!tileSource) return;
	const auto* material=tileSource->getMaterial(cell.x,cell.y,cell.z);
	if (material->blocksMotion() || (material->isLiquid() &&
	    drip.pos.y<cell.y+LiquidTile::surfaceHeight(*tileSource,cell.x,cell.y,cell.z)))
		drip.age=drip.life;
}
