#include "Sapling.h"

#include "../TileSource.h"
#include "../TilePos.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"

// _ZN7SaplingC2EiRKSs @ 0x1ed460
Sapling::Sapling(int id, const std::string& name)
	: BushTile(id, name, Material::plant),
	  tex0(), tex2(), tex1(), tex3(), tex4(), tex5()
{
	TextureAtlasTextureItem item = getTextureItem("sapling");
	tex0 = item[0];
	tex1 = item[1];
	tex2 = item[2];
	tex3 = item[3];
	tex4 = item[4];
	tex5 = item[5];
	setShape(0.1f, 0.0f, 0.1f, 0.9f, 0.8f, 0.9f);
	Tile::shouldTick[id] = true;
	tex = tex0;
}

// _ZN7Sapling10getTextureEai @ 0x1c2de8
TextureUVCoordinateSet* Sapling::getTexture(int, int data)
{
	switch (data & 7) {
	case 1: return &tex1;
	case 2: return &tex2;
	case 3: return &tex3;
	case 4: return &tex4;
	case 5: return &tex5;
	default: return &tex0;
	}
}

// _ZN7Sapling25getSpawnResourcesAuxValueEi @ 0x1c2de0
int Sapling::getSpawnResourcesAuxValue(int data)
{
	return data & 7;
}

// _ZN7Sapling9isSaplingEP10TileSourceRK7TilePosi @ 0x1ed5fc
bool Sapling::isSapling(TileSource* level, const TilePos& pos, int data)
{
	return level->getTile(pos) == (int)id && data == (level->getData(pos) & 7);
}

void Sapling::tick(TileSource* level, int x, int y, int z, Random* random)
{
	BushTile::tick(level, x, y, z, random);
	// TODO(reconstruction): random growth into tree.
}

int Sapling::onFertilized(TileSource* level, int x, int y, int z)
{
	// TODO(reconstruction): force tree growth using the tree generators.
	(void)level; (void)x; (void)y; (void)z;
	return 0;
}

bool Sapling::growTree(TileSource*, int, int, int, Random&)
{
	return false;
}

// _ZN7Sapling16generateRedwoodTreeERiS0_RbRK7TilePosP10TileSource
// _ZN7Sapling18generateJungleTree...
// _ZN7Sapling16generateRoofTree...
// (tree generators are reconstructed with the tree feature classes)
