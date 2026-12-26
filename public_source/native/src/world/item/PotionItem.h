#pragma once

#include "Item.h"

class PotionItem final : public Item {
public:
	enum Type { Water=0, Mundane=1, LongMundane=2, Thick=3, Awkward=4, NightVision=5, Invisibility=7, Leaping=9,
	            FireResistance=12, Swiftness=14, Slowness=17, WaterBreathing=19, Healing=21, Harming=23,
	            Poison=25, Regeneration=28, Strength=31, Weakness=34, Extended=64, Strong=128, Splash=256 };
	static constexpr int BottleId=374, PotionId=373, WartId=372, RodId=369, TearId=370,
	                            PowderId=377, CreamId=378, MelonId=382, GoldNuggetId=371;
	PotionItem();
	int use(ItemInstance&,Player&) override;
	ItemInstance* useTimeDepleted(ItemInstance*,Level*,Player*) override;
	const std::string& getDescriptionId(const ItemInstance*) const override;
	static constexpr int RabbitFootId=414, SpiderEyeId=375, FermentedEyeId=376, GoldenCarrotId=396;
	static int brew(int potion,int ingredient,int aux=0);
	static int effectDuration(int data,float strength);
	static void applyEffect(Player&,int data,float strength=1.f);
	const TextureUVCoordinateSet& getIconForData(int data) const override;
private:
	TextureUVCoordinateSet splashIcon;
};

class GlassBottleItem final : public Item {
public:
	GlassBottleItem();
	int useOn(ItemInstance*,Player*,int,int,int,int,float,float,float) override;
};
