#include "HugeMushroomTile.h"

#include "../../../client/renderer/TextureAtlasTextureItem.h"

// _ZN16HugeMushroomTileC1EiPK8Materiali @ 0x26e444
HugeMushroomTile::HugeMushroomTile(int id, const Material* material, int type)
	: Tile(id, material),
	  tex0(),
	  tex1(),
	  tex2(),
	  tex3(),
	  mushroomType(type)
{
	TextureAtlasTextureItem item = getTextureItem("mushroom_block");
	tex0 = item[0];
	tex1 = item[1];
	tex2 = item[2];
	tex3 = item[3];
	tex = tex0;
}

// _ZN16HugeMushroomTile10getTextureEai @ 0x2548a4
TextureUVCoordinateSet* HugeMushroomTile::getTexture(int face, int data)
{
	bool top = (face > 1);
	if (data != 10) top = false;

	if (!top) {
		if ((data >= 1 && data <= 9 &&
		     (face == 1 || (data <= 3 && face == 2))) ||
		    (data >= 7 && data <= 9 && face == 3)) {
			return &tex3;
		}
		if ((data == 4 || data == 1 || data == 7) && face == 4) return &tex3;
		if (((data == 6 || data == 3 || data == 9) && face == 5) || data == 14) {
			return &tex3;
		}
		if (data != 15) return &tex2;
	}
	return &tex1;
}

// _ZN16HugeMushroomTile11getResourceEiP6Random @ 0x2526e0
int HugeMushroomTile::getResource(int, Random*)
{
	Tile* mushroom = mushroomType ? Tile::redMushroom : Tile::brownMushroom;
	return mushroom ? mushroom->id : id;
}

// _ZN16HugeMushroomTile16getResourceCountEP6Random @ 0x25bff4
int HugeMushroomTile::getResourceCount(Random* random)
{
	// 0x25c0e6..0x25c0ec: max(0, raw % 10 - 7), not a uniform 0..2.
	const int roll=random->nextInt(10);
	return roll>7 ? roll-7 : 0;
}
