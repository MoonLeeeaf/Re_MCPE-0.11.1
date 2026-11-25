#include "TrapDoorTile.h"

#include "../TileSource.h"
#include "../../phys/Vec3.h"

// _ZN12TrapDoorTileC1EiPK8Material @ 0x2fed6c
TrapDoorTile::TrapDoorTile(int id, const Material* material)
	: Tile(id, material),
	  doorTex()
{
	doorTex = getTextureUVCoordinateSet(material == Material::wood ? "trapdoor" : "iron_bars", 0);
	tex = doorTex;
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	Tile::translucency[id] = 0.8f;
	renderLayer = 4;
	setShape(0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
}

// _ZN12TrapDoorTile6getDirEi @ 0x2fefd4
int TrapDoorTile::getDir(int data)
{
	if ((data & 4) == 0) --data;
	return data & 3;
}

// _ZN12TrapDoorTile6isOpenEi @ 0x2fefe4
bool TrapDoorTile::isOpen(int data)
{
	return ((data >> 2) & 1) != 0;
}

// _ZN12TrapDoorTile10attachesToEi @ 0x2ff0b4
bool TrapDoorTile::attachesTo(int tileId)
{
	if (tileId <= 0 || !Tile::tiles[tileId]) return false;
	Tile* tile = Tile::tiles[tileId];
	const Material* material = tile->material;
	bool solidBlocks = material && material->isSolidBlocking() && Tile::solid[tileId];
	return solidBlocks ||
	       tile == Tile::lightGem ||
	       tile == Tile::stoneSlabHalf ||
	       tile == Tile::woodSlabHalf ||
	       tile->renderShape == 10;
}

// _ZN12TrapDoorTile8getShapeEhR4AABBb @ 0x2fefec
AABB* TrapDoorTile::getShape(uint8_t data, AABB& out, bool)
{
	out.set(0.0f, 0.0f, 0.0f, 1.0f, 0.0625f, 1.0f);
	if (!isOpen(data)) return &out;

	switch (data & 3) {
	case 0:
		out.set(0.0f, 0.0f, 0.8125f, 1.0f, 1.0f, 1.0f);
		break;
	case 1:
		out.set(0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0.8125f);
		break;
	case 2:
		out.set(0.8125f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
		break;
	default:
		out.set(0.0f, 0.0f, 0.0f, 0.8125f, 1.0f, 1.0f);
		break;
	}
	return &out;
}

// _ZN12TrapDoorTile8mayPlaceEP10TileSourceiiia @ 0x2ff24c
bool TrapDoorTile::mayPlace(TileSource* level, int x, int y, int z, uint8_t face)
{
	if (face <= 1) return false;
	switch (face) {
	case 2: ++z; break;
	case 3: --z; break;
	case 4: ++x; break;
	case 5: --x; break;
	}
	return attachesTo(level->getTile(x, y, z));
}

// _ZN12TrapDoorTile21getPlacementDataValueEP3Mobiiiafffi @ 0x2de504
int TrapDoorTile::getPlacementDataValue(Mob*, int, int, int, int face,
                                        float, float, float, int)
{
	switch (face) {
	case 2: return 0;
	case 3: return 1;
	case 4: return 2;
	case 5: return 3;
	default: return 0;
	}
}

// _ZN12TrapDoorTile15neighborChangedEP10TileSourceiiiiii @ 0x2ff12c
void TrapDoorTile::neighborChanged(TileSource* level, int x, int y, int z,
                                   int, int, int)
{
	int data = level->getData(x, y, z);
	int dir = getDir(data);
	int nx = x, ny = y, nz = z;
	switch (dir) {
	case 0: --nz; break;
	case 1: ++nz; break;
	case 2: --nx; break;
	default: ++nx; break;
	}
	if (!attachesTo(level->getTile(nx, ny, nz))) {
		level->setTile(x, y, z, TileID::AIR, 3);
	}
}

bool TrapDoorTile::use(Player*, int, int, int)
{
	// TODO(reconstruction): toggle open state and broadcast level event.
	return false;
}

void TrapDoorTile::attack(Player* player, int x, int y, int z)
{
	use(player, x, y, z);
}
