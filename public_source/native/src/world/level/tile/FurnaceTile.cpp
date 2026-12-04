#include "FurnaceTile.h"

#include "../TileSource.h"
#include "../tile/entity/TileEntity.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../../entity/Mob.h"

#include <cmath>

// _ZN11FurnaceTileC1Eib @ 0x2920a8
FurnaceTile::FurnaceTile(int id, bool lit_)
	: EntityTile(id, "furnace", Material::stone),
	  lit(lit_),
	  texA(),
	  texB(),
	  texC(),
	  texD()
{
	TextureAtlasTextureItem item = getTextureItem("furnace");
	texA = item[0];
	texB = item[1];
	texC = item[2];
	texD = item[3];
	tex = texA;
	tileEntityType = TILE_ENTITY_FURNACE;
}

// _ZN11FurnaceTile11getResourceEiP6Random @ 0x286ca8
int FurnaceTile::getResource(int, Random*)
{
	return Tile::furnace ? Tile::furnace->id : id;
}

// _ZN11FurnaceTile10getTextureEa @ 0x286cc0
TextureUVCoordinateSet* FurnaceTile::getTexture(int face)
{
	if (face <= 1) return &texD;
	if (face == 3) return &texA;
	return &texC;
}

// _ZN11FurnaceTile10getTextureEP10TileSourceiiia @ 0x289ed4
TextureUVCoordinateSet* FurnaceTile::getTexture(TileSource*, int, int, int, int face)
{
	return getTexture(face);
}

// _ZN11FurnaceTile21getPlacementDataValueEP3Mobiiiafffi @ 0x2886a8
int FurnaceTile::getPlacementDataValue(Mob* by, int, int, int, int,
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

// _ZN11FurnaceTile3useEP6Playeriii @ 0x28a200
bool FurnaceTile::use(Player*, int, int, int)
{
	// MinecraftClient::buildAt routes local touch interaction to FurnaceScreen.
	return true;
}

// _ZN11FurnaceTile11animateTickEP10TileSourceiiiP6Random @ 0x28e888
void FurnaceTile::animateTick(TileSource*, int, int, int, Random*)
{
	// TODO(reconstruction): smoke/flame particles when lit.
}

// _ZN11FurnaceTile8onRemoveEP10TileSourceiii @ 0x29c2f0
void FurnaceTile::onRemove(TileSource*, int, int, int)
{
	// TODO(reconstruction): drop the FurnaceTileEntity contents.
}

// _ZN11FurnaceTile6setLitEbP10TileSourceiii @ 0x292224
void FurnaceTile::setLit(bool lit_, TileSource& level, int x, int y, int z)
{
	Tile* tile = Tile::tiles[level.getTile(x, y, z)];
	if (!tile) return;
	if (lit_) {
		if (Tile::furnace_lit) {
			level.setTileAndData(x, y, z, (TileID)Tile::furnace_lit->id, level.getData(x, y, z), 3);
		}
	} else if (Tile::furnace) {
		level.setTileAndData(x, y, z, (TileID)Tile::furnace->id, level.getData(x, y, z), 3);
	}
}
