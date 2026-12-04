#include "RedstoneMachineTile.h"
#include "TntTile.h"

#include "entity/DropperTileEntity.h"
#include "../Level.h"
#include "../TileSource.h"
#include "../material/Material.h"
#include "../../Facing.h"
#include "BaseRailTile.h"
#include "../../entity/player/Player.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"

#include <cmath>
#include <algorithm>
#include <set>
#include <tuple>
#include <utility>

namespace {
TilePos offset(const TilePos& p, int face, int distance = 1)
{
	return TilePos(p.x+Facing::STEP_X[face]*distance,p.y+Facing::STEP_Y[face]*distance,p.z+Facing::STEP_Z[face]*distance);
}

int placedFacing(const Mob* mob)
{
	if (!mob) return Facing::NORTH;
	if (mob->xRot > 60.f) return Facing::UP;
	if (mob->xRot < -60.f) return Facing::DOWN;
	constexpr int faces[] = {Facing::NORTH,Facing::EAST,Facing::SOUTH,Facing::WEST};
	return faces[int(std::floor(mob->yRot/90.f+.5f)) & 3];
}

bool pistonBase(const Tile* tile)
{
	return tile && (tile == Tile::piston || tile == Tile::stickyPiston);
}

enum class PushReaction { Move, Break, Displace, Block };

PushReaction reaction(Tile* tile, int data)
{
	if (!tile || tile->destroyTime < 0.f || tile->tileEntityType || tile == Tile::unbreakable ||
	    tile == Tile::invisible_bedrock || tile == Tile::obsidian || tile == Tile::glowingObsidian ||
	    tile == Tile::pistonHead || tile == Tile::endPortalFrame || tile == Tile::door_wood || tile == Tile::door_iron || tile == Tile::bed ||
	    tile == Tile::doublePlant || tile == Tile::info_updateGame1 ||
	    tile == Tile::info_updateGame2 || tile == Tile::info_reserved6 || (pistonBase(tile) && (data & 8)))
		return PushReaction::Block;
	if (tile->isLiquid) return PushReaction::Displace;
	if (tile == Tile::fire || tile == Tile::topSnow || tile == Tile::stonePressurePlate || tile == Tile::woodPressurePlate ||
	    tile == Tile::ladder || tile == Tile::vine || tile == Tile::waterlily || tile->isReplaceable ||
	    (!BaseRailTile::isRail(tile->id) && !tile->material->blocksMotion())) return PushReaction::Break;
	return PushReaction::Move;
}

bool movable(Tile* tile, int data) { return reaction(tile,data) == PushReaction::Move; }

AABB orientedBox(int face, float lo, float hi, float radius)
{
	const auto axis = [&](int step) {
		return step > 0 ? std::pair<float,float>{lo,hi} : step < 0 ? std::pair<float,float>{1-hi,1-lo} :
		                  std::pair<float,float>{.5f-radius,.5f+radius};
	};
	const auto x = axis(Facing::STEP_X[face]), y = axis(Facing::STEP_Y[face]), z = axis(Facing::STEP_Z[face]);
	return AABB(x.first,y.first,z.first,x.second,y.second,z.second);
}
}

PistonTile::PistonTile(int id, Part part)
	: Tile(id,"piston_side",Material::stone), part(part),
	  normal(getTextureUVCoordinateSet("piston_top_normal",0)), sticky(getTextureUVCoordinateSet("piston_top_sticky",0)),
	  side(tex), back(getTextureUVCoordinateSet("piston_bottom",0)), inner(getTextureUVCoordinateSet("piston_inner",0))
{
	if (part == Part::Head) { solid[id] = false; lightBlock[id] = Brightness::MIN; }
}

