#pragma once

#include "Tile.h"

class ObserverTile final : public Tile {
public:
	explicit ObserverTile(int id);
	static int front(int data);
	static void notifyChange(TileSource&,const TilePos&);
	TextureUVCoordinateSet* getTexture(int face,int data) override;
	int getPlacementDataValue(Mob*,int,int,int,int,float,float,float,int) override;
	bool isSignalSource() override { return true; }
	bool getSignal(TileSource*,int,int,int,int) override;
	bool getDirectSignal(TileSource*,int,int,int,int) override;
	void tick(TileSource*,int,int,int,Random*) override;
	void onRemove(TileSource*,int,int,int) override;
private:
	TextureUVCoordinateSet faceTexture, output, litOutput, side, top;
};
