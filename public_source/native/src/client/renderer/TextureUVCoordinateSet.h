#ifndef NET_MINECRAFT_CLIENT_RENDERER__TEXTUREUVCOORDINATESET_H__
#define NET_MINECRAFT_CLIENT_RENDERER__TEXTUREUVCOORDINATESET_H__

// Reconstructed from class_TextureUVCoordinateSet_part1.c (0.11.1).
//
// 0.11.1 addition: 0.6.1 tiles stored a plain `int tex`; 0.11.1 stores a
// 32-byte TextureUVCoordinateSet (8 x 4 bytes) inside Tile at offset 36.
//
// Layout (from the constructor, which writes result[0..7]):
//     0  float u0
//     4  float v0
//     8  float u1
//     12 float v1
//     16 float textureWidth
//     20 float textureHeight
//     24 int   tileIndex
//     28 int   file            (TextureFile enum)
//
// `fix()` recomputes the horizontal UVs for the tile index packed into the
// terrain atlas: the atlas is 32 tiles wide and 1/16 of a tile is trimmed off
// each side to avoid bleeding.

class TextureUVCoordinateSet
{
public:
	// 0.11.1: the atlas a coordinate set belongs to. Only the values used by
	// the reconstructed code are named; the numeric values come from the
	// `TextureFile` argument of the TextureUVCoordinateSet constructor calls
	// in Tile::initTiles() (0 = terrain, 1 = items, ...).
	enum TextureFile {
		TERRAIN = 0,
		ITEM    = 1
	};

	// _ZN22TextureUVCoordinateSetC1Ev @ 0x25e500
	TextureUVCoordinateSet()
		: u0(0),
		  v0(0),
		  u1(0),
		  v1(0),
		  textureWidth(0),
		  textureHeight(0),
		  tileIndex(-1),
		  file(TERRAIN)
	{
	}

	// _ZN22TextureUVCoordinateSetC1Effffffi11TextureFile @ 0x25e2b4
	TextureUVCoordinateSet(float u0_, float v0_, float u1_, float v1_,
	                       float textureWidth_, float textureHeight_,
	                       int tileIndex_, TextureFile file_)
		: u0(u0_),
		  v0(v0_),
		  u1(u1_),
		  v1(v1_),
		  textureWidth(textureWidth_),
		  textureHeight(textureHeight_),
		  tileIndex(tileIndex_),
		  file(file_)
	{
	}

	// _ZN22TextureUVCoordinateSet3fixEv @ 0x25e260
	TextureUVCoordinateSet& fix() {
		float inv = 1.0f / textureWidth;
		int x = 16 * (tileIndex % 32);
		u1 = (float)(x + 16) * inv - inv * 0.0625f;
		u0 = inv * 0.0625f + (float)x * inv;
		return *this;
	}

	float u0;
	float v0;
	float u1;
	float v1;
	float textureWidth;
	float textureHeight;
	int tileIndex;
	TextureFile file;
};

#endif /*NET_MINECRAFT_CLIENT_RENDERER__TEXTUREUVCOORDINATESET_H__*/
