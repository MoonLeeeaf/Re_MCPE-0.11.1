#include "BookshelfTile.h"

// _ZN13BookshelfTile10getTextureEa @ 0x1c1738
TextureUVCoordinateSet* BookshelfTile::getTexture(int face)
{
	if (face > 1) {
		return &tex;
	}
	return &woodTex;
}

// _ZN13BookshelfTile16getResourceCountEP6Random @ 0x1c1744
int BookshelfTile::getResourceCount(Random*)
{
	return 3;
}

// _ZN13BookshelfTile11getResourceEiP6Random @ 0x1c1748
int BookshelfTile::getResource(int, Random*)
{
	return Item::book ? Item::book->id : 0;
}
