#include "CakeTile.h"

#include "../TileSource.h"
#include "../../entity/player/Player.h"

// _ZN8CakeTileC2Ei @ 0x1d40e8
CakeTile::CakeTile(int id)
	: Tile(id, Material::cake),
	  topTex(),
	  bottomTex(),
	  insideTex(),
	  sideTex()
{
	topTex = getTextureUVCoordinateSet("cake_top", 0);
	bottomTex = getTextureUVCoordinateSet("cake_bottom", 0);
	insideTex = getTextureUVCoordinateSet("cake_inside", 0);
	sideTex = getTextureUVCoordinateSet("cake_side", 0);
	tex = topTex;
	solid[id] = false;
	lightBlock[id] = Brightness::MIN;
}

// _ZN8CakeTile8mayPlaceEP10TileSourceiiia @ 0x1c1760
bool CakeTile::mayPlace(TileSource* source, int x, int y, int z, uint8_t face)
{
	return face == 1 && canSurvive(source,x,y,z);
}

// _ZN8CakeTile10getTextureEai @ 0x1c176c
TextureUVCoordinateSet* CakeTile::getTexture(int face, int data)
{
	if (face == 1) return &topTex;
	if (face == 0) return &bottomTex;
	if (face == 4 && data > 0) return &insideTex;
	return &sideTex;
}

// _ZN8CakeTile16getResourceCountEP6Random @ 0x1c1798
int CakeTile::getResourceCount(Random*)
{
	return 0;
}

// _ZN8CakeTile8getShapeEhR4AABBb @ 0x1c4250
AABB* CakeTile::getShape(uint8_t data, AABB& out, bool)
{
	out.set((float)(2 * (int)data + 1) * 0.0625f, 0.0f, 0.0625f,
	        0.9375f, 0.5f, 0.9375f);
	return &out;
}

// _ZN8CakeTile10canSurviveEP10TileSourceiii @ 0x1ec904
bool CakeTile::canSurvive(TileSource* level, int x, int y, int z)
{
	const Material* below = level->getMaterial(x, y - 1, z);
	return below && below->isSolid();
}

// _ZN8CakeTile15neighborChangedEP10TileSourceiiiiii @ 0x204888
void CakeTile::neighborChanged(TileSource* level, int x, int y, int z,
                               int, int, int)
{
	if (canSurvive(level, x, y, z)) return;
	level->setTile(x, y, z, TileID::AIR, 3);
}

// _ZN8CakeTile3useEP6Playeriii @ 0x204f3c
bool CakeTile::use(Player* player, int x, int y, int z)
{
	if (!player || !player->region || !player->isAlive() || player->abilities.invulnerable ||
	    player->health >= player->getMaxHealth()) return true;
	auto& source = *player->region;
	if (source.getTile(x,y,z) != id) return true;
	const int bites = source.getData(x,y,z)+1;
	const bool changed = bites <= 5 ? source.setTileAndData(x,y,z,static_cast<TileID>(id),bites,2)
	                                : source.removeTile(x,y,z);
	if (changed) player->heal(2);
	return true;
}
