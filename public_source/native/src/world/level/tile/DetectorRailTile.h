#pragma once

#include "BaseRailTile.h"

class Container;

class DetectorRailTile final : public BaseRailTile {
public:
	static constexpr int Id=28;
	explicit DetectorRailTile(int id);
	int getTickDelay() override { return 20; }
	TextureUVCoordinateSet* getTexture(int face,int data) override;
	bool isSignalSource() override { return true; }
	bool getSignal(TileSource*,int,int,int) override;
	bool getDirectSignal(TileSource*,int,int,int,int) override;
	Container* comparatorContainer(TileSource&,const TilePos&) const;
	void entityInside(TileSource*,int,int,int,Entity*) override;
	void tick(TileSource*,int,int,int,Random*) override;
	void onRemove(TileSource*,int,int,int) override;
private:
	void updateOccupied(TileSource&,const TilePos&);
	TextureUVCoordinateSet poweredTex;
};
