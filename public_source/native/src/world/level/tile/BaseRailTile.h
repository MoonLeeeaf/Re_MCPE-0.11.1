#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__BASERAILTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__BASERAILTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_BaseRailTile_part1.c (0.11.1).
//   +140 bool usesDataBit
// The inner Rail class implements the 0.11.1 connection graph:
//   level, x, y, z, usesDataBit, std::vector<TilePos> connections
// Rail data values:
//   0 NS, 1 EW, 2 ascend east, 3 ascend west, 4 ascend north, 5 ascend south,
//   6 SE, 7 SW, 8 NW, 9 NE.

#include <vector>

#include "Tile.h"
#include "../TilePos.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class BaseRailTile : public Tile
{
public:
	class Rail
	{
	public:
		Rail()
			: level(0), x(0), y(0), z(0), usesDataBit(false)
		{
		}

		Rail(TileSource* level, int x, int y, int z);

		bool connectsTo(const Rail& other) const;
		bool connectTo(const Rail& other);
		bool hasConnection(int x, int y, int z) const;
		bool canConnectTo(const Rail& other) const;
		int countPotentialConnections() const;
		bool hasRailAt(int x, int y, int z) const;
		bool hasNeighborRail(int x, int y, int z) const;
		void removeSoftConnections();
		int place(bool hasSignal, bool force);
		void updateConnections(int data);

		static bool getRail(TileSource* level, const TilePos& pos, Rail& out);

		TileSource* level;
		int x, y, z;
		bool usesDataBit;
		std::vector<TilePos> connections;
	};

	BaseRailTile(int id, bool usesDataBit);

	int getResourceCount(Random* random) override;
	AABB* getShape(uint8_t data, AABB& out, bool unknown) override;
	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
	bool mayPlace(TileSource* level, int x, int y, int z) override;
	int getPlacementDataValue(Mob* by, int x, int y, int z, int face,
	                          float clickX, float clickY, float clickZ, int itemValue) override;
	void onRemove(TileSource* level, int x, int y, int z) override;
	void onPlace(TileSource* level, int x, int y, int z) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;

	virtual void updateState(TileSource* level, int x, int y, int z,
	                         int a, int b, int newId);

	bool isUsesDataBit() const { return usesDataBit; }

	static bool isRail(int tileId);
	static bool isRail(TileSource* level, int x, int y, int z);
	static void updateDir(TileSource* level, int x, int y, int z, bool force);

	bool usesDataBit; // +140
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__BASERAILTILE_H__*/
