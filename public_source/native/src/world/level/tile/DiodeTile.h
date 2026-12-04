#pragma once
#include "Tile.h"

class DiodeTile : public Tile {
public:
	DiodeTile(int id,bool comparator,bool powered);
	bool isCubeShaped() override { return false; }
	bool isSignalSource() override { return true; }
	bool mayPlace(TileSource*,int,int,int) override;
	bool use(Player*,int,int,int) override;
	void onRemove(TileSource*,int,int,int) override;
	void neighborChanged(TileSource*,int,int,int,int,int,int) override;
	void tick(TileSource*,int,int,int,Random*) override;
	int getResource(int,Random*) override;
	bool getSignal(TileSource*,int,int,int,int face) override;
	bool getDirectSignal(TileSource*,int,int,int,int face) override;
	int output(const TileSource&,const TilePos&,int face) const;
	bool locked(const TileSource&,const TilePos&) const;
	static int direction(int data);
	static void refresh(TileSource&,const std::vector<TilePos>&);
private:
	bool comparator, powered;
	int desired(TileSource&,const TilePos&) const;
	void schedule(TileSource&,const TilePos&) const;
};

void initDiodeItems();
