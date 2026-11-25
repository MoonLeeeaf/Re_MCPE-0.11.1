#include "LightUpdate.h"

#include "LightLayer.h"
#include "TileSource.h"
#include "TilePos.h"
#include "tile/Tile.h"

#include <algorithm>
#include <deque>
#include <set>
#include <tuple>

namespace {
typedef std::tuple<int, int, int> PosKey;

int opacityAt(TileSource& source, int x, int y, int z)
{
	int tileId = source.getTile(x, y, z);
	int opacity = (tileId > 0 && tileId < 256) ? Tile::lightBlock[tileId] : 0;
	return opacity == 0 ? 1 : opacity;
}

int clampY(int y)
{
	if (y < 0) return 0;
	if (y > 127) return 127;
	return y;
}
}

// _ZN11LightUpdateC2ER10TileSourceRK10LightLayerRK7TilePosS7_ @ 0x16da2c
LightUpdate::LightUpdate(TileSource& source_, const LightLayer& layer,
                         const TilePos& min, const TilePos& max)
	: lightLayer(&layer),
	  source(&source_),
	  minX(min.x), minY(clampY(min.y)), minZ(min.z),
	  maxX(max.x), maxY(clampY(max.y)), maxZ(max.z)
{
}

// _ZN11LightUpdateaSEPKS_ @ 0x16da50
LightUpdate& LightUpdate::operator=(const LightUpdate& rhs)
{
	lightLayer = rhs.lightLayer;
	source = rhs.source;
	minX = rhs.minX;
	minY = rhs.minY;
	minZ = rhs.minZ;
	maxX = rhs.maxX;
	maxY = rhs.maxY;
	maxZ = rhs.maxZ;
	return *this;
}

// _ZN11LightUpdate6updateEv @ 0x16da78
void LightUpdate::update()
{
	if (!source || !lightLayer) return;

	if (minX > maxX) std::swap(minX, maxX);
	if (minY > maxY) std::swap(minY, maxY);
	if (minZ > maxZ) std::swap(minZ, maxZ);

	// Core box: positions whose direct source value is recomputed.
	const int coreMinX = minX, coreMaxX = maxX;
	const int coreMinY = clampY(minY), coreMaxY = clampY(maxY);
	const int coreMinZ = minZ, coreMaxZ = maxZ;

	// Propagation box: enough for a full light level (15) in every direction.
	const int areaMinX = coreMinX - 16;
	const int areaMaxX = coreMaxX + 16;
	const int areaMinY = clampY(coreMinY - 16);
	const int areaMaxY = clampY(coreMaxY + 16);
	const int areaMinZ = coreMinZ - 16;
	const int areaMaxZ = coreMaxZ + 16;

	const bool skyLayer = (lightLayer == &LightLayer::Sky);

	std::deque<TilePos> queue;
	std::set<PosKey> queued;

	// 1. Recompute direct light/sky sources inside the core box.
	for (int x = coreMinX; x <= coreMaxX; ++x) {
		for (int z = coreMinZ; z <= coreMaxZ; ++z) {
			for (int y = coreMinY; y <= coreMaxY; ++y) {
				int tileId = source->getTile(x, y, z);
				int value = 0;
				if (skyLayer) {
					value = source->canSeeSky(x, y, z)
						? Brightness::MAX : Brightness::MIN;
				} else if (lightLayer == &LightLayer::Block) {
					value = (tileId > 0 && tileId < 256)
						? Tile::lightEmission[tileId] : Brightness::MIN;
				}
				source->setBrightness(*lightLayer, x, y, z, Brightness(value));
				if (value > 0) {
					queue.push_back(TilePos(x, y, z));
					queued.insert(PosKey(x, y, z));
				}
			}
		}
	}

	// 2. Seed existing light just outside the core box so it can flow in.
	const int bx0 = coreMinX - 1, bx1 = coreMaxX + 1;
	const int by0 = clampY(coreMinY - 1), by1 = clampY(coreMaxY + 1);
	const int bz0 = coreMinZ - 1, bz1 = coreMaxZ + 1;
	for (int x = bx0; x <= bx1; ++x) {
		for (int z = bz0; z <= bz1; ++z) {
			for (int y = by0; y <= by1; ++y) {
				bool insideCore = x >= coreMinX && x <= coreMaxX &&
				                  z >= coreMinZ && z <= coreMaxZ &&
				                  y >= coreMinY && y <= coreMaxY;
				if (insideCore) continue;
				int value = source->getBrightness(*lightLayer, x, y, z).value;
				if (value > 0) {
					queue.push_back(TilePos(x, y, z));
					queued.insert(PosKey(x, y, z));
				}
			}
		}
	}

	// 3. BFS propagation.
	static const int dx[6] = { 1, -1, 0, 0, 0, 0 };
	static const int dy[6] = { 0, 0, 1, -1, 0, 0 };
	static const int dz[6] = { 0, 0, 0, 0, 1, -1 };

	while (!queue.empty()) {
		TilePos pos = queue.front();
		queue.pop_front();
		queued.erase(PosKey(pos.x, pos.y, pos.z));

		int current = source->getBrightness(*lightLayer, pos.x, pos.y, pos.z).value;
		if (current <= 0) continue;

		for (int i = 0; i < 6; ++i) {
			int nx = pos.x + dx[i];
			int ny = pos.y + dy[i];
			int nz = pos.z + dz[i];
			if (ny < 0 || ny > 127) continue;
			if (ny < areaMinY || ny > areaMaxY) continue;
			if (nx < areaMinX || nx > areaMaxX) continue;
			if (nz < areaMinZ || nz > areaMaxZ) continue;

			int next = current - opacityAt(*source, nx, ny, nz);
			if (next <= 0) continue;

			int existing = source->getBrightness(*lightLayer, nx, ny, nz).value;
			if (next <= existing) continue;

			source->setBrightness(*lightLayer, nx, ny, nz, Brightness(next));
			if (queued.find(PosKey(nx, ny, nz)) == queued.end()) {
				queue.push_back(TilePos(nx, ny, nz));
				queued.insert(PosKey(nx, ny, nz));
			}
		}
	}
}

// _ZN11LightUpdate19expandIfCloseEnoughE7TilePosS0_ @ 0x16de70
bool LightUpdate::expandIfCloseEnough(const TilePos& min, const TilePos& max)
{
	bool close = min.x >= minX - 1 && min.y >= minY - 1 && min.z >= minZ - 1 &&
	             max.x <= maxX + 1 && max.y <= maxY + 1 && max.z <= maxZ + 1;
	bool overlaps = max.x >= minX && max.y >= minY && max.z >= minZ &&
	                min.x <= maxX && min.y <= maxY && min.z <= maxZ;
	if (!close && !overlaps) return false;

	expandToContain(min);
	expandToContain(max);
	return true;
}

// _ZN11LightUpdate15expandToContainERK7TilePos @ 0x16dfbc
void LightUpdate::expandToContain(const TilePos& pos)
{
	if (pos.x < minX) minX = pos.x;
	if (pos.y < minY) minY = clampY(pos.y);
	if (pos.z < minZ) minZ = pos.z;
	if (pos.x > maxX) maxX = pos.x;
	if (pos.y > maxY) maxY = clampY(pos.y);
	if (pos.z > maxZ) maxZ = pos.z;
}

// _ZN11LightUpdate15expandToContainERK7TilePosS2_ @ 0x16e00c
void LightUpdate::expandToContain(const TilePos& min, const TilePos& max)
{
	expandToContain(min);
	expandToContain(max);
}
