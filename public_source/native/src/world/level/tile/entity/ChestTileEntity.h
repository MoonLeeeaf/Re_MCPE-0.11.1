#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE_ENTITY__CHESTTILEENTITY_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE_ENTITY__CHESTTILEENTITY_H__

//package net.minecraft.world.level.tile.entity;

#include "TileEntity.h"
#include "../../../FillingContainer.h"

class Player;
class CompoundTag;

class ChestTileEntity : public TileEntity, public FillingContainer
{
public:
	explicit ChestTileEntity(const TilePos& pos);
	virtual ~ChestTileEntity();

	int getContainerSize() const override { return 27; }
	int getMaxStackSize() const override { return 64; }
	std::string getName() const override { return "Chest"; }
	bool stillValid(Player* player) override;

	void setItem(int slot, ItemInstance* item) override;

	// _ZN15ChestTileEntity9startOpenER6Player @ 0x289290
	void startOpen(Player& player) override;
	void stopOpen(Player& player) override;

	void triggerEvent(int a, int b) override;
	void tick(TileSource& source) override;
	void onNeighborChanged(TileSource& source, int x, int y, int z) override;
	void clearCache() override;
	void setRemoved() override;

	bool canOpen(Player* player);
	void openBy(Player& player);
	bool _canOpenThis(Player& player);
	bool _canPairWith(TileEntity* entity, TileSource& source);
	ChestTileEntity* findPartner(TileSource& source);
	void pairWith(ChestTileEntity* other, bool unknown);
	void unpair();
	void _unpair();
	float getModelOffsetX();
	void _getCenter(float& x, float& y, float& z);

	bool save(CompoundTag& tag) override;
	void load(CompoundTag& tag) override;
	void _saveClientSideState(CompoundTag& tag);
	CompoundTag* getUpdatePacket() override;

	float openness;
	float oOpenness;
	int openCount;
	bool hasCheckedNeighbors;
	ChestTileEntity* north;
	ChestTileEntity* east;
	ChestTileEntity* west;
	ChestTileEntity* south;
	int tickInterval;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE_ENTITY__CHESTTILEENTITY_H__*/
