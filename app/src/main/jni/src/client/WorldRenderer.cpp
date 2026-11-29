#include "WorldRenderer.h"

#include <algorithm>
#include <cmath>
#include <vector>

#include "gui/GuiRenderContext.h"
#include "renderer/TerrainAtlas.h"
#include "../world/level/TileSource.h"
#include "../world/level/tile/Tile.h"
#include "../world/level/LevelConstants.h"
#include "../world/Facing.h"
#include <limits>

namespace {
const float DEG2RAD = 0.017453292519943295f;
const float NEAR_PLANE = 0.20f;
const int VIEW_DISTANCE = 12;

enum FaceKind {
	FACE_TOP = 0,
	FACE_POS_X = 1,
	FACE_POS_Z = 2
};

struct TexUV {
	float u0, v0, u1, v1;
	bool valid;
};

bool tileUV(int tileId, FaceKind kind, const TerrainAtlas& atlas, TexUV& out)
{
	const char* name = "missing_tile";
	int index = 0;

	switch (tileId) {
	case 1: name = "stone"; break;
	case 2:
		if (kind == FACE_TOP) { name = "grass"; index = 0; }
		else { name = "grass"; index = 1; }
		break;
	case 3: name = "dirt"; break;
	case 4: name = "cobblestone"; break;
	case 5: name = "planks"; break;
	case 7: name = "bedrock"; break;
	case 8:
	case 9: name = "still_water"; break;
	case 10:
	case 11: name = "still_lava"; break;
	case 12: name = "sand"; break;
	case 13: name = "gravel"; break;
	case 14: name = "gold_ore"; break;
	case 15: name = "iron_ore"; break;
	case 16: name = "coal_ore"; break;
	case 17: name = "log"; break;
	case 18: name = "leaves"; break;
	case 20: name = "glass"; break;
	case 24: name = "sandstone"; break;
	case 45: name = "brick"; break;
	case 48: name = "cobblestone_mossy"; break;
	case 54: name = "chest_inventory"; break;
	default: break;
	}

	TerrainUV uv;
	if (!atlas.get(name, index, uv)) {
		out.valid = false;
		return false;
	}
	out.u0 = uv.u0;
	out.v0 = uv.v0;
	out.u1 = uv.u1;
	out.v1 = uv.v1;
	out.valid = true;
	return true;
}

unsigned colorForTile(int tileId)
{
	switch (tileId) {
	case 1:  return 0xFF7A7A7A;
	case 2:  return 0xFF5FA544;
	case 3:  return 0xFF8C6144;
	case 12: return 0xFFE3DCB0;
	case 17: return 0xFF8A6A44;
	case 18: return 0xFF4C8C36;
	default: break;
	}
	if (tileId <= 0) return 0;
	unsigned hash = (unsigned)tileId * 2654435761u;
	return 0xFF000000u | (hash & 0x007F7F7F) | 0x00202020;
}
}

WorldRenderer::WorldRenderer()
	: camX(0.5f), camY(4.6f), camZ(0.5f), yaw(0.0f), pitch(-20.0f), fov(70.0f)
{
}

bool WorldRenderer::project(float x, float y, float z, int width, int height,
                            float& sx, float& sy, float& depth) const
{
	float dx = x - camX;
	float dy = y - camY;
	float dz = z - camZ;

	float cy = std::cos(yaw * DEG2RAD);
	float syv = std::sin(yaw * DEG2RAD);
	float rx = dx * cy - dz * syv;
	float rz = dx * syv + dz * cy;

	// Positive pitch looks down: a point on the horizon moves up on screen.
	float cp = std::cos(pitch * DEG2RAD);
	float sp = std::sin(pitch * DEG2RAD);
	float ry = dy * cp + rz * sp;
	float rz2 = -dy * sp + rz * cp;

	if (rz2 < NEAR_PLANE) return false;

	float focal = (float)height * 0.5f / std::tan(fov * 0.5f * DEG2RAD);
	sx = (float)width * 0.5f + (rx / rz2) * focal;
	sy = (float)height * 0.5f - (ry / rz2) * focal;
	depth = rz2;
	return true;
}

