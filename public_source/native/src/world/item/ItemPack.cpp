#include "ItemPack.h"

#include "../level/tile/Tile.h"

// _ZN8ItemPack3addEii @ 0x2d1338
void ItemPack::add(int id, int count)
{
	std::map<int, int>::iterator it = items.find(id);
	if (it == items.end()) {
		items[id] = count;
	} else {
		it->second += count;
	}
}

// _ZN8ItemPack6removeEii @ 0x2bb934
bool ItemPack::remove(int id, int count)
{
	std::map<int, int>::iterator it = items.find(id);
	if (it == items.end()) return false;

	int left = it->second - count;
	it->second = left;
	if (left > 0) return true;

	items.erase(it);
	return left >= 0;
}

// _ZN8ItemPack20getIdForItemInstanceAnyAuxEPK12ItemInstance @ 0x2bba18
int ItemPack::getIdForItemInstanceAnyAux(const ItemInstance* instance)
{
	return (instance->getId() << 9) - 1;
}

// _ZN8ItemPack20getIdForItemInstanceEPK12ItemInstance @ 0x2bbb34
int ItemPack::getIdForItemInstance(const ItemInstance* instance)
{
	int itemId = instance->getId();
	if (isAnyAuxValue(itemId) || instance->isDamageableItem()) {
		return (itemId << 9) - 1;
	}
	return (itemId << 9) + instance->getAuxValue();
}

// _ZN8ItemPack20getItemInstanceForIdEi @ 0x2bba24
ItemInstance ItemPack::getItemInstanceForId(int id)
{
	int shifted = id + 256;
	int value = shifted;
	if (shifted < 0) value = id + 767;

	int itemId = value >> 9;
	int auxValue = (shifted & 0x1FF) - 256;
	return ItemInstance(itemId, 1, auxValue);
}

// _ZN6Recipe13isAnyAuxValueEi @ 0x2bba7c
bool ItemPack::isAnyAuxValue(int itemId)
{
	if (itemId > 255) return false;

	return !(Tile::cloth && itemId == Tile::cloth->id) &&
	       !(Tile::stoneSlabHalf && itemId == Tile::stoneSlabHalf->id) &&
	       !(Tile::sandStone && itemId == Tile::sandStone->id) &&
	       !(Tile::log && itemId == Tile::log->id) &&
	       !(Tile::log2 && itemId == Tile::log2->id) &&
	       !(Tile::wood && itemId == Tile::wood->id) &&
	       !(Tile::doublePlant && itemId == Tile::doublePlant->id) &&
	       !(Tile::redFlower && itemId == Tile::redFlower->id) &&
	       !(Tile::rock && itemId == Tile::rock->id);
}
