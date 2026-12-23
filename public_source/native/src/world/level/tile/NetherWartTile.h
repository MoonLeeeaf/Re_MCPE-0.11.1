#pragma once
#include "BushTile.h"

class NetherWartTile final:public BushTile {
public:
	NetherWartTile();
	bool mayPlaceOn(int) override;
	void tick(TileSource*,int,int,int,Random*) override;
	int getResource(int,Random*) override;
	int getResourceCount(Random*) override;
	void spawnResources(TileSource*,int,int,int,int,float) override;
	TextureUVCoordinateSet* getTexture(int,int data) override;
private:
	TextureUVCoordinateSet stages[3];
};
