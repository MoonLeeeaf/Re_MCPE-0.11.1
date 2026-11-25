#include "ArmorItem.h"

const int ArmorItem::healthPerSlot[4] = { 11, 16, 15, 13 };

// _ZN9ArmorItem13ArmorMaterialC2Eiiiii @ 0x1a9ffc
ArmorItem::ArmorMaterial::ArmorMaterial(int durabilityMultiplier_, int p0, int p1,
                                        int p2, int p3)
	: durabilityMultiplier(durabilityMultiplier_)
{
	slotProtections[0] = p0;
	slotProtections[1] = p1;
	slotProtections[2] = p2;
	slotProtections[3] = p3;
}

int ArmorItem::ArmorMaterial::getHealthForSlot(int slot) const
{
	return healthPerSlot[slot] * durabilityMultiplier;
}

int ArmorItem::ArmorMaterial::getDefenseForSlot(int slot) const
{
	return slotProtections[slot];
}

// _ZN9ArmorItemC2EiRKNS_13ArmorMaterialEii @ 0x1aa030
ArmorItem::ArmorItem(int id, const ArmorMaterial& armorType_, int icon_, int slot_)
	: Item(id),
	  slot(slot_),
	  defense(armorType_.getDefenseForSlot(slot_)),
	  icon(icon_),
	  armorType(&armorType_)
{
	setMaxDamage(armorType_.getHealthForSlot(slot_));
	maxStackSize = 1;
}

const ArmorItem::ArmorMaterial ArmorItem::CLOTH(5, 1, 3, 2, 1);
const ArmorItem::ArmorMaterial ArmorItem::CHAIN(15, 2, 5, 4, 1);
const ArmorItem::ArmorMaterial ArmorItem::IRON(15, 2, 6, 5, 2);
const ArmorItem::ArmorMaterial ArmorItem::GOLD(7, 2, 5, 3, 1);
const ArmorItem::ArmorMaterial ArmorItem::DIAMOND(33, 3, 8, 6, 3);
