#include "OreTile.h"

// _ZN7OreTile11getResourceEiP6Random @ 0x1c183c
int OreTile::getResource(int, Random*)
{
	int result = id;
	if (Tile::coalOre && Tile::coalOre->id == result) return Item::coal ? Item::coal->id : 0;
	if (Tile::diamondOre && Tile::diamondOre->id == result) return Item::diamond ? Item::diamond->id : 0;
	if (Tile::lapisOre && Tile::lapisOre->id == result) return Item::dye_powder ? Item::dye_powder->id : 0;
	if (Tile::emeraldOre && Tile::emeraldOre->id == result) return Item::emerald ? Item::emerald->id : 0;
	if(result==153) return Item::netherQuartz?Item::netherQuartz->id:0;
	return result;
}

// _ZN7OreTile25getSpawnResourcesAuxValueEi @ 0x1c18d4
int OreTile::getSpawnResourcesAuxValue(int)
{
	return (Tile::lapisOre && Tile::lapisOre->id == id) ? 4 : 0;
}

// _ZN7OreTile16getResourceCountEP6Random @ 0x1d1c30
int OreTile::getResourceCount(Random* random)
{
	return Tile::lapisOre && Tile::lapisOre->id == id ? random->nextInt(5) + 4 : 1;
}
