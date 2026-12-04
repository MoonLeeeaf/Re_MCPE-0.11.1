#ifndef NET_MINECRAFT_WORLD_ENTITY_PLAYER__SIMPLEFOODDATA_H__
#define NET_MINECRAFT_WORLD_ENTITY_PLAYER__SIMPLEFOODDATA_H__

//package net.minecraft.world.entity.player;

class Player;
class FoodItem;

class SimpleFoodData
{
public:
	SimpleFoodData();

	void eat(int nutrition);
	void eat(FoodItem* food);
	void tick(Player* player);

	int foodLevel;
};

#endif /*NET_MINECRAFT_WORLD_ENTITY_PLAYER__SIMPLEFOODDATA_H__*/
