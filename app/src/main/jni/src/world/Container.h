#ifndef NET_MINECRAFT_WORLD_CONTAINER__CONTAINER_H__
#define NET_MINECRAFT_WORLD_CONTAINER__CONTAINER_H__

//package net.minecraft.world;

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
};

#endif /*NET_MINECRAFT_WORLD_CONTAINER__CONTAINER_H__*/