int PistonTile::getPlacementDataValue(Mob* by, int x, int y, int z, int, float, float, float, int)
{
	if (!by) return Facing::NORTH;
	const float dx = by->posX-x-.5f, dz = by->posZ-z-.5f;
	if (std::abs(dx) < 2.f && std::abs(dz) < 2.f) {
		const float eye = by->bb.y0 + (by->isPlayer() ? 1.62f : by->bbHeight*.9f);
		if (eye-y > 2.f) return Facing::UP;
		if (eye < y) return Facing::DOWN;
	}
	if (std::max(std::abs(dx),std::abs(dz)) > .5f)
		return std::abs(dx) > std::abs(dz) ? (dx > 0 ? Facing::EAST : Facing::WEST)
		                                  : (dz > 0 ? Facing::SOUTH : Facing::NORTH);
	constexpr int faces[] = {Facing::NORTH,Facing::WEST,Facing::SOUTH,Facing::EAST};
	return faces[int(std::floor(by->yRot/90.f+.5f)) & 3];
}

TextureUVCoordinateSet* PistonTile::getTexture(int face, int data)
{
	const int direction = data & 7;
	if (direction >= 6) return &side;
	if (part == Part::Head) return face == direction ? (data & 8 ? &sticky : &normal) :
	                              face == Facing::OPPOSITE_FACING[direction] ? &normal : &side;
	if (face == direction) return data & 8 ? &inner : part == Part::Sticky ? &sticky : &normal;
	return face == Facing::OPPOSITE_FACING[direction] ? &back : &side;
}

TextureUVCoordinateSet* PistonTile::getCarriedTexture(int face, int)
{
	return getTexture(face,Facing::UP);
}

AABB* PistonTile::getShape(uint8_t data, AABB& box, bool)
{
	const int face = data & 7;
	if (face >= 6) return Tile::getShape(data,box,false);
	if (part == Part::Head) box = orientedBox(face,.75f,1.f,.5f);
	else if (data & 8) box = orientedBox(face,0.f,.75f,.5f);
	else return Tile::getShape(data,box,false);
	return &box;
}

void PistonTile::headBoxes(int data, std::vector<AABB>& boxes)
{
	const int face = data & 7;
	if (face >= 6) return;
	boxes.push_back(orientedBox(face,.75f,1.f,.5f));
	boxes.push_back(orientedBox(face,-.25f,.75f,.125f));
}

void PistonTile::orientUV(const Tile* tile, int data, int side, const Vec3& p, float& u, float& v)
{
	if (!pistonBase(tile) && tile != Tile::pistonHead) return;
	const int face = data & 7;
	if (face >= 6 || side == face || side == Facing::OPPOSITE_FACING[face]) return;
	const float forward = face == Facing::UP ? p.y : face == Facing::DOWN ? 1.f-p.y :
	                      face == Facing::EAST ? p.x : face == Facing::WEST ? 1.f-p.x :
	                      face == Facing::SOUTH ? p.z : 1.f-p.z;
	if (face < Facing::NORTH) u = side >= Facing::WEST ? p.z : p.x;
	else u = side <= Facing::UP ? (face >= Facing::WEST ? p.z : p.x) : 1.f-p.y;
	v = 1.f-forward;
	if (tile == Tile::pistonHead) {
		// Only the rod uses the narrow upper strip; the rim uses the first four texels.
		const bool rod = u > 0.f && u < 1.f;
		if (rod) {
			const float across = u;
			u = .75f-forward;
			v = across-.375f;
		}
	}
}

int PistonTile::getResource(int, Random*) { return part == Part::Head ? 0 : id; }

void PistonTile::onRemove(TileSource* source, int x, int y, int z)
{
	if (part == Part::Head) return;
	// Only remove a matching head that points away from this base.
	const TilePos pos(x,y,z);
	for (int face = 0; face < 6; ++face) {
		const auto next = offset(pos,face);
		if (source->getTilePtr(next) == Tile::pistonHead && (source->getData(next) & 7) == face)
			source->removeTile(next.x,next.y,next.z);
	}
}

