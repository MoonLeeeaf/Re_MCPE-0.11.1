#include "FurnaceTile.h"

#include "../TileSource.h"
#include "../Level.h"
#include "../../Facing.h"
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
	return getTexture(face,Facing::SOUTH);
}

TextureUVCoordinateSet* FurnaceTile::getTexture(int face, int data)
{
	if (face<=Facing::UP) return &texD;
	return face==data ? (lit ? &texB : &texA) : &texC;
}

// _ZN11FurnaceTile10getTextureEP10TileSourceiiia @ 0x289ed4
TextureUVCoordinateSet* FurnaceTile::getTexture(TileSource* source, int x, int y, int z, int face)
{
	return getTexture(face,source->getData(x,y,z));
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
void FurnaceTile::animateTick(TileSource* source, int x, int y, int z, Random* random)
{
	if (!lit) return;
	const int face=source->getData(x,y,z);
	if (face<Facing::NORTH || face>Facing::EAST) return;
	const int dx=Facing::STEP_X[face], dz=Facing::STEP_Z[face];
	const float height=.375f*random->nextFloat(), across=.6f*random->nextFloat()-.3f;
	const Vec3 pos(x+.5f+dx*.52f+std::abs(dz)*across,y+height,z+.5f+dz*.52f+std::abs(dx)*across);
	auto& level=*source->getLevel();
	level.addParticle(Level::ParticleKind::Smoke,pos,Vec3());
	level.addParticle(Level::ParticleKind::Flame,pos,Vec3());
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
