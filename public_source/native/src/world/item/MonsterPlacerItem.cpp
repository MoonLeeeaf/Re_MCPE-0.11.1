#include "MonsterPlacerItem.h"
#include "ItemInstance.h"
#include "../Facing.h"
#include "../entity/SpawnedAnimal.h"
#include "../entity/player/Player.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/tile/Tile.h"
#include "../level/tile/entity/MobSpawnerTileEntity.h"

MonsterPlacerItem::MonsterPlacerItem(int id)
	: Item(id), textures(getTextureItem("spawn_egg"))
{
	setMaxStackSize(64);
	setStackedByData(true);
}

const TextureUVCoordinateSet& MonsterPlacerItem::getIconForData(int data) const
{
	// Constructor @ 0x2cf870 and icon dispatch @ 0x2b063c.
	int frame = 0;
	if (data >= 11 && data <= 19) {
		constexpr int passive[] = {1,2,3,4,14,5,15,0,18};
		frame = passive[data - 11];
	} else if (data >= 32 && data <= 42) {
		constexpr int hostile[] = {12,6,9,11,13,10,7,8,22,19,20};
		frame = hostile[data - 32];
	} else if(data==43)frame=16;
	else if(data==44)frame=17;
	else if(data==48)frame=9;
	return frame < textures.uvCount() ? textures[frame] : icon;
}

bool MonsterPlacerItem::isPlaceable(int data) const
{
	return SpawnedAnimal::supportsType(SpawnedAnimal::fromVanillaType(data)) &&
	       SpawnedAnimal::toVanillaType(SpawnedAnimal::fromVanillaType(data))==data;
}
// _ZN17MonsterPlacerItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x2cfdd0
int MonsterPlacerItem::useOn(ItemInstance* stack, Player* player, int x, int y, int z, int face,
                             float, float, float)
{
	if (!stack || stack->isNull() || !isPlaceable(stack->getAuxValue()) || !player || !player->region || face < 0 || face >= 6) return 0;
	auto& source = *player->region;
	auto* level = source.getLevel();
	if (!level || level->isClientSide || !level->mayInteract(player, x, y, z)) return 0;
	const auto* clicked = source.getTilePtr(x, y, z);
	if (clicked == Tile::mobSpawner) {
		auto* spawner = dynamic_cast<MobSpawnerTileEntity*>(source.getTileEntity(x, y, z));
		return spawner && spawner->setEntityId(SpawnedAnimal::fromVanillaType(stack->getAuxValue()));
	}
	const float lift = face == Facing::UP && clicked == Tile::fence ? .5f : 0.f;
	if (!spawnMobAt(source, stack->getAuxValue(), x + Facing::STEP_X[face] + .5f,
	                y + Facing::STEP_Y[face] + lift, z + Facing::STEP_Z[face] + .5f)) return 0;
	if (!player->abilities.instabuild) stack->remove(1);
	return 1;
}

// _ZN17MonsterPlacerItem10spawnMobAtER10TileSourceifff @ 0x2cfbd0
bool MonsterPlacerItem::spawnMobAt(TileSource& source, int type, float x, float y, float z)
{
	return isPlaceable(type) && SpawnedAnimal::spawn(source, SpawnedAnimal::fromVanillaType(type), x, y, z);
}
