#pragma once

#include "Tile.h"
#include "../TilePos.h"

class RedStoneWireTile : public Tile
{
public:
	explicit RedStoneWireTile(int id);
	bool isCubeShaped() override { return false; }
	bool mayPlace(TileSource* source, int x, int y, int z) override;
	void neighborChanged(TileSource* source, int x, int y, int z, int, int, int) override;
	AABB* getAABB(TileSource*, int, int, int, AABB&, int, bool, int) override;
	int getResource(int, Random*) override;
	bool isSignalSource() override { return true; }
	bool getSignal(TileSource* source, int x, int y, int z) override;
	bool getSignal(TileSource*, int, int, int, int dir) override;
	bool getDirectSignal(TileSource*, int, int, int, int dir) override;

	// Shared by the graph and the mesh. Returning pos means no wire link.
	static TilePos connection(const TileSource& source, const TilePos& pos, int face);
	static bool connectsHorizontally(const TileSource& source, const TilePos& pos, int face);
	static bool hasSupport(const TileSource& source, const TilePos& pos);
	static void evaluate(TileSource& source, const std::vector<TilePos>& changes);
};
