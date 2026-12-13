#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__FIRETILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__FIRETILE_H__

#include <string>

#include "Tile.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class FireTile : public Tile
{
public:
	FireTile(int id, const std::string& name);

	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
	int getResourceCount(Random* random) override;
	int getTickDelay() override;
	bool mayPick() override;
	bool mayPlace(TileSource* level, int x, int y, int z) override;
	TextureUVCoordinateSet* getTexture(int face) override;
	void addAABBs(TileSource*, int, int, int, const AABB*, std::vector<AABB>&) override {}
	void onPlace(TileSource*, int, int, int) override;
	void onRemove(TileSource*, int, int, int) override;
	void neighborChanged(TileSource*, int, int, int, int, int, int) override;
	bool canBurn(TileSource* level, int x, int y, int z);
	int getFlammability(TileSource* level, int x, int y, int z, int face);
	bool isValidFireLocation(TileSource* level, int x, int y, int z);
	void checkBurn(TileSource* level, int x, int y, int z, int a, Random* random);
	void tick(TileSource* level, int x, int y, int z, Random* random) override;
	void animateTick(TileSource* level, int x, int y, int z, Random* random) override;
	static bool tryIgnite(TileSource* level, int x, int y, int z);
	static void ignite(TileSource* level, int x, int y, int z);

	int flammability[NUM_BLOCK_TYPES];
	int burnOdds[NUM_BLOCK_TYPES];
	AABB fireAABB;
	TextureUVCoordinateSet secondTexture;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__FIRETILE_H__*/
