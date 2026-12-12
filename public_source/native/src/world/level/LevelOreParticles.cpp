#include "Level.h"
#include "ChunkSource.h"
#include "LevelChunk.h"
#include "../entity/player/Player.h"
#include "tile/Tile.h"

void Level::tickRedstoneOreParticles()
{
	const auto* viewer=getLocalPlayer();
	if (!viewer || !chunkSource || !tileSource || !Tile::redStoneOre_lit) return;
	const TilePos center(Vec3(viewer->posX,viewer->posY,viewer->posZ));
	for (int i=0;i<128;++i) {
		const TilePos pos(center.x+particleRandom.nextInt(17)-8,center.y+particleRandom.nextInt(17)-8,
		                  center.z+particleRandom.nextInt(17)-8);
		if (pos.y<0 || pos.y>=LevelChunk::HEIGHT) continue;
		const auto* chunk=chunkSource->getExistingChunk(ChunkPos(pos.x>>4,pos.z>>4));
		if (chunk && chunk->getTile(pos.x&15,pos.y,pos.z&15)==Tile::redStoneOre_lit->id)
			Tile::redStoneOre_lit->animateTick(tileSource,pos.x,pos.y,pos.z,&particleRandom);
	}
}
