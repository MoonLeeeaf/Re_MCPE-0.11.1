#include "LightGemTile.h"

// _ZN12LightGemTile11getResourceEiP6Random @ 0x20dd1c
int LightGemTile::getResource(int, Random*)
{
	return Item::yellowDust ? Item::yellowDust->id : 0;
}

// _ZN12LightGemTile16getResourceCountEP6Random @ 0x21a810
int LightGemTile::getResourceCount(Random* random)
{
	return random->nextInt(3) + 2;
}
