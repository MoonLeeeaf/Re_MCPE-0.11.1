#include "LogTile.h"
#include "LeafTile.h"
#include "../TilePos.h"

// _ZN7LogTileC2Ei @ 0x29731c
LogTile::LogTile(int id)
	: RotatedPillarTile(id, Material::wood),
	  sideTextures(),
	  dirTextures()
{
}

// _ZN7LogTile13getDirTextureEai @ 0x286e34
TextureUVCoordinateSet* LogTile::getDirTexture(int face, int data)
{
	int index = data & 3;
	std::vector<TextureUVCoordinateSet>& list = (face > 1) ? sideTextures : dirTextures;
	if (list.empty()) {
		return &tex;
	}
	if (index < 0 || index >= (int)list.size()) {
		index = 0;
	}
	return &list[index];
}

// _ZN7LogTile16getResourceCountEP6Random @ 0x286e30
int LogTile::getResourceCount(Random*)
{
	return 1;
}

// _ZN7LogTile25getSpawnResourcesAuxValueEi @ 0x286e4c
int LogTile::getSpawnResourcesAuxValue(int data)
{
	return data & 3;
}

// _ZN7LogTile8onRemoveEP10TileSourceiii @ 0x288e34
void LogTile::onRemove(TileSource* level, int x, int y, int z)
{
	LeafTile::runDecay(*level,TilePos(x,y,z));
}
