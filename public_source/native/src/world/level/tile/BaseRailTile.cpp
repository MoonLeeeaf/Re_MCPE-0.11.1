#include "BaseRailTile.h"

#include "../TileSource.h"
#include "../Level.h"
#include "../../entity/Mob.h"
#include "../../phys/Vec3.h"

#include <algorithm>
#include <cmath>

// ---------------------------------------------------------------------------
// BaseRailTile
// ---------------------------------------------------------------------------

// _ZN12BaseRailTileC2Eib @ 0x29da9c
BaseRailTile::BaseRailTile(int id, bool usesDataBit_)
	: Tile(id, Material::decoration),
	  usesDataBit(usesDataBit_)
{
	setShape(0.0f, 0.0f, 0.0f, 1.0f, 0.125f, 1.0f);
	tex = getTextureUVCoordinateSet("rail_normal", 0);

	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	unknown96 = 0.2f;
	renderLayer = 4;
	renderShape = SHAPE_RAIL;
}

// _ZN12BaseRailTile16getResourceCountEP6Random @ 0x28722c
int BaseRailTile::getResourceCount(Random*)
{
	return 1;
}

// _ZN12BaseRailTile8getShapeEhR4AABBb @ 0x289f40
AABB* BaseRailTile::getShape(uint8_t data, AABB& out, bool)
{
	if (usesDataBit) data &= 7;
	float height = ((unsigned)(data - 2) > 3u) ? 0.125f : 0.625f;
	out.set(0.0f, 0.0f, 0.0f, 1.0f, height, 1.0f);
	return &out;
}

// _ZN12BaseRailTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x28a028
AABB* BaseRailTile::getAABB(TileSource* level, int x, int y, int z, AABB& out,
                            int, bool unknown2, int)
{
	if (!unknown2) {
		return const_cast<AABB*>(&AABB::EMPTY);
	}

	int data = level->getData(x, y, z);
	if (usesDataBit) data &= 7;
	float height = ((unsigned)(data - 2) > 3u) ? 0.0625f : 0.5f;
	out.set(Vec3::ZERO, Vec3(1.0f, height, 1.0f));
	out.move((float)x, (float)y, (float)z);
	return &out;
}

// _ZN12BaseRailTile8mayPlaceEP10TileSourceiii @ 0x2899a8
bool BaseRailTile::mayPlace(TileSource* level, int x, int y, int z)
{
	return level->isTopSolidBlocking(x, y - 1, z);
}

int BaseRailTile::getPlacementDataValue(Mob* by, int, int, int, int, float, float, float, int)
{
	return by ? int(std::floor(by->yRot / 90.f + .5f)) & 1 : 0;
}

namespace {
void refreshSlopeNeighbors(TileSource* level, int x, int y, int z)
{
	for (const auto& offset : {TilePos(-1,0,0), TilePos(1,0,0), TilePos(0,0,-1), TilePos(0,0,1)})
		for (int dy : {-1, 1})
			if (BaseRailTile::isRail(level, x + offset.x, y + dy, z + offset.z))
				BaseRailTile::updateDir(level, x + offset.x, y + dy, z + offset.z, false);
}
}

// _ZN12BaseRailTile8onRemoveEP10TileSourceiii @ 0x288d00
void BaseRailTile::onRemove(TileSource* level, int x, int y, int z)
{
	refreshSlopeNeighbors(level, x, y, z);
}

void BaseRailTile::onPlace(TileSource* level, int x, int y, int z)
{
	updateDir(level, x, y, z, true);
	refreshSlopeNeighbors(level, x, y, z);
}

void BaseRailTile::neighborChanged(TileSource* level, int x, int y, int z,
                                   int, int, int)
{
	if (level->getLevel()->isClientSide || level->getTile(x,y,z)!=id) return;
	const int data=level->getData(x,y,z), slope=usesDataBit ? data&7 : data;
	const bool supported=mayPlace(level,x,y,z) &&
	    (slope!=2 || level->isTopSolidBlocking(x+1,y,z)) &&
	    (slope!=3 || level->isTopSolidBlocking(x-1,y,z)) &&
	    (slope!=4 || level->isTopSolidBlocking(x,y,z-1)) &&
	    (slope!=5 || level->isTopSolidBlocking(x,y,z+1));
	if (!supported) {
		if (level->removeTile(x,y,z) && level->getLevel()->getLevelData()->getGameType()!=GameType::Creative)
			spawnResources(level,x,y,z,data,1.f);
		return;
	}
	updateDir(level, x, y, z, false);
}

// _ZN12BaseRailTile11updateStateEP10TileSourceiiiiii @ 0x287230
void BaseRailTile::updateState(TileSource*, int, int, int, int, int, int)
{
}

