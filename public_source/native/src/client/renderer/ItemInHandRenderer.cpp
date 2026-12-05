#include "ItemInHandRenderer.h"
#include "BlockItemGeometry.h"
#include "TGA.h"
#include "../gui/GuiRenderContext.h"
#include "../../platform/AppPlatform.h"
#include "../../world/item/Item.h"
#include "../../world/item/BowItem.h"
#include "../../world/item/FishingRodItem.h"
#include <algorithm>
#include <cmath>

namespace {
constexpr float pi = 3.14159265f;
constexpr int swingTicks = 6;

Vec3 rotate(Vec3 p, float degrees, int axis)
{
	const float a = degrees * pi / 180.f, c = std::cos(a), s = std::sin(a);
	if (axis == 0) return {p.x, c*p.y - s*p.z, s*p.y + c*p.z};
	if (axis == 1) return {c*p.x + s*p.z, p.y, -s*p.x + c*p.z};
	return {c*p.x - s*p.y, s*p.x + c*p.y, p.z};
}

void drawEmptyHand(GuiRenderContext& context, float swing, float equipped, float side)
{
	// PlayerRenderer::renderHand @ 0x25ddac: Steve's right arm at 1/16 scale.
	// Zero animation inputs leave a +0.1 rad roll and the (-5, 2, 0) pivot.
	constexpr float scale = 1.f / 16.f;
	const AABB bounds(-3.f, -2.f, -2.f, 1.f, 10.f, 2.f);
	const float root = std::sqrt(swing) * pi, wave = std::sin(root);
	const float swingRoll = -20.f * std::sin(swing * swing * pi);
	const float swingYaw = 45.f + 70.f * wave;
	const Vec3 offset(.64f - .3f * wave,
	                  .6f * equipped - 1.2f + .4f * std::sin(2.f * root),
	                  -.72f - .4f * std::sin(swing * pi));
	Vec3 points[8];
	for (int i = 0; i < 8; ++i) {
		Vec3 p = rotate(BlockItemGeometry::vertex(bounds, i) * scale, .1f * 180.f / pi, 2);
		p = p + Vec3(-5.f, 2.f, 0.f) * scale;
		// ItemInHandRenderer::render @ 0x27b8e8 (empty branch). Matrix
		// calls post-multiply, so apply them to vertices in reverse order.
		p = p + Vec3(5.6f, 0.f, 0.f);
		p = rotate(p, -135.f, 1);
		p = rotate(p, 200.f, 0);
		p = rotate(p, 120.f, 2) + Vec3(-1.f, 3.6f, 3.5f);
		p = rotate(p, swingRoll, 2);
		p = rotate(p, swingYaw, 1) + offset;
		// The reconstructed camera projects with positive Z. Mirror in camera space.
		points[i] = Vec3(side * p.x, p.y, -p.z);
	}
	// Cube/PolygonQuad UV layout for the arm at (40,16). Steve's outer
	// sleeve region in the bundled skin is fully transparent.
	struct Face { int corners[4]; int u0, v0, u1, v1; float light; };
	constexpr Face faces[] = {
		{{3,2,0,1}, 44,16,48,20, 1.f}, // Shoulder (-Y)
		{{5,4,6,7}, 48,20,52,16, .5f}, // Fist (+Y)
		{{1,0,4,5}, 44,20,48,32, .8f},
		{{2,3,7,6}, 52,20,56,32, .8f},
		{{0,2,6,4}, 40,20,44,32, .6f},
		{{3,1,5,7}, 48,20,52,32, .6f},
	};
	std::vector<WorldVertex> arm;
	arm.reserve(36);
	for (const auto& face : faces) {
		const int u[] = {face.u1, face.u0, face.u0, face.u1};
		const int v[] = {face.v0, face.v0, face.v1, face.v1};
		for (int i : {0,1,2,0,2,3}) {
			const auto& p = points[face.corners[i]];
			arm.push_back({p.x, p.y, p.z, u[i] / 64.f, v[i] / 64.f, face.light, face.light, face.light});
		}
	}
	context.drawWorld("mob/steve.png", arm);
}
}

void ItemInHandRenderer::loadAtlases(AppPlatform* platform)
{
	if (!platform) return;
	const auto items = platform->readAssetFile("images/items-opaque.png");
	const auto terrain = platform->readAssetFile("images/terrain-atlas.tga");
	decodePNG(reinterpret_cast<const unsigned char*>(items.data()), items.size(), itemAtlas);
	decodeTGA(reinterpret_cast<const unsigned char*>(terrain.data()), terrain.size(), terrainAtlas);
}

