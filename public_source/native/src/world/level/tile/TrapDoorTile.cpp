#include "TrapDoorTile.h"

#include "../TileSource.h"
#include "../Level.h"
#include "../../entity/player/Player.h"
#include "../../Facing.h"
#include <cmath>

// _ZN12TrapDoorTileC1EiPK8Material @ 0x2fed6c
TrapDoorTile::TrapDoorTile(int id, const Material* material)
	: Tile(id, material),
	  doorTex()
{
	doorTex = material == Material::wood ? getTextureUVCoordinateSet("trapdoor",0) :
		TextureUVCoordinateSet(464.0625f/512.f,224.0625f/256.f,479.9375f/512.f,239.9375f/256.f,
		                       512,256,477,TextureUVCoordinateSet::TERRAIN);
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
	if (data & 8) out.set(0, .8125f, 0, 1, 1, 1);
	else out.set(0, 0, 0, 1, .1875f, 1);
	if (!isOpen(data)) return &out;

	switch (data & 3) {
	case 0:
		out.set(0.0f, 0.0f, 0.8125f, 1.0f, 1.0f, 1.0f);
		break;
	case 1:
		out.set(0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0.1875f);
		break;
	case 2:
		out.set(0.8125f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
		break;
	default:
		out.set(0.0f, 0.0f, 0.0f, 0.1875f, 1.0f, 1.0f);
		break;
	}
	return &out;
}

// Placement extension: any face is valid, and losing support does not break it.
bool TrapDoorTile::mayPlace(TileSource* level, int x, int y, int z, uint8_t face)
{
	return face < 6 && Tile::mayPlace(level, x, y, z);
}

// _ZN12TrapDoorTile21getPlacementDataValueEP3Mobiiiafffi @ 0x2de504
int TrapDoorTile::getPlacementDataValue(Mob* by, int, int, int, int face,
                                        float, float clickY, float, int)
{
	if (face >= Facing::NORTH && face <= Facing::EAST)
		return (face - Facing::NORTH) | (clickY > .5f ? 8 : 0);
	// Player yaw zero looks south. Pick the hinge away from the player.
	constexpr int hinges[] = {0, 2, 1, 3};
	const int direction = by ? int(std::floor(by->yRot / 90.f + .5f)) & 3 : 0;
	return hinges[direction] | (face == Facing::DOWN ? 8 : 0);
}

bool TrapDoorTile::use(Player* player, int x, int y, int z)
{
	if (material != Material::metal && player && player->region) {
		auto& source = *player->region;
		const int data = source.getData(x, y, z) ^ 4;
		if (source.getTile(x, y, z) == id && source.setTileAndData(x, y, z, static_cast<TileID>(id), data, 3)) {
			if (auto* level = source.getLevel())
				level->playSound(x + .5f, y + .5f, z + .5f, isOpen(data) ? "random.door_open" : "random.door_close", 1.f, 1.f);
		}
	}
	return true;
}

void TrapDoorTile::attack(Player* player, int x, int y, int z)
{
	use(player, x, y, z);
}
