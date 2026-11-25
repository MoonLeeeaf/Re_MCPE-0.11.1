#include "GravelTile.h"

// _ZN10GravelTile11getResourceEiP6Random @ 0x1d1f30
int GravelTile::getResource(int, Random* random)
{
	if (random->nextInt(10) == 0) {
		return Item::flint ? Item::flint->id : 0;
	}
	return id;
}
