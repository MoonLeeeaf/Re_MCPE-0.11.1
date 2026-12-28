#ifndef NET_MINECRAFT_WORLD_ITEM__MONSTERPLACERITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__MONSTERPLACERITEM_H__

//package net.minecraft.world.item;

#include "Item.h"
#include "../../client/renderer/TextureAtlasTextureItem.h"

class TileSource;

class MonsterPlacerItem : public Item
{
public:
	explicit MonsterPlacerItem(int id);
	inline static constexpr int creativeTypes[] = {15,10,11,12,13,14,16,18,19,33,38,39,34,37,35,32,36,17,40,42,43,44,48};
	const TextureUVCoordinateSet& getIconForData(int data) const override;
	bool isPlaceable(int data) const override;

	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;
	bool spawnMobAt(TileSource& level, int id, float x, float y, float z);

private:
	TextureAtlasTextureItem textures;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__MONSTERPLACERITEM_H__*/
