#include "PoweredRailTile.h"

#include "../TileSource.h"

// _ZN15PoweredRailTileC1Ei @ 0x2fb370
PoweredRailTile::PoweredRailTile(int id)
	: BaseRailTile(id, true),
	  poweredTex()
{
	tex = getTextureUVCoordinateSet("rail_golden", 0);
	poweredTex = getTextureUVCoordinateSet("rail_golden_powered", 0);
}

// _ZN15PoweredRailTile10getTextureEa @ 0x2dba50
TextureUVCoordinateSet* PoweredRailTile::getTexture(int)
{
	return &poweredTex;
}

// _ZN15PoweredRailTile10getTextureEai @ 0x2dba4c
TextureUVCoordinateSet* PoweredRailTile::getTexture(int, int)
{
	return &poweredTex;
}

// _ZN15PoweredRailTile19isSameRailWithPowerEP10TileSourceiiibii @ 0x2fb480
bool PoweredRailTile::isSameRailWithPower(TileSource* level, int x, int y, int z,
                                          bool, int, int)
{
	return level->getTile(x, y, z) == (int)id;
}

// _ZN15PoweredRailTile21findPoweredRailSignalEP10TileSourceiiiibi @ 0x2fb4c0
bool PoweredRailTile::findPoweredRailSignal(TileSource*, int, int, int,
                                            int, bool, int, int)
{
	// TODO(reconstruction): walk the rail chain up to 8 blocks looking for a
	// powered/golden rail; the connection graph is available via Rail.
	return false;
}

// _ZN15PoweredRailTile11updateStateEP10TileSourceiiiiii @ 0x2fb604
void PoweredRailTile::updateState(TileSource* level, int x, int y, int z,
                                  int, int, int)
{
	bool powered = level->hasNeighborSignal(x, y, z);
	int data = level->getData(x, y, z);
	int newData = powered ? (data | 8) : (data & ~8);
	if (newData != data) {
		level->setTileAndData(x, y, z, (TileID)id, newData, 3);
	}
}
