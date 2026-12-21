#pragma once

#include "../Entity.h"

class Item;
class ItemInstance;
class Player;

class ThrownItem final : public Entity {
public:
	static bool launch(ItemInstance&,Player&);
	void tick(TileSource&) override;
	Item* getItem() const { return item; }
private:
	ThrownItem(TileSource&,Player&,Item*,int data=0);
	Item* item;
	EntityUniqueID owner;
	int age=0;
	int aux=0;
};
