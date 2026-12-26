#pragma once

#include "Tile.h"
#include "TorchTile.h"

class RedstoneSwitchTile : public Tile
{
public:
	enum class Kind { Lever, StoneButton, WoodButton };
	RedstoneSwitchTile(int id, Kind kind);
	bool isCubeShaped() override { return false; }
	bool mayPlace(TileSource*, int, int, int, uint8_t face) override;
	int getPlacementDataValue(Mob*, int, int, int, int face, float, float, float, int) override;
	AABB* getShape(uint8_t data, AABB&, bool) override;
	AABB* getAABB(TileSource*, int, int, int, AABB&, int, bool, int) override;
	bool use(Player*, int, int, int) override;
	void entityInside(TileSource*,int,int,int,Entity*) override;
	void neighborChanged(TileSource*, int, int, int, int, int, int) override;
	void onRemove(TileSource*, int, int, int) override;
	void tick(TileSource*, int, int, int, Random*) override;
	int getTickDelay() override;
	bool isSignalSource() override { return true; }
	bool getSignal(TileSource*, int, int, int) override;
	bool getDirectSignal(TileSource*, int, int, int, int dir) override;
	bool isLever() const { return kind == Kind::Lever; }
	static int facing(int data, bool lever);

private:
	Kind kind;
	bool setPowered(TileSource&, const TilePos&, bool);
};

class RedstoneLampTile : public Tile
{
public:
	RedstoneLampTile(int id, bool lit);
	int getResource(int, Random*) override;
	void onRemove(TileSource*, int, int, int) override;
	void tick(TileSource*, int, int, int, Random*) override;
	static void refreshAround(TileSource&, const std::vector<TilePos>& changes);
};

class RedstoneTorchTile : public TorchTile
{
public:
	RedstoneTorchTile(int id, bool lit);
	bool mayPlace(TileSource*, int, int, int, uint8_t face) override;
	int getPlacementDataValue(Mob*, int, int, int, int face, float, float, float, int) override;
	void onPlace(TileSource*, int, int, int) override {}
	void onRemove(TileSource*, int, int, int) override;
	void neighborChanged(TileSource*, int, int, int, int, int, int) override;
	void tick(TileSource*, int, int, int, Random*) override;
	int getResource(int, Random*) override;
	bool isSignalSource() override { return true; }
	bool getSignal(TileSource*, int, int, int, int dir) override;
	bool getDirectSignal(TileSource*, int, int, int, int dir) override;
	static void refreshAround(TileSource&, const std::vector<TilePos>& changes);
};

class PressurePlateTile : public Tile {
public:
	PressurePlateTile(int id, bool wooden);
	bool mayPlace(TileSource*, int, int, int) override;
	bool isCubeShaped() override { return false; }
	AABB* getShape(uint8_t data, AABB&, bool) override;
	AABB* getAABB(TileSource*, int, int, int, AABB&, int, bool, int) override;
	void neighborChanged(TileSource*, int, int, int, int, int, int) override;
	void onRemove(TileSource*, int, int, int) override;
	void tick(TileSource*, int, int, int, Random*) override;
	void entityInside(TileSource*, int, int, int, Entity*) override;
	int getTickDelay() override { return 20; }
	bool isSignalSource() override { return true; }
	bool getSignal(TileSource*, int, int, int) override;
	bool getDirectSignal(TileSource*, int, int, int, int) override;
private:
	bool senses(const TilePos&, Entity*) const;
	bool wooden;
};

bool isRedstoneDoor(Tile* tile);
void refreshRedstoneDoors(TileSource& source, const std::vector<TilePos>& changes);
