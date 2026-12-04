#include "PoweredRailTile.h"

#include "../TileSource.h"
#include "../Level.h"
#include "../../Facing.h"
#include <set>
#include <tuple>
#include <vector>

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
	return &tex;
}

// _ZN15PoweredRailTile10getTextureEai @ 0x2dba4c
TextureUVCoordinateSet* PoweredRailTile::getTexture(int, int data)
{
	return data & 8 ? &poweredTex : &tex;
}

namespace {
constexpr int maxRailHops = 8;
constexpr int offsets[][2] = {{-1,0},{1,0},{0,-1},{0,1}};

bool isPoweredRail(TileSource& source, const TilePos& pos)
{
	return Tile::goldenRail && source.getTile(pos) == Tile::goldenRail->id;
}

int axis(int shape) { return shape >= 1 && shape <= 3 ? 1 : 0; }

bool hasPowerInput(TileSource& source, const TilePos& pos)
{
	if (source.hasNeighborSignal(pos.x,pos.y,pos.z)) return true;
	// A powered rail accepts dust that visibly joins it, even at a bend or branch.
	for (int face = Facing::NORTH; face <= Facing::EAST; ++face) {
		const TilePos wire(pos.x+Facing::STEP_X[face],pos.y,pos.z+Facing::STEP_Z[face]);
		auto* tile = source.getTilePtr(wire);
		if (tile && tile == Tile::redStoneDust && tile->getSignal(&source,wire.x,wire.y,wire.z)) return true;
	}
	return false;
}

// Trace from the receiver toward the source. The receiver's slope chooses
// the height; the next rail only needs the same axis, not a return link.
bool reachesSource(TileSource& source, TilePos pos, int step, int direction)
{
	for (int hops = 0; hops < maxRailHops; ++hops) {
		const int shape = source.getData(pos) & 7;
		if (shape > 5 || axis(shape) != direction) return false;
		TilePos next(pos.x + (direction ? step : 0), pos.y, pos.z + (direction ? 0 : step));
		const bool rises = direction ? (step > 0 ? shape == 2 : shape == 3)
		                             : (step > 0 ? shape == 5 : shape == 4);
		if (rises) ++next.y;
		const auto matches = [&](const TilePos& p) {
			if (!isPoweredRail(source, p)) return false;
			const int nextShape = source.getData(p) & 7;
			return nextShape <= 5 && axis(nextShape) == direction;
		};
		if (!matches(next)) {
			if (rises) return false;
			--next.y;
			if (!matches(next)) return false;
		}
		if (hasPowerInput(source,next)) return true;
		pos = next;
	}
	return false;
}
}

void PoweredRailTile::refreshAround(TileSource& source, const TilePos& changed)
{
	refreshAround(source, std::vector<TilePos>{changed});
}

void PoweredRailTile::refreshAround(TileSource& source, const std::vector<TilePos>& changes)
{
	if (!Tile::goldenRail || !source.getLevel() || source.getLevel()->isClientSide) return;
	// Include both directions of possible links and both levels of a slope,
	// so removing a source or a rail also clears the downstream power bits.
	std::set<std::tuple<int, int, int>> visited;
	struct Candidate { TilePos pos; int distance; };
	std::vector<Candidate> pending;
	const auto add = [&](const TilePos& pos, int distance) {
		if (isPoweredRail(source, pos) && visited.emplace(pos.x, pos.y, pos.z).second)
			pending.push_back({pos, distance});
	};
	for (const auto& changed : changes) for (int dy = -1; dy <= 1; ++dy) {
		add(TilePos(changed.x, changed.y + dy, changed.z), 0);
		for (const auto& offset : offsets)
			add(TilePos(changed.x + offset[0], changed.y + dy, changed.z + offset[1]), 0);
	}
	for (size_t i = 0; i < pending.size(); ++i) {
		const auto [pos, distance] = pending[i];
		if (distance >= maxRailHops) continue;
		for (const auto& offset : offsets) for (int dy = -1; dy <= 1; ++dy)
			add(TilePos(pos.x + offset[0], pos.y + dy, pos.z + offset[1]), distance + 1);
	}
	for (const auto& candidate : pending) {
		const auto& pos = candidate.pos;
		const int data = source.getData(pos), shape = data & 7;
		const bool powered = hasPowerInput(source,pos) ||
		                     reachesSource(source, pos, -1, axis(shape)) || reachesSource(source, pos, 1, axis(shape));
		const int next = shape | (powered ? 8 : 0);
		if (next != data)
			source.setTileAndData(pos.x, pos.y, pos.z, static_cast<TileID>(Tile::goldenRail->id), next, 4);
	}
}

// _ZN15PoweredRailTile11updateStateEP10TileSourceiiiiii @ 0x2fb604
void PoweredRailTile::updateState(TileSource* level, int x, int y, int z,
                                  int, int, int)
{
	refreshAround(*level, TilePos(x, y, z));
}
