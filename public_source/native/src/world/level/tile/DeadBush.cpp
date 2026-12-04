#include "DeadBush.h"

#include "../../entity/player/Player.h"
#include "../material/Material.h"

// _ZN8DeadBushC1EiRKSs @ 0x26b3cc
DeadBush::DeadBush(int id, const std::string& name)
	: BushTile(id, name, Material::replaceable_plant)
{
	tex = getTextureUVCoordinateSet(name, 1);
	renderLayer = 0;
	renderShape = 65;
}

// _ZN8DeadBush11getResourceEiP6Random @ 0x25246c
int DeadBush::getResource(int, Random*)
{
	return -1;
}

// _ZN8DeadBush10mayPlaceOnEi @ 0x25505c
bool DeadBush::mayPlaceOn(int tileId)
{
	return (Tile::sand && Tile::sand->id == tileId) ||
	       (Tile::hardenedClay && Tile::hardenedClay->id == tileId) ||
	       (Tile::stainedClay && Tile::stainedClay->id == tileId);
}

// _ZN8DeadBush13playerDestroyEP6Playeriiii @ 0x26d480
void DeadBush::playerDestroy(Player*, int, int, int, int)
{
	// TODO(reconstruction): shears drop the bush itself (Player::getSelectedItem
	// + Item::shears check + popResource); needs the full Player item API.
}
