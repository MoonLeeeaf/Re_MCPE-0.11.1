#include "FarmTile.h"

#include "../TileSource.h"
#include "../Level.h"

// _ZN8FarmTileC1Ei @ 0x2cd908
FarmTile::FarmTile(int id)
	: Tile(id, Material::dirt),
	  sideTex(),
	  wetTopTex(),
	  dryTopTex()
{
	sideTex = getTextureUVCoordinateSet("dirt", 0);
	// FarmTile constructor @ 0x2cd908: wet at +172 uses frame 0.
	wetTopTex = getTextureUVCoordinateSet("farmland", 0);
	dryTopTex = getTextureUVCoordinateSet("farmland", 1);
	tex = sideTex;
	faceRandomizeMask = 3;
	setShape(0.f, 0.f, 0.f, 1.f, .9375f, 1.f);
	Tile::shouldTick[id] = true;
}

// _ZN8FarmTile10getTextureEai @ 0x2b03f4
TextureUVCoordinateSet* FarmTile::getTexture(int face, int data)
{
	if (face == 1) {
		return data > 0 ? &wetTopTex : &dryTopTex;
	}
	return &sideTex;
}

// _ZN8FarmTile11getResourceEiP6Random @ 0x2b0414
int FarmTile::getResource(int, Random* random)
{
	return Tile::dirt ? Tile::dirt->getResource(0, random) : id;
}

// _ZN8FarmTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x2b16a0
AABB* FarmTile::getAABB(TileSource*, int x, int y, int z, AABB& out,
                        int, bool, int)
{
	out.set(0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
	out.move((float)x, (float)y, (float)z);
	return &out;
}

// _ZN8FarmTile15neighborChangedEP10TileSourceiiiiii @ 0x2b32d8
void FarmTile::neighborChanged(TileSource* level, int x, int y, int z,
                               int, int, int)
{
	const Material* above = level->getMaterial(x, y + 1, z);
	if (above && above->isSolid()) {
		level->setTile(x, y, z, (TileID)(Tile::dirt ? Tile::dirt->id : 0), 3);
	}
}

// _ZN8FarmTile6fallOnEP10TileSourceiiiP6Entityf @ 0x2b86a0
void FarmTile::fallOn(TileSource* source, int x, int y, int z, Entity*, float distance)
{
	if (distance <= .5f || source->getLevel()->isClientSide || source->getTile(x,y,z) != id) return;
	if (source->getLevel()->getRandom().nextFloat() < distance - .5f)
		source->setTile(x,y,z,static_cast<TileID>(Tile::dirt->id),3);
}

// _ZN8FarmTile12isUnderCropsEP10TileSourceiii @ 0x2cdad4
bool FarmTile::isUnderCrops(TileSource* level, int x, int y, int z)
{
	int above = level->getTile(x, y + 1, z);
	const auto* crop = above > 0 ? Tile::tiles[above] : nullptr;
	return crop && (crop == Tile::crops || crop == Tile::carrots || crop == Tile::potatoes ||
	                crop == Tile::beetroot || crop == Tile::pumpkinStem || crop == Tile::melonStem);
}

// _ZN8FarmTile11isNearWaterEP10TileSourceiii @ 0x2cdb08
bool FarmTile::isNearWater(TileSource* level, int x, int y, int z)
{
	for (int dx = -4; dx <= 4; ++dx) {
		for (int dy = 0; dy <= 1; ++dy) {
			for (int dz = -4; dz <= 4; ++dz) {
				if (level->getMaterial(x + dx, y + dy, z + dz) == Material::water) {
					return true;
				}
			}
		}
	}
	return false;
}

// _ZN8FarmTile4tickEP10TileSourceiiiP6Random @ 0x2cdb88
void FarmTile::tick(TileSource* level, int x, int y, int z, Random*)
{
	if (isNearWater(level, x, y, z)) {
		level->setTileAndData(x, y, z, (TileID)id, 7, 2);
		return;
	}

	int data = level->getData(x, y, z);
	if (data > 0) {
		level->setTileAndData(x, y, z, (TileID)id, data - 1, 2);
	} else if (!isUnderCrops(level, x, y, z)) {
		level->setTile(x, y, z, (TileID)(Tile::dirt ? Tile::dirt->id : 0), 3);
	}
}
