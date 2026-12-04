#include "FishingRodItem.h"
#include "ItemInstance.h"
#include "../entity/item/FishingHook.h"
#include "../entity/player/Player.h"
#include "../level/Level.h"

// _ZN14FishingRodItemC2Ei @ 0x16ea80
FishingRodItem::FishingRodItem(int id)
	: Item(id),
	  texA(getTextureUVCoordinateSet("fishing_rod", 0)),
	  texB(getTextureUVCoordinateSet("fishing_rod", 1))
{
	maxStackSize = 1;
	setMaxDamage(384);
}

// _ZN14FishingRodItem3useER12ItemInstanceR6Player @ 0x165d38
int FishingRodItem::use(ItemInstance& stack, Player& player)
{
	auto* level=player.getLevel();
	if (!level || level->isClientSide || !player.region || !player.isAlive() ||
	    level->getEntity(player.uniqueID,false)!=&player) return 0;
	if (auto* hook=FishingHook::find(player)) stack.hurtAndBreak(hook->retrieve(player),&player);
	else {
		level->addOwnedEntity(std::make_unique<FishingHook>(*player.region,player));
		level->playSound(&player,"random.bow",.5f,.4f/(.8f+.4f*level->getRandom().nextFloat()));
	}
	return 1;
}
