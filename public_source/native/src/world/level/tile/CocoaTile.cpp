#include "RotatedPillarTile.h"
#include "CocoaTile.h"

#include "../TileSource.h"
#include "../../item/Item.h"
#include "../../item/ItemInstance.h"
#include "../../Direction.h"

// _ZN9CocoaTileC2Ei @ 0x1f2348
CocoaTile::CocoaTile(int id)
	: Tile(id, Material::plant),
	  textures(getTextureItem("cocoa"))
{
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	Tile::shouldTick[id] = true;
	renderLayer = 0;
	renderShape = 28;
}

// _ZN9CocoaTile10getTextureEa @ 0x1c4170
TextureUVCoordinateSet* CocoaTile::getTexture(int)
{
	return &textures[2];
}

TextureUVCoordinateSet* CocoaTile::getTexture(int, int data)
{
	return getTextureForAge(getAge(data));
}

// _ZN9CocoaTile16getTextureForAgeEi @ 0x1f00f0
TextureUVCoordinateSet* CocoaTile::getTextureForAge(int age)
{
	if (age < 0 || age >= textures.uvCount()) age = textures.uvCount() - 1;
	return &textures[age];
}

// _ZN9CocoaTile6getAgeEi @ 0x1f0118
int CocoaTile::getAge(int data)
{
	return (data & 0xC) >> 2;
}

// _ZN9CocoaTile8getShapeEhR4AABBb @ 0x1f0130
AABB* CocoaTile::getShape(uint8_t data, AABB& out, bool)
{
	int dir = data & 3;
	int age = getAge(data) + 2;
	int v7 = 2 * age + 1;
	float v8 = (float)(2 * age);
	float v9 = v8 * 0.5f;

	switch (dir) {
	case 0:
		out.set((8.0f - v9) * 0.0625f, (12.0f - v7) * 0.0625f, (15.0f - v8) * 0.0625f,
		        (v9 + 8.0f) * 0.0625f, 0.75f, 0.9375f);
		break;
	case 1:
		out.set(0.0625f, (12.0f - v7) * 0.0625f, (8.0f - v9) * 0.0625f,
		        v8 * 0.0625f + 0.0625f, 0.75f, (v9 + 8.0f) * 0.0625f);
		break;
	case 2:
		out.set((8.0f - v9) * 0.0625f, (12.0f - v7) * 0.0625f, 0.0625f,
		        (v9 + 8.0f) * 0.0625f, 0.75f, v8 * 0.0625f + 0.0625f);
		break;
	default:
		out.set((15.0f - v8) * 0.0625f, (12.0f - v7) * 0.0625f, (8.0f - v9) * 0.0625f,
		        0.9375f, 0.75f, (v9 + 8.0f) * 0.0625f);
		break;
	}
	return &out;
}

// _ZN9CocoaTile10canSurviveEP10TileSourceiii @ 0x1ec018
bool CocoaTile::canSurvive(TileSource* level, int x, int y, int z)
{
	int data = level->getData(x, y, z);
	int dir = data & 3;
	int nx = x + Direction::STEP_X[dir];
	int nz = z + Direction::STEP_Z[dir];
	int tileId = level->getTile(nx, y, nz);
	if (!Tile::log || tileId != Tile::log->id) return false;
	return RotatedPillarTile::getType(level->getData(nx, y, nz)) == 3;
}

// _ZN9CocoaTile21getPlacementDataValueEP3Mobiiiafffi @ 0x1c2e48
int CocoaTile::getPlacementDataValue(Mob*, int, int, int, int face,
                                     float, float, float, int)
{
	int dir = (face <= 1) ? 2 : face;
	return Direction::DIRECTION_OPPOSITE[Direction::FACING_DIRECTION[dir]];
}

// CocoaTile::onFertilized @ 0x204ebc: preserve direction, advance one stage.
int CocoaTile::onFertilized(TileSource* level, int x, int y, int z)
{
	const int data = level->getData(x, y, z);
	return getAge(data) < 2 && level->setTileAndData(x, y, z, static_cast<TileID>(id), data + 4, 2);
}

// _ZN9CocoaTile4tickEP10TileSourceiiiP6Random @ 0x205d94
void CocoaTile::tick(TileSource* level, int x, int y, int z, Random* random)
{
	if (level->getTile(x,y,z)!=id) return;
	if (!canSurvive(level,x,y,z)) {
		dropPod(level,x,y,z);
		return;
	}
	int data = level->getData(x, y, z);
	int age = getAge(data);
	if (age < 2 && random->nextInt(5) == 0) {
		level->setTileAndData(x, y, z, (TileID)id, data + 4, 2);
	}
}

// _ZN9CocoaTile15neighborChangedEP10TileSourceiiiiii @ 0x205fc0
void CocoaTile::neighborChanged(TileSource* level, int x, int y, int z,
                                int, int, int)
{
	if (level->getTile(x,y,z)==id && !canSurvive(level,x,y,z)) dropPod(level,x,y,z);
}

void CocoaTile::dropPod(TileSource* level, int x, int y, int z)
{
	spawnResources(level,x,y,z,level->getData(x,y,z),1.f);
	level->removeTile(x,y,z);
}

// _ZN9CocoaTile14spawnResourcesEP10TileSourceiiiif @ 0x1f02f8
void CocoaTile::spawnResources(TileSource* level, int x, int y, int z, int data, float)
{
	const int count=getAge(data)>1 ? 3 : 1;
	for (int i=0; i<count; ++i)
		popResource(level,x,y,z,ItemInstance(Item::dye_powder,1,3));
}
