#include "TileItem.h"

#include "../level/tile/Tile.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/material/Material.h"
#include "../entity/player/Player.h"
#include "../Facing.h"
#include "ItemInstance.h"

// _ZN8TileItemC2Ei @ 0x1a2dc8
TileItem::TileItem(int id) : TileItem(id,id+256) {}

TileItem::TileItem(int id,int blockId)
	: Item(id), tileId(blockId)
{
	Tile* tile = Tile::tiles[tileId];
	if (tile) {
		TextureUVCoordinateSet* uv = tile->getTexture(2);
		if (uv) icon = *uv;
	}
}

bool TileItem::isPlaceable(int) const
{
	const auto* placed = Tile::tiles[tileId];
	return placed && placed != Tile::info_updateGame1 && placed != Tile::info_updateGame2 && placed != Tile::info_reserved6;
}

// _ZN8TileItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x197c10
int TileItem::useOn(ItemInstance* stack, Player* player, int x, int y, int z, int face,
                    float clickX, float clickY, float clickZ)
{
	if (!stack || stack->isNull() || !player || !player->region || face < 0 || face >= 6) return 0;
	auto& source = *player->region;
	auto* placed = Tile::tiles[tileId];
	// Update blocks are save-compatibility placeholders, not placeable items.
	if (!isPlaceable(stack->getAuxValue()) || placed != stack->tile) return 0;
	const auto* clicked = source.getTilePtr(x, y, z);
	if ((clicked && clicked->isReplaceable) || (!clicked && placed == Tile::trapdoor)) face = Facing::UP;
	else {
		x += Facing::STEP_X[face];
		y += Facing::STEP_Y[face];
		z += Facing::STEP_Z[face];
	}
	if (y < 0 || y >= 128) return 0;
	if (const auto* target = source.getTilePtr(x, y, z); target && !target->isReplaceable) return 0;
	if (!placed->mayPlace(&source, x, y, z, face)) return 0;
	const int data = placed->getPlacementDataValue(player, x, y, z, face, clickX, clickY, clickZ,
	                                               getLevelDataForAuxValue(stack->getAuxValue()));
	return placeBlock(*stack, *player, *placed, x, y, z, data);
}

bool TileItem::placeBlock(ItemInstance& stack, Player& player, Tile& tile, int x, int y, int z, int data)
{
	auto& source = *player.region;
	auto* level = source.getLevel();
	if (!level || !level->mayInteract(&player, x, y, z)) return false;
	if (tile.material->blocksMotion()) {
		AABB scratch;
		if (const auto* shape = tile.getShape(static_cast<uint8_t>(data), scratch, false); shape && !shape->isEmpty()) {
			const auto bounds = shape->translated(x, y, z);
			if (player.bb.intersects(bounds)) return false;
			for (auto* entity : level->getEntities()) {
				if (entity && entity != &player && !entity->removed && !entity->isRemoved &&
				    !entity->isItemEntity() && entity->bb.intersects(bounds)) return false;
			}
		}
	}
	if (!source.setTileAndData(x, y, z, static_cast<TileID>(tile.id), data, 3)) return false;
	if (tile.soundType && tile.soundType->getVolume() > 0.f) {
		const auto& sound = *tile.soundType;
		level->playSound(x + .5f, y + .5f, z + .5f, sound.getStepSound(),
		                 (sound.getVolume() + 1.f) * .5f, sound.getPitch() * .8f);
	}
	if (!player.abilities.instabuild) stack.remove(1);
	return true;
}
