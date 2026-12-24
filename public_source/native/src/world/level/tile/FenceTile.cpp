#include "FenceTile.h"
#include "FenceGateTile.h"

#include "../TileSource.h"
#include "../TilePos.h"

// _ZN9FenceTileC1EiRKSsPK8Material @ 0x309b58
FenceTile::FenceTile(int id, const std::string& name, const Material* material)
	: Tile(id, name, material),
	  textures(getTextureItem(material==Material::stone ? "nether_brick" : "planks"))
{
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	renderShape = 11;
}

// _ZN9FenceTile25getSpawnResourcesAuxValueEi @ 0x2db638
int FenceTile::getSpawnResourcesAuxValue(int data)
{
	return data;
}

// _ZN9FenceTile10getTextureEai @ 0x2dd1a0
TextureUVCoordinateSet* FenceTile::getTexture(int, int data)
{
	if (data < 0 || data >= textures.uvCount()) data = 0;
	return &textures[data];
}

// _ZN9FenceTile10connectsToEP10TileSourceRK7TilePosS4_ @ 0x2f83b8
bool FenceTile::connectsTo(TileSource* level, const TilePos& self, const TilePos& other)
{
	int id = level->getTile(other.x, other.y, other.z);
	if (id == (int)this->id) return true;

	if (auto* gate = dynamic_cast<FenceGateTile*>(Tile::tiles[id])) {
		const int axis = gate->getDirection(level->getData(other)) & 1;
		return self.z == other.z ? axis == 0 : axis == 1;
	}

	Tile* tile = Tile::tiles[id];
	if (!tile) return false;
	const Material* material = tile->material;
	if (!material) return false;
	if (!material->isSolidBlocking()) return false;
	if (!Tile::solid[id]) return false;
	if (material == Material::vegetable) return false;

	return true;
}

// _ZN9FenceTile8getShapeEP10TileSourceiiiR4AABBb @ 0x2f8470
AABB* FenceTile::getShape(TileSource* level, int x, int y, int z, AABB& out, bool)
{
	TilePos self(x, y, z);
	bool n = connectsTo(level, self, TilePos(x, y, z - 1));
	bool s = connectsTo(level, self, TilePos(x, y, z + 1));
	bool w = connectsTo(level, self, TilePos(x - 1, y, z));
	bool e = connectsTo(level, self, TilePos(x + 1, y, z));

	float minX = w ? 0.0f : 0.375f;
	float maxX = e ? 1.0f : 0.625f;
	float minZ = n ? 0.0f : 0.375f;
	float maxZ = s ? 1.0f : 0.625f;

	out.set(minX, 0.0f, minZ, maxX, 1.0f, maxZ);
	return &out;
}

// _ZN9FenceTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x2f8558
AABB* FenceTile::getAABB(TileSource* level, int x, int y, int z, AABB& out,
                         int, bool unknown2, int)
{
	TilePos self(x, y, z);
	bool n = connectsTo(level, self, TilePos(x, y, z - 1));
	bool s = connectsTo(level, self, TilePos(x, y, z + 1));
	bool w = connectsTo(level, self, TilePos(x - 1, y, z));
	bool e = connectsTo(level, self, TilePos(x + 1, y, z));

	float minX = w ? 0.0f : 0.375f;
	float maxX = e ? 1.0f : 0.625f;
	float minZ = n ? 0.0f : 0.375f;
	float maxZ = s ? 1.0f : 0.625f;
	float height = unknown2 ? 1.0f : 1.5f;

	out.set(minX + x, (float)y, minZ + z,
	        maxX + x, height + y, maxZ + z);
	return &out;
}
