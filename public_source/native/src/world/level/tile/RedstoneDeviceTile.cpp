#include "RedstoneDeviceTile.h"
#include "DoorTile.h"
#include "RedStoneWireTile.h"
#include "DiodeTile.h"

#include "../Level.h"
#include "../TileSource.h"
#include "../TileTickingQueue.h"
#include "../material/Material.h"
#include "../../Facing.h"
#include "../../entity/player/Player.h"
#include "../../entity/item/Arrow.h"

#include <cmath>
#include <set>
#include <tuple>

namespace {
bool attached(const TileSource& source, const TilePos& pos, int face)
{
	if (face < 0 || face > 5) return false;
	const int x = pos.x - Facing::STEP_X[face], y = pos.y - Facing::STEP_Y[face], z = pos.z - Facing::STEP_Z[face];
	return face == Facing::UP ? source.isTopSolidBlocking(x,y,z) : source.isSolidBlockingTile(x,y,z);
}

constexpr int lampDelay = 4;
}

RedstoneSwitchTile::RedstoneSwitchTile(int id, Kind kind)
	: Tile(id, kind == Kind::Lever ? "lever" : kind == Kind::StoneButton ? "stone" : "planks",
	       Material::decoration), kind(kind)
{
	solid[id] = false;
	lightBlock[id] = Brightness::MIN;
	if (isLever()) renderShape = SHAPE_LEVER;
}

int RedstoneSwitchTile::facing(int data, bool lever)
{
	constexpr int leverFaces[] = {Facing::DOWN, Facing::EAST, Facing::WEST, Facing::SOUTH,
	                              Facing::NORTH, Facing::UP, Facing::UP, Facing::DOWN};
	const int orientation = data & 7;
	if (lever) return leverFaces[orientation];
	// ButtonBlock::isAttachedTo stores the direction towards the support.
	return orientation <= Facing::EAST ? Facing::OPPOSITE_FACING[orientation] : -1;
}

bool RedstoneSwitchTile::mayPlace(TileSource* source, int x, int y, int z, uint8_t face)
{
	return attached(*source, TilePos(x,y,z),face);
}

int RedstoneSwitchTile::getPlacementDataValue(Mob* by, int, int, int, int face, float, float, float, int)
{
	constexpr int orientations[] = {0,5,4,3,2,1};
	if (face < 0 || face > 5) return 0;
	if (!isLever()) return Facing::OPPOSITE_FACING[face];
	const bool eastWest = by && (int(std::floor(by->yRot / 90.f + .5f)) & 1);
	if (eastWest && face <= Facing::UP) return face == Facing::UP ? 6 : 7;
	return orientations[face];
}

AABB* RedstoneSwitchTile::getShape(uint8_t data, AABB& box, bool)
{
	const int face = facing(data,isLever());
	const float longHalf = isLever() ? .5f : .1875f, shortHalf = isLever() ? .1875f : .125f;
	const float depth = isLever() ? .55f : (data & 8) ? .0625f : .125f;
	if (face == Facing::EAST || face == Facing::WEST) {
		const float x = face == Facing::EAST ? 0.f : 1.f - depth;
		const float yHalf = isLever() ? longHalf : shortHalf, zHalf = isLever() ? shortHalf : longHalf;
		box.set(x,.5f-yHalf,.5f-zHalf,x+depth,.5f+yHalf,.5f+zHalf);
	} else if (face == Facing::NORTH || face == Facing::SOUTH) {
		const float z = face == Facing::SOUTH ? 0.f : 1.f - depth;
		const float xHalf = isLever() ? shortHalf : longHalf, yHalf = isLever() ? longHalf : shortHalf;
		box.set(.5f-xHalf,.5f-yHalf,z,.5f+xHalf,.5f+yHalf,z+depth);
	} else {
		const float y = face == Facing::UP ? 0.f : 1.f - depth;
		const bool alongX = !isLever() || (data & 7) >= 6;
		const float x = alongX ? longHalf : shortHalf, z = alongX ? shortHalf : longHalf;
		box.set(.5f-x,y,.5f-z,.5f+x,y+depth,.5f+z);
	}
	return &box;
}

