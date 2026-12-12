#include "ShovelItem.h"
#include "ItemInstance.h"
#include "../Facing.h"
#include "../entity/player/Player.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/tile/Tile.h"

// _ZN10ShovelItemC2EiRKN4Item4TierE @ 0x2424c8
ShovelItem::ShovelItem(int id, const Tier& tier)
	: DiggerItem(id, 1, tier, {Tile::grass, Tile::dirt, Tile::sand, Tile::gravel,
	                         Tile::topSnow, Tile::snow, Tile::clay, Tile::farmland, Tile::mycelium})
{
}

bool ShovelItem::canDestroySpecial(Tile* tile) const
{
	return tile && (tile==Tile::topSnow || tile==Tile::snow);
}

// _ZN10ShovelItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x20ef18
int ShovelItem::useOn(ItemInstance* stack, Player* player, int x, int y, int z, int face,
                      float, float, float)
{
	if (!stack || stack->isNull() || !player || !player->region || face <= Facing::DOWN || face > Facing::EAST || y >= 127) return 0;
	auto& source = *player->region;
	auto* level = source.getLevel();
	if (!level || level->isClientSide || !level->mayInteract(player, x, y, z) ||
	    source.getTilePtr(x, y, z) != Tile::grass || !source.isEmptyTile(x, y + 1, z)) return 0;
	const auto& path = *Tile::grassPathBlock;
	if (!source.setTileAndData(x, y, z, static_cast<TileID>(path.id), 0, 11)) return 0;
	const auto& sound = *path.soundType;
	level->playSound(x + .5f, y + .5f, z + .5f, sound.getStepSound(), (sound.getVolume() + 1.f) * .5f, sound.getPitch() * .8f);
	stack->hurtAndBreak(1, player);
	return 1;
}