// GameRenderer::pick @ 0x23ac28; traverse the touched ray in voxel order,
// then use each block's own clip shape rather than its entire voxel.
HitResult WorldRenderer::pick(TileSource& source, int width, int height, int x, int y, float range) const
{
	if (width <= 0 || height <= 0 || range <= 0) return {};
	const float focal = height * 0.5f / std::tan(fov * 0.5f * DEG2RAD);
	const float rx = (x - width * 0.5f) / focal;
	const float ry = (height * 0.5f - y) / focal;
	const float cp = std::cos(pitch * DEG2RAD), sp = std::sin(pitch * DEG2RAD);
	const float cy = std::cos(yaw * DEG2RAD), sy = std::sin(yaw * DEG2RAD);
	const float rz = ry * sp + cp;
	const Vec3 start(camX, camY, camZ);
	const Vec3 delta = Vec3(rx * cy + rz * sy, ry * cp - sp, -rx * sy + rz * cy) *
	                   (range / std::sqrt(rx * rx + ry * ry + 1));
	const Vec3 end = start + delta;
	const float origin[] = {start.x, start.y, start.z};
	const float velocity[] = {delta.x, delta.y, delta.z};
	int voxel[3], step[3];
	float next[3], increment[3];
	for (int i = 0; i < 3; ++i) {
		voxel[i] = int(std::floor(origin[i]));
		step[i] = velocity[i] > 0 ? 1 : (velocity[i] < 0 ? -1 : 0);
		increment[i] = step[i] ? std::abs(1.0f / velocity[i]) : std::numeric_limits<float>::infinity();
		next[i] = step[i] ? (voxel[i] + (step[i] > 0) - origin[i]) / velocity[i] : increment[i];
	}
	for (int n = 0; n < 128; ++n) {
		const int bx = voxel[0], by = voxel[1], bz = voxel[2];
		if (auto* tile = source.getTilePtr(bx, by, bz)) {
			if (tile->mayPick(source.getData(bx, by, bz), false)) {
				const auto hit = tile->clip(&source, bx, by, bz, start, end, false, 0);
				if (hit.isHit()) return hit;
			}
		}
		const int axis = int(std::min_element(next, next + 3) - next);
		if (next[axis] > 1.0f) break;
		voxel[axis] += step[axis];
		next[axis] += increment[axis];
	}
	return {};
}

