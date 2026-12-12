#include "Level.h"
#include "ChunkSource.h"
#include "LevelChunk.h"
#include "../entity/player/Player.h"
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
