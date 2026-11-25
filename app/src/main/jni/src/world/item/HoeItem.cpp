#include "HoeItem.h"

// _ZN7HoeItemC2EiN4Item4TierE @ 0x17de00
HoeItem::HoeItem(int id, Tier tier)
	: Item(id),
	  level(tier.getLevel()),
	  uses(tier.getUses()),
	  speed((int)tier.getSpeed()),
	  damage(tier.getAttackDamageBonus())
{
	maxStackSize = 1;
	setMaxDamage(uses);
}

// _ZN7HoeItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x167458
int HoeItem::useOn(ItemInstance*, Player*, int, int, int, int,
                   float, float, float)
{
	// TODO(reconstruction): turn grass/dirt into farmland.
	return 0;
}
