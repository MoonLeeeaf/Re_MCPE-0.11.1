#include "WorldRenderer.h"

#include <algorithm>
#include <cmath>
#include <vector>

#include "gui/GuiRenderContext.h"
#include "renderer/TerrainAtlas.h"
#include "renderer/BlockItemGeometry.h"
#include "../world/level/TileSource.h"
#include "../world/level/tile/Tile.h"
#include "../world/level/tile/SlabTile.h"
#include "../world/level/tile/DoorTile.h"
#include "../world/level/LevelConstants.h"
#include "../world/level/LevelChunk.h"
#include "../world/level/Level.h"
#include "../world/level/ChunkSource.h"
#include "../world/Facing.h"
#include "../world/entity/item/ItemEntity.h"
#include "../world/item/Item.h"
#include <atomic>
#include <chrono>
#include <limits>

namespace {
const float DEG2RAD = 0.017453292519943295f;
const float NEAR_PLANE = 0.05f;
const int VIEW_DISTANCE = 12;
constexpr int SECTION_SIZE = 16;
std::atomic<uint64_t> nextMesh{1};

int sectionAt(float value) { return int(std::floor(value / SECTION_SIZE)); }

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

void WorldRenderer::clearMeshes(GuiRenderContext& context)
{
	for (const auto& entry : sections)
		for (auto handle : entry.second.handles) if (handle) context.releaseWorldMesh(handle);
	sections.clear();
}

void WorldRenderer::updateSprintFov(bool sprinting)
{
	using Clock = std::chrono::steady_clock;
	const auto now = Clock::now();
	const float elapsed = lastFovUpdate == Clock::time_point{} ? 1.f / 60.f :
		std::clamp(std::chrono::duration<float>(now - lastFovUpdate).count(), 0.f, 0.05f);
	lastFovUpdate = now;
	const float target = sprinting ? 85.f : 70.f;
	// Webcraft Player::render blends by 0.15 per frame; match that at 60 Hz.
	fov += (target - fov) * (1.f - std::pow(0.85f, elapsed * 60.f));
	if (std::abs(target - fov) < 0.01f) fov = target;
}

// GameRenderer::pick @ 0x23ac28; traverse the touched ray in voxel order,
// then use each block's own clip shape rather than its entire voxel.
HitResult WorldRenderer::pick(TileSource& source, int width, int height, int x, int y, float range, bool liquids) const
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
			if (tile->mayPick(source.getData(bx, by, bz), liquids)) {
				const auto hit = tile->clip(&source, bx, by, bz, start, end, false, 0);
				if (hit.isHit()) { result = hit; break; }
			}
	HitResult result;
	result.pos = end;
		}
		const int axis = int(std::min_element(next, next + 3) - next);
		if (next[axis] > 1.0f) break;
		voxel[axis] += step[axis];
		next[axis] += increment[axis];
	}
	float closest = result.isHit() ? start.distanceToSqr(result.pos) : range * range;
	if (const auto* level = source.getLevel()) for (auto* entity : level->getEntities()) {
		auto* animal = dynamic_cast<SpawnedAnimal*>(entity);
		if (!animal || animal->removed || !animal->isAlive()) continue;
		const auto hit = animal->bb.clip(start, end);
		if (!hit.isHit()) continue;
		const float distance = start.distanceToSqr(hit.pos);
		if (distance >= closest) continue;
		closest = distance;
		result = HitResult();
		result.type = ENTITY;
		result.entity = animal;
		result.pos = hit.pos;
	}
	return result;
}

