#pragma once

#include "BaseRailTile.h"
#include <vector>

class ActivatorRailTile final : public BaseRailTile {
public:
	static constexpr int Id=126; // Matches 0.15.10; older terrain is translated on read.
	explicit ActivatorRailTile(int id);
	TextureUVCoordinateSet* getTexture(int face,int data) override;
	static void refreshAround(TileSource&,const std::vector<TilePos>& changes);
private:
	TextureUVCoordinateSet poweredTex;
};
