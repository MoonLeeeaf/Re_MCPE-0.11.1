#include "SpawnedAnimal.h"
#include "item/ItemEntity.h"
#include "../item/Item.h"
#include "../item/PotionItem.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/tile/Tile.h"

void SpawnedAnimal::dropDeathLoot()
{
	auto* level=region ? region->getLevel() : nullptr;
	if (!level || level->isClientSide || isBaby()) return;
	auto& rng=level->getRandom();
	const auto drop=[&](const ItemInstance& stack) {
		if (!stack.isNull()) level->addOwnedEntity(std::make_unique<ItemEntity>(region,posX,posY,posZ,stack));
	};
	const auto roll=[&](Item* item,int minimum=0,int aux=0) {
		const int count=minimum+rng.nextInt(3);
		if (count) drop(ItemInstance(item,count,aux));
	};
	// Original Pig/Creeper getDeathLoot use Mob::dropDeathLoot (0–2).
	// Cow, Chicken, Sheep and Squid provide their own drop routines.
	switch (type) {
	case 10:
		roll(Item::feather);
		drop(ItemInstance(fire>0 ? Item::chicken_cooked : Item::chicken_raw));
		break;
	case 11: case 16:
		roll(Item::leather);
		roll(fire>0 ? Item::beef_cooked : Item::beef_raw,1);
		break;
	case 12: roll(fire>0 ? Item::porkChop_cooked : Item::porkChop_raw); break;
	case 13: if (!sheared) drop(ItemInstance(Tile::cloth,1,woolColor)); break;
	case 17: roll(Item::dye_powder,1,0); break;
	case RabbitType:
		// PE 0.15.10 Rabbit::dropDeathLoot @ 0xbc9e3c. With no Looting,
		// getLootCount(2,0) also consumes a bound-1 draw before the meat roll.
		if(rng.nextInt(2))drop(ItemInstance(Item::items[415]));
		rng.nextInt(1);
		if(rng.nextInt(2))drop(ItemInstance(Item::items[fire>0?412:411]));
		if(!rng.nextInt(10))drop(ItemInstance(Item::items[PotionItem::RabbitFootId]));
		break;
	case 32: roll(Item::rotten_flesh); break;
	case EndermanType: {
		// getDeathLoot returns zero; the held tile is a separate stack, not
		// an ender pearl or a second roll of the block's mining drops.
		const auto id=endermanBlockId(carriedBlock);
		if(id && Tile::tiles[id])drop(ItemInstance(Tile::tiles[id],1,endermanBlockData(carriedBlock)));
		carriedBlock=0;
		break;
	}
	case PigZombieType:
		// PE 0.15.10 PigZombie::dropDeathLoot @ 0xbff7c8: two independent
		// bound-2 draws without Looting; the second uses Mob::getLootCount.
		if(rng.nextInt(2))drop(ItemInstance(Item::rotten_flesh));
		if(rng.nextInt(2))drop(ItemInstance(Item::items[371]));
		break;
	case GhastType:
		// Ghast::dropDeathLoot @ 0xbfd998: tear first (bound 2), then powder (3).
		if(rng.nextInt(2))drop(ItemInstance(Item::items[370]));
		roll(Item::sulphur);break;
	case BlazeType:
		// Blaze::dropDeathLoot @ 0xbf9354 requires a recent player hit.
		if(playerHitTicks && rng.nextInt(2))drop(ItemInstance(Item::items[369]));
		break;
	case MagmaCubeType:
		// LavaSlime::dropDeathLoot @ 0xbfe628: size >= 2, lootCount(4)-2.
		if(cubeSize>1 && rng.nextInt(4)==3)drop(ItemInstance(Item::items[378]));
		break;
	case WitherSkeletonType:
		if(rng.nextInt(3)==2)drop(ItemInstance(Item::coal));
		roll(Item::bone);break;
	case SkeletonType: roll(Item::arrow); roll(Item::bone); break;
	case CaveSpiderType: roll(Item::string); break;
	case CreeperType: roll(Item::sulphur); break;
	}
}
