#include "DoorItem.h"
#include "ItemInstance.h"
#include "../entity/player/Player.h"
#include "../level/TileSource.h"
#include "../level/tile/DoorTile.h"
#include "../Facing.h"
#include <cmath>

// _ZN8DoorItemC2EiPK8Material @ 0x1a9ba0
DoorItem::DoorItem(int id, const Material* material_)
	: Item(id),
	  material(material_)
{
	maxStackSize = material_ == Material::metal ? 64 : 1;
	maxDamage = material_ == Material::metal ? 0 : 64;
}

// _ZN8DoorItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x1a9dcc
int DoorItem::useOn(ItemInstance* stack, Player* player, int x, int y, int z, int face,
                    float, float, float)
{
	if (face != Facing::UP || !stack || stack->isNull() || !player || !player->region || y < 0 || y >= 126) return 0;
	auto* door = material == Material::wood ? Tile::door_wood : Tile::door_iron;
	auto& source = *player->region;
	++y;
	if (!door || !door->mayPlace(&source, x, y, z) || !source.getWritableChunk(ChunkPos(x >> 4, z >> 4))) return 0;
	if (player->bb.intersects(AABB(x, y, z, x + 1, y + 2, z + 1))) return 0;
	const int dir = int(std::floor((-player->yRot + 180.f) / 90.f - .5f)) & 3;
	constexpr int dx[] = {0, -1, 0, 1}, dz[] = {1, 0, -1, 0};
	const auto solidSide = [&](int side) {
		return int(source.isSolidBlockingTile(x + side * dx[dir], y, z + side * dz[dir])) +
		       int(source.isSolidBlockingTile(x + side * dx[dir], y + 1, z + side * dz[dir]));
	};
	const auto doorSide = [&](int side) {
		return source.getTile(x + side * dx[dir], y, z + side * dz[dir]) == door->id ||
		       source.getTile(x + side * dx[dir], y + 1, z + side * dz[dir]) == door->id;
	};
	const int upper = 8 | ((!doorSide(1) && doorSide(-1)) || solidSide(-1) < solidSide(1) ? 1 : 0);
	const auto tileId = static_cast<TileID>(door->id);
	// Stage the lower half before notifying neighbors, so the upper half can see it.
	const auto previousTile = static_cast<TileID>(source.getTile(x, y, z));
	const int previousData = source.getData(x, y, z);
	if (!source.setTileAndDataNoUpdate(x, y, z, tileId, dir)) return 0;
	if (!source.setTileAndData(x, y + 1, z, tileId, upper, 3)) {
		source.setTileAndDataNoUpdate(x, y, z, previousTile, previousData);
		return 0;
	}
	if (!player->abilities.instabuild) stack->remove(1);
	return 1;
}
