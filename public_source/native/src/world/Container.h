#ifndef NET_MINECRAFT_WORLD_CONTAINER__CONTAINER_H__
#define NET_MINECRAFT_WORLD_CONTAINER__CONTAINER_H__

//package net.minecraft.world;

#include <string>

class Player;
class ItemInstance;
class Container
{
public:
	virtual ~Container();

	virtual void startOpen(Player& player);
	virtual void stopOpen(Player& player);

	virtual int getContainerSize() const = 0;
	virtual ItemInstance* getItem(int slot) = 0;
	virtual void setItem(int slot, ItemInstance* item) = 0;
	virtual void setContainerChanged();
	virtual bool stillValid(Player* player);
	virtual std::string getName() const;
	virtual int getMaxStackSize() const;
	static bool transfer(Container& from,int slot,Container& to,int count,int onlySlot=-1,int firstSlot=0);
	static bool moveStack(Container& from,int slot,Container& to,int target,bool split,bool allowSwap=true);
};

#endif /*NET_MINECRAFT_WORLD_CONTAINER__CONTAINER_H__*/
