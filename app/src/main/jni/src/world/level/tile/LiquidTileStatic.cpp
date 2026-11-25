#include "LiquidTileStatic.h"

#include "../TileSource.h"

// _ZN16LiquidTileStaticC2Ei6TileIDPK8MaterialRKSsS5_ @ 0x1a095c
LiquidTileStatic::LiquidTileStatic(int id, TileID dynamicId_, const Material* material,
                                   const std::string& stillName, const std::string& flowName)
	: LiquidTile(id, material, stillName, flowName),
	  dynamicId(dynamicId_)
{
}

// _ZN16LiquidTileStatic4tickEP10TileSourceiiiP6Random @ 0x19707c
void LiquidTileStatic::tick(TileSource*, int, int, int, Random*)
{
	// TODO(reconstruction): flow/level equalisation is in the decompile.
}

// _ZN16LiquidTileStatic15neighborChangedEP10TileSourceiiiiii @ 0x1a0a28
void LiquidTileStatic::neighborChanged(TileSource* level, int x, int y, int z,
                                       int, int, int)
{
	_setDynamic(level, x, y, z);
}

// _ZN16LiquidTileStatic12_isFlammableEP10TileSourceiii @ 0x1a09a8
bool LiquidTileStatic::_isFlammable(TileSource*, int, int, int)
{
	return false;
}

// _ZN16LiquidTileStatic11_setDynamicEP10TileSourceiii @ 0x1a09bc
void LiquidTileStatic::_setDynamic(TileSource* level, int x, int y, int z)
{
	level->setTile(x, y, z, dynamicId, 2);
}
