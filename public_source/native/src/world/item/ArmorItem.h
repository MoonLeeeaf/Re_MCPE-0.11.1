#ifndef NET_MINECRAFT_WORLD_ITEM__ARMORITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__ARMORITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_ArmorItem_part1.c (0.11.1).
// _ZN9ArmorItemC2EiRKNS_13ArmorMaterialEii @ 0x1aa030:
//   +72 int slot, +76 int defense, +80 int icon, +84 const ArmorMaterial*.

#include "Item.h"

class ArmorItem : public Item
{
public:
	static const int SLOT_HEAD = 0;
	static const int SLOT_TORSO = 1;
	static const int SLOT_LEGS = 2;
	static const int SLOT_FEET = 3;

	static const int healthPerSlot[4];

	class ArmorMaterial
	{
	public:
		// _ZN9ArmorItem13ArmorMaterialC2Eiiiii @ 0x1a9ffc
		ArmorMaterial(int durabilityMultiplier, int p0, int p1, int p2, int p3);

		int getHealthForSlot(int slot) const;
		int getDefenseForSlot(int slot) const;

		int durabilityMultiplier;
		int slotProtections[4];
	};

	static const ArmorMaterial CLOTH;
	static const ArmorMaterial CHAIN;
	static const ArmorMaterial IRON;
	static const ArmorMaterial GOLD;
	static const ArmorMaterial DIAMOND;

	ArmorItem(int id, const ArmorMaterial& armorType, int icon, int slot);

	bool isArmor() const override { return true; }

	int slot;                       // +72
	int defense;                    // +76
	int icon;                       // +80
	const ArmorMaterial* armorType; // +84
};

#endif /*NET_MINECRAFT_WORLD_ITEM__ARMORITEM_H__*/
