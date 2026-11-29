#include "ChestTile.h"

#include "../TileSource.h"
#include "../tile/entity/TileEntity.h"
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
}

// _ZN9ChestTile10getTextureEa @ 0x1961a0
TextureUVCoordinateSet* ChestTile::getTexture(int face)
{
	if (face <= 1) return &texA;
	if (face == 3) return &texC;
	return &texB;
}

// _ZN9ChestTile10getTextureEP10TileSourceiiia @ 0x1970e0
TextureUVCoordinateSet* ChestTile::getTexture(TileSource*, int, int, int, int face)
{
	return getTexture(face);
}

// _ZN9ChestTile21getPlacementDataValueEP3Mobiiiafffi @ 0x197eac
int ChestTile::getPlacementDataValue(Mob* by, int, int, int, int,
                                     float, float, float, int itemValue)
{
	float v = by->yRot * 0.011111f + 0.5f;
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
int ChestTile::getSecondPart(TileSource&, const TilePos&, TilePos&)
{
	// Large chest pairing is handled by ChestTileEntity; single chest has no
	// second part.
	return 0;
}
