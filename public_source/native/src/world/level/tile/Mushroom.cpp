#include "Mushroom.h"

#include "../TileSource.h"
#include "../TilePos.h"

// _ZN8MushroomC1EiRKSs @ 0x2698b8
Mushroom::Mushroom(int id, const std::string& name)
	: BushTile(id, name, Material::plant)
{
	setShape(0.3f, 0.0f, 0.3f, 0.7f, 0.4f, 0.7f);
	Tile::shouldTick[id] = true;
	renderLayer = 0;
	renderShape = 65;
}

// _ZN8Mushroom10mayPlaceOnEi @ 0x252380
bool Mushroom::mayPlaceOn(int tileId)
{
	return Tile::solid[tileId];
}

// _ZN8Mushroom8mayPlaceEP10TileSourceiiia @ 0x254968
bool Mushroom::mayPlace(TileSource* level, int x, int y, int z, uint8_t face)
{
	return BushTile::mayPlace(level, x, y, z, face) && canSurvive(level, x, y, z);
}

// _ZN8Mushroom10canSurviveEP10TileSourceiii @ 0x2553e8
bool Mushroom::canSurvive(TileSource* level, int x, int y, int z)
{
	if (y > 127) return false;
	if (y <= 0) return false;

	int below = level->getTile(x, y - 1, z);
	if ((Tile::podzol && below == Tile::podzol->id) ||
	    (Tile::mycelium && below == Tile::mycelium->id)) {
		return true;
	}
	int light = level->getRawBrightness(x, y, z, true);
	return light <= 12 && mayPlaceOn(below);
}

void Mushroom::tick(TileSource* level, int x, int y, int z, Random* random)
{
	BushTile::tick(level, x, y, z, random);
	// TODO(reconstruction): mushroom spread / giant mushroom growth.
}

int Mushroom::onFertilized(TileSource* level, int x, int y, int z)
{
	// TODO(reconstruction): grow giant mushroom with random.
	(void)level; (void)x; (void)y; (void)z;
	return 0;
}

bool Mushroom::growTree(TileSource*, const TilePos&, Random&)
{
	return false;
}
