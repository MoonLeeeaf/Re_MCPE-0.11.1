#include "TntTile.h"

#include "../TileSource.h"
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
bool TntTile::use(Player*, int, int, int)
{
	// TODO(reconstruction): flint-and-steel ignition -> PrimedTnt + set AIR.
	return false;
}

// _ZN7TntTile7destroyEP10TileSourceiiii @ 0x23043c
void TntTile::destroy(TileSource*, int, int, int, int)
{
	// TODO(reconstruction): create PrimedTnt, play "random.fuse", add to level.
}

// _ZN7TntTile11wasExplodedEP10TileSourceiii @ 0x23038c
void TntTile::wasExploded(TileSource*, int, int, int)
{
	// TODO(reconstruction): create PrimedTnt with a randomized short fuse.
}
