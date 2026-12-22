#include "../level/FullTile.h"
#include "BucketItem.h"

#include "ItemInstance.h"
#include "../Facing.h"
#include "../entity/player/Player.h"
#include "../entity/player/Inventory.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/tile/LiquidTile.h"
#include "../level/material/Material.h"

// _ZN10BucketItemC2Ei @ 0x1a34e8
BucketItem::BucketItem(int id)
	: Item(id),
	  texEmpty(getTextureUVCoordinateSet("bucket", 0)),
	  texWater(getTextureUVCoordinateSet("bucket", 2)),
	  texLava(getTextureUVCoordinateSet("bucket", 3)),
	  texMilk(getTextureUVCoordinateSet("bucket", 1))
{
	setStackedByData(true);
}

// _ZN10BucketItem15getMaxStackSizeEPK12ItemInstance @ 0x196ddc
int BucketItem::getMaxStackSize(const ItemInstance* instance)
{
	return (instance && instance->getAuxValue()) ? 1 : 16;
}

// _ZN10BucketItem3useER12ItemInstanceR6Player @ 0x199528
int BucketItem::use(ItemInstance& instance, Player& player)
{
	if (instance.isNull() || instance.getAuxValue()!=1 || !player.isAlive() || player.abilities.invulnerable || player.isUsingItem()) return 0;
	player.startUsingItem(instance,32);
	return 1;
}

// _ZN10BucketItem15useTimeDepletedEP12ItemInstanceP5LevelP6Player @ 0x197df4
ItemInstance* BucketItem::useTimeDepleted(ItemInstance* instance, Level* level, Player* player)
{
	if (!instance || instance->isNull() || instance->getAuxValue()!=1 || !level || level->isClientSide || !player || !player->isAlive() || player->abilities.invulnerable) return instance;
	player->clearFoodEffects();
	instance->remove(1);
	player->returnUseContainer(*instance,this);
	return instance;
}

const TextureUVCoordinateSet& BucketItem::getIconForData(int data) const
{
	return data == 8 ? texWater : data == 10 ? texLava : data == 1 ? texMilk : texEmpty;
}

bool BucketItem::isPlaceable(int data) const
{
	return data == 8 || data == 10;
}

// _ZN10BucketItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x1a3798
int BucketItem::useOn(ItemInstance* stack, Player* player, int x, int y, int z, int face,
                      float, float, float)
{
	if (!stack || stack->isNull() || !player || !player->region || face < 0 || face >= 6) return 0;
	auto& source = *player->region;
	const int data = stack->getAuxValue();
	if (!data) {
		if (!player->abilities.instabuild && stack->count > 1 &&
		    (!player->inventory || player->inventory->getEmptySlot() < 0)) return 0;
		auto* tile = source.getTilePtr(x,y,z);
		if (!tile || !tile->isLiquid || source.getData(x,y,z) || !source.getLevel()->mayInteract(player,x,y,z) ||
		    !source.removeTile(x,y,z)) return 0;
		if (!player->abilities.instabuild) {
			const int filled = tile->material == Material::water ? 8 : 10;
			if (stack->count == 1) stack->setAuxValue(filled);
			else {
				stack->remove(1);
				ItemInstance result(this,1,filled);
				if (!player->inventory->add(&result)) player->drop(&result);
			}
		}
		return 1;
	}
	if (!isPlaceable(data)) return 0;
	x += Facing::STEP_X[face]; y += Facing::STEP_Y[face]; z += Facing::STEP_Z[face];
	auto* target = source.getTilePtr(x,y,z);
	if (!source.getLevel()->mayInteract(player,x,y,z) || !emptyBucket(&source,FullTile(static_cast<TileID>(data),0),x,y,z)) return 0;
	if (!player->abilities.instabuild) stack->setAuxValue(0);
	return 1;
}

// _ZN10BucketItem11emptyBucketEP10TileSource8FullTileiii @ 0x1a3600
bool BucketItem::emptyBucket(TileSource* source, FullTile liquid, int x, int y, int z)
{
	const int old = source->getTile(x,y,z);
	if (!liquid.id || (old && !source->getMaterial(x,y,z)->isReplaceable())) return false;
	if(source->getLevel()->isNether() && (liquid.id==8 || liquid.id==9)) {
		source->getLevel()->playSound(x+.5f,y+.5f,z+.5f,"random.fizz",.5f,2.6f);
		return true;
	}
	if (!source->setTileAndData(x,y,z,static_cast<TileID>(liquid.id),liquid.data,3)) return false;
	if (liquid.id == Tile::water->id && (old == Tile::fire->id || old == Tile::lava->id || old == Tile::calmLava->id)) {
		auto* level = source->getLevel();
		auto& random = level->getRandom();
		level->playSound(x+.5f,y+.5f,z+.5f,"random.fizz",.5f,2.6f+.8f*(random.nextFloat()-random.nextFloat()));
	}
	return true;
}
