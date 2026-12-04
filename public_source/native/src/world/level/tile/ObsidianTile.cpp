#include "ObsidianTile.h"

// _ZN12ObsidianTile16getResourceCountEP6Random @ 0x1c1820
int ObsidianTile::getResourceCount(Random*)
{
	return 1;
}

// _ZN12ObsidianTile11getResourceEiP6Random @ 0x1c1824
int ObsidianTile::getResource(int, Random*)
{
	return Tile::obsidian ? Tile::obsidian->id : id;
}

// _ZN12ObsidianTile13poofParticlesEP10TileSourceiii @ 0x1ea168
void ObsidianTile::poofParticles(TileSource*, int, int, int)
{
	// TODO(reconstruction): Level particle spawn (deferred with Level).
}

// _ZN12ObsidianTile11animateTickEP10TileSourceiiiP6Random @ 0x1ea4d8
void ObsidianTile::animateTick(TileSource* level, int x, int y, int z, Random* random)
{
	if ((random->nextInt() & 0xFF) == 0) {
		poofParticles(level, x, y, z);
	}
}
