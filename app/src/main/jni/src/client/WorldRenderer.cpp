#include "WorldRenderer.h"

#include <algorithm>
#include <cmath>
#include <vector>

#include "gui/GuiRenderContext.h"
#include "renderer/TerrainAtlas.h"
#include "../world/level/TileSource.h"
#include "../world/level/tile/Tile.h"

namespace {
const float DEG2RAD = 0.017453292519943295f;
const float NEAR_PLANE = 0.20f;
const int VIEW_DISTANCE = 6;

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

	float cy = std::cos(-yaw * DEG2RAD);
	float syv = std::sin(-yaw * DEG2RAD);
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

void WorldRenderer::drawQuad(GuiRenderContext& context, const float* p,
                             unsigned color) const
{
	int x0 = (int)std::floor(std::min(std::min(p[0], p[2]), std::min(p[4], p[6])));
	int y0 = (int)std::floor(std::min(std::min(p[1], p[3]), std::min(p[5], p[7])));
	int x1 = (int)std::ceil(std::max(std::max(p[0], p[2]), std::max(p[4], p[6])));
	int y1 = (int)std::ceil(std::max(std::max(p[1], p[3]), std::max(p[5], p[7])));
	if (x1 <= x0 || y1 <= y0) return;
	context.fill(x0, y0, x1 - x0, y1 - y0, color);
}

void WorldRenderer::render(GuiRenderContext& context, TileSource& source,
                           int width, int height)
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
		float xs[4];
		float ys[4];
		float us[4];
		float vs[4];
		float depth;
		unsigned color;
		bool textured;
	};
	std::vector<Face> faces;

	int cx = (int)std::floor(camX);
	int cz = (int)std::floor(camZ);

	struct QuadDef {
		float v[4][3];
		float shade;
		FaceKind kind;
	};

	for (int bx = cx - VIEW_DISTANCE; bx <= cx + VIEW_DISTANCE; ++bx) {
		for (int bz = cz - VIEW_DISTANCE; bz <= cz + VIEW_DISTANCE; ++bz) {
			for (int by = 0; by < 8; ++by) {
				int tile = source.getTile(bx, by, bz);
				if (tile <= 0) continue;

				bool aboveEmpty = source.getTile(bx, by + 1, bz) <= 0;
				unsigned base = colorForTile(tile);

				float x0 = (float)bx;
				float x1 = x0 + 1.0f;
				float y0 = (float)by;
				float y1 = y0 + 1.0f;
				float z0 = (float)bz;
				float z1 = z0 + 1.0f;

				QuadDef quads[3];
				int quadCount = 0;

				if (aboveEmpty) {
					QuadDef& q = quads[quadCount++];
					q.v[0][0] = x0; q.v[0][1] = y1; q.v[0][2] = z0;
					q.v[1][0] = x1; q.v[1][1] = y1; q.v[1][2] = z0;
					q.v[2][0] = x1; q.v[2][1] = y1; q.v[2][2] = z1;
					q.v[3][0] = x0; q.v[3][1] = y1; q.v[3][2] = z1;
					q.shade = 1.0f;
					q.kind = FACE_TOP;
				}
				if (source.getTile(bx + 1, by, bz) <= 0) {
					QuadDef& q = quads[quadCount++];
					q.v[0][0] = x1; q.v[0][1] = y0; q.v[0][2] = z0;
					q.v[1][0] = x1; q.v[1][1] = y0; q.v[1][2] = z1;
					q.v[2][0] = x1; q.v[2][1] = y1; q.v[2][2] = z1;
					q.v[3][0] = x1; q.v[3][1] = y1; q.v[3][2] = z0;
					q.shade = 0.74f;
					q.kind = FACE_POS_X;
				}
				if (source.getTile(bx, by, bz + 1) <= 0) {
					QuadDef& q = quads[quadCount++];
					q.v[0][0] = x0; q.v[0][1] = y0; q.v[0][2] = z1;
					q.v[1][0] = x1; q.v[1][1] = y0; q.v[1][2] = z1;
					q.v[2][0] = x1; q.v[2][1] = y1; q.v[2][2] = z1;
					q.v[3][0] = x0; q.v[3][1] = y1; q.v[3][2] = z1;
					q.shade = 0.58f;
					q.kind = FACE_POS_Z;
				}

				for (int qi = 0; qi < quadCount; ++qi) {
					const QuadDef& q = quads[qi];
					Face face;
					face.depth = 0.0f;
					bool valid = true;
					for (int corner = 0; corner < 4; ++corner) {
						float sx, sy, depth;
						if (!project(q.v[corner][0], q.v[corner][1],
						             q.v[corner][2], width, height,
						             sx, sy, depth)) {
							valid = false;
							break;
						}
						face.xs[corner] = sx;
						face.ys[corner] = sy;
						face.depth += depth;
					}
					if (!valid) continue;
					face.depth *= 0.25f;

					TexUV uv;
					face.textured = tileUV(tile, q.kind, atlas, uv);
					if (face.textured) {
						face.us[0] = uv.u0; face.vs[0] = uv.v0;
						face.us[1] = uv.u1; face.vs[1] = uv.v0;
						face.us[2] = uv.u1; face.vs[2] = uv.v1;
						face.us[3] = uv.u0; face.vs[3] = uv.v1;
						unsigned shade = (unsigned)(q.shade * 255.0f);
						face.color = 0xFF000000u | (shade << 16) |
						             (shade << 8) | shade;
					} else {
						unsigned r = (unsigned)(((base >> 16) & 0xFF) * q.shade);
						unsigned g = (unsigned)(((base >> 8) & 0xFF) * q.shade);
						unsigned b = (unsigned)((base & 0xFF) * q.shade);
						face.color = 0xFF000000u | (r << 16) | (g << 8) | b;
					}
					faces.push_back(face);
				}
			}
		}
	}

	std::sort(faces.begin(), faces.end(),
	          [](const Face& a, const Face& b) { return a.depth > b.depth; });

	for (size_t i = 0; i < faces.size(); ++i) {
		const Face& face = faces[i];
		if (face.textured) {
			context.drawTexturedQuad("terrain-atlas.tga", face.xs, face.ys,
			                         face.us, face.vs, face.color);
		} else {
			float p[8] = {
				face.xs[0], face.ys[0], face.xs[1], face.ys[1],
				face.xs[2], face.ys[2], face.xs[3], face.ys[3]
			};
			drawQuad(context, p, face.color);
		}
	}

	// Crosshair.
	context.fill(width / 2 - 8, height / 2, 16, 2, 0x80FFFFFFu);
	context.fill(width / 2, height / 2 - 8, 2, 16, 0x80FFFFFFu);
}