void ItemInHandRenderer::reset(const ItemInstance* selected)
{
	held = selected && !selected->isNull() ? *selected : ItemInstance();
	raise = previousRaise = 1.f;
	swingAge = -1;
}

// ItemInHandRenderer::tick @ 0x26c070: snapshot the selected item and
// advance the raise by no more than 0.4 per tick.
void ItemInHandRenderer::tick(const ItemInstance* selected, bool mining)
{
	const ItemInstance next = selected && !selected->isNull() ? *selected : ItemInstance();
	if (next.getId() != held.getId() || (next.tile && next.getAuxValue() != held.getAuxValue())) itemPlaced();
	held = next;
	previousRaise = raise;
	raise = std::min(1.f, raise + .4f);
	if (swingAge >= 0 && ++swingAge >= swingTicks) swingAge = -1;
	if (mining) swing();
}

void ItemInHandRenderer::swing()
{
	if (swingAge < 0) swingAge = 0;
}

float ItemInHandRenderer::swingProgress(float partialTick) const
{
	return swingAge<0 ? 0.f : std::clamp((swingAge+std::clamp(partialTick,0.f,1.f))/swingTicks,0.f,1.f);
}

void ItemInHandRenderer::itemPlaced()
{
	// itemPlaced / itemUsed @ 0x2632c8 / 0x2632d0 reset the raise.
	raise = previousRaise = 0.f;
}

