#pragma once

#include "Item.h"

class PotionItem final : public Item {
public:
	enum Type { Water=0, Awkward=4, FireResistance=12, Swiftness=14, Healing=21, Regeneration=28 };
	static constexpr int BottleId=374, PotionId=373, WartId=372, RodId=369, TearId=370,
	                            PowderId=377, CreamId=378, MelonId=382, GoldNuggetId=371;
	PotionItem();
	int use(ItemInstance&,Player&) override;
	ItemInstance* useTimeDepleted(ItemInstance*,Level*,Player*) override;
	const std::string& getDescriptionId(const ItemInstance*) const override;
	static int brew(int potion,int ingredient);
};

class GlassBottleItem final : public Item {
public:
	GlassBottleItem();
	int useOn(ItemInstance*,Player*,int,int,int,int,float,float,float) override;
};
