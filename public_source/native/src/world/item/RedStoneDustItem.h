#pragma once

#include "Item.h"

class RedStoneDustItem : public Item
{
public:
	bool isPlaceable(int) const override { return true; }
	explicit RedStoneDustItem(int id) : Item(id) {}
	int useOn(ItemInstance* stack, Player* player, int x, int y, int z, int face, float, float, float) override;
};
