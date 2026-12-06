#include "DyePowderItem.h"
#include "ItemInstance.h"
#include "../Facing.h"
#include "../entity/SpawnedAnimal.h"
#include "../entity/player/Player.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/tile/RotatedPillarTile.h"

// _ZN13DyePowderItemC2Ei @ 0x1f22a4
DyePowderItem::DyePowderItem(int id)
	: Item(id),
	  textures(getTextureItem("dye_powder"))
{
	setStackedByData(true);
	setMaxDamage(0);
}

const TextureUVCoordinateSet& DyePowderItem::getIconForData(int data) const
{
	return data >= 0 && data < textures.uvCount() ? textures[data] : icon;
}

// _ZN13DyePowderItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x204904
int DyePowderItem::useOn(ItemInstance* stack, Player* player, int x, int y, int z, int face,
                         float clickX, float clickY, float clickZ)
{
	if (!stack || stack->isNull() || !player || !player->region) return 0;
	auto& source = *player->region;
	auto* level = source.getLevel();
	if (!level || !level->mayInteract(player, x, y, z)) return 0;
	auto* target = source.getTilePtr(x, y, z);
	if (stack->getAuxValue() == 15) {
		if (!target || !target->onFertilized(&source, x, y, z)) return 0;
		if (!player->abilities.instabuild) stack->remove(1);
		return 1;
	}
	if (isPlaceable(stack->getAuxValue()) && target && target == Tile::log && Tile::cocoa &&
	    RotatedPillarTile::getType(source.getData(x, y, z)) == 3 && face >= 2 && face < 6) {
		x += Facing::STEP_X[face];
		z += Facing::STEP_Z[face];
		if (!source.isEmptyTile(x, y, z)) return 1;
		const int data = Tile::cocoa->getPlacementDataValue(player, x, y, z, face, clickX, clickY, clickZ, 0);
		if (!source.setTileAndData(x, y, z, static_cast<TileID>(Tile::cocoa->id), data, 3)) return 0;
		if (!player->abilities.instabuild) stack->remove(1);
		return 1;
	}
	return 0;
}

// _ZN13DyePowderItem13interactEnemyEP12ItemInstanceP3MobP6Player @ 0x1d75cc
void DyePowderItem::interactEnemy(ItemInstance* stack, Mob* mob, Player* player)
{
	if (!stack || stack->isNull()) return;
	auto* animal = dynamic_cast<SpawnedAnimal*>(mob);
	if (animal && animal->dyeWool(15 - (stack->getAuxValue() & 15)) && player && !player->abilities.instabuild)
		stack->remove(1);
}
