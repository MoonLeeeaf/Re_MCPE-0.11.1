#include "WallTile.h"

#include "../TileSource.h"

// _ZN8WallTileC2EiP4Tile @ 0x1e11e8
WallTile::WallTile(int id, Tile* baseTile)
	: Tile(id, baseTile->material)
{
	setDestroyTime(baseTile->destroyTime * 0.33333f);
	setSoundType(*baseTile->soundType);
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	renderShape = 32;
	tileType = 9;
}

// _ZN8WallTile10getTextureEai @ 0x1c645c
TextureUVCoordinateSet* WallTile::getTexture(int face, int data)
{
	Tile* source = (data == 1) ? Tile::mossStone : Tile::stoneBrick;
	return source ? source->getTexture(face) : &tex;
}

// _ZN8WallTile10connectsToEP10TileSourceiii @ 0x1eb028
bool WallTile::connectsTo(TileSource* level, int x, int y, int z)
{
	int tileId = level->getTile(x, y, z);
	if (tileId == (int)id) return true;
	if (Tile::isTileType(tileId, FullTile::TILE_TYPE_COBBLE_WALL)) return true;

	Tile* tile = Tile::tiles[tileId];
	if (!tile) return false;
	const Material* material = tile->material;
	if (!material || !material->isSolidBlocking()) return false;
	if (!Tile::solid[tileId]) return false;
	if (tile->isLiquid) return false;
	return material != Material::vegetable;
}

// _ZN8WallTile8getShapeEP10TileSourceiiiR4AABBb @ 0x1eb0bc
AABB* WallTile::getShape(TileSource* level, int x, int y, int z, AABB& out, bool)
{
	bool n = connectsTo(level, x, y, z - 1);
	bool s = connectsTo(level, x, y, z + 1);
	bool w = connectsTo(level, x - 1, y, z);
	bool e = connectsTo(level, x + 1, y, z);

	float minX = w ? 0.0f : 0.25f;
	float maxX = e ? 1.0f : 0.75f;
	float minZ = n ? 0.0f : 0.25f;
	float maxZ = s ? 1.0f : 0.75f;
	float top = 1.0f;

	if (n && s && !w && !e) {
		minX = 0.3125f;
		maxX = 0.6875f;
		top = 0.8125f;
	} else if (!n && !s) {
		top = 0.8125f;
		if (w && e) {
			minZ = 0.3125f;
			maxZ = 0.6875f;
		} else {
			top = 1.0f;
		}
	}

	out.set(minX, 0.0f, minZ, maxX, top, maxZ);
	return &out;
}

// _ZN8WallTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x1c43a4
AABB* WallTile::getAABB(TileSource* level, int x, int y, int z, AABB& out,
                        int, bool unknown2, int)
{
	getShape(level, x, y, z, out, false);
	out.y1 = unknown2 ? 1.0f : 1.5f;
	out.move((float)x, (float)y, (float)z);
	return &out;
}

// _ZN8WallTile25getSpawnResourcesAuxValueEi @ 0x1c25c8
int WallTile::getSpawnResourcesAuxValue(int data)
{
	return data;
}
