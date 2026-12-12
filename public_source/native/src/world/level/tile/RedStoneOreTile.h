#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__REDSTONEORETILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__REDSTONEORETILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_RedStoneOreTile_part1.c (0.11.1). +140 bool lit.

#include <string>

#include "Tile.h"
#include "../../item/Item.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class RedStoneOreTile : public Tile
{
public:
	RedStoneOreTile(int id, const std::string& name, bool lit);
	static int miningId(int id);

	int getTickDelay() override;
	int getResource(int data, Random* random) override;
	int getResourceCount(Random* random) override;
	void animateTick(TileSource* level, int x, int y, int z, Random* random) override;
	bool use(Player* player, int x, int y, int z) override;
	void tick(TileSource* level, int x, int y, int z, Random* random) override;
	void stepOn(Entity* entity, int x, int y, int z) override;
	void attack(Player* player, int x, int y, int z) override;

private:
	void lightUp(Entity*, int x, int y, int z);
	bool lit;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__REDSTONEORETILE_H__*/
