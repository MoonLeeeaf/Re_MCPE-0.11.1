#include "EndPortalFrameTile.h"

#include "../TileSource.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"

// _ZN18EndPortalFrameTileC1Ei @ 0x2330e8
EndPortalFrameTile::EndPortalFrameTile(int id)
	: Tile(id, Material::stone),
	  topTex(),
	  sideTex(),
	  bottomTex(),
	  eyeTex()
{
	TextureAtlasTextureItem item = getTextureItem("endframee");
	topTex = item[2];
	sideTex = item[1];
	eyeTex = item[0];
	bottomTex = getTextureUVCoordinateSet("end_stone", 0);
	tex = topTex;
}

// _ZN18EndPortalFrameTile11getResourceEiP6Random @ 0x20da34
int EndPortalFrameTile::getResource(int, Random*)
{
	return 0;
}

// _ZN18EndPortalFrameTile16getResourceCountEP6Random @ 0x20da38
int EndPortalFrameTile::getResourceCount(Random*)
{
	return 0;
}

// _ZN18EndPortalFrameTile10getTextureEai @ 0x20df7c
TextureUVCoordinateSet* EndPortalFrameTile::getTexture(int face, int)
{
	if (face == 1) return &topTex;
	if (face != 0) return &sideTex;
	return &bottomTex;
}

// _ZN18EndPortalFrameTile13getEyeTextureEv @ 0x233384
TextureUVCoordinateSet* EndPortalFrameTile::getEyeTexture()
{
	return &eyeTex;
}

// _ZN18EndPortalFrameTile8addAABBsEP10TileSourceiiiPK4AABBRSt6vectorIS2_SaIS2_EE @ 0x2102e8
void EndPortalFrameTile::addAABBs(TileSource* level, int x, int y, int z,
                                  const AABB* clip, std::vector<AABB>& boxes)
{
	AABB frame(0.0f, 0.0f, 0.0f, 1.0f, 0.8125f, 1.0f);
	frame.move((float)x, (float)y, (float)z);
	Tile::addAABB(frame, clip, boxes);

	if ((level->getData(x, y, z) & 4) != 0) {
		AABB eye(0.3125f, 0.8125f, 0.3125f, 0.6875f, 1.0f, 0.6875f);
		eye.move((float)x, (float)y, (float)z);
		Tile::addAABB(eye, clip, boxes);
	}
}