void WorldRenderer::render(GuiRenderContext& context, TileSource& source,
                           int width, int height, const HitResult& selection)
{
	float focal = (float)height * 0.5f /
	              std::tan(fov * 0.5f * DEG2RAD);
	int horizon = (int)((float)height * 0.5f -
	                    std::tan(pitch * DEG2RAD) * focal);
	if (horizon < 0) horizon = 0;
	if (horizon > height) horizon = height;
	context.fill(0, 0, width, horizon, 0xFF8FB8E8u);
	context.fill(0, horizon, width, height - horizon, 0xFFB9C48Eu);

	const TerrainAtlas& atlas = TerrainAtlas::instance();

	struct Face {
		float xs[6];
		float ys[6];
		float us[6];
		float vs[6];
		int count;
		float depth;
		unsigned color;
		bool textured;
		bool selected;
	};
	std::vector<Face> faces;

	int cx = (int)std::floor(camX);
	int cz = (int)std::floor(camZ);

	constexpr int corners[6][4] = {{2,3,1,0},{4,5,7,6},{1,0,4,5},{2,3,7,6},{0,2,6,4},{3,1,5,7}};
	constexpr float shades[] = {0.50f,1.0f,0.58f,0.58f,0.74f,0.74f};
	const float cy = std::cos(yaw * DEG2RAD), sy = std::sin(yaw * DEG2RAD);
	const float cp = std::cos(pitch * DEG2RAD), sp = std::sin(pitch * DEG2RAD);
	const auto depthOf = [&](const Vec3& p) { return -(p.y-camY)*sp + ((p.x-camX)*sy+(p.z-camZ)*cy)*cp; };

	for (int bx = cx - VIEW_DISTANCE; bx <= cx + VIEW_DISTANCE; ++bx) {
		for (int bz = cz - VIEW_DISTANCE; bz <= cz + VIEW_DISTANCE; ++bz) {
			for (int by = std::max(0, int(camY) - VIEW_DISTANCE - 1); by <= std::min(LEVEL_HEIGHT - 1, int(camY) + VIEW_DISTANCE); ++by) {
				int tile = source.getTile(bx, by, bz);
				if (tile <= 0) continue;

				auto* block = source.getTilePtr(bx, by, bz);
				if (!block) continue;
				AABB local;
				const auto* shape = block->getShape(&source, bx, by, bz, local, false);
				if (!shape || shape->isEmpty()) continue;
				const float low[] = {bx+shape->x0, by+shape->y0, bz+shape->z0};
				const float high[] = {bx+shape->x1, by+shape->y1, bz+shape->z1};
				for (int side = 0; side < 6; ++side) {
					const int dx = Facing::STEP_X[side], dy = Facing::STEP_Y[side], dz = Facing::STEP_Z[side];
					const int axis = dx ? 0 : dy ? 1 : 2;
					const bool positive = dx+dy+dz > 0;
					const float camera[] = {camX,camY,camZ};
					if (positive ? camera[axis] <= high[axis] : camera[axis] >= low[axis]) continue;
					if (source.isSolidRenderTile(bx+dx, by+dy, bz+dz)) continue;
					Face face{};
					face.selected = selection.type == TILE && selection.x == bx && selection.y == by && selection.z == bz;
					TexUV uv{};
					const auto* actual = block->getTexture(&source, bx, by, bz, side);
					if (actual && actual->u1 > actual->u0 && actual->v1 > actual->v0) {
						uv = {actual->u0, actual->v0, actual->u1, actual->v1, true};
						face.textured = true;
					} else face.textured = tileUV(tile, side == Facing::UP ? FACE_TOP : (dx ? FACE_POS_X : FACE_POS_Z), atlas, uv);
					struct Vertex { Vec3 p; float u, v; } vertices[4];
					for (int i = 0; i < 4; ++i) {
						const int c = corners[side][i];
						vertices[i] = {Vec3(c&1 ? high[0] : low[0], c&4 ? high[1] : low[1], c&2 ? high[2] : low[2]),
						               i == 1 || i == 2 ? uv.u1 : uv.u0, i >= 2 ? uv.v1 : uv.v0};
					}
					const auto emit = [&](const Vertex& v) {
						const int j = face.count;
						float depth;
						if (!project(v.p.x,v.p.y,v.p.z,width,height,face.xs[j],face.ys[j],depth)) return;
						face.us[j] = v.u; face.vs[j] = v.v; face.depth += depth; ++face.count;
					};
					for (int i = 0; i < 4; ++i) {
						const auto& a = vertices[(i+3)%4]; const auto& b = vertices[i];
						const float za = depthOf(a.p), zb = depthOf(b.p), near = NEAR_PLANE + 0.001f;
						if ((za >= near) != (zb >= near)) {
							const float t = (near-za)/(zb-za);
							emit({a.p+(b.p-a.p)*t,a.u+(b.u-a.u)*t,a.v+(b.v-a.v)*t});
						}
						if (zb >= near) emit(b);
					}
					if (face.count < 3) continue;
					face.depth /= face.count;
					const unsigned base = face.textured ? (tile == 2 && side == Facing::UP ? 0xFF80BC52u : 0xFFFFFFFFu) : colorForTile(tile);
					face.color = 0xFF000000u | (unsigned(((base>>16)&255)*shades[side])<<16) |
					             (unsigned(((base>>8)&255)*shades[side])<<8) | unsigned((base&255)*shades[side]);
					faces.push_back(face);
				}
			}
		}
	}

	std::sort(faces.begin(), faces.end(),
	          [](const Face& a, const Face& b) { return a.depth > b.depth; });

	for (size_t i = 0; i < faces.size(); ++i) {
		const Face& face = faces[i];
		if (face.count == 4) {
			if (face.textured) context.drawTexturedQuad("terrain-atlas.tga", face.xs, face.ys, face.us, face.vs, face.color);
			else context.drawColorQuad(face.xs, face.ys, face.color);
		} else for (int j = 1; j + 1 < face.count; ++j) {
			const float xs[] = {face.xs[0], face.xs[j], face.xs[j+1], face.xs[j+1]};
			const float ys[] = {face.ys[0], face.ys[j], face.ys[j+1], face.ys[j+1]};
			const float us[] = {face.us[0], face.us[j], face.us[j+1], face.us[j+1]};
			const float vs[] = {face.vs[0], face.vs[j], face.vs[j+1], face.vs[j+1]};
			if (face.textured) context.drawTexturedQuad("terrain-atlas.tga", xs, ys, us, vs, face.color);
			else context.drawColorQuad(xs, ys, face.color);
		}
		// LevelRenderer::renderHitSelect @ 0x1b2fec: draw selected block edges.
		if (face.selected) for (int j = 0; j < face.count; ++j) {
			const int k = (j+1)%face.count;
			const float dx = face.xs[k]-face.xs[j], dy = face.ys[k]-face.ys[j];
			const float length = std::sqrt(dx*dx+dy*dy);
			if (length < 0.1f) continue;
			const float nx = -dy/length*0.65f, ny = dx/length*0.65f;
			const float xs[] = {face.xs[j]+nx,face.xs[k]+nx,face.xs[k]-nx,face.xs[j]-nx};
			const float ys[] = {face.ys[j]+ny,face.ys[k]+ny,face.ys[k]-ny,face.ys[j]-ny};
			context.drawColorQuad(xs, ys, 0xB0000000u);
		}
	}

}
