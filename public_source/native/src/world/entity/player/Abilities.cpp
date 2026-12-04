#include "Abilities.h"

#include "../../../nbt/CompoundTag.h"

// _ZN9AbilitiesC2Ev @ 0x16e6ac
Abilities::Abilities()
	: invulnerable(false),
	  flying(false),
	  mayfly(false),
	  instabuild(false),
	  _pad04(false)
{
}

// _ZN9Abilities12loadSaveDataERK11CompoundTag @ 0x16e87c
void Abilities::loadSaveData(const CompoundTag& tag)
{
	CompoundTag* abilities = tag.getCompound("abilities");
	if (!abilities) return;
	invulnerable = abilities->getBoolean("invulnerable");
	flying = abilities->getBoolean("flying");
	mayfly = abilities->getBoolean("mayfly");
	instabuild = abilities->getBoolean("instabuild");
}
