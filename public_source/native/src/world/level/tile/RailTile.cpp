#include "RailTile.h"

// _ZN8RailTileC1Ei @ 0x2c84a8
RailTile::RailTile(int id)
	: BaseRailTile(id, false),
	  turnedTex()
{
	turnedTex = getTextureUVCoordinateSet("rail_normal_turned", 0);
}

// _ZN8RailTile10getTextureEai @ 0x2b0158
TextureUVCoordinateSet* RailTile::getTexture(int, int data)
{
	return data <= 5 ? &tex : &turnedTex;
}

// _ZN8RailTile11updateStateEP10TileSourceiiiiii @ 0x2b3c04
void RailTile::updateState(TileSource* level, int x, int y, int z,
                           int, int, int newId)
{
	if (newId <= 0 || !Tile::tiles[newId]) return;

	BaseRailTile* rail = static_cast<BaseRailTile*>(Tile::tiles[newId]);
	if (!rail->isUsesDataBit()) return;

	Rail connection(level, x, y, z);
	if (connection.countPotentialConnections() == 3) {
		BaseRailTile::updateDir(level, x, y, z, false);
	}
}