void PistonTile::playerWillDestroy(Player* player, int x, int y, int z, int data)
{
	const int face = data & 7;
	if (part != Part::Head || face >= 6 || !player || !player->region) return;
	auto& source = *player->region;
	const auto base = offset(TilePos(x,y,z),face,-1);
	auto* tile = source.getTilePtr(base);
	if (pistonBase(tile) && (source.getData(base) & 15) == (face | 8)) {
		// Leave the head for the caller's normal destruction path.
		if (source.setTileNoUpdate(base.x,base.y,base.z,TileID::AIR)) {
			source.notifyPistonChange(base);
			if (!player->abilities.instabuild) tile->spawnResources(&source,base.x,base.y,base.z,0);
		}
	}
}

void PistonTile::updatePower(TileSource& source, const TilePos& pos)
{
	const int data = source.getData(pos), face = data & 7;
	if (part == Part::Head || face >= 6) return;
	const auto front = offset(pos,face);
	const bool extended = data & 8;
	const bool powered = source.hasNeighborSignal(pos,true,face);
	const bool hasHead = source.getTilePtr(front) == Tile::pistonHead && (source.getData(front) & 7) == face;
	if (!source.canWritePistonCell(pos) || (hasHead && !source.canWritePistonCell(front))) return;
	const auto idFor = [](const Tile* tile) { return static_cast<TileID>(tile->id); };
	std::vector<TilePos> changed;
	const auto write = [&](const TilePos& p, TileID id, int value) {
		if (source.setTileAndDataNoUpdate(p.x,p.y,p.z,id,value)) changed.push_back(p);
	};
	if (extended) {
		if (powered && hasHead) return;
		if (hasHead) {
			write(front,TileID::AIR,0);
			source.addPistonMotion(pos,front,idFor(Tile::pistonHead),face | (part == Part::Sticky ? 8 : 0),false);
			if (part == Part::Sticky) {
				const auto pull = offset(pos,face,2);
				auto* tile = source.getTilePtr(pull);
				if (movable(tile,source.getData(pull)) && source.canWritePistonCell(pull)) {
					source.addPistonMotion(front,pull,idFor(tile),source.getData(pull),true);
					write(front,idFor(tile),source.getData(pull));
					write(pull,TileID::AIR,0);
				}
			}
		}
		write(pos,idFor(this),face);
	} else if (powered) {
		struct Moved { TilePos pos; TileID id; int data; };
		std::vector<Moved> line;
		TilePos end = front;
		Tile* displaced = nullptr;
		int displacedData = 0;
		while (true) {
			if (!source.canWritePistonCell(end)) return;
			const int tileId = source.getTile(end);
			if (!tileId) break;
			auto* tile = source.getTilePtr(end);
			const int value = source.getData(end);
			const auto response = reaction(tile,value);
			if (response == PushReaction::Block) return;
			if (response != PushReaction::Move) {
				if (response == PushReaction::Break) { displaced = tile; displacedData = value; }
				break;
			}
			if (line.size() == 12) return;
			line.push_back({end,idFor(tile),value});
			end = offset(end,face);
		}
		for (auto it = line.rbegin(); it != line.rend(); ++it) {
			const auto to = offset(it->pos,face);
			write(to,it->id,it->data);
			source.addPistonMotion(to,it->pos,it->id,it->data,true);
		}
		write(front,idFor(Tile::pistonHead),face | (part == Part::Sticky ? 8 : 0));
		source.addPistonMotion(front,pos,idFor(Tile::pistonHead),face | (part == Part::Sticky ? 8 : 0),true);
		write(pos,idFor(this),face | 8);
		if (displaced && displaced != Tile::fire) displaced->spawnResources(&source,end.x,end.y,end.z,displacedData);
		// Push intersecting entities just outside the newly occupied cells.
		const int dx = Facing::STEP_X[face], dy = Facing::STEP_Y[face], dz = Facing::STEP_Z[face];
		const AABB occupied(std::min(front.x,end.x),std::min(front.y,end.y),std::min(front.z,end.z),
		                    std::max(front.x,end.x)+1,std::max(front.y,end.y)+1,std::max(front.z,end.z)+1);
		for (auto* e : source.getLevel()->getEntities()) {
			if (!e || e->removed || e->isRemoved) continue;
			if (!e->bb.intersects(occupied)) continue;
			const float shift = dx > 0 ? occupied.x1-e->bb.x0 : dx < 0 ? e->bb.x1-occupied.x0 :
			                    dy > 0 ? occupied.y1-e->bb.y0 : dy < 0 ? e->bb.y1-occupied.y0 :
			                    dz > 0 ? occupied.z1-e->bb.z0 : e->bb.z1-occupied.z0;
			e->setPos(e->posX+dx*(shift+.001f),e->posY+dy*(shift+.001f),e->posZ+dz*(shift+.001f));
		}
	}
	if (!changed.empty() && (hasHead || !extended))
		source.getLevel()->playSound(pos.x+.5f,pos.y+.5f,pos.z+.5f,extended ? "tile.piston.in" : "tile.piston.out",.5f,1.f);
	for (const auto& p : changed) source.notifyPistonChange(p);
}

