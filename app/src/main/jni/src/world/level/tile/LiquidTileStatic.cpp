#include "LiquidTileStatic.h"

#include "../TileSource.h"
#include "LiquidTileDynamic.h"
#include "../Level.h"

// _ZN16LiquidTileStaticC2Ei6TileIDPK8MaterialRKSsS5_ @ 0x1a095c
LiquidTileStatic::LiquidTileStatic(int id, TileID dynamicId_, const Material* material,
                                   const std::string& stillName, const std::string& flowName)
	: LiquidTile(id, material, stillName, flowName),
	  dynamicId(dynamicId_)
{
}

void LiquidTileStatic::onPlace(TileSource* source, int x, int y, int z)
{
	if (solidifyLava(*source,x,y,z)) return;
	if (material == Material::water) LiquidTileDynamic::scheduleWater(*source,TilePos(x,y,z));
}

// _ZN16LiquidTileStatic4tickEP10TileSourceiiiP6Random @ 0x19707c
void LiquidTileStatic::tick(TileSource* source, int x, int y, int z, Random* random)
{
	if (material == Material::water && Tile::water) Tile::water->tick(source,x,y,z,random);
}

// _ZN16LiquidTileStatic15neighborChangedEP10TileSourceiiiiii @ 0x1a0a28
void LiquidTileStatic::neighborChanged(TileSource* level, int x, int y, int z,
                                       int, int, int)
{
	if (solidifyLava(*level,x,y,z)) return;
	if (material == Material::water) {
		if (!level->getLevel()->isClientSide && level->getTile(x,y,z) == id &&
		    level->setTileAndDataNoUpdate(x,y,z,dynamicId,level->getData(x,y,z)))
			LiquidTileDynamic::scheduleWater(*level,TilePos(x,y,z));
	}
	else _setDynamic(level, x, y, z);
}

// _ZN16LiquidTileStatic12_isFlammableEP10TileSourceiii @ 0x1a09a8
bool LiquidTileStatic::_isFlammable(TileSource*, int, int, int)
{
	return false;
}

// _ZN16LiquidTileStatic11_setDynamicEP10TileSourceiii @ 0x1a09bc
void LiquidTileStatic::_setDynamic(TileSource* level, int x, int y, int z)
{
	level->setTileAndData(x,y,z,dynamicId,level->getData(x,y,z),2);
}
