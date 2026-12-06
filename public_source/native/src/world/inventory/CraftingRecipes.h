#pragma once

#include "../item/ItemInstance.h"
#include <cstdint>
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
// Built-in recipe key, derived from its definition rather than list position.
uint32_t recipeKey(const Recipe& recipe);
bool craft(Inventory& inventory, const Recipe& recipe, bool apply);
}
