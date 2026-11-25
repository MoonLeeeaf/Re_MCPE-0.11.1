#include "ClayTile.h"

// _ZN8ClayTile11getResourceEiP6Random @ 0x1c179c
int ClayTile::getResource(int, Random*)
{
	return Item::clay ? Item::clay->id : 0;
}

// _ZN8ClayTile16getResourceCountEP6Random @ 0x1c17b4
int ClayTile::getResourceCount(Random*)
{
	return 4;
}
