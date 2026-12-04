#pragma once

#include "../item/ItemInstance.h"
#include <vector>

class Inventory;

namespace CraftingRecipes {
enum class Station { Hand, Workbench, Stonecutter };

struct Ingredient {
	int id, count, data = -1;
	bool matches(const ItemInstance& stack) const;
};

struct Recipe {
	ItemInstance output;
	std::vector<Ingredient> ingredients;
	const char* pattern; // 3 columns, padded to 9 characters for the preview
};

const std::vector<Recipe>& recipes(Station station);
bool craft(Inventory& inventory, const Recipe& recipe, bool apply);
}
