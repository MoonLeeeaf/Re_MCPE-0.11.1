#pragma once

#include "Tile.h"

class PistonTile : public Tile {
public:
	enum class Part { Normal, Sticky, Head };
	PistonTile(int id, Part part);
	int getPlacementDataValue(Mob*, int, int, int, int, float, float, float, int) override;
	TextureUVCoordinateSet* getTexture(int face, int data) override;
	TextureUVCoordinateSet* getCarriedTexture(int face, int data) override;
	AABB* getShape(uint8_t data, AABB& box, bool) override;
	bool isCubeShaped() override { return false; }
	int getResource(int, Random*) override;
	void onRemove(TileSource*, int, int, int) override;
	void playerWillDestroy(Player*, int, int, int, int) override;
	void updatePower(TileSource& source, const TilePos& pos);
	static void headBoxes(int data, std::vector<AABB>& boxes);
	static void orientUV(const Tile* tile, int data, int side, const Vec3& point, float& u, float& v);

private:
	Part part;
	TextureUVCoordinateSet normal, sticky, side, back, inner;
};

class DropperTile : public Tile {
public:
	explicit DropperTile(int id);
	int getPlacementDataValue(Mob*, int, int, int, int, float, float, float, int) override;
	TextureUVCoordinateSet* getTexture(int face, int data) override;
	void updatePower(TileSource& source, const TilePos& pos);

private:
	TextureUVCoordinateSet front, verticalFront, side, top;
};

void refreshRedstoneMachines(TileSource& source, const std::vector<TilePos>& changes);