AABB* RedstoneSwitchTile::getAABB(TileSource*, int, int, int, AABB&, int, bool, int)
{
	return const_cast<AABB*>(&AABB::EMPTY);
}

bool RedstoneSwitchTile::getSignal(TileSource* source, int x, int y, int z)
{
	const int data = source->getData(x,y,z);
	return (data & 8) && attached(*source,TilePos(x,y,z),facing(data,isLever()));
}

bool RedstoneSwitchTile::getDirectSignal(TileSource* source, int x, int y, int z, int dir)
{
	return facing(source->getData(x,y,z),isLever()) == dir && getSignal(source,x,y,z);
}

bool RedstoneSwitchTile::setPowered(TileSource& source, const TilePos& p, bool powered)
{
	const auto tileId = static_cast<TileID>(id);
	const int data = source.getData(p);
	if (!source.setTileAndData(p.x,p.y,p.z,tileId,(data & 7) | (powered ? 8 : 0),3)) return false;
	const float pitch = powered ? .6f : .5f;
	source.getLevel()->playSound(p.x+.5f,p.y+.5f,p.z+.5f,"random.click",.3f,pitch);
	if (powered && !isLever())
		if (auto* queue = source.getTickQueue(p)) queue->add(source,p,tileId,getTickDelay());
	return true;
}

bool RedstoneSwitchTile::use(Player* player, int x, int y, int z)
{
	if (!player || !player->region) return false;
	auto& source = *player->region;
	const TilePos p(x,y,z);
	if (source.getLevel()->isClientSide || source.getTile(p) != id || !source.getLevel()->mayInteract(player,x,y,z)) return true;
	const bool wasPowered = (source.getData(p) & 8) != 0;
	if (isLever() || !wasPowered) setPowered(source,p,!wasPowered);
	return true;
}

void RedstoneSwitchTile::neighborChanged(TileSource* source, int x, int y, int z, int, int, int)
{
	const int data = source->getData(x,y,z);
	if (!source->getLevel()->isClientSide && !attached(*source,TilePos(x,y,z),facing(data,isLever())) &&
	    source->removeTile(x,y,z)) spawnResources(source,x,y,z,0);
}

void RedstoneSwitchTile::onRemove(TileSource* source, int x, int y, int z)
{
	const TilePos p(x,y,z);
	if (!isLever()) if (auto* queue = source->getTickQueue(p)) queue->remove(p,static_cast<TileID>(id));
}

int RedstoneSwitchTile::getTickDelay()
{
	return kind == Kind::WoodButton ? 30 : 20;
}

// ButtonBlock::entityInside @ 0xcd5c48 and _checkPressed @ 0xcd5a3c:
// only arrows (PE entity 80) touching the button shape keep it pressed.
void RedstoneSwitchTile::entityInside(TileSource* source,int x,int y,int z,Entity* entity)
{
	if(kind!=Kind::WoodButton || source->getLevel()->isClientSide || !entity || entity->removed || entity->isRemoved ||
	   !dynamic_cast<Arrow*>(entity) || source->getTilePtr(x,y,z)!=this)return;
	const int data=source->getData(x,y,z);
	if(data&8)return;
	AABB box;getShape(data,box,true);
	if(entity->bb.intersects(box.move(x,y,z)))setPowered(*source,TilePos(x,y,z),true);
}

void RedstoneSwitchTile::tick(TileSource* source, int x, int y, int z, Random*)
{
	if(isLever() || source->getLevel()->isClientSide || source->getTilePtr(x,y,z)!=this)return;
	const int data=source->getData(x,y,z);
	if(!(data&8))return;
	const TilePos pos(x,y,z);
	if(kind==Kind::WoodButton) {
		AABB box;getShape(data,box,true);box.move(x,y,z);
		for(auto* entity:source->getLevel()->getEntities()) {
			if(!entity || entity->removed || entity->isRemoved || !entity->bb.intersects(box) || !dynamic_cast<Arrow*>(entity))continue;
			if(auto* queue=source->getTickQueue(pos))queue->add(*source,pos,TileID(id),getTickDelay());
			return;
		}
	}
	setPowered(*source,pos,false);
}

