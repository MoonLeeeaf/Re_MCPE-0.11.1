#include "ChestTile.h"

#include "../TileSource.h"
#include "../tile/entity/TileEntity.h"
#include "entity/ChestTileEntity.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../../entity/Mob.h"

#include <cmath>

// _ZN9ChestTileC2Ei @ 0x1a3b7c
ChestTile::ChestTile(int id)
	: EntityTile(id, "chest", Material::wood),
	  texA(),
	  texB(),
	  texC()
{
	TextureAtlasTextureItem item = getTextureItem("chest_inventory");
	texA = item[0];
	texB = item[1];
	texC = item[2];
	tex = texA;
	tileEntityType = TILE_ENTITY_CHEST;
	setShape(.025f, 0.f, .025f, .975f, .95f, .975f);
}

// _ZN9ChestTile10getTextureEa @ 0x1961a0
TextureUVCoordinateSet* ChestTile::getTexture(int face)
{
	if (face <= 1) return &texA;
	if (face == 3) return &texC;
	return &texB;
}

// _ZN9ChestTile10getTextureEP10TileSourceiiia @ 0x1970e0
TextureUVCoordinateSet* ChestTile::getTexture(TileSource* source, int x, int y, int z, int face)
{
	// ChestRenderer::render @ 0x230cdc uses metadata 2/3/4/5 for the front.
	const int front = source ? source->getData(x, y, z) & 7 : 3;
	return face <= 1 ? &texA : face == (front >= 2 && front <= 5 ? front : 3) ? &texC : &texB;
}

// _ZN9ChestTile21getPlacementDataValueEP3Mobiiiafffi @ 0x197eac
int ChestTile::getPlacementDataValue(Mob* by, int, int, int, int,
                                     float, float, float, int itemValue)
{
	// The rebuilt camera's positive yaw points toward +X, opposite the
	// original yaw convention used by this placement routine.
	float v = -by->yRot / 90.f + 0.5f;
	itemValue &= ~7;
	int dir = ((int)floorf(v)) & 3;
	switch (dir) {
	case 0: return itemValue | 2;
	case 1: return itemValue | 5;
	case 2: return itemValue | 3;
	default: return itemValue | 4;
	}
}

// _ZN9ChestTile8onRemoveEP10TileSourceiii @ 0x19f2d8
void ChestTile::onRemove(TileSource*, int, int, int)
{
	// TODO(reconstruction): drop the ChestTileEntity contents.
}

// _ZN9ChestTile3useEP6Playeriii @ 0x1a3d30
bool ChestTile::use(Player*, int, int, int)
{
	// MinecraftClient::buildAt routes local touch interaction to ChestScreen.
	return true;
}

// _ZN9ChestTile13getSecondPartER10TileSourceRK7TilePosRS2_ @ 0x1a3d7c
int ChestTile::getSecondPart(TileSource& source, const TilePos& pos, TilePos& out)
{
	if (auto* chest = dynamic_cast<ChestTileEntity*>(source.getTileEntity(pos)))
		if (auto* partner = chest->findPartner(source)) { out = partner->pos; return 1; }
	return 0;
}

AABB* ChestTile::getShape(TileSource* source,int x,int y,int z,AABB& out,bool)
{
	Tile::getShape(uint8_t(0),out,false);
	TilePos partner;
	if (source && getSecondPart(*source,TilePos(x,y,z),partner)) {
		if (partner.x < x) out.x0 = 0.f;
		if (partner.x > x) out.x1 = 1.f;
		if (partner.z < z) out.z0 = 0.f;
		if (partner.z > z) out.z1 = 1.f;
	}
	return &out;
}
