#include "RedStoneWireTile.h"

#include "PoweredRailTile.h"
#include "../Level.h"
#include "../TileSource.h"
#include "../material/Material.h"
#include "../../Facing.h"
#include "../../item/Item.h"

#include <array>
#include <map>
#include <tuple>

RedStoneWireTile::RedStoneWireTile(int id)
	: Tile(id, "redstone_dust_cross", Material::decoration)
{
	setShape(0, 0, 0, 1, 1.f / 16.f, 1);
	solid[id] = false;
	lightBlock[id] = Brightness::MIN;
	renderShape = SHAPE_RED_DUST;
	renderLayer = 4;
}

bool RedStoneWireTile::hasSupport(const TileSource& source, const TilePos& pos)
{
	return pos.y > 0 && (source.isTopSolidBlocking(pos.x, pos.y - 1, pos.z) ||
	                     (Tile::lightGem && source.getTilePtr(pos.x, pos.y - 1, pos.z) == Tile::lightGem));
}

bool RedStoneWireTile::mayPlace(TileSource* source, int x, int y, int z)
{
	return y < 128 && hasSupport(*source, TilePos(x,y,z));
}

void RedStoneWireTile::neighborChanged(TileSource* source, int x, int y, int z, int, int, int)
{
	if (!source->getLevel() || source->getLevel()->isClientSide || hasSupport(*source, TilePos(x,y,z))) return;
	if (source->removeTile(x,y,z)) spawnResources(source,x,y,z,0);
}

AABB* RedStoneWireTile::getAABB(TileSource*, int, int, int, AABB&, int, bool, int)
{
	return const_cast<AABB*>(&AABB::EMPTY);
}

int RedStoneWireTile::getResource(int, Random*)
{
	return Item::redStone ? Item::redStone->id : 0;
}

bool RedStoneWireTile::getSignal(TileSource* source, int x, int y, int z)
{
	return source->getData(x,y,z) > 0 && hasSupport(*source, TilePos(x,y,z));
}

namespace {
bool isWire(const TileSource& source, const TilePos& pos)
{
	return Tile::redStoneDust && source.getTilePtr(pos) == Tile::redStoneDust;
}

TilePos neighbor(const TilePos& pos, int face)
{
	return TilePos(pos.x + Facing::STEP_X[face], pos.y + Facing::STEP_Y[face], pos.z + Facing::STEP_Z[face]);
}
}

TilePos RedStoneWireTile::connection(const TileSource& source, const TilePos& pos, int face)
{
	const TilePos next = neighbor(pos, face);
	const auto supportedWire = [&](const TilePos& candidate) {
		return isWire(source, candidate) && hasSupport(source, candidate);
	};
	if (supportedWire(next)) return next;
	if (source.isSolidBlockingTile(next)) {
		const TilePos above(next.x,next.y+1,next.z);
		if (!source.isSolidBlockingTile(pos.x,pos.y+1,pos.z) && supportedWire(above)) return above;
	} else {
		const TilePos below(next.x,next.y-1,next.z);
		// Match the uphill test from the lower wire in the reverse direction.
		if (source.isSolidBlockingTile(pos.x,pos.y-1,pos.z) && supportedWire(below)) return below;
	}
	return pos;
}

void RedStoneWireTile::evaluate(TileSource& source, const std::vector<TilePos>& changes)
{
	if (changes.empty() || !Tile::redStoneDust) return;
	struct Wire { TilePos pos; int strength; };
	std::map<std::tuple<int,int,int>, size_t> indices;
	std::vector<Wire> wires;
	std::array<std::vector<size_t>, 16> levels;
	std::vector<TilePos> railChanges = changes;
	const auto key = [](const TilePos& p) { return std::make_tuple(p.x,p.y,p.z); };
	const auto add = [&](const TilePos& p) {
		if (isWire(source,p) && indices.emplace(key(p), wires.size()).second)
			wires.push_back({p,0});
	};
	// Include both sides of broken links (including stepped links), then walk
	// each affected component once. Old metadata is never a power source.
	for (const auto& p : changes)
		for (int dy = -1; dy <= 1; ++dy) {
			const TilePos at(p.x,p.y+dy,p.z);
			add(at);
			for (int face = Facing::NORTH; face <= Facing::EAST; ++face) add(neighbor(at,face));
		}
	for (size_t i = 0; i < wires.size(); ++i) {
		const auto p = wires[i].pos;
		if (!hasSupport(source,p)) continue;
		for (int face = Facing::NORTH; face <= Facing::EAST; ++face) add(connection(source,p,face));
		for (int face = Facing::DOWN; face <= Facing::EAST; ++face) {
			if (Tile::redstoneBlock && source.getTilePtr(neighbor(p,face)) == Tile::redstoneBlock) {
				wires[i].strength = 15;
				levels[15].push_back(i);
				break;
			}
		}
	}
	for (int strength = 15; strength >= 2; --strength) {
		for (size_t i : levels[strength]) {
			if (wires[i].strength != strength) continue;
			const auto p = wires[i].pos;
			for (int face = Facing::NORTH; face <= Facing::EAST; ++face) {
				const auto found = indices.find(key(connection(source,p,face)));
				if (found == indices.end() || wires[found->second].strength >= strength - 1) continue;
				wires[found->second].strength = strength - 1;
				levels[strength - 1].push_back(found->second);
			}
		}
	}
	for (const auto& wire : wires) {
		const auto& p = wire.pos;
		if (source.setTileAndDataNoUpdate(p.x,p.y,p.z,static_cast<TileID>(Tile::redStoneDust->id),wire.strength))
			railChanges.push_back(p);
	}
	PoweredRailTile::refreshAround(source, railChanges);
}