void WorldRenderer::buildSection(TileSource& source, int sx, int sy, int sz, Section& section)
{
	const TerrainAtlas& atlas = TerrainAtlas::instance();
	std::vector<AABB> pieces;
	const int x0 = sx * SECTION_SIZE, y0 = sy * SECTION_SIZE, z0 = sz * SECTION_SIZE;
	constexpr int corners[6][4] = {{2,3,1,0},{4,5,7,6},{1,0,4,5},{2,3,7,6},{0,2,6,4},{3,1,5,7}};
	constexpr float shades[] = {0.50f,1.0f,0.58f,0.58f,0.74f,0.74f};
	constexpr int quad[] = {0,1,2,0,2,3};
	const auto emit = [&](const Vec3 (&points)[4], const float (&us)[4], const float (&vs)[4],
	                      bool hasTexture, bool blend, unsigned color, float shade) {
		auto& vertices = section.layers[hasTexture ? (blend ? 2 : 1) : 0];
		for (int i : quad) {
			const auto& p = points[i];
			vertices.push_back({p.x-x0,p.y-y0,p.z-z0,us[i],vs[i],
				((color>>16)&255)*shade/255.f, ((color>>8)&255)*shade/255.f, (color&255)*shade/255.f});
		}
	};

	for (int bx = x0; bx < x0 + SECTION_SIZE; ++bx) {
		for (int bz = z0; bz < z0 + SECTION_SIZE; ++bz) {
			for (int by = y0; by < y0 + SECTION_SIZE; ++by) {
				auto* block = source.getTilePtr(bx, by, bz);
				if (!block) continue;
				const int tile = block->id;
				const int renderShape = block->getRenderShape();
				if (renderShape == Tile::SHAPE_INVISIBLE) continue;
				const auto* door = renderShape == Tile::SHAPE_DOOR ? dynamic_cast<DoorTile*>(block) : nullptr;
				const int doorData = door ? door->getCompositeData(&source, TilePos(bx, by, bz)) : 0;
				const bool blend = block->isLiquid || block == Tile::glass;
				const auto texture = [&](int side) {
					TexUV uv{};
					const auto* actual = block->getTexture(&source, bx, by, bz, side);
					if (actual && actual->u1 > actual->u0 && actual->v1 > actual->v0)
						return TexUV{actual->u0, actual->v0, actual->u1, actual->v1, true};
					tileUV(tile, side == Facing::UP ? FACE_TOP : FACE_POS_X, atlas, uv);
					return uv;
				};
				AABB local;
				const auto* shape = block->getShape(&source, bx, by, bz, local, false);
				if (!shape || shape->isEmpty()) continue;
				if (renderShape == Tile::SHAPE_TORCH) {
					// TileTessellator::tessellateTorch / tessellateTorchInWorld.
					const auto uv = texture(0);
					const int data = source.getData(bx, by, bz) & 7;
					const float dx = data == 1 ? -0.4f : data == 2 ? 0.4f : 0.f;
					const float dz = data == 3 ? -0.4f : data == 4 ? 0.4f : 0.f;
					const float x = bx + 0.5f + dx*0.25f, z = bz + 0.5f + dz*0.25f;
					const float y = by + (dx != 0 || dz != 0 ? 0.2f : 0.f);
					constexpr float h = 0.61875f, r = 0.0625f;
					const float u0 = uv.u0 + (uv.u1-uv.u0)*0.4375f, u1 = uv.u0 + (uv.u1-uv.u0)*0.5625f;
					const float v0 = uv.v0 + (uv.v1-uv.v0)*0.375f, v1 = uv.v0 + (uv.v1-uv.v0)*0.5f;
					for (int side = 0; side < 6; ++side) {
						Vec3 p[4];
						float us[4], vs[4];
						for (int i = 0; i < 4; ++i) {
							const int c = corners[side][i];
							const bool top = (c&4) != 0;
							const float offset = top ? h*h : h*h+h;
							p[i] = Vec3(x + dx*offset + (c&1 ? r : -r), y + (top ? h : 0), z + dz*offset + (c&2 ? r : -r));
							us[i] = (c & (side >= Facing::WEST ? 2 : 1)) ? u1 : u0;
							vs[i] = side <= Facing::UP ? (c&2 ? v1 : v0) : (top ? v0 : uv.v1);
						}
						emit(p, us, vs, uv.valid, false, uv.valid ? 0xFFFFFFu : 0xBA813Eu, 1.f);
					}
					continue;
				}
				pieces.clear();
				if (renderShape == Tile::SHAPE_STAIRS) {
					const AABB bounds(bx-1.f, by-1.f, bz-1.f, bx+2.f, by+2.f, bz+2.f);
					block->addAABBs(&source, bx, by, bz, &bounds, pieces);
				} else pieces.push_back(shape->translated(bx, by, bz));
				// The stair tessellator uses the same base/step/corner pieces as
				// addAABBs. Subdivide on their half-block boundaries so a covered
				// part of a face is omitted without dropping the exposed part.
				const auto occupied = [&](float x, float y, float z) {
					for (const auto& b : pieces)
						if (x > b.x0 && x < b.x1 && y > b.y0 && y < b.y1 && z > b.z0 && z < b.z1) return true;
					return false;
				};
				const auto emitBox = [&](const AABB& box, bool stairCell) {
					const float low[] = {box.x0,box.y0,box.z0}, high[] = {box.x1,box.y1,box.z1};
					const float origin[] = {float(bx),float(by),float(bz)};
					for (int side = 0; side < 6; ++side) {
						const int dx = Facing::STEP_X[side], dy = Facing::STEP_Y[side], dz = Facing::STEP_Z[side];
						const int axis = dx ? 0 : dy ? 1 : 2;
						const bool positive = dx+dy+dz > 0;
						const float plane = positive ? high[axis] : low[axis];
						if (stairCell && occupied((low[0]+high[0])*0.5f + dx*0.375f,
						                          (low[1]+high[1])*0.5f + dy*0.375f,
						                          (low[2]+high[2])*0.5f + dz*0.375f)) continue;
						if (plane == origin[axis] + (positive ? 1.f : 0.f)) {
							auto* neighbor = source.getTilePtr(bx+dx, by+dy, bz+dz);
							if (neighbor && ((neighbor->isCubeShaped() && neighbor->isSolidRender()) ||
							    (blend && neighbor == block))) continue;
							if (neighbor && !blend) {
								const int nx = bx+dx, ny = by+dy, nz = bz+dz;
								const auto covers = [&](const AABB& other) {
									const float lo[] = {other.x0, other.y0, other.z0};
									const float hi[] = {other.x1, other.y1, other.z1};
									if (positive ? lo[axis] != plane : hi[axis] != plane) return false;
									for (int i = 0; i < 3; ++i)
										if (i != axis && (lo[i] > low[i] || hi[i] < high[i])) return false;
									return true;
								};
								if (neighbor->getRenderShape() == Tile::SHAPE_STAIRS) {
									std::vector<AABB> neighborPieces;
									const AABB bounds(nx-1.f, ny-1.f, nz-1.f, nx+2.f, ny+2.f, nz+2.f);
									neighbor->addAABBs(&source, nx, ny, nz, &bounds, neighborPieces);
									if (std::any_of(neighborPieces.begin(), neighborPieces.end(), covers)) continue;
								} else if (neighbor->getRenderShape() == SlabTile::RENDER_SHAPE) {
									AABB scratch;
									const auto* slab = neighbor->getShape(&source, nx, ny, nz, scratch, false);
									if (slab && covers(slab->translated(nx,ny,nz))) continue;
								}
							}
						}
						const auto uv = texture(side);
						Vec3 p[4]; float us[4], vs[4];
						for (int i = 0; i < 4; ++i) {
							const int c = corners[side][i];
							p[i] = Vec3(c&1 ? high[0] : low[0], c&4 ? high[1] : low[1], c&2 ? high[2] : low[2]);
							float u = dx ? p[i].z-bz : p[i].x-bx;
							if (door && DoorTile::reversesTextureU(doorData, side)) u = 1.f - u;
							const float v = dy ? p[i].z-bz : 1.f-(p[i].y-by);
							us[i] = uv.u0 + (uv.u1-uv.u0)*std::clamp(u,0.f,1.f);
							vs[i] = uv.v0 + (uv.v1-uv.v0)*std::clamp(v,0.f,1.f);
						}
						emit(p, us, vs, uv.valid, blend, uv.valid ? (tile == 2 && dy > 0 ? 0x80BC52u : 0xFFFFFFu) : colorForTile(tile), shades[side]);
					}
				};
				if (renderShape == Tile::SHAPE_STAIRS) {
					for (int i = 0; i < 8; ++i) {
						const float x = bx + ((i&1) ? 0.5f : 0.f);
						const float y = by + ((i&4) ? 0.5f : 0.f);
						const float z = bz + ((i&2) ? 0.5f : 0.f);
						if (occupied(x+0.25f, y+0.25f, z+0.25f)) emitBox(AABB(x,y,z,x+0.5f,y+0.5f,z+0.5f), true);
					}
				} else {
					for (const auto& box : pieces) emitBox(box, false);
				}
			}
		}
	}

}

