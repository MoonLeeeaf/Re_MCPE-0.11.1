#include "FishItem.h"
#include "ItemInstance.h"

FishItem::FishItem(int id, int nutrition, bool raw, float saturation)
	: FoodItem(id, nutrition, false, saturation), raw(raw), textures(getTextureItem(raw ? "fish_raw" : "fish_cooked"))
{
	setStackedByData(true);
}

const TextureUVCoordinateSet& FishItem::getIconForData(int data) const
{
	return data >= 0 && data < textures.uvCount() ? textures[data] : icon;
}

const std::string& FishItem::getDescriptionId(const ItemInstance* instance) const
{
	static const std::string rawNames[] = {"item.fish.cod.raw", "item.fish.salmon.raw", "item.fish.clownfish.raw", "item.fish.pufferfish.raw"};
	static const std::string cookedNames[] = {"item.fish.cod.cooked", "item.fish.salmon.cooked"};
	const int data = instance ? instance->getAuxValue() : 0;
	if (raw) return rawNames[data >= 0 && data < 4 ? data : 0];
	return cookedNames[data == 1 ? 1 : 0];
}

// _ZN8FishItem3useER12ItemInstanceR6Player @ 0x196dac
int FishItem::use(ItemInstance& instance, Player& player)
{
	return FoodItem::use(instance, player);
}

// _ZN8FishItem12addEatEffectEP12ItemInstanceP5LevelP6Player @ 0x196df0
void FishItem::addEatEffect(ItemInstance* instance, Level* level, Player* player)
{
	FoodItem::addEatEffect(instance, level, player);
	// TODO(reconstruction): 60% chance hunger,  ... poison effect.
}