// _ZN12BaseRailTile6isRailEi @ 0x29d8a4
bool BaseRailTile::isRail(int tileId)
{
	if (tileId <= 0 || !Tile::tiles[tileId]) return false;
	return tileId == (Tile::rail ? Tile::rail->id : -1) ||
	       tileId == (Tile::goldenRail ? Tile::goldenRail->id : -2) ||
	       tileId == (Tile::detectorRail ? Tile::detectorRail->id : -3) ||
	       tileId == (Tile::activatorRail ? Tile::activatorRail->id : -4);
}

// _ZN12BaseRailTile6isRailEP10TileSourceiii @ 0x29d8d8
bool BaseRailTile::isRail(TileSource* level, int x, int y, int z)
{
	return isRail(level->getTile(x, y, z));
}

// _ZN12BaseRailTile9updateDirEP10TileSourceiiib @ 0x2a7fa8
void BaseRailTile::updateDir(TileSource* level, int x, int y, int z, bool force)
{
	Level* world = level->getLevel();
	if (world && world->isClientSide) return;

	Rail rail(level, x, y, z);
	rail.place(level->hasNeighborSignal(x, y, z), force);
}

// ---------------------------------------------------------------------------
// BaseRailTile::Rail
// ---------------------------------------------------------------------------

// _ZN12BaseRailTile4RailC2EP10TileSourceiii @ 0x2a7864
BaseRailTile::Rail::Rail(TileSource* level_, int x_, int y_, int z_)
	: level(level_),
	  x(x_),
	  y(y_),
	  z(z_),
	  usesDataBit(false),
	  connections()
{
	int id = level->getTile(x, y, z);
	BaseRailTile* railTile = (id > 0 && Tile::tiles[id])
		? static_cast<BaseRailTile*>(Tile::tiles[id]) : 0;
	usesDataBit = railTile ? railTile->usesDataBit : false;
	const int data = level->getData(x, y, z);
	updateConnections(usesDataBit ? data & 7 : data);
}

// _ZN12BaseRailTile4Rail7hasRailEiii @ 0x29d8fc
bool BaseRailTile::Rail::hasRailAt(int nx, int ny, int nz) const
{
	return BaseRailTile::isRail(level, nx, ny, nz) ||
	       BaseRailTile::isRail(level, nx, ny + 1, nz) ||
	       BaseRailTile::isRail(level, nx, ny - 1, nz);
}

// _ZN12BaseRailTile4Rail13hasConnectionEiii @ 0x29d838
bool BaseRailTile::Rail::hasConnection(int nx, int, int nz) const
{
	for (size_t i = 0; i < connections.size(); ++i) {
		if (connections[i].x == nx && connections[i].z == nz) {
			return true;
		}
	}
	return false;
}

// _ZN12BaseRailTile4Rail10connectsToEPS0_ @ 0x29d7f8
bool BaseRailTile::Rail::connectsTo(const Rail& other) const
{
	for (size_t i = 0; i < connections.size(); ++i) {
		if (connections[i].x == other.x && connections[i].z == other.z) {
			return true;
		}
	}
	return false;
}

// _ZN12BaseRailTile4Rail12canConnectToEPS0_ @ 0x29d878
bool BaseRailTile::Rail::canConnectTo(const Rail& other) const
{
	return connectsTo(other) || connections.size() != 2;
}

// _ZN12BaseRailTile4Rail7hasRailEiii (count helper)
int BaseRailTile::Rail::countPotentialConnections() const
{
	int count = 0;
	if (hasRailAt(x, y, z - 1)) ++count;
	if (hasRailAt(x, y, z + 1)) ++count;
	if (hasRailAt(x - 1, y, z)) ++count;
	if (hasRailAt(x + 1, y, z)) ++count;
	return count;
}

// _ZN12BaseRailTile4Rail17updateConnectionsEi @ 0x2a7570
void BaseRailTile::Rail::updateConnections(int data)
{
	connections.clear();
	switch (data) {
	case 0:
		connections.push_back(TilePos(x, y, z - 1));
		connections.push_back(TilePos(x, y, z + 1));
		break;
	case 1:
		connections.push_back(TilePos(x - 1, y, z));
		connections.push_back(TilePos(x + 1, y, z));
		break;
	case 2:
		connections.push_back(TilePos(x - 1, y, z));
		connections.push_back(TilePos(x + 1, y + 1, z));
		break;
	case 3:
		connections.push_back(TilePos(x - 1, y + 1, z));
		connections.push_back(TilePos(x + 1, y, z));
		break;
	case 4:
		connections.push_back(TilePos(x, y + 1, z - 1));
		connections.push_back(TilePos(x, y, z + 1));
		break;
	case 5:
		connections.push_back(TilePos(x, y, z - 1));
		connections.push_back(TilePos(x, y + 1, z + 1));
		break;
	case 6:
		connections.push_back(TilePos(x + 1, y, z));
		connections.push_back(TilePos(x, y, z + 1));
		break;
	case 7:
		connections.push_back(TilePos(x - 1, y, z));
		connections.push_back(TilePos(x, y, z + 1));
		break;
	case 8:
		connections.push_back(TilePos(x - 1, y, z));
		connections.push_back(TilePos(x, y, z - 1));
		break;
	case 9:
		connections.push_back(TilePos(x + 1, y, z));
		connections.push_back(TilePos(x, y, z - 1));
		break;
	default:
		break;
	}
}

