#include "LeafTile.h"

#include "../TileSource.h"
#include "../TilePos.h"

// _ZN8LeafTileC2EiRKSs @ 0x2367e0
LeafTile::LeafTile(int id, const std::string& name)
	: Tile(id, name, Material::leaves),
	  fancy(false),
	  decayCounter(0),
	  fancy2(false),
	  tex()
{
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	Tile::shouldTick[id] = true;
	faceRandomizeMask = 3;
	renderLayer = 3;
	tileType = 6;
}

// _ZN8LeafTile11getResourceEiP6Random @ 0x196144
int LeafTile::getResource(int, Random*)
{
	return Tile::sapling ? Tile::sapling->id : 0;
}

// _ZN8LeafTile25getSpawnResourcesAuxValueEi @ 0x20d930
int LeafTile::getSpawnResourcesAuxValue(int data)
{
	return data & 3;
}

// _ZN8LeafTile16getResourceCountEP6Random @ 0x21a948
int LeafTile::getResourceCount(Random* random)
{
	return random->nextInt(20) == 0 ? 1 : 0;
}

// _ZN8LeafTile21onGraphicsModeChangedEbb @ 0x20e084
void LeafTile::onGraphicsModeChanged(bool fancy_, bool)
{
	fancy = fancy_;
	fancy2 = fancy_;
	fancyGraphics = fancy_;
	renderLayer = fancy_ ? 3 : 2;
}

// _ZN8LeafTile8setFancyEb @ 0x2368ac
void LeafTile::setFancy(bool fancy_)
{
	fancy = fancy_;
	fancy2 = fancy_;
}

// _ZN8LeafTile14isDeepLeafTileER10TileSourceRK7TilePos @ 0x2366b0
bool LeafTile::isDeepLeafTile(TileSource& level, const TilePos& pos)
{
	// Simplified: a leaf is "deep" when surrounded by other leaves/translucent
	// blocks. The exact six-neighbour test is in the decompile.
	int dx[6] = { 0, 0, 0, 0, -1, 1 };
	int dy[6] = { -1, 1, 0, 0, 0, 0 };
	int dz[6] = { 0, 0, -1, 1, 0, 0 };
	for (int i = 0; i < 6; ++i) {
		int id = level.getTile(pos.x + dx[i], pos.y + dy[i], pos.z + dz[i]);
		if (i == 5) {
			return (Tile::topSnow && id == Tile::topSnow->id) ||
			       (Tile::leaves && id == Tile::leaves->id) ||
			       (Tile::leaves2 && id == Tile::leaves2->id) ||
			       Tile::translucency[id] <= 0.0f;
		}
		if (!Tile::tiles[id] || Tile::translucency[id] > 0.0f) {
			return false;
		}
	}
	return false;
}

// _ZN8LeafTile8runDecayER10TileSourceRK7TilePos @ 0x236be4
void LeafTile::runDecay(TileSource& level, const TilePos& pos)
{
	// TODO(reconstruction): 9x9x9 decay scan and leaf distance recomputation
	// (decompile at 0x236be4).
	(void)level; (void)pos;
}

// _ZN8LeafTile3dieEP10TileSourceiii @ 0x2368b8
void LeafTile::die(TileSource* level, int x, int y, int z)
{
	int data = level->getData(x, y, z);
	spawnResources(level, x, y, z, data, 1.0f);
	level->setTile(x, y, z, TileID::AIR, 3);
}

// _ZN8LeafTile4tickEP10TileSourceiiiP6Random @ 0x2368ec
void LeafTile::tick(TileSource*, int, int, int, Random*)
{
	// TODO(reconstruction): decay timing is driven by runDecay and the
	// LeafTile::decayCounter field in 0.11.1.
}

// _ZN8LeafTile14spawnResourcesEP10TileSourceiiiif @ 0x21ae18
void LeafTile::spawnResources(TileSource* level, int x, int y, int z, int data, float odds)
{
	Tile::spawnResources(level, x, y, z, data, odds);
}

// _ZN8LeafTile13playerDestroyEP6Playeriiii @ 0x20fb80
void LeafTile::playerDestroy(Player*, int, int, int, int)
{
}

// _ZN8LeafTile8getColorEP10TileSourceiii @ 0x20f05c
int LeafTile::getColor(TileSource*, int, int, int)
{
	return Tile::grass ? Tile::grass->getColor(0) : -1;
}
