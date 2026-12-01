#include "ThinFenceTile.h"

#include "../TileSource.h"
#include "../../phys/HitResult.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include <algorithm>

ThinFenceTile::ThinFenceTile(int id, const std::string& name, const Material* material,
                             const std::string& topTexture, bool ironBars)
	: Tile(id, name, material),
	  topTex(),
	  isIronBars(ironBars)
{
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	renderShape = SHAPE_IRON_FENCE;
	tileType = FullTile::TILE_TYPE_THIN_GLASS;
	TextureAtlasTextureItem item = getTextureItem(topTexture);
	if (item.uvCount() > 0) {
		topTex = item[0];
	}
}

// _ZN13ThinFenceTile11getResourceEiP6Random @ 0x1c1bd4
int ThinFenceTile::getResource(int data, Random* random)
{
	if (isIronBars) {
		return Tile::getResource(data, random);
	}
	return 0;
}

// _ZN13ThinFenceTile8getShapeEP10TileSourceiiiR4AABBb @ 0x1e9e0c
bool ThinFenceTile::connectsTo(TileSource* level, int x, int y, int z) const
{
	int otherId = level->getTile(x, y, z);
	if (otherId == 0) return false;
	if (Tile::solid[otherId]) return true;
	if (otherId == (int)id) return true;
	if (Tile::glass && otherId == (int)Tile::glass->id) return true;
	Tile* other = Tile::tiles[otherId];
	return other && other->tileType == tileType;
}

void ThinFenceTile::appendModelBoxes(TileSource* level, int x, int y, int z, std::vector<AABB>& boxes) const
{
	constexpr float lo = 7.f / 16.f, hi = 9.f / 16.f;
	const auto piece = [&](float x0, float z0, float x1, float z1) {
		boxes.emplace_back(x+x0, y, z+z0, x+x1, y+1, z+z1);
	};
	piece(lo,lo,hi,hi);
	if (connectsTo(level,x-1,y,z)) piece(0,lo,lo,hi);
	if (connectsTo(level,x+1,y,z)) piece(hi,lo,1,hi);
	if (connectsTo(level,x,y,z-1)) piece(lo,0,hi,lo);
	if (connectsTo(level,x,y,z+1)) piece(lo,hi,hi,1);
}

HitResult ThinFenceTile::clip(TileSource* level, int x, int y, int z, const Vec3& from, const Vec3& to,
                             bool unknown, int extra)
{
	if (isIronBars) return Tile::clip(level, x, y, z, from, to, unknown, extra);
	std::vector<AABB> boxes;
	appendModelBoxes(level, x, y, z, boxes);
	HitResult closest;
	for (const auto& box : boxes) {
		auto hit = box.clip(from, to);
		if (!hit.isHit() || (closest.isHit() && from.distanceToSqr(hit.pos) >= from.distanceToSqr(closest.pos))) continue;
		hit.x = x; hit.y = y; hit.z = z;
		closest = hit;
	}
	return closest;
}

AABB* ThinFenceTile::getShape(TileSource* level, int x, int y, int z, AABB& out, bool)
{
	if (!isIronBars) {
		std::vector<AABB> boxes;
		appendModelBoxes(level, x, y, z, boxes);
		out = boxes.front();
		for (const auto& box : boxes) {
			out.x0 = std::min(out.x0, box.x0); out.x1 = std::max(out.x1, box.x1);
			out.z0 = std::min(out.z0, box.z0); out.z1 = std::max(out.z1, box.z1);
		}
		out.move(-x, -y, -z);
		return &out;
	}
	const bool n = connectsTo(level, x, y, z - 1);
	const bool s = connectsTo(level, x, y, z + 1);
	const bool w = connectsTo(level, x - 1, y, z);
	const bool e = connectsTo(level, x + 1, y, z);

	const bool sEff = s ? n : false;
	const bool eEff = e ? w : false;

	float minX, maxX, minZ, maxZ;

	if (eEff || ((!w && !e) && (!n && !s))) {
		minX = 0.0f;
		maxX = 1.0f;
	} else {
		maxX = 0.5625f;
		if (!(!e && w)) {
			bool cond = !(e && !w);
			minX = 0.4375f;
			if (!cond) maxX = 1.0f;
			if (!sEff) goto LABEL_36;
			minZ = 0.0f;
			maxZ = 1.0f;
			goto SET;
		}
		minX = 0.0f;
	}

	if (sEff) {
		minZ = 0.0f;
		maxZ = 1.0f;
		goto SET;
	}

LABEL_36:
	if ((!e && !w)) {
		if ((!s && !n)) {
			maxZ = 1.0f;
			minZ = 0.0f;
			goto SET;
		}
	}
	if ((!s && n)) {
		maxZ = 0.5625f;
		minZ = 0.0f;
	} else {
		minZ = 0.4375f;
		maxZ = 1.0f;
		if (!(s && !n)) maxZ = 0.5625f;
	}

SET:
	out.set(minX, 0.0f, minZ, maxX, 1.0f, maxZ);
	return &out;
}

// _ZN13ThinFenceTile8addAABBsEP10TileSourceiiiPK4AABBRSt6vectorIS2_SaIS2_EE @ 0x1f4470
void ThinFenceTile::addAABBs(TileSource* level, int x, int y, int z,
                             const AABB* clip, std::vector<AABB>& boxes)
{
	if (!isIronBars) {
		std::vector<AABB> model;
		appendModelBoxes(level, x, y, z, model);
		for (const auto& box : model) Tile::addAABB(box, clip, boxes);
		return;
	}
	// Same connection mask as getShape(): n/s/w/e plus the "effective"
	// variants used by the original's two-box collision logic.
	const bool n = connectsTo(level, x, y, z - 1);
	const bool s = connectsTo(level, x, y, z + 1);
	const bool w = connectsTo(level, x - 1, y, z);
	const bool e = connectsTo(level, x + 1, y, z);

	const bool sEff = s ? n : false;
	const bool eEff = e ? w : false;

	AABB tmp;
	float minX = 0.0f;
	float v29 = 0.0f;

	if (eEff || ((!w && !e) && (!n && !s))) {
		minX = 0.0f;
LABEL_44:
		tmp.set(minX, 0.0f, 0.4375f, 1.0f, 1.0f, 0.5625f);
		goto LABEL_45;
	}

	if (!e && w) {
		tmp.set(0.0f, 0.0f, 0.4375f, 0.5f, 1.0f, 0.5625f);
LABEL_45:
		tmp.move((float)x, (float)y, (float)z);
		Tile::addAABB(tmp, clip, boxes);
		if (sEff) goto LABEL_46;
		goto LABEL_38;
	}

	if (e && !w) {
		minX = 0.5f;
		goto LABEL_44;
	}

	if (sEff) goto LABEL_46;

LABEL_38:
	if (!e && !w) {
		if (!(!s && !n)) {
			if (!(!s && n)) goto LABEL_41;
			goto LABEL_52;
		}
		goto LABEL_46;
	}
	if (!s && n) goto LABEL_52;
	goto LABEL_41;

LABEL_46:
	v29 = 0.0f;
LABEL_47:
	tmp.set(0.4375f, 0.0f, v29, 0.5625f, 1.0f, 1.0f);
	goto LABEL_48;

LABEL_52:
	tmp.set(0.4375f, 0.0f, 0.0f, 0.5625f, 1.0f, 0.5f);

LABEL_48:
	tmp.move((float)x, (float)y, (float)z);
	Tile::addAABB(tmp, clip, boxes);
	return;

LABEL_41:
	if (!n && s) {
		v29 = 0.5f;
		goto LABEL_47;
	}
}
