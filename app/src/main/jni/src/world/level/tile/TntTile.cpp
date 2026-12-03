#include "TntTile.h"

#include "../TileSource.h"
#include "../Level.h"
#include "../../entity/item/PrimedTnt.h"
#include "../../entity/player/Player.h"
#include "../../entity/player/Inventory.h"
#include "../../item/Item.h"
#include "../../item/ItemInstance.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"

// _ZN7TntTileC1EiRKSs @ 0x236f54
TntTile::TntTile(int id, const std::string& name)
	: Tile(id, name, Material::explosive),
	  sideTex(),
	  topTex(),
	  bottomTex()
{
	TextureAtlasTextureItem item = getTextureItem("tnt");
	sideTex = item[0];
	topTex = item[1];
	bottomTex = item[2];
	tex = sideTex;
}

// _ZN7TntTile10getTextureEa @ 0x20e09c
TextureUVCoordinateSet* TntTile::getTexture(int face)
{
	if (face == 0) return &bottomTex;
	if (face == 1) return &topTex;
	return &sideTex;
}

// _ZN7TntTile16getResourceCountEP6Random @ 0x20e0b0
int TntTile::getResourceCount(Random*)
{
	return 1;
}

// _ZN7TntTile3useEP6Playeriii @ 0x20f538
bool TntTile::use(Player* player, int x, int y, int z)
{
	if (!player || !player->region || !player->inventory) return false;
	auto* held=player->inventory->getSelectedItem();
	if (!held || held->isNull() || held->item!=Item::flintAndSteel ||
	    !player->getLevel()->mayInteract(player,x,y,z) || !ignite(*player->region,x,y,z)) return false;
	if (!player->abilities.instabuild) held->hurtAndBreak(1,player);
	return true;
}

bool TntTile::ignite(TileSource& source,int x,int y,int z)
{
	if (source.getLevel()->isClientSide || source.getTile(x,y,z)!=id || !source.removeTile(x,y,z)) return false;
	destroy(&source,x,y,z,1);
	return true;
}

// _ZN7TntTile7destroyEP10TileSourceiiii @ 0x23043c
void TntTile::destroy(TileSource* source, int x, int y, int z, int data)
{
	auto& level=*source->getLevel();
	if (level.isClientSide || !(data&1)) return;
	auto entity=std::make_unique<PrimedTnt>(*source,x+.5f,y+.5f,z+.5f);
	level.playSound(entity.get(),"random.fuse",1.f,1.f);
	level.addOwnedEntity(std::move(entity));
}

// _ZN7TntTile11wasExplodedEP10TileSourceiii @ 0x23038c
void TntTile::wasExploded(TileSource* source, int x, int y, int z)
{
	auto& level=*source->getLevel();
	if (!level.isClientSide)
		level.addOwnedEntity(std::make_unique<PrimedTnt>(*source,x+.5f,y+.5f,z+.5f,10+level.getRandom().nextInt(20)));
}
