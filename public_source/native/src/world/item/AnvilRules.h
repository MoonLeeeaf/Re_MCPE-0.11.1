#pragma once
#include "ItemInstance.h"

class Player;
class TilePos;

namespace AnvilRules {
struct Offer { ItemInstance output; int cost=0; bool repaired=false; };
Offer preview(const ItemInstance* target,const ItemInstance* material,const std::string& name);
bool apply(Player&,const TilePos&,int target,int material,const std::string& name);
}