// Builds a Rail for the rail at/above/below pos. Returns false if none.
// _ZN12BaseRailTile4Rail7getRailERK7TilePos @ 0x2a78b4
bool BaseRailTile::Rail::getRail(TileSource* level, const TilePos& pos, Rail& out)
{
	if (BaseRailTile::isRail(level, pos.x, pos.y, pos.z)) {
		out = Rail(level, pos.x, pos.y, pos.z);
		return true;
	}
	if (BaseRailTile::isRail(level, pos.x, pos.y + 1, pos.z)) {
		out = Rail(level, pos.x, pos.y + 1, pos.z);
		return true;
	}
	if (BaseRailTile::isRail(level, pos.x, pos.y - 1, pos.z)) {
		out = Rail(level, pos.x, pos.y - 1, pos.z);
		return true;
	}
	return false;
}

// _ZN12BaseRailTile4Rail21removeSoftConnectionsEv @ 0x2a7ac0
void BaseRailTile::Rail::removeSoftConnections()
{
	for (size_t i = 0; i < connections.size(); ) {
		Rail other;
		if (getRail(level, connections[i], other) && other.connectsTo(*this)) {
			connections[i] = TilePos(other.x, other.y, other.z);
			++i;
		} else {
			connections.erase(connections.begin() + i);
		}
	}
}

// _ZN12BaseRailTile4Rail15hasNeighborRailEiii @ 0x2a7bb4
bool BaseRailTile::Rail::hasNeighborRail(int nx, int ny, int nz) const
{
	Rail other;
	if (!getRail(level, TilePos(nx, ny, nz), other)) {
		return false;
	}
	other.removeSoftConnections();
	return other.canConnectTo(*this);
}

// _ZN12BaseRailTile4Rail9connectToEPS0_ @ 0x2a73a4
bool BaseRailTile::Rail::connectTo(const Rail& other)
{
	// Adds the hard connection and lets the next place() pass recompute the
	// final rail shape. (Full original logic also chooses the best shape from
	// the four neighbour booleans.)
	if (connectsTo(other)) return true;
	connections.push_back(TilePos(other.x, other.y, other.z));
	return true;
}

// _ZN12BaseRailTile4Rail5placeEbb @ 0x2a7c34
int BaseRailTile::Rail::place(bool hasSignal, bool force)
{
	// Neighbour availability (the original also considers rails one block up
	// or down via hasNeighborRail).
	const bool n = hasNeighborRail(x, y, z - 1);
	const bool s = hasNeighborRail(x, y, z + 1);
	const bool w = hasNeighborRail(x - 1, y, z);
	const bool e = hasNeighborRail(x + 1, y, z);

	const int previous = level->getData(x, y, z);
	const int previousShape = usesDataBit ? previous & 7 : previous;
	int shape = !n && !s && !w && !e && previousShape <= 1 ? previousShape : 0;

	if (n && s && !e && !w) {
		shape = 0;
	} else if (e && w && !n && !s) {
		shape = 1;
	} else if (!usesDataBit && n && e && !s && !w) {
		shape = 9;
	} else if (!usesDataBit && n && w && !s && !e) {
		shape = 8;
	} else if (!usesDataBit && s && w && !n && !e) {
		shape = 7;
	} else if (!usesDataBit && s && e && !n && !w) {
		shape = 6;
	} else if (e || w) {
		shape = 1;
	}

	if (shape == 0 && n && BaseRailTile::isRail(level, x, y + 1, z - 1)) {
		shape = 4;
	} else if (shape == 0 && s && BaseRailTile::isRail(level, x, y + 1, z + 1)) {
		shape = 5;
	} else if (shape == 1 && e && BaseRailTile::isRail(level, x + 1, y + 1, z)) {
		shape = 2;
	} else if (shape == 1 && w && BaseRailTile::isRail(level, x - 1, y + 1, z)) {
		shape = 3;
	}

	updateConnections(shape);
	// The power pass runs after the surrounding rail shapes have settled.
	(void)hasSignal;
	const int data = shape | (usesDataBit ? previous & 8 : 0);

	if (force || level->getData(x, y, z) != data) {
		int id = level->getTile(x, y, z);
		level->setTileAndData(x, y, z, (TileID)id, data, 4);
	}

	// Re-connect neighbours after reshaping.
	for (size_t i = 0; i < connections.size(); ++i) {
		Rail other;
		if (getRail(level, connections[i], other)) {
			other.removeSoftConnections();
			if (other.canConnectTo(*this)) {
				other.connectTo(*this);
			}
		}
	}

	return shape;
}