void ItemInHandRenderer::render(GuiRenderContext& context, int width, int height, float partialTick, bool leftHanded, int bowTicks, bool lineCast) const
{
	if (width <= 0 || height <= 0) return;
	const float alpha = std::clamp(partialTick, 0.f, 1.f);
	const float f = swingProgress(alpha);
	const float equipped = previousRaise + (raise - previousRaise) * alpha;
	const float projectionY = 1.f / std::tan(35.f * pi / 180.f);
	const float projectionX = projectionY * height / width;
	const float side = leftHanded ? -1.f : 1.f;
	const bool empty = held.isNull() || (!held.tile && !held.item);
	// Separate depth pass so the view model cannot clip into nearby blocks.
	context.beginWorld(projectionX, projectionY, .05f, 8.f);
	if (empty) {
		drawEmptyHand(context, f, equipped, side);
		context.endWorld();
		return;
	}
	const float root = std::sqrt(f) * pi, wave = std::sin(root);
	const bool block = held.tile && BlockItemGeometry::isModel(held.tile->getRenderShape());
	// ItemInHandRenderer::render @ 0x27b8e8. Apply the original
	// post-multiplied matrices in reverse order, in negative-Z camera space.
	const Vec3 origin(.56f - .4f * wave,
	                  -.52f - (1.f - equipped) * .6f + .2f * std::sin(2.f * root),
	                  -.72f - .2f * std::sin(f * pi));
	const float swingYaw = -20.f * std::sin(f*f*pi);
	// The item vtable's +36 predicate is false for the pickaxe and bow,
	// but true for the fishing rod. It is separate from handEquipped().
	const bool turnAround = held.item && held.item == Item::fishingRod;
	const auto pose = [&](Vec3 p) {
		if (turnAround) p = rotate(p, 180.f, 1);
		p = p * .4f;
		p = rotate(p, -80.f * wave, 0);
		p = rotate(p, -20.f * wave, 2);
		p = rotate(p, 45.f + swingYaw, 1) + origin;
		return Vec3(side * p.x, p.y, -p.z);
	};
	std::vector<WorldVertex> terrain, items;
	const auto quad = [&](std::vector<WorldVertex>& batch, const Vec3 (&p)[4], const float (&u)[4], const float (&v)[4], float light, unsigned tint = 0xffffffu) {
		for (int i : {0,1,2,0,2,3}) {
			const auto point = pose(p[i]);
			batch.push_back({point.x, point.y, point.z, u[i], v[i],
			                 ((tint >> 16) & 255) * light / 255.f, ((tint >> 8) & 255) * light / 255.f,
			                 (tint & 255) * light / 255.f});
		}
	};
	const auto rect = [&](std::vector<WorldVertex>& batch, const Vec3 (&p)[4], float u0, float v0, float u1, float v1, float light) {
		const float u[] = {u0,u1,u1,u0}, v[] = {v1,v1,v0,v0};
		quad(batch, p, u, v, light);
	};
	if (block) {
		for (const auto& box : BlockItemGeometry::boxes(*held.tile, held.getAuxValue())) for (int face = 0; face < 6; ++face) {
			const auto* uv = held.tile->getCarriedTexture(face, held.getAuxValue());
			if (!uv || uv->u1 <= uv->u0 || uv->v1 <= uv->v0) continue;
			Vec3 p[4];
			float u[4], v[4];
			for (int i = 0; i < 4; ++i) {
				const auto q = BlockItemGeometry::vertex(box, BlockItemGeometry::corners[face][i]);
				p[i] = q - Vec3(.5f,.5f,.5f);
				float texU = BlockItemGeometry::textureU(q, face), texV = BlockItemGeometry::textureV(q, face);
				BlockItemGeometry::orientLogUV(held.tile, held.getAuxValue(), face, texU, texV);
				u[i] = uv->u0 + (uv->u1 - uv->u0) * texU;
				v[i] = uv->v0 + (uv->v1 - uv->v0) * texV;
			}
			quad(terrain, p, u, v, BlockItemGeometry::light[face],
			     BlockItemGeometry::tint(held.tile, held.getAuxValue(), face));
		}
	} else {
		const auto* uv = held.getIcon();
		if (lineCast) if (const auto* rod=dynamic_cast<const FishingRodItem*>(held.item)) {
			if (rod->texB.u1>rod->texB.u0 && rod->texB.v1>rod->texB.v0) uv=&rod->texB;
		}
		if (bowTicks>0) if (const auto* bow=dynamic_cast<const BowItem*>(held.item)) {
			const auto& pull=bow->getPullIcon(bowTicks);
			if (pull.u1>pull.u0 && pull.v1>pull.v0) uv=&pull;
		}
		if (uv && uv->u1 > uv->u0 && uv->v1 > uv->v0) {
			const bool itemTexture = uv->file == TextureUVCoordinateSet::ITEM;
			const auto& image = itemTexture ? itemAtlas : terrainAtlas;
			auto& batch = itemTexture ? items : terrain;
			// renderItem @ 0x27b438 takes (column, depth, row) from
			// TextureTessellator. Fold Tz(-16), Ry(-90), Rx(-90), Rz(90)
			// and S(1/16) together for the normalized 16x16 atlas cell.
			const auto point = [](float x, float y, float depth) {
				Vec3 p(-x, 1.f - y, -depth / 16.f);
				p = p + Vec3(.075f, -.245f, -.1f);
				return rotate(rotate(p, -25.f, 2), 50.f, 1) * 1.5f;
			};
			for (float z : {0.f, 1.f}) {
				const Vec3 p[] = {point(0,1,z),point(1,1,z),point(1,0,z),point(0,0,z)};
				rect(batch, p, uv->u0, uv->v0, uv->u1, uv->v1, z == 0.f ? 1.f : .85f);
			}
			if (!image.pixels.empty()) {
				const int x0 = int(uv->u0 * image.width), y0 = int(uv->v0 * image.height);
				const int x1 = int(std::ceil(uv->u1 * image.width)), y1 = int(std::ceil(uv->v1 * image.height));
				const auto opaque = [&](int x, int y) {
					return x >= std::max(0,x0) && x < std::min(image.width,x1) &&
					       y >= std::max(0,y0) && y < std::min(image.height,y1) &&
					       image.pixels[(y * image.width + x) * 4 + 3] > 9;
				};
				for (int y = y0; y < y1; ++y) for (int x = x0; x < x1; ++x) {
					if (!opaque(x, y)) continue;
					const auto normX = [&](int edge) { return std::clamp((float(edge) / image.width - uv->u0) / (uv->u1 - uv->u0), 0.f, 1.f); };
					const auto normY = [&](int edge) { return std::clamp((float(edge) / image.height - uv->v0) / (uv->v1 - uv->v0), 0.f, 1.f); };
					const float l = normX(x), r = normX(x+1), t = normY(y), b = normY(y+1);
					const float u = (x + .5f) / image.width, v = (y + .5f) / image.height;
					const auto edge = [&](float ax, float ay, float bx, float by, float light) {
						const Vec3 p[] = {point(ax,ay,0.f),point(bx,by,0.f),
						                  point(bx,by,1.f),point(ax,ay,1.f)};
						rect(batch, p, u, v, u, v, light);
					};
					if (!opaque(x-1,y)) edge(l,t,l,b,.65f);
					if (!opaque(x+1,y)) edge(r,b,r,t,.65f);
					if (!opaque(x,y-1)) edge(r,t,l,t,.8f);
					if (!opaque(x,y+1)) edge(l,b,r,b,.55f);
				}
			}
		}
	}
	if (!terrain.empty()) context.drawWorld("terrain-atlas.tga", terrain);
	if (!items.empty()) context.drawWorld("items-opaque.png", items);
	context.endWorld();
}
