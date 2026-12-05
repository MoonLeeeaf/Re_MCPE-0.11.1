#include <cmath>
#include "GrassTile.h"
#include "../Level.h"
#include "../TileSource.h"
#include "../../Facing.h"

// The decompiler's v85[0..63] block is 64 floats = 16 Color entries. Each
// entry is (r, g, b, 0); getGrassSide() compares only the first three floats.
// The hex-float literals below preserve the exact 0.11.1 bit patterns.
static const Color GRASS_SIDE_COLORS[16] = {
	Color(0x1.1515160000000p-1f, 0x1.6d6d6e0000000p-1f, 0x1.1313140000000p-1f, 0.0f),
	Color(0x1.7f7f800000000p-1f, 0x1.6f6f700000000p-1f, 0x1.5555560000000p-2f, 0.0f),
	Color(0x1.6565660000000p-2f, 0x1.9393960000000p-1f, 0x1.e1e1e40000000p-3f, 0.0f),
	Color(0x1.5555560000000p-2f, 0x1.9393960000000p-1f, 0x1.f9f9fc0000000p-3f, 0.0f),
	Color(0x1.1111120000000p-1f, 0x1.7777780000000p-1f, 0x1.99999c0000000p-2f, 0.0f),
	Color(0x1.0d0d0e0000000p-1f, 0x1.7171720000000p-1f, 0x1.fdfe000000000p-2f, 0.0f),
	Color(0x1.9191940000000p-2f, 0x1.8f8f920000000p-1f, 0x1.f9f9fc0000000p-3f, 0.0f),
	Color(0x1.0d0d0e0000000p-1f, 0x1.6f6f700000000p-1f, 0x1.0707080000000p-1f, 0.0f),
	Color(0x1.0707080000000p-1f, 0x1.6b6b6c0000000p-1f, 0x1.2727280000000p-1f, 0.0f),
	Color(0x1.0101020000000p-1f, 0x1.69696a0000000p-1f, 0x1.2f2f300000000p-1f, 0.0f),
	Color(0x1.2323240000000p-1f, 0x1.7b7b7c0000000p-1f, 0x1.6565660000000p-2f, 0.0f),
	Color(0x1.2121220000000p-1f, 0x1.0303040000000p-1f, 0x1.3535360000000p-2f, 0.0f),
	Color(0x1.1d1d1e0000000p-1f, 0x1.7373740000000p-1f, 0x1.c5c5c80000000p-2f, 0.0f),
	Color(0x1.a9a9ac0000000p-2f, 0x1.c1c1c40000000p-2f, 0x1.c9c9cc0000000p-3f, 0.0f),
	Color(0x1.4141420000000p-2f, 0x1.e9e9ec0000000p-2f, 0x1.9191940000000p-3f, 0.0f),
	Color(0x0.0p+0f, 0x0.0p+0f, 0x0.0p+0f, 0.0f)
};

// _ZN9GrassTileC2Ei @ 0x1f3d38
GrassTile::GrassTile(int id)
	: Tile(id, Material::dirt),
	  bottomTex(),
	  topTex(),
	  sideTextures(),
	  sideTex(),
	  // Dedicated terrain atlas cell (30, 10), following the existing atlas inset convention.
	  snowySideTex(480.0625f/512.f,160.0625f/256.f,495.9375f/512.f,175.9375f/256.f,
	               512,256,10*32+30,TextureUVCoordinateSet::TERRAIN),
	  carriedTex(),
	  grassColors()
{
	TextureAtlasTextureItem grass = getTextureItem("grass");
	TextureAtlasTextureItem dirt = getTextureItem("dirt");

	bottomTex = dirt[0];
	topTex = grass[0];
	sideTex = grass[1];
	carriedTex = grass[2];

	for (int i = 3; i < 19 && i < grass.uvCount(); ++i) {
		sideTextures.push_back(grass[i]);
	}

	grassColors.assign(GRASS_SIDE_COLORS, GRASS_SIDE_COLORS + 16);

	tex = topTex;
	Tile::shouldTick[id] = true;
}

// _ZN9GrassTile10getTextureEai @ 0x1c1f34
TextureUVCoordinateSet* GrassTile::getTexture(int face, int)
{
	if (face == 1) return &topTex;
	if (face == 0) return &bottomTex;
	if (!sideTextures.empty()) return &sideTextures[0];
	return &sideTex;
}

TextureUVCoordinateSet* GrassTile::getTexture(TileSource* source, int x, int y, int z, int face)
{
	if (source && face >= Facing::NORTH && face <= Facing::EAST) {
		const auto* above = source->getTilePtr(x, y+1, z);
		if (above && (above == Tile::topSnow || above == Tile::snow)) return &snowySideTex;
	}
	return getTexture(face, 0);
}

// _ZN9GrassTile17getCarriedTextureEai @ 0x1c642c
TextureUVCoordinateSet* GrassTile::getCarriedTexture(int face, int data)
{
	if (face == 1) return &carriedTex;
	return getTexture(face, data);
}

// _ZN9GrassTile11getResourceEiP6Random @ 0x1c1f54
int GrassTile::getResource(int, Random* random)
{
	return Tile::dirt ? Tile::dirt->getResource(0, random) : id;
}

// GrassTile::onFertilized @ 0x204a70 and _randomWalk @ 0x1eaaf0.
int GrassTile::onFertilized(TileSource* source, int x, int y, int z)
{
	auto* level = source->getLevel();
	if (!level || level->isClientSide || y >= 127) return 0;
	auto& random = level->getRandom();
	for (int attempt = 16; attempt < 64; ++attempt) {
		int px = x, py = y + 1, pz = z;
		bool valid = true;
		for (int step = 0; step < attempt / 16; ++step) {
			px += random.nextInt(3) - 1;
			const int dy = random.nextInt(3) - 1;
			py += dy * random.nextInt(3) / 2;
			pz += random.nextInt(3) - 1;
			if (py <= 0 || py >= 128 || source->getTile(px, py - 1, pz) != id ||
			    source->isSolidBlockingTile(px, py, pz)) {
				valid = false;
				break;
			}
		}
		if (!valid || !source->isEmptyTile(px, py, pz)) continue;
		const int choice = random.nextInt(16);
		auto* plant = choice == 0 ? Tile::yellowFlower : choice == 1 ? Tile::redFlower : Tile::tallgrass;
		const int data = choice <= 1 ? 0 : choice == 2 ? 2 : 1;
		if (plant && plant->canSurvive(source, px, py, pz))
			source->setTileAndData(px, py, pz, static_cast<TileID>(plant->id), data, 3);
	}
	return 1;
}

// _ZN9GrassTile12getGrassSideEi @ 0x1df440
int GrassTile::getGrassSide(int color) const
{
	if (grassColors.empty()) return 0;

	const float inv = 1.0f / 255.0f;
	float r = (float)((color >> 16) & 0xFF) * inv;
	float g = (float)((color >> 8) & 0xFF) * inv;
	float b = (float)(color & 0xFF) * inv;

	int best = 0;
	float bestDistance = 1000.0f;
	for (size_t i = 0; i < grassColors.size(); ++i) {
		const Color& c = grassColors[i];
		float d = fabsf(r - c.r) + fabsf(g - c.g) + fabsf(b - c.b);
		if (d < bestDistance) {
			bestDistance = d;
			best = (int)i;
		}
	}
	return best;
}