RedstoneLampTile::RedstoneLampTile(int id, bool lit)
	: Tile(id, lit ? "redstone_lamp_on" : "redstone_lamp_off", Material::stone)
{
	if (lit) setLightEmission(1.f);
}

int RedstoneLampTile::getResource(int, Random*)
{
	return Tile::redstoneLamp->id;
}

void RedstoneLampTile::onRemove(TileSource* source, int x, int y, int z)
{
	const TilePos p(x,y,z);
	if (this == Tile::litRedstoneLamp)
		if (auto* queue = source->getTickQueue(p)) queue->remove(p,static_cast<TileID>(id));
}

void RedstoneLampTile::tick(TileSource* source, int x, int y, int z, Random*)
{
	if (this == Tile::litRedstoneLamp && !source->getLevel()->isClientSide && !source->hasNeighborSignal(x,y,z))
		source->setTile(x,y,z,static_cast<TileID>(Tile::redstoneLamp->id),3);
}

void RedstoneLampTile::refreshAround(TileSource& source, const std::vector<TilePos>& changes)
{
	if (!Tile::redstoneLamp || !Tile::litRedstoneLamp) return;
	const auto litId = static_cast<TileID>(Tile::litRedstoneLamp->id);
	std::set<std::tuple<int,int,int>> visited;
	for (const auto& p : changes) for (int face = -1; face < 6; ++face) {
		const TilePos at = face < 0 ? p : TilePos(p.x+Facing::STEP_X[face],p.y+Facing::STEP_Y[face],p.z+Facing::STEP_Z[face]);
		const auto* tile = source.getTilePtr(at);
		if ((tile != Tile::redstoneLamp && tile != Tile::litRedstoneLamp) || !visited.emplace(at.x,at.y,at.z).second) continue;
		const bool powered = source.hasNeighborSignal(at.x,at.y,at.z);
		if (tile == Tile::redstoneLamp && powered) {
			source.setTile(at.x,at.y,at.z,litId,3);
		} else if (tile == Tile::litRedstoneLamp) {
			if (auto* queue = source.getTickQueue(at)) {
				if (powered) queue->remove(at,litId);
				else if (!queue->contains(at,litId)) queue->add(source,at,litId,lampDelay);
			}
		}
	}
}

