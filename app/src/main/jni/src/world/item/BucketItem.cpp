#include "../level/FullTile.h"
#include "BucketItem.h"

#include "ItemInstance.h"

// _ZN10BucketItemC2Ei @ 0x1a34e8
BucketItem::BucketItem(int id)
	: Item(id),
	  texEmpty(getTextureUVCoordinateSet("bucket", 0)),
	  texWater(getTextureUVCoordinateSet("bucket", 1)),
	  texLava(getTextureUVCoordinateSet("bucket", 2)),
	  texMilk(getTextureUVCoordinateSet("bucket", 3))
{
}

// _ZN10BucketItem15getMaxStackSizeEPK12ItemInstance @ 0x196ddc
int BucketItem::getMaxStackSize(const ItemInstance* instance)
{
	return (instance && instance->getAuxValue()) ? 1 : 16;
}

// _ZN10BucketItem3useER12ItemInstanceR6Player @ 0x199528
int BucketItem::use(ItemInstance&, Player&)
{
	// TODO(reconstruction): milk-drinking start.
	return 0;
}

// _ZN10BucketItem15useTimeDepletedEP12ItemInstanceP5LevelP6Player @ 0x197df4
ItemInstance* BucketItem::useTimeDepleted(ItemInstance* instance, Level*, Player*)
{
	return instance;
}

// _ZN10BucketItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x1a3798
int BucketItem::useOn(ItemInstance*, Player*, int, int, int, int,
                      float, float, float)
{
	// TODO(reconstruction): pick up / place water, lava or milk.
	return 0;
}

// _ZN10BucketItem11emptyBucketEP10TileSource8FullTileiii @ 0x1a3600
bool BucketItem::emptyBucket(TileSource*, FullTile, int, int, int)
{
	return false;
}
