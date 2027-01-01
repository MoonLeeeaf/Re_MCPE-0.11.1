#include "VineTile.h"

#include "../TileSource.h"
#include "../../entity/player/Player.h"
#include "../../item/Item.h"
#include "../../item/ItemInstance.h"
#include "../../Facing.h"
#include "../../Direction.h"
#include "../../phys/Vec3.h"

// _ZN8VineTileC1Ei @ 0x260af8
VineTile::VineTile(int id)
	: Tile(id, "vine", Material::replaceable_plant),
	  carriedTex()
{
	Tile::shouldTick[id] = true;
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	renderLayer = 4;
	renderShape = SHAPE_VINE;
	carriedTex = getTextureUVCoordinateSet("vine", 1);
	isReplaceable = true;
}

// _ZN8VineTile13getFacingDataEi @ 0x260ad4
int VineTile::getFacingData(int face)
{
	if (face <= 1) return 0;
	return 1 << Direction::FACING_DIRECTION[face];
}

// _ZN8VineTile17getCarriedTextureEai @ 0x251cd8
TextureUVCoordinateSet* VineTile::getCarriedTexture(int, int)
{
	return &carriedTex;
}

// _ZN8VineTile11getResourceEiP6Random @ 0x251cd0
int VineTile::getResource(int, Random*)
{
	return 0;
}

// VineTile::playerDestroy @ 0x26c2ac ignores the attachment mask.
void VineTile::playerDestroy(Player* player, int x, int y, int z, int data)
{
	const auto* held=player ? player->getCarriedItem() : nullptr;
	if (held && !held->isNull() && Item::shears && held->item==Item::shears)
		popResource(player->region,x,y,z,ItemInstance(this,1,0));
	else Tile::playerDestroy(player,x,y,z,data);
}

// _ZN8VineTile20isAcceptableNeighborEP4Tile @ 0x260c40
bool VineTile::isAcceptableNeighbor(Tile* tile)
{
	if (!tile) return false;
	if (!Tile::solid[tile->id]) return false;
	if (!tile->material->blocksMotion()) return false;
	return tile != Tile::invisible_bedrock;
}

// _ZN8VineTile8mayPlaceEP10TileSourceiiia @ 0x260dc4
bool VineTile::mayPlace(TileSource* level, int x, int y, int z, uint8_t face)
{
	int nx = x, ny = y, nz = z;
	switch (face) {
	case 1: ++ny; break;
	case 2: ++nz; break;
	case 3: --nz; break;
	case 4: ++nx; break;
	case 5: --nx; break;
	default: return false;
	}
	return isAcceptableNeighbor(level->getTilePtr(nx, ny, nz));
}

int VineTile::getPlacementDataValue(Mob*, int, int, int, int face, float, float, float, int itemValue)
{
	// Placement face points away from the block that supports the vine.
	if (face >= Facing::NORTH && face <= Facing::EAST) return getFacingData(face ^ 1);
	return itemValue;
}

// _ZN8VineTile10canSurviveEP10TileSourceiii
bool VineTile::canSurvive(TileSource* level, int x, int y, int z)
{
	return updateSurvival(level, x, y, z);
}

// _ZN8VineTile8getShapeEP10TileSourceiiiR4AABBb @ 0x260c78
AABB* VineTile::getShape(TileSource* level, int x, int y, int z, AABB& out, bool)
{
	int data = level->getData(x, y, z);

	// A single attachment is a thin sheet on its supporting face. Use the
	// enclosing box for multiple attachments; rendering draws separate sheets.
	constexpr float thickness = 1.f / 16.f;
	switch (data) {
	case VINE_WEST:  out.set(0,0,0,thickness,1,1); break;
	case VINE_EAST:  out.set(1-thickness,0,0,1,1,1); break;
	case VINE_NORTH: out.set(0,0,0,1,1,thickness); break;
	case VINE_SOUTH: out.set(0,0,1-thickness,1,1,1); break;
	case 0:
		if (auto* above = level->getTilePtr(x, y + 1, z); above == this || isAcceptableNeighbor(above))
			out.set(0,1-thickness,0,1,1,1);
		else out.set(0,0,0,0,0,0);
		break;
	default: out.set(0,0,0,1,1,1); break;
	}
	return &out;
}

// _ZN8VineTile14updateSurvivalEP10TileSourceiii @ 0x261470
bool VineTile::updateSurvival(TileSource* level, int x, int y, int z)
{
	int data = level->getData(x, y, z);
	int newData = data;
	auto* above = level->getTilePtr(x, y + 1, z);
	const bool hanging = above == this;
	const int aboveData = hanging ? level->getData(x, y + 1, z) : 0;

	for (int face = 2; face <= 5; ++face) {
		int bit = getFacingData(face);
		if ((data & bit) == 0) continue;

		int nx = x, ny = y, nz = z;
		switch (face) {
		case 2: --nz; break;
		case 3: ++nz; break;
		case 4: --nx; break;
		case 5: ++nx; break;
		}
		Tile* neighbor = level->getTilePtr(nx, ny, nz);
		if (!isAcceptableNeighbor(neighbor) && !(aboveData & bit)) {
			newData &= ~bit;
		}
	}

	if (newData == 0 && hanging) newData = aboveData ? aboveData : data;
	if (newData == 0 && !hanging && !isAcceptableNeighbor(above)) {
		spawnResources(level, x, y, z, data, 1.0f);
		level->setTile(x, y, z, TileID::AIR, 3);
		return false;
	}

	if (newData != data) {
		level->setTileAndData(x, y, z, (TileID)id, newData, 2);
	}
	return true;
}

// _ZN8VineTile4tickEP10TileSourceiiiP6Random @ 0x260e1c
void VineTile::tick(TileSource* level, int x, int y, int z, Random*)
{
	updateSurvival(level, x, y, z);
}

// _ZN8VineTile15neighborChangedEP10TileSourceiiiiii @ 0x261590
void VineTile::neighborChanged(TileSource* level, int x, int y, int z,
                               int, int, int)
{
	updateSurvival(level, x, y, z);
}