namespace {
int torchFace(int data)
{
	constexpr int faces[] = {Facing::UP,Facing::EAST,Facing::WEST,Facing::SOUTH,Facing::NORTH};
	return data >= 0 && data < 5 ? faces[data] : data == 5 ? Facing::UP : -1;
}

TilePos torchSupport(const TilePos& p, int face)
{
	return TilePos(p.x-Facing::STEP_X[face],p.y-Facing::STEP_Y[face],p.z-Facing::STEP_Z[face]);
}

bool torchHasInput(TileSource& source, const TilePos& p, int face)
{
	const auto support = torchSupport(p,face);
	auto* tile = source.getTilePtr(support);
	return (tile && tile->isSignalSource() && tile->getSignal(&source,support.x,support.y,support.z,Facing::OPPOSITE_FACING[face])) ||
	       source.hasStrongNeighborSignal(support);
}

// PE 0.15.10 FindStrongestStrength @ 0xdac174 compares the source position
// after attenuation. Walk only uphill along the live dust gradient, so the
// search is bounded by the 15 signal levels and cannot follow a cycle.
bool wireFeedsBack(TileSource& source, const TilePos& wire, const TilePos& torch)
{
	std::vector<TilePos> pending{wire};
	std::set<std::tuple<int,int,int>> visited;
	bool self = false;
	while (!pending.empty()) {
		const auto at = pending.back();
		pending.pop_back();
		if (!visited.emplace(at.x,at.y,at.z).second) continue;
		const int power = source.getData(at);
		for (int face=0; face<6; ++face) {
			if (source.getRedstoneInput(at,face,false,false,true,&torch)>=power) return false;
			if (source.getRedstoneInput(at,face,false)>=power) self = true;
		}
		if (power==15) continue;
		for (int face=Facing::NORTH; face<=Facing::EAST; ++face) {
			const auto next = RedStoneWireTile::connection(source,at,face);
			if (next!=at && source.getData(next)==power+1) pending.push_back(next);
		}
	}
	return self;
}

bool torchFeedsBack(TileSource& source, const TilePos& torch, int face)
{
	const auto support = torchSupport(torch,face);
	int strongest = 0;
	bool feedback = false;
	for (int dir=0; dir<6; ++dir) {
		const TilePos at(support.x+Facing::STEP_X[dir],support.y+Facing::STEP_Y[dir],support.z+Facing::STEP_Z[dir]);
		auto* tile = source.getTilePtr(at);
		if (!tile || !tile->getDirectSignal(&source,at.x,at.y,at.z,dir)) continue;
		int power = 15;
		if (tile==Tile::redStoneDust) power = source.getData(at);
		else if (auto* diode=dynamic_cast<DiodeTile*>(tile)) power = diode->output(source,at,dir);
		if (power<strongest) continue;
		const bool self = at==torch || (tile==Tile::redStoneDust && wireFeedsBack(source,at,torch));
		// An independent source of equal strength can sustain the input alone.
		feedback = power>strongest ? self : feedback && self;
		strongest = power;
	}
	return feedback;
}
}

RedstoneTorchTile::RedstoneTorchTile(int id, bool lit)
	: TorchTile(id,lit ? "redstone_torch_on" : "redstone_torch_off")
{
	shouldTick[id] = false;
	if (lit) setLightEmission(.5f); // 0.15.10 Block::initBlocks, level 7.
}

bool RedstoneTorchTile::mayPlace(TileSource* source, int x, int y, int z, uint8_t face)
{
	return face != Facing::DOWN && attached(*source,TilePos(x,y,z),face);
}

int RedstoneTorchTile::getPlacementDataValue(Mob*, int, int, int, int face, float, float, float, int)
{
	constexpr int data[] = {0,0,4,3,2,1};
	return face >= Facing::DOWN && face <= Facing::EAST ? data[face] : 0;
}

void RedstoneTorchTile::onRemove(TileSource* source, int x, int y, int z)
{
	const TilePos pos(x,y,z);
	if (auto* queue = source->getTickQueue(pos)) queue->remove(pos,static_cast<TileID>(id));
}

void RedstoneTorchTile::neighborChanged(TileSource* source, int x, int y, int z, int, int, int)
{
	if (source->getLevel()->isClientSide) return;
	const int face = torchFace(source->getData(x,y,z));
	if (!attached(*source,TilePos(x,y,z),face) && source->removeTile(x,y,z)) spawnResources(source,x,y,z,0);
}

void RedstoneTorchTile::tick(TileSource* source, int x, int y, int z, Random*)
{
	if (source->getLevel()->isClientSide) return;
	const TilePos p(x,y,z);
	const int data = source->getData(p), face = torchFace(data);
	if (!attached(*source,p,face) || source->torchCoolingDown(p)) return;
	const bool lit = this == Tile::redstoneTorch;
	if (lit == torchHasInput(*source,p,face)) {
		const auto* next = lit ? Tile::unlitRedstoneTorch : Tile::redstoneTorch;
		const bool feedback = lit && torchFeedsBack(*source,p,face);
		if(source->setTileAndData(x,y,z,static_cast<TileID>(next->id),data,3) && lit)source->recordTorchFeedback(p,feedback);
	}
}

int RedstoneTorchTile::getResource(int, Random*) { return Tile::redstoneTorch->id; }

bool RedstoneTorchTile::getSignal(TileSource* source, int x, int y, int z, int dir)
{
	const int face = torchFace(source->getData(x,y,z));
	return this == Tile::redstoneTorch && dir != face && attached(*source,TilePos(x,y,z),face);
}

