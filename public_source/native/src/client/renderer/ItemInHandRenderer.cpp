#include "ItemInHandRenderer.h"
#include "JavaResourcePack.h"
#include "BlockItemGeometry.h"
#include "ItemSpriteGeometry.h"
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

void drawEmptyHand(GuiRenderContext& context, float swing, float equipped, float side, PlayerSkin skin)
{
	// PlayerRenderer::renderHand @ 0x25ddac: Steve's right arm at 1/16 scale.
	// Zero animation inputs leave a +0.1 rad roll and the (-5, 2, 0) pivot.
	constexpr float scale = 1.f / 16.f;
	const int w=slimSkin(skin) ? 3 : 4;
	const float root = std::sqrt(swing) * pi, wave = std::sin(root);
	const float swingRoll = -20.f * std::sin(swing * swing * pi);
	const float swingYaw = 45.f + 70.f * wave;
	const Vec3 offset(.64f - .3f * wave,
	                  .6f * equipped - 1.2f + .4f * std::sin(2.f * root),
	                  -.72f - .4f * std::sin(swing * pi));
	const auto drawArm=[&](int u,int v,float inflate) {
	const AABB bounds(-3.f-inflate,-2.f-inflate,-2.f-inflate,-3.f+w+inflate,10.f+inflate,2.f+inflate);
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
	struct Face { int corners[4]; int u0, v0, u1, v1; float light; };
	const Face faces[] = {
		{{3,2,0,1}, u+4,v,u+4+w,v+4, 1.f},
		{{5,4,6,7}, u+4+w,v+4,u+4+2*w,v, .5f},
		{{1,0,4,5}, u+4,v+4,u+4+w,v+16, .8f},
		{{2,3,7,6}, u+8+w,v+4,u+8+2*w,v+16, .8f},
		{{0,2,6,4}, u,v+4,u+4,v+16, .6f},
		{{3,1,5,7}, u+4+w,v+4,u+8+w,v+16, .6f},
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
	context.drawWorld(customSkin(skin) ? "@skin/local" : skinTexture(skin),arm);
	};
	drawArm(40,16,0.f);
	if (slimSkin(skin) || customSkin(skin)) drawArm(40,32,.25f);
}
}

void ItemInHandRenderer::loadAtlases(AppPlatform* platform,const std::string& pack)
{
	itemAtlas={};terrainAtlas={};
	if (!platform) return;
	const auto items = platform->readAssetFile("images/items-opaque.png");
	const auto terrain = platform->readAssetFile("images/terrain-atlas.tga");
	decodePNG(reinterpret_cast<const unsigned char*>(items.data()), items.size(), itemAtlas);
	decodeTGA(reinterpret_cast<const unsigned char*>(terrain.data()), terrain.size(), terrainAtlas);
	// The CPU silhouette must use the same alpha mask as the rendered sprite.
	if(!pack.empty()) {
		JavaResourcePack::compose(platform,pack,true,itemAtlas);
		JavaResourcePack::compose(platform,pack,false,terrainAtlas);
	}
}

void ItemInHandRenderer::reset(const ItemInstance* selected)
{
	held = selected && !selected->isNull() ? *selected : ItemInstance();
	raise = previousRaise = 1.f;
	swingAge = -1;
}

const PNGImage& ItemInHandRenderer::spriteAtlas(const TextureUVCoordinateSet& uv) const
{
	return uv.file==TextureUVCoordinateSet::ITEM ? itemAtlas : terrainAtlas;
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
	if (swingAge < 0) { swingAge = 0; ++swings; }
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

// ItemInHandRenderer::renderFire @ 0x26345c. Project the two tilted
// quads into GUI coordinates so the flames cover the hand, but not the HUD.
void ItemInHandRenderer::renderFire(GuiRenderContext& context, int width, int height)
{
	if (width <= 0 || height <= 0 || !Tile::fire) return;
	const auto* uv = Tile::fire->getTexture(0);
	if (!uv || uv->u0 >= uv->u1 || uv->v0 >= uv->v1) return;
	const float focal = height / (2.f * std::tan(35.f * pi / 180.f));
	const float us[] = {uv->u0,uv->u1,uv->u1,uv->u0};
	const float vs[] = {uv->v0,uv->v0,uv->v1,uv->v1};
	for (const float side : {1.f,-1.f}) {
		const float angle = side * 10.f * pi / 180.f;
		float xs[4], ys[4];
		for (int i=0; i<4; ++i) {
			const float x = i==0 || i==3 ? -.5f : .5f;
			const float y = i<2 ? .5f : -.5f;
			const float depth = .5f * std::cos(angle) + x * std::sin(angle);
			xs[i] = width*.5f + focal * (side*.24f + x*std::cos(angle) - .5f*std::sin(angle)) / depth;
			ys[i] = height*.5f - focal * (y-.3f) / depth;
		}
		context.drawTexturedQuad("terrain-atlas.tga",xs,ys,us,vs,0xe5ffffffu);
	}
}

void ItemInHandRenderer::render(GuiRenderContext& context, int width, int height, float partialTick, bool leftHanded, int bowTicks, bool lineCast, PlayerSkin skin) const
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
		drawEmptyHand(context, f, equipped, side, skin);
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
			const auto& image = spriteAtlas(*uv);
			auto& batch = itemTexture ? items : terrain;
			// renderItem @ 0x27b438 takes (column, depth, row) from
			// TextureTessellator. Fold Tz(-16), Ry(-90), Rx(-90), Rz(90)
			// and S(1/16) together for the normalized 16x16 atlas cell.
			const auto point = [](float x, float y, float depth) {
				Vec3 p(-x, 1.f - y, -depth / 16.f);
				p = p + Vec3(.075f, -.245f, -.1f);
				return rotate(rotate(p, -25.f, 2), 50.f, 1) * 1.5f;
			};
			extrudeItemSprite(image,*uv,point,[&](const Vec3 (&p)[4],float u0,float v0,float u1,float v1,float light) {
				rect(batch,p,u0,v0,u1,v1,light);
			});
		}
	}
	if (!terrain.empty()) context.drawWorld("terrain-atlas.tga", terrain);
	if (!items.empty()) context.drawWorld("items-opaque.png", items);
	context.endWorld();
}
