#include "CraftingRecipes.h"
#include "../item/PotionItem.h"

#include "../entity/player/Inventory.h"
#include "../item/Item.h"
#include "../level/tile/Tile.h"
#include <algorithm>

namespace CraftingRecipes {
bool Ingredient::matches(const ItemInstance& stack) const
{
	return !stack.isNull() && stack.getId() == id && (data < 0 || stack.getAuxValue() == data);
}

const std::vector<Recipe>& recipes(Station station)
{
	if (station == Station::Stonecutter) {
		// CraftingFilters::isStonecutterItem and Recipes' masonry registrations.
		static const std::vector<Recipe> stone = {
			{ItemInstance(Tile::cobbleWall, 6, 0), {{Tile::stoneBrick->id, 6}}, "AAA" "AAA" "   "},
			{ItemInstance(Tile::cobbleWall, 6, 1), {{Tile::mossStone->id, 6}}, "AAA" "AAA" "   "},
			{ItemInstance(Tile::stairs_stone, 4), {{Tile::stoneBrick->id, 6}}, "A  " "AA " "AAA"},
			{ItemInstance(Tile::stairs_stoneBrickSmooth, 4), {{Tile::stoneBrickSmooth->id, 6}}, "A  " "AA " "AAA"},
			{ItemInstance(Tile::stoneBrickSmooth, 4), {{Tile::rock->id, 4}}, "AA " "AA " "   "},
			{ItemInstance(Tile::stoneSlabHalf, 6, 0), {{Tile::rock->id, 3}}, "AAA" "   " "   "},
			{ItemInstance(Tile::stoneSlabHalf, 6, 1), {{Tile::sandStone->id, 3}}, "AAA" "   " "   "},
			{ItemInstance(Tile::stoneSlabHalf, 6, 3), {{Tile::stoneBrick->id, 3}}, "AAA" "   " "   "},
			{ItemInstance(Tile::stoneSlabHalf, 6, 4), {{Tile::redBrick->id, 3}}, "AAA" "   " "   "},
			{ItemInstance(Tile::stoneSlabHalf, 6, 5), {{Tile::stoneBrickSmooth->id, 3}}, "AAA" "   " "   "},
			{ItemInstance(Tile::stoneSlabHalf, 6, 6), {{Tile::quartzBlock->id, 3}}, "AAA" "   " "   "}
		};
		return stone;
	}
	static const auto hand = [] {
		std::vector<Recipe> result;
		for (int wood = 0; wood < 6; ++wood)
			result.push_back({ItemInstance(Tile::wood, 4, wood), {{wood < 4 ? Tile::log->id : Tile::log2->id, 1, wood & 3}}, "A  " "   " "   "});
		result.push_back({ItemInstance(Item::stick, 4), {{Tile::wood->id, 2}}, "A  " "A  " "   "});
		result.push_back({ItemInstance(Tile::workBench), {{Tile::wood->id, 4}}, "AA " "AA " "   "});
		result.push_back({ItemInstance(Tile::torch, 4), {{Item::coal->id, 1}, {Item::stick->id, 1}}, "A  " "B  " "   "});
		result.push_back({ItemInstance(Tile::lever), {{Item::stick->id, 1}, {Tile::stoneBrick->id, 1}}, "A  " "B  " "   "});
		result.push_back({ItemInstance(Tile::redstoneTorch), {{Item::redStone->id, 1}, {Item::stick->id, 1}}, "A  " "B  " "   "});
		result.push_back({ItemInstance(Tile::stoneButton), {{Tile::rock->id, 1, 0}}, "A  " "   " "   "});
		result.push_back({ItemInstance(Tile::woodButton), {{Tile::wood->id, 1}}, "A  " "   " "   "});
		result.push_back({ItemInstance(Tile::stonePressurePlate), {{Tile::rock->id,2,0}}, "AA " "   " "   "});
		result.push_back({ItemInstance(Tile::woodPressurePlate), {{Tile::wood->id,2}}, "AA " "   " "   "});
		result.push_back({ItemInstance(Tile::stonecutterBench), {{Tile::stoneBrick->id, 4}}, "AA " "AA " "   "});
		result.push_back({ItemInstance(Item::minecartChest), {{Tile::chest->id,1},{Item::minecart->id,1}}, "A  " "B  " "   "});
		result.push_back({ItemInstance(Item::dye_powder, 3, 15), {{Item::bone->id, 1}}, "A  " "   " "   "});
		result.push_back({ItemInstance(Item::dye_powder, 1, 11), {{Tile::yellowFlower->id, 1, 0}}, "A  " "   " "   "});
		result.push_back({ItemInstance(Item::dye_powder, 1, 1), {{Tile::redFlower->id, 1, 0}}, "A  " "   " "   "});
		return result;
	}();
	if (station == Station::Hand) return hand;
	static const auto table = [] {
		auto result = hand;
		result.push_back({ItemInstance(Item::minecart), {{Item::ironIngot->id,5}}, "A A" "AAA" "   "});
		// WeaponRecipes @ 0.11.1: sticks and string form the bow; flint, stick and feather make four arrows.
		result.push_back({ItemInstance(Item::bow), {{Item::stick->id,3},{Item::string->id,3}}, " AB" "A B" " AB"});
		result.push_back({ItemInstance(Item::arrow,4), {{Item::flint->id,1},{Item::stick->id,1},{Item::feather->id,1}}, "A  " "B  " "C  "});
		result.push_back({ItemInstance(Item::fishingRod), {{Item::stick->id,3},{Item::string->id,2}}, "  A" " AB" "A B"});
		result.push_back({ItemInstance(Item::sign,3), {{Tile::wood->id,6},{Item::stick->id,1}}, "AAA" "AAA" " B "});
		result.push_back({ItemInstance(Item::bed), {{Tile::cloth->id,3},{Tile::wood->id,3}}, "AAA" "BBB" "   "});
		result.push_back({ItemInstance(Item::painting), {{Item::stick->id,8},{Tile::cloth->id,1}}, "AAA" "ABA" "AAA"});
		// Variant recipes need matching item icons before they can be exposed.
		// for (int wood=0;wood<6;++wood)
		// 	result.push_back({ItemInstance(Item::boat,1,wood), {{Tile::wood->id,5,wood},{Item::shovel_wood->id,1}}, "ABA" "AAA" "   "});
		result.push_back({ItemInstance(Item::boat), {{Tile::wood->id,5},{Item::shovel_wood->id,1}}, "ABA" "AAA" "   "});
		result.push_back({ItemInstance(Item::repeater), {{Tile::redstoneTorch->id,2},{Item::redStone->id,1},{Tile::rock->id,3,0}}, "   " "ABA" "CCC"});
		result.push_back({ItemInstance(Item::comparator), {{Tile::redstoneTorch->id,3},{Item::netherQuartz->id,1},{Tile::rock->id,3,0}}, " A " "ABA" "CCC"});
		result.push_back({ItemInstance(Item::door_iron,3), {{Item::ironIngot->id,6}}, "AA " "AA " "AA "});
		result.push_back({ItemInstance(Tile::ironTrapdoor), {{Item::ironIngot->id,4}}, "AA " "AA " "   "});
		result.push_back({ItemInstance(Tile::piston), {{Tile::wood->id,3},{Tile::stoneBrick->id,4},{Item::ironIngot->id,1},{Item::redStone->id,1}}, "AAA" "BCB" "BDB"});
		result.push_back({ItemInstance(Tile::stickyPiston), {{Item::slimeBall->id,1},{Tile::piston->id,1}}, "A  " "B  " "   "});
		result.push_back({ItemInstance(Tile::dropper), {{Tile::stoneBrick->id,7},{Item::redStone->id,1}}, "AAA" "A A" "ABA"});
		result.push_back({ItemInstance(Tile::observer), {{Tile::stoneBrick->id,6},{Item::redStone->id,2},{Item::netherQuartz->id,1}}, "AAA" "BBC" "AAA"});
		result.push_back({ItemInstance(Tile::enchantmentTable),{{Item::book->id,1},{Item::diamond->id,2},{Tile::obsidian->id,4}}, " A " "BCB" "CCC"});
		result.push_back({ItemInstance(Tile::brewingStand),{{PotionItem::RodId,1},{Tile::stoneBrick->id,3}}, " A " "BBB" "   "});
		result.push_back({ItemInstance(Tile::anvil),{{Tile::ironBlock->id,3},{Item::ironIngot->id,4}}, "AAA" " B " "BBB"});
		result.push_back({ItemInstance(Item::items[PotionItem::BottleId],3),{{Tile::glass->id,3}}, "A A" " A " "   "});
		result.push_back({ItemInstance(Item::items[PotionItem::PowderId],2),{{PotionItem::RodId,1}}, "A  " "   " "   "});
		result.push_back({ItemInstance(Item::items[PotionItem::GoldNuggetId],9),{{Item::goldIngot->id,1}}, "A  " "   " "   "});
		result.push_back({ItemInstance(Item::items[PotionItem::MelonId]),{{Item::melon->id,1},{PotionItem::GoldNuggetId,8}}, "BBB" "BAB" "BBB"});
		result.push_back({ItemInstance(Item::items[PotionItem::GoldenCarrotId]),{{Item::carrot->id,1},{PotionItem::GoldNuggetId,8}}, "BBB" "BAB" "BBB"});
		result.push_back({ItemInstance(Item::items[PotionItem::FermentedEyeId]),{{PotionItem::SpiderEyeId,1},{Tile::brownMushroom->id,1},{Item::sugar->id,1}}, "ABC" "   " "   "});
		result.push_back({ItemInstance(Tile::redstoneLamp), {{Item::redStone->id, 4}, {Tile::lightGem->id, 1}}, " A " "ABA" " A "});
		result.push_back({ItemInstance(Tile::detectorRail,6), {{Item::ironIngot->id,6},{Tile::stonePressurePlate->id,1},{Item::redStone->id,1}}, "A A" "ABA" "ACA"});
		result.push_back({ItemInstance(Tile::activatorRail,6), {{Item::ironIngot->id,6},{Item::stick->id,2},{Tile::redstoneTorch->id,1}}, "ABA" "ACA" "ABA"});
		const int materials[] = {Tile::wood->id, Tile::stoneBrick->id, Item::ironIngot->id, Item::diamond->id, Item::goldIngot->id};
		const Item* tools[][5] = {
			{Item::pickAxe_wood, Item::pickAxe_stone, Item::pickAxe_iron, Item::pickAxe_diamond, Item::pickAxe_gold},
			{Item::shovel_wood, Item::shovel_stone, Item::shovel_iron, Item::shovel_diamond, Item::shovel_gold},
			{Item::hatchet_wood, Item::hatchet_stone, Item::hatchet_iron, Item::hatchet_diamond, Item::hatchet_gold},
			{Item::hoe_wood, Item::hoe_stone, Item::hoe_iron, Item::hoe_diamond, Item::hoe_gold},
			{Item::sword_wood, Item::sword_stone, Item::sword_iron, Item::sword_diamond, Item::sword_gold}
		};
		const char* patterns[] = {"AAA" " B " " B ", "A  " "B  " "B  ", "AA " "AB " " B ", "AA " " B " " B ", "A  " "A  " "B  "};
		for (int tool = 0; tool < 5; ++tool) for (int tier = 0; tier < 5; ++tier) {
			const auto* pattern = patterns[tool];
			result.push_back({ItemInstance(tools[tool][tier]),
				{{materials[tier], int(std::count(pattern, pattern + 9, 'A'))},
				 {Item::stick->id, int(std::count(pattern, pattern + 9, 'B'))}}, pattern});
		}
		result.push_back({ItemInstance(Tile::chest), {{Tile::wood->id, 8}}, "AAAA AAAA"});
		// ArmorRecipes in 0.11.1 registers four shapes for these four materials.
		const Item* armorMaterials[]={Item::leather,Item::ironIngot,Item::diamond,Item::goldIngot};
		const Item* armor[][4]={
			{Item::helmet_cloth,Item::helmet_iron,Item::helmet_diamond,Item::helmet_gold},
			{Item::chestplate_cloth,Item::chestplate_iron,Item::chestplate_diamond,Item::chestplate_gold},
			{Item::leggings_cloth,Item::leggings_iron,Item::leggings_diamond,Item::leggings_gold},
			{Item::boots_cloth,Item::boots_iron,Item::boots_diamond,Item::boots_gold}
		};
		const char* armorPatterns[]={"AAA" "A A" "   ","A A" "AAA" "AAA","AAA" "A A" "A A","A A" "A A" "   "};
		for (int slot=0;slot<4;++slot) for (int material=0;material<4;++material) {
			const auto* pattern=armorPatterns[slot];
			result.push_back({ItemInstance(armor[slot][material]),
			                  {{armorMaterials[material]->id,int(std::count(pattern,pattern+9,'A'))}},pattern});
		}
		result.push_back({ItemInstance(Tile::furnace), {{Tile::stoneBrick->id, 8}}, "AAAA AAAA"});
		// ClothDyeRecipes @ 0x18dfe8: dye metadata is the inverse of wool metadata.
		const int dye = Item::dye_powder->id;
		for (int color = 0; color < 16; ++color)
			result.push_back({ItemInstance(Tile::cloth, 1, 15 - color),
			                  {{dye, 1, color}, {Tile::cloth->id, 1, 0}}, "AB " "   " "   "});
		struct Mix { int output, first, second; };
		constexpr Mix mixes[] = {{9,1,15},{14,1,11},{10,2,15},{8,0,15},
		                         {7,8,15},{12,4,15},{6,4,2},{5,4,1},{13,5,9}};
		for (const auto& mix : mixes)
			result.push_back({ItemInstance(Item::dye_powder, 2, mix.output),
			                  {{dye, 1, mix.first}, {dye, 1, mix.second}}, "AB " "   " "   "});
		result.push_back({ItemInstance(Item::dye_powder, 2, 7),
		                  {{dye, 1, 0}, {dye, 2, 15}}, "AB " " B " "   "});
		result.push_back({ItemInstance(Item::dye_powder, 2, 3),
		                  {{dye, 1, 0}, {dye, 1, 1}, {dye, 1, 11}}, "AB " " C " "   "});
		result.push_back({ItemInstance(Item::dye_powder, 2, 13),
		                  {{dye, 1, 4}, {dye, 1, 1}, {dye, 1, 9}}, "AB " " C " "   "});
		result.push_back({ItemInstance(Item::dye_powder, 2, 13),
		                  {{dye, 1, 4}, {dye, 1, 15}, {dye, 2, 1}}, "AB " "CC " "   "});
		// Recipes registers each wood species separately, including input metadata.
		const Tile* stairs[] = {Tile::stairs_wood, Tile::woodStairsDark, Tile::woodStairsBirch,
		                       Tile::woodStairsJungle, Tile::woodStairsAcacia, Tile::woodStairsBigOak};
		for (int wood = 0; wood < 6; ++wood) {
			result.push_back({ItemInstance(Tile::woodSlabHalf, 6, wood), {{Tile::wood->id, 3, wood}}, "AAA" "   " "   "});
			result.push_back({ItemInstance(stairs[wood], 4), {{Tile::wood->id, 6, wood}}, "A  " "AA " "AAA"});
			result.push_back({ItemInstance(Item::door_wood), {{Tile::wood->id, 6, wood}}, "AA " "AA " "AA "});
			result.push_back({ItemInstance(Tile::fence, 3, wood), {{Tile::wood->id, 4, wood}, {Item::stick->id, 2}}, "ABA" "ABA" "   "});
		}
		return result;
	}();
	return table;
}

uint32_t recipeKey(const Recipe& recipe)
{
	uint32_t hash=2166136261u;
	const auto append=[&](uint32_t value) {
		for (int i=0;i<4;++i) { hash=(hash^(value&255))*16777619u; value>>=8; }
	};
	append(recipe.output.getId()); append(recipe.output.count); append(recipe.output.getAuxValue());
	append(recipe.ingredients.size());
	for (const auto& ingredient:recipe.ingredients) {
		append(ingredient.id); append(ingredient.count); append(ingredient.data);
	}
	for (const char* p=recipe.pattern;*p;++p) append(static_cast<unsigned char>(*p));
	return hash;
}

bool craft(Inventory& inventory, const Recipe& recipe, bool apply)
{
	FillingContainer staged(inventory.getContainerSize(), 0, false);
	for (int i = 0; i < inventory.getContainerSize(); ++i) staged.setItem(i, inventory.getItem(i));
	for (const auto& ingredient : recipe.ingredients) {
		int remaining = ingredient.count;
		for (int i = 0; i < staged.getContainerSize() && remaining; ++i) {
			auto* stack = staged.getItem(i);
			if (!stack || !ingredient.matches(*stack)) continue;
			const int taken = std::min(remaining, int(stack->count));
			stack->remove(taken);
			if (stack->isNull()) staged.setItem(i, nullptr);
			remaining -= taken;
		}
		if (remaining) return false;
	}
	ItemInstance output = recipe.output;
	if (!staged.addItem(&output)) return false;
	if (apply) staged.items.swap(inventory.items);
	return true;
}
}
