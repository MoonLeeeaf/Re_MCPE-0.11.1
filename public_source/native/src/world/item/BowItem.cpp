#include "BowItem.h"
#include "ItemInstance.h"
#include "../entity/item/Arrow.h"
#include "../entity/player/Player.h"
#include "../entity/player/Inventory.h"
#include "../level/Level.h"
#include <algorithm>

// _ZN7BowItemC2Ei @ 0x233ee8
BowItem::BowItem(int id)
	: Item(id)
{
	maxStackSize = 1;
	setMaxDamage(384);
	for (int i = 0; i < 3; ++i) {
		pullTex[i] = getTextureUVCoordinateSet("bow_pulling", i);
	}
}

// _ZN7BowItem3useER12ItemInstanceR6Player @ 0x210680
int BowItem::use(ItemInstance& stack, Player& player)
{
	if (!player.isAlive() || player.isUsingItem() ||
	    (!player.abilities.instabuild && !player.hasResource(Item::arrow->getId()))) return 0;
	player.startUsingItem(stack,useDuration);
	return 1;
}

// _ZN7BowItem12releaseUsingEP12ItemInstanceP6Playeri @ 0x234058
void BowItem::releaseUsing(ItemInstance* stack, Player* player, int durationLeft)
{
	const float elapsed=std::clamp(useDuration-durationLeft,0,20)/20.f;
	const float power=(elapsed*elapsed+2.f*elapsed)/3.f;
	if (power<.1f || !stack || !player || !player->region || !player->inventory) return;
	auto* level=player->getLevel();
	if (!level || level->isClientSide) return;
	const bool survival=!player->abilities.instabuild;
	if (survival && player->inventory->removeItem(Item::arrow->getId(),1)!=1) return;
	if (survival) stack->hurtAndBreak(1,player);
	level->addOwnedEntity(std::make_unique<Arrow>(*player->region,*player,power,survival));
	level->playSound(player,"random.bow",1.f,1.f/(1.2f+.4f*level->getRandom().nextFloat())+.5f*power);
}

const TextureUVCoordinateSet& BowItem::getPullIcon(int durationLeft) const
{
	const int elapsed=useDuration-durationLeft;
	return pullTex[elapsed>=18 ? 2 : elapsed>=14 ? 1 : 0];
}
