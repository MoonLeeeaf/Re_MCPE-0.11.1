#include "../TileSource.h"
#include "TallGrass.h"
#include "../../entity/player/Player.h"
#include "../../item/ItemInstance.h"

// _ZN9TallGrassC1EiRKSs @ 0x2ba62c
TallGrass::TallGrass(int id, const std::string& name)
	: BushTile(id, name, Material::replaceable_plant),
	  tex1(), tex2(), tex3(), carried1(), carried2(), carried3()
{
	TextureAtlasTextureItem item = getTextureItem("tallgrass");
	tex1 = item[0];
	carried1 = item[3];
	tex2 = item[2];
	carried2 = item[4];
	tex3 = item[2];
	carried3 = item[4];
	isReplaceable = true;
}

// _ZN9TallGrass10getTextureEai @ 0x2af514
TextureUVCoordinateSet* TallGrass::getTexture(int, int data)
{
	switch (data) {
	case 1: return &tex1;
	case 2: return &tex2;
	case 3: return &tex3;
	default: return &tex;
	}
}

// _ZN9TallGrass17getCarriedTextureEai @ 0x2af530
TextureUVCoordinateSet* TallGrass::getCarriedTexture(int, int data)
{
	switch (data) {
	case 1: return &carried1;
	case 2: return &carried2;
	case 3: return &carried3;
	default: return &tex;
	}
}

// _ZN9TallGrass11getResourceEiP6Random @ 0x2b8250
int TallGrass::getResource(int, Random* random)
{
	if (random && random->nextInt(8) == 0) {
		return Item::seeds_wheat ? Item::seeds_wheat->id : 0;
	}
	return -1;
}

// TallGrass::playerDestroy @ 0x2b0f50 keeps the grass/fern variant.
void TallGrass::playerDestroy(Player* player, int x, int y, int z, int data)
{
	const auto* held=player ? player->getCarriedItem() : nullptr;
	if (held && !held->isNull() && Item::shears && held->item==Item::shears)
		popResource(player->region,x,y,z,ItemInstance(this,1,data));
	else Tile::playerDestroy(player,x,y,z,data);
}

// _ZN9TallGrass10canSurviveEP10TileSourceiii @ 0x2b0fd8
bool TallGrass::canSurvive(TileSource* level, int x, int y, int z)
{
	return mayPlaceOn(level->getTile(x, y - 1, z));
}

// _ZN9TallGrass21onGraphicsModeChangedEbb @ 0x2af594
void TallGrass::onGraphicsModeChanged(bool fancy, bool unknown)
{
	fancyGraphics = fancy;
	renderShape = unknown ? 65 : 1;
	renderLayer = unknown ? 0 : 4;
}

// _ZN9TallGrass8getColorEi @ 0x2af54c
int TallGrass::getColor(int data)
{
	return Tile::grass ? Tile::grass->getColor(data) : -1;
}
