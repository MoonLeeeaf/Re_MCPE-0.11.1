#include "NetherReactorTile.h"

#include "../TileSource.h"
#include "../TilePos.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"

// _ZN17NetherReactorTileC1EiRKSsPK8Material @ 0x2c7980
NetherReactorTile::NetherReactorTile(int id, const std::string& name, const Material* material)
	: EntityTile(id, name, material),
	  texA(),
	  texB(),
	  texC()
{
	TextureAtlasTextureItem item = getTextureItem("reactor_core");
	texA = item[0];
	texB = item[1];
	texC = item[2];
	tex = texA;
}

// _ZN17NetherReactorTile10getTextureEai @ 0x2b013c
TextureUVCoordinateSet* NetherReactorTile::getTexture(int, int data)
{
	if (data == 1) return &texB;
	if (data == 2) return &texC;
	return &texA;
}

// _ZN17NetherReactorTile8setPhaseER10TileSourceRK7TilePosi @ 0x2c7a60
void NetherReactorTile::setPhase(TileSource& level, const TilePos& pos, int phase)
{
	if (level.getData(pos) != phase) {
		level.setTileAndData(pos.x, pos.y, pos.z,
		                     (TileID)(Tile::netherReactor ? Tile::netherReactor->id : id),
		                     phase, 3);
	}
}

// _ZN17NetherReactorTile24allPlayersCloseToReactorEP5Leveliii @ 0x2c7aa4
bool NetherReactorTile::allPlayersCloseToReactor(Level*, int, int, int)
{
	// TODO(reconstruction): walk Level::players and check distance <= 5.
	return true;
}

// _ZN17NetherReactorTile26canSpawnStartNetherReactorEP6Playeriii @ 0x2c7b80
bool NetherReactorTile::canSpawnStartNetherReactor(Player*, int, int, int)
{
	// TODO(reconstruction): validate the 3x3x3 reactor pattern and players.
	return true;
}

// _ZN17NetherReactorTile3useEP6Playeriii @ 0x2c7e04
bool NetherReactorTile::use(Player*, int, int, int)
{
	// TODO(reconstruction): activate the nether reactor sequence.
	return true;
}