bool RedstoneTorchTile::getDirectSignal(TileSource* source, int x, int y, int z, int dir)
{
	return dir == Facing::DOWN && getSignal(source,x,y,z,dir);
}

void RedstoneTorchTile::refreshAround(TileSource& source, const std::vector<TilePos>& changes)
{
	std::set<std::tuple<int,int,int>> visited;
	for (const auto& p : changes) for (int face = -1; face < 6; ++face) {
		const TilePos at = face < 0 ? p : TilePos(p.x+Facing::STEP_X[face],p.y+Facing::STEP_Y[face],p.z+Facing::STEP_Z[face]);
		const auto* tile = source.getTilePtr(at);
		if (!tile || (tile != Tile::redstoneTorch && tile != Tile::unlitRedstoneTorch) ||
		    !visited.emplace(at.x,at.y,at.z).second) continue;
		const int attachedFace = torchFace(source.getData(at));
		if (!attached(source,at,attachedFace)) continue;
		// Keep the scheduled cooldown check even when the input changes.
		if(source.torchCoolingDown(at))continue;
		if (auto* queue = source.getTickQueue(at)) {
			const auto tileId = static_cast<TileID>(tile->id);
			if ((tile == Tile::redstoneTorch) != torchHasInput(source,at,attachedFace)) queue->remove(at,tileId);
			else if (!queue->contains(at,tileId)) queue->add(source,at,tileId,2);
		}
	}
}

PressurePlateTile::PressurePlateTile(int id, bool wooden)
	: Tile(id,wooden ? "planks" : "stone",Material::decoration), wooden(wooden)
{
	solid[id] = false;
	lightBlock[id] = Brightness::MIN;
}

bool PressurePlateTile::mayPlace(TileSource* source, int x, int y, int z)
{
	return source->isTopSolidBlocking(x,y-1,z);
}

AABB* PressurePlateTile::getShape(uint8_t data, AABB& box, bool)
{
	box.set(.0625f,0,.0625f,.9375f,data & 1 ? .03125f : .0625f,.9375f);
	return &box;
}

AABB* PressurePlateTile::getAABB(TileSource*, int, int, int, AABB&, int, bool, int)
{
	return const_cast<AABB*>(&AABB::EMPTY);
}

void PressurePlateTile::neighborChanged(TileSource* source,int x,int y,int z,int,int,int)
{
	if (!source->getLevel()->isClientSide && !mayPlace(source,x,y,z) && source->removeTile(x,y,z))
		spawnResources(source,x,y,z,0);
}

void PressurePlateTile::onRemove(TileSource* source,int x,int y,int z)
{
	const TilePos pos(x,y,z);
	if (auto* queue = source->getTickQueue(pos)) queue->remove(pos,static_cast<TileID>(id));
}

bool PressurePlateTile::senses(const TilePos& pos,Entity* entity) const
{
	return entity && !entity->removed && !entity->isRemoved &&
	       (entity->isMob() || entity->isPlayer() || (wooden && entity->isItemEntity())) &&
	       entity->bb.intersects(AABB(pos.x+.125f,pos.y,pos.z+.125f,pos.x+.875f,pos.y+.25f,pos.z+.875f));
}

// BasePressurePlateBlock::entityInside @ 0xcaf210: press on contact and
// schedule a recheck only while the plate is powered.
void PressurePlateTile::entityInside(TileSource* source,int x,int y,int z,Entity* entity)
{
	const TilePos pos(x,y,z);
	if (source->getLevel()->isClientSide || source->getData(pos) || !senses(pos,entity)) return;
	const auto tileId=static_cast<TileID>(id);
	if (!source->setTileAndDataNoUpdate(x,y,z,tileId,1)) return;
	source->queueRedstoneUpdate(pos);
	source->getLevel()->playSound(x+.5f,y+.1f,z+.5f,"random.click",.3f,.6f);
	if (auto* queue=source->getTickQueue(pos)) {
		queue->remove(pos,tileId);
		queue->add(*source,pos,tileId,getTickDelay());
	}
}

