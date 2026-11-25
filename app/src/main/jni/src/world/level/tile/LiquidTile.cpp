#include "LiquidTile.h"

#include "../TileSource.h"
#include "../../phys/Vec3.h"

// _ZN10LiquidTileC2EiPK8MaterialRKSsS4_ @ 0x2d0dd0
LiquidTile::LiquidTile(int id, const Material* material, const std::string& stillName,
                       const std::string& flowName)
	: Tile(id, stillName, material),
	  stillTex(getTextureUVCoordinateSet(stillName, 0)),
	  flowTex(getTextureUVCoordinateSet(flowName, 0)),
	  textures(getTextureItem(stillName))
{
	isReplaceable = true;
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	tileType = 11;
	isLiquid = true;
	renderShape = SHAPE_WATER;
	renderLayer = (material == Material::water) ? 1 : 2;
}

// _ZN10LiquidTile7mayPickEib @ 0x2afc1c
bool LiquidTile::mayPick(int data, bool liquid)
{
	return data == 0 && liquid;
}

// _ZN10LiquidTile12getTickDelayEv @ 0x2afc28
int LiquidTile::getTickDelay()
{
	if (material == Material::water) return 5;
	if (material == Material::lava) return 30;
	return 0;
}

// _ZN10LiquidTile14isPathfindableEP10TileSourceiii @ 0x2afc58
bool LiquidTile::isPathfindable(TileSource*, int, int, int)
{
	return material != Material::lava;
}

// _ZN10LiquidTile16getResourceCountEP6Random @ 0x2afc74
int LiquidTile::getResourceCount(Random*)
{
	return 0;
}

// _ZN10LiquidTile11getResourceEiP6Random @ 0x2afc78
int LiquidTile::getResource(int, Random*)
{
	return 0;
}

// _ZN10LiquidTile10getTextureEa @ 0x2afc7c
TextureUVCoordinateSet* LiquidTile::getTexture(int face)
{
	return face > 1 ? &flowTex : &stillTex;
}

// _ZN10LiquidTile13getTextureNumEi @ 0x2b0f48
TextureUVCoordinateSet* LiquidTile::getTextureNum(int index)
{
	if (index < 0 || index >= textures.uvCount()) index = 0;
	return &textures[index];
}

// _ZN10LiquidTile17getHeightFromDataEi @ 0x2c28c4
float LiquidTile::getHeightFromData(int data)
{
	if (data >= 8) return 1.0f;
	return (float)(data + 1) / 9.0f;
}

// _ZN10LiquidTile8getDepthEP10TileSourceiii @ 0x2c2d38
int LiquidTile::getDepth(TileSource* level, int x, int y, int z)
{
	int data = level->getData(x, y, z);
	return (data & 8) ? 8 : (data & 7);
}

// _ZN10LiquidTile16getRenderedDepthEP10TileSourceiii @ 0x2c2d74
int LiquidTile::getRenderedDepth(TileSource* level, int x, int y, int z)
{
	int depth = getDepth(level, x, y, z);
	if (depth >= 8) depth = 0;
	return depth;
}

// _ZN10LiquidTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x2b2ed0
AABB* LiquidTile::getAABB(TileSource* level, int x, int y, int z, AABB& out,
                          int unknown1, bool unknown2, int)
{
	if (!unknown2) return const_cast<AABB*>(&AABB::EMPTY);
	float height;
	if (unknown1) {
		height = getHeightFromData(unknown1);
	} else {
		int data = level->getData(x, y, z);
		height = (data & 8) ? 1.0f : getHeightFromData(data & 7);
	}
	out.set((float)x, (float)y, (float)z,
	        (float)x + 1.0f, (float)y + height, (float)z + 1.0f);
	return &out;
}

// _ZN10LiquidTile13getBrightnessEP10TileSourceiii @ 0x2c29fc
float LiquidTile::getBrightness(TileSource* level, int x, int y, int z)
{
	return Tile::getBrightness(level, x, y, z);
}