void WorldRenderer::render(GuiRenderContext& context, TileSource& source,
                           int width, int height, const HitResult& selection, int crackStage)
{
	if (width <= 0 || height <= 0) return;
	context.fill(0, 0, width, height, 0xFF8FB8E8u);
	const float cy = std::cos(yaw * DEG2RAD), sy = std::sin(yaw * DEG2RAD);
	const float cp = std::cos(pitch * DEG2RAD), sp = std::sin(pitch * DEG2RAD);
	const float ys = 1.f / std::tan(fov * 0.5f * DEG2RAD), xs = ys * height / width;
	const auto viewAt = [&](float x, float y, float z) {
		x -= camX; y -= camY; z -= camZ;
		const float forward = x*sy + z*cy;
		return std::array<float,12>{cy,0,-sy,x*cy-z*sy, sy*sp,cp,cy*sp,y*cp+forward*sp,
		                            sy*cp,-sp,cy*cp,forward*cp-y*sp};
	};
	struct Visible { SectionPos pos; std::array<float,12> view; float distance, depth; };
	std::vector<Visible> visible;
	const int minX = sectionAt(camX - VIEW_DISTANCE), maxX = sectionAt(camX + VIEW_DISTANCE);
	const int minZ = sectionAt(camZ - VIEW_DISTANCE), maxZ = sectionAt(camZ + VIEW_DISTANCE);
	const int minY = std::max(0, sectionAt(camY - VIEW_DISTANCE - 1));
	const int maxY = std::min(LEVEL_HEIGHT / SECTION_SIZE - 1, sectionAt(camY + VIEW_DISTANCE));
	for (auto it = sections.begin(); it != sections.end();) {
		const auto& p = it->first;
		if (p[0] < minX-1 || p[0] > maxX+1 || p[1] < minY-1 || p[1] > maxY+1 || p[2] < minZ-1 || p[2] > maxZ+1) {
			for (auto handle : it->second.handles) if (handle) context.releaseWorldMesh(handle);
			it = sections.erase(it);
		} else ++it;
	}
	for (int x = minX; x <= maxX; ++x) for (int y = minY; y <= maxY; ++y) for (int z = minZ; z <= maxZ; ++z) {
		const auto view = viewAt(x*16.f,y*16.f,z*16.f);
		// Reject only when all corners are outside the same plane. Torch and
		// special geometry can extend slightly beyond the nominal section.
		unsigned outside = 63;
		for (int i = 0; i < 8; ++i) {
			const float a = i&1 ? 17.f : -1.f, b = i&2 ? 17.f : -1.f, c = i&4 ? 17.f : -1.f;
			const float px = (view[0]*a+view[1]*b+view[2]*c+view[3])*xs;
			const float py = (view[4]*a+view[5]*b+view[6]*c+view[7])*ys;
			const float pz = view[8]*a+view[9]*b+view[10]*c+view[11];
			outside &= (px < -pz ? 1u : 0u) | (px > pz ? 2u : 0u) | (py < -pz ? 4u : 0u) |
			           (py > pz ? 8u : 0u) | (pz < NEAR_PLANE ? 16u : 0u) | (pz > 64.f ? 32u : 0u);
		}
		if (!outside) {
			const float dx = x*16.f+8-camX, dy = y*16.f+8-camY, dz = z*16.f+8-camZ;
			visible.push_back({{x,y,z},view,dx*dx+dy*dy+dz*dz,(dx*sy+dz*cy)*cp-dy*sp});
		}
	}
	std::sort(visible.begin(),visible.end(),[](const Visible& a,const Visible& b) { return a.distance < b.distance; });
	using Clock = std::chrono::steady_clock;
	const auto deadline = Clock::now() + std::chrono::milliseconds(4);
	int rebuilt = 0;
	for (const auto& item : visible) {
		if (rebuilt >= 2 || (rebuilt && Clock::now() >= deadline)) break;
		const auto& p = item.pos;
		const auto readRevisions = [&] {
			std::array<uint64_t,27> revisions{};
			// Poll the halo without generating terrain or reading a save. The
			// tessellator itself loads the neighbours it actually needs.
			auto* chunks = source.getLevel()->getChunkSource();
			for (int dx=-1; dx<=1; ++dx) for (int dz=-1; dz<=1; ++dz) {
				const auto* chunk = chunks->getExistingChunk(ChunkPos(p[0]+dx,p[2]+dz));
				if (!chunk) continue;
				for (int dy=-1; dy<=1; ++dy) if (p[1]+dy >= 0 && p[1]+dy < LEVEL_HEIGHT/16)
				revisions[(dx+1)*9+(dz+1)*3+dy+1] = chunk->meshRevision[p[1]+dy][(1-dx)*9+(1-dz)*3+1-dy] + 1;
			}
			return revisions;
		};
		auto result = sections.try_emplace(p);
		auto& section = result.first->second;
		if (!result.second && section.revisions == readRevisions()) continue;
		for (unsigned layer=0; layer<3; ++layer) {
			if (section.handles[layer]) context.releaseWorldMesh(section.handles[layer]);
			section.handles[layer] = nextMesh.fetch_add(1, std::memory_order_relaxed);
			section.layers[layer].clear();
		}
		buildSection(source,p[0],p[1],p[2],section);
		section.revisions = readRevisions();
		++rebuilt;
	}
	context.beginWorld(xs,ys,NEAR_PLANE,64.f);
	const auto draw = [&](const Visible& item, unsigned layer) {
		const auto it = sections.find(item.pos);
		if (it == sections.end() || it->second.layers[layer].empty()) return;
		const auto& s = it->second;
		context.drawWorldMesh(s.handles[layer],layer ? "terrain-atlas.tga" : "",s.layers[layer],item.view.data(),layer == 2);
	};
	for (const auto& item : visible) { draw(item,0); draw(item,1); }
	std::sort(visible.begin(),visible.end(),[](const Visible& a,const Visible& b) { return a.depth > b.depth; });
	for (const auto& item : visible) draw(item,2);
	const auto quad = [](std::vector<WorldVertex>& vertices, const std::array<float,12>& view,
	                     const Vec3 (&points)[4], float u0, float v0, float u1, float v1) {
		const float u[] = {u0,u1,u1,u0}, v[] = {v1,v1,v0,v0};
		for (int i : {0,1,2,0,2,3}) {
			const auto& p = points[i];
			vertices.push_back({view[0]*p.x+view[1]*p.y+view[2]*p.z+view[3],
			                    view[4]*p.x+view[5]*p.y+view[6]*p.z+view[7],
			                    view[8]*p.x+view[9]*p.y+view[10]*p.z+view[11],u[i],v[i],1,1,1});
		}
	};
	std::vector<WorldVertex> drops[2];
	if (const auto* level = source.getLevel()) for (auto* entity : level->getEntities()) {
		if (!entity || entity->removed || entity->isRemoved || !entity->isItemEntity()) continue;
		const auto& drop = static_cast<const ItemEntity&>(*entity);
		if (drop.item.isNull()) continue;
		const float r = .15f, bob = .06f * std::sin(drop.age * .1f + drop.bobOffs);
		if (auto* tile = drop.item.tile; tile && BlockItemGeometry::isModel(tile->getRenderShape())) {
			const auto view = viewAt(drop.posX, drop.posY + bob, drop.posZ);
			const float angle = drop.bobOffs + drop.age * .05f;
			const float c = std::cos(angle), s = std::sin(angle);
			for (const auto& box : BlockItemGeometry::boxes(*tile, drop.item.getAuxValue())) {
				for (int side = 0; side < 6; ++side) {
					const auto* uv = tile->getCarriedTexture(side, drop.item.getAuxValue());
					if (!uv || uv->u1 <= uv->u0 || uv->v1 <= uv->v0) continue;
					Vec3 points[4];
					for (int i = 0; i < 4; ++i) {
						const auto p = BlockItemGeometry::vertex(box, BlockItemGeometry::corners[side][i]);
						const float x = (p.x - .5f) * 2 * r, z = (p.z - .5f) * 2 * r;
						points[i] = Vec3(c*x - s*z, p.y * 2 * r, s*x + c*z);
					}
					auto& batch = drops[uv->file == TextureUVCoordinateSet::ITEM];
					const auto first = batch.size();
					quad(batch, view, points, uv->u0, uv->v0, uv->u1, uv->v1);
					constexpr int order[] = {0,1,2,0,2,3};
					for (int i = 0; i < 6; ++i) {
						auto& vertex = batch[first + i];
						const auto p = BlockItemGeometry::vertex(box, BlockItemGeometry::corners[side][order[i]]);
						vertex.u = uv->u0 + (uv->u1 - uv->u0) * BlockItemGeometry::textureU(p, side);
						vertex.v = uv->v0 + (uv->v1 - uv->v0) * BlockItemGeometry::textureV(p, side);
						vertex.r = vertex.g = vertex.b = BlockItemGeometry::light[side];
						if (tile == Tile::grass && side == Facing::UP) {
							vertex.r *= .50f; vertex.g *= .74f; vertex.b *= .32f;
						}
					}
				}
			}
			continue;
		}
		const auto* uv = drop.item.item ? &drop.item.item->icon : nullptr;
		if ((!uv || uv->u1 <= uv->u0 || uv->v1 <= uv->v0) && drop.item.tile)
			uv = drop.item.tile->getCarriedTexture(3, drop.item.getAuxValue());
		if (!uv || uv->u1 <= uv->u0 || uv->v1 <= uv->v0) continue;
		const Vec3 points[] = {{-r*cy,0,r*sy},{r*cy,0,-r*sy},{r*cy,2*r,-r*sy},{-r*cy,2*r,r*sy}};
		quad(drops[uv->file == TextureUVCoordinateSet::ITEM], viewAt(drop.posX, drop.posY + bob, drop.posZ),
		     points, uv->u0, uv->v0, uv->u1, uv->v1);
	}
	if (!drops[0].empty()) context.drawWorld("terrain-atlas.tga", drops[0]);
	if (!drops[1].empty()) context.drawWorld("items-opaque.png", drops[1]);
	if (selection.type == TILE) {
		const int x = selection.x, y = selection.y, z = selection.z;
		if (auto* tile = source.getTilePtr(x,y,z)) {
			std::vector<AABB> boxes;
			AABB scratch;
			if (tile->getRenderShape() == Tile::SHAPE_STAIRS) {
				const AABB bounds(x-1.f,y-1.f,z-1.f,x+2.f,y+2.f,z+2.f);
				tile->addAABBs(&source,x,y,z,&bounds,boxes);
			} else if (const auto* shape = tile->getShape(&source,x,y,z,scratch,false); shape && !shape->isEmpty())
				boxes.push_back(shape->translated(x,y,z));
			const auto view = viewAt(x,y,z);
			std::vector<WorldVertex> outline;
			std::vector<WorldVertex> cracks;
			for (const auto& box : boxes) {
				if (crackStage >= 0) {
					const auto c = box.grow(.001f,.001f,.001f).translated(-x,-y,-z);
					const Vec3 faces[][4] = {
						{{c.x0,c.y0,c.z0},{c.x1,c.y0,c.z0},{c.x1,c.y1,c.z0},{c.x0,c.y1,c.z0}},
						{{c.x1,c.y0,c.z1},{c.x0,c.y0,c.z1},{c.x0,c.y1,c.z1},{c.x1,c.y1,c.z1}},
						{{c.x0,c.y0,c.z1},{c.x0,c.y0,c.z0},{c.x0,c.y1,c.z0},{c.x0,c.y1,c.z1}},
						{{c.x1,c.y0,c.z0},{c.x1,c.y0,c.z1},{c.x1,c.y1,c.z1},{c.x1,c.y1,c.z0}},
						{{c.x0,c.y1,c.z0},{c.x1,c.y1,c.z0},{c.x1,c.y1,c.z1},{c.x0,c.y1,c.z1}},
						{{c.x0,c.y0,c.z1},{c.x1,c.y0,c.z1},{c.x1,c.y0,c.z0},{c.x0,c.y0,c.z0}}
					};
					for (const auto& face : faces) quad(cracks, view, face, 0, 0, 1, 1);
				}
				const auto b = box.grow(0.002f,0.002f,0.002f);
				for (int i=0; i<8; ++i) for (int bit : {1,2,4}) if (!(i&bit)) {
					for (int j : {i,i|bit}) {
						const float a = (j&1 ? b.x1 : b.x0)-x, c = (j&4 ? b.y1 : b.y0)-y, d = (j&2 ? b.z1 : b.z0)-z;
						outline.push_back({view[0]*a+view[1]*c+view[2]*d+view[3],view[4]*a+view[5]*c+view[6]*d+view[7],
						                   view[8]*a+view[9]*c+view[10]*d+view[11],0,0,0.07f,0.07f,0.07f});
					}
				}
			}
			if (!cracks.empty()) context.drawWorld("environment/destroy_stage_" + std::to_string(crackStage) + ".png", cracks, false, true);
			context.drawWorld({},outline,true);
		}
	}
	context.endWorld();
}
