#include "StoneSlabTile.h"

// _ZN13StoneSlabTileC1Eib @ 0x29b8c8
StoneSlabTile::StoneSlabTile(int id, bool isDoubleSlab_)
	: SlabTile(id, "wood", isDoubleSlab_, Material::stone),
	  tex()
{
	tex[0] = getTextureUVCoordinateSet("stone_slab", 0);
	tex[1] = getTextureUVCoordinateSet("stone_slab", 1);
	tex[2] = getTextureUVCoordinateSet("sandstone", 3);
	tex[3] = getTextureUVCoordinateSet("sandstone", 3);
	tex[4] = getTextureUVCoordinateSet("sandstone", 0);
	tex[5] = getTextureUVCoordinateSet("planks", 0);
	tex[6] = getTextureUVCoordinateSet("cobblestone", 0);
	tex[7] = getTextureUVCoordinateSet("brick", 0);
	tex[8] = getTextureUVCoordinateSet("stonebrick", 0);
	tex[9] = getTextureUVCoordinateSet("quartz_block", 0);
}

// _ZN13StoneSlabTile10getTextureEai @ 0x287060
TextureUVCoordinateSet* StoneSlabTile::getTexture(int face, int data)
{
	switch (data & 7) {
	case 0:
		return face > 1 ? &tex[1] : &tex[0];
	case 1:
		if (face == 0) return &tex[3];
		if (face == 1) return &tex[2];
		return &tex[4];
	case 2:
		return &tex[5];
	case 3:
		return &tex[6];
	case 4:
		return &tex[7];
	case 5:
		return &tex[8];
	case 6:
		return &tex[9];
	default:
		return &tex[0];
	}
}

// _ZN13StoneSlabTile10getTextureEa @ 0x2870bc
TextureUVCoordinateSet* StoneSlabTile::getTexture(int face)
{
	return getTexture(face, 0);
}

// _ZN13StoneSlabTile11getResourceEiP6Random @ 0x2870c8
int StoneSlabTile::getResource(int data, Random*)
{
	if ((data & 7) == 2) {
		return Tile::woodSlabHalf ? Tile::woodSlabHalf->id : id;
	}
	return Tile::stoneSlabHalf ? Tile::stoneSlabHalf->id : id;
}

// _ZN13StoneSlabTile25getSpawnResourcesAuxValueEi @ 0x2870f8
int StoneSlabTile::getSpawnResourcesAuxValue(int data)
{
	int result = data & 7;
	return result == 2 ? 0 : result;
}