void PressurePlateTile::tick(TileSource* source,int x,int y,int z,Random*)
{
	if (source->getLevel()->isClientSide || !source->getData(x,y,z)) return;
	const TilePos pos(x,y,z);
	const auto tileId = static_cast<TileID>(id);
	for (auto* entity : source->getLevel()->getEntities()) {
		if (!senses(pos,entity)) continue;
		if (auto* queue=source->getTickQueue(pos)) queue->add(*source,pos,tileId,getTickDelay());
		return;
	}
	if (source->setTileAndDataNoUpdate(x,y,z,tileId,0)) {
		source->queueRedstoneUpdate(pos);
		source->getLevel()->playSound(x+.5f,y+.1f,z+.5f,"random.click",.3f,.5f);
	}
}

bool PressurePlateTile::getSignal(TileSource* source,int x,int y,int z)
{
	return (source->getData(x,y,z) & 1) && mayPlace(source,x,y,z);
}

bool PressurePlateTile::getDirectSignal(TileSource* source,int x,int y,int z,int dir)
{
	return dir == Facing::UP && getSignal(source,x,y,z);
}

bool isRedstoneDoor(Tile* tile)
{
	return tile && (tile == Tile::door_wood || tile == Tile::door_iron || tile == Tile::trapdoor ||
	                tile == Tile::ironTrapdoor || tile->getRenderShape() == Tile::SHAPE_FENCE_GATE);
}

void refreshRedstoneDoors(TileSource& source, const std::vector<TilePos>& changes)
{
	std::set<std::tuple<int,int,int>> visited;
	for (const auto& p : changes) for (int face = -1; face < 6; ++face) {
		TilePos at = face < 0 ? p : TilePos(p.x+Facing::STEP_X[face],p.y+Facing::STEP_Y[face],p.z+Facing::STEP_Z[face]);
		auto* tile = source.getTilePtr(at);
		if (!isRedstoneDoor(tile)) continue;
		const auto id = static_cast<TileID>(tile->id);
		const bool door = tile == Tile::door_wood || tile == Tile::door_iron;
		if (door && DoorTile::isUpper(source.getData(at))) --at.y;
		if (!visited.emplace(at.x,at.y,at.z).second || source.getTile(at) != id) continue;
		const int data = source.getData(at);
		const TilePos upper(at.x,at.y+1,at.z);
		if (door && (DoorTile::isUpper(data) || source.getTile(upper) != id || !DoorTile::isUpper(source.getData(upper)))) continue;
		const bool power = source.hasNeighborSignal(at,true) || (door && source.hasNeighborSignal(upper,true));
		const bool iron = tile == Tile::door_iron || tile == Tile::ironTrapdoor;
		if (door) {
			const int upperData = source.getData(upper);
			if (power == bool(upperData & 2) && (!iron || power == bool(data & 4))) continue;
			source.setTileAndDataNoUpdate(upper.x,upper.y,upper.z,id,(upperData & ~2) | (power ? 2 : 0));
		} else if (tile->getRenderShape() == Tile::SHAPE_FENCE_GATE) {
			if (power == bool(data & 8)) continue;
			const int next = (data & 3) | (power ? 12 : 0);
			source.setTileAndDataNoUpdate(at.x,at.y,at.z,id,next);
			if (bool(data & 4) != power)
				source.getLevel()->playSound(at.x+.5f,at.y+.5f,at.z+.5f,power ? "random.door_open" : "random.door_close",1.f,1.f);
			continue;
		} else if (!iron && !source.trackRedstoneOpen(at,power)) {
			continue;
		}
		if (source.setTileAndDataNoUpdate(at.x,at.y,at.z,id,(data & ~4) | (power ? 4 : 0)))
			source.getLevel()->playSound(at.x+.5f,at.y+.5f,at.z+.5f,power ? "random.door_open" : "random.door_close",1.f,1.f);
	}
}