DropperTile::DropperTile(int id) : Tile(id,"furnace",Material::stone)
{
	const auto textures = getTextureItem("furnace");
	// Supplemental 16x16 front tiles at the bottom right of the terrain atlas.
	const auto atlasCell = [](int x) {
		return TextureUVCoordinateSet((x+.0625f)/512.f,(224+.0625f)/256.f,
		                              (x+15.9375f)/512.f,(240-.0625f)/256.f,
		                              512,256,448+x/16,TextureUVCoordinateSet::TERRAIN);
	};
	front = atlasCell(480);
	verticalFront = atlasCell(496);
	side = textures[2];
	top = textures[3];
	tileEntityType = TILE_ENTITY_DROPPER;
}

int DropperTile::getPlacementDataValue(Mob* by,int,int,int,int,float,float,float,int) { return placedFacing(by); }

TextureUVCoordinateSet* DropperTile::getTexture(int face, int data)
{
	const int direction = (data & 7) < 6 ? data & 7 : Facing::NORTH;
	return face == direction ? (face <= Facing::UP ? &verticalFront : &front) : face <= Facing::UP ? &top : &side;
}

void DropperTile::updatePower(TileSource& source, const TilePos& pos)
{
	const int data = source.getData(pos);
	const bool powered = source.hasNeighborSignal(pos,true);
	if (powered == bool(data & 8)) return;
	const auto tileId = static_cast<TileID>(id);
	if (!source.setTileAndDataNoUpdate(pos.x,pos.y,pos.z,tileId,(data & 7) | (powered ? 8 : 0))) return;
	if (powered)
		if (auto* entity = dynamic_cast<DropperTileEntity*>(source.getTileEntity(pos))) entity->scheduleDispense();
}

void refreshRedstoneMachines(TileSource& source, const std::vector<TilePos>& changes)
{
	std::set<std::tuple<int,int,int>> visited;
	for (const auto& p : changes) for (int face = -1; face < 6; ++face) {
		const auto at = face < 0 ? p : offset(p,face);
		if (!visited.emplace(at.x,at.y,at.z).second) continue;
		auto* tile = source.getTilePtr(at);
		if (pistonBase(tile)) static_cast<PistonTile*>(tile)->updatePower(source,at);
		else if (tile && tile == Tile::dropper) static_cast<DropperTile*>(tile)->updatePower(source,at);
		else if (tile && tile == Tile::tnt && source.hasNeighborSignal(at,true)) {
			static_cast<TntTile*>(tile)->ignite(source,at.x,at.y,at.z);
			continue;
		}
		// A previously blocked piston must retry when a block in its push line moves.
		if (face >= 0 && movable(tile,source.getData(at))) for (int distance = 2; distance <= 13; ++distance) {
			const auto candidate = offset(p,face,distance);
			auto* base = source.getTilePtr(candidate);
			if (pistonBase(base) && (source.getData(candidate) & 7) == Facing::OPPOSITE_FACING[face] &&
			    visited.emplace(candidate.x,candidate.y,candidate.z).second)
				static_cast<PistonTile*>(base)->updatePower(source,candidate);
			if (!movable(base,source.getData(candidate))) break;
		}
	}
}
