#include "DiodeTile.h"
#include "DetectorRailTile.h"
#include "../TileSource.h"
#include "../Level.h"
#include "../TileTickingQueue.h"
#include "../material/Material.h"
#include "../../Facing.h"
#include "../../Container.h"
#include "../../entity/player/Player.h"
#include "../../item/ItemInstance.h"
#include "../../item/TileItem.h"
#include "entity/ChestTileEntity.h"
#include <algorithm>
#include <cmath>

namespace {
TilePos step(const TilePos& p,int face) {
	return TilePos(p.x+Facing::STEP_X[face],p.y+Facing::STEP_Y[face],p.z+Facing::STEP_Z[face]);
}

int fullness(TileSource& source,const TilePos& pos) {
	const auto* detector=dynamic_cast<const DetectorRailTile*>(source.getTilePtr(pos));
	auto* container = dynamic_cast<Container*>(source.getTileEntity(pos));
	if (detector) container=detector->comparatorContainer(source,pos);
	if (!container) return detector ? 0 : -1;
	float sum=0;
	int slots=0;
	const auto add=[&](Container& c) {
		slots+=c.getContainerSize();
		for (int i=0;i<c.getContainerSize();++i) if (auto* stack=c.getItem(i); stack && !stack->isNull())
			sum+=float(stack->count)/std::max(1,std::min(stack->getMaxStackSize(),c.getMaxStackSize()));
	};
	add(*container);
	if (auto* chest=dynamic_cast<ChestTileEntity*>(container))
		if (auto* other=chest->findPartner(source)) add(*other);
	return sum>0 && slots>0 ? std::clamp(1+int(std::floor(14.f*sum/slots)),1,15) : 0;
}

class DiodeItem : public Item {
public:
	DiodeItem(int id,Tile* tile) : Item(id), tile(tile) {}
	bool isPlaceable(int) const override { return true; }
	int useOn(ItemInstance* stack,Player* player,int x,int y,int z,int face,float,float,float) override {
		if (!stack || stack->isNull() || !player || !player->region || face<0 || face>=6) return 0;
		auto& source=*player->region;
		if (auto* clicked=source.getTilePtr(x,y,z); !clicked || !clicked->isReplaceable) {
			x+=Facing::STEP_X[face]; y+=Facing::STEP_Y[face]; z+=Facing::STEP_Z[face];
		}
		if (!tile->mayPlace(&source,x,y,z)) return 0;
		return TileItem::placeBlock(*stack,*player,*tile,x,y,z,int(std::floor(player->yRot/90.f+.5f))&3);
	}
private:
	Tile* tile;
};
}

void initDiodeItems()
{
	Item::repeater=(new DiodeItem(100,Tile::repeaterOff))->setIcon("repeater",0)->setCategory(3)->setDescriptionId("diode");
	Item::comparator=(new DiodeItem(148,Tile::comparatorOff))->setIcon("comparator",0)->setCategory(3)->setDescriptionId("comparator");
}

DiodeTile::DiodeTile(int id,bool comparator,bool powered)
	: Tile(id,powered ? "repeater_on" : "repeater_off",Material::decoration), comparator(comparator), powered(powered)
{
	setShape(0,0,0,1,.125f,1);
	solid[id]=false;
	lightBlock[id]=Brightness::MIN;
	renderShape=SHAPE_DIODE;
}

int DiodeTile::direction(int data)
{
	constexpr int faces[]={Facing::SOUTH,Facing::EAST,Facing::NORTH,Facing::WEST};
	return faces[data&3];
}

bool DiodeTile::mayPlace(TileSource* s,int x,int y,int z)
{
	return y>0 && y<128 && s->isTopSolidBlocking(x,y-1,z) && Tile::mayPlace(s,x,y,z);
}

int DiodeTile::getResource(int,Random*) { return (comparator ? Item::comparator : Item::repeater)->id; }

int DiodeTile::output(const TileSource& s,const TilePos& p,int face) const
{
	if (!powered || Facing::OPPOSITE_FACING[direction(s.getData(p))]!=face) return 0;
	return comparator ? s.getComparatorOutput(p) : 15;
}

bool DiodeTile::getSignal(TileSource* s,int x,int y,int z,int face) { return output(*s,TilePos(x,y,z),face)>0; }
bool DiodeTile::getDirectSignal(TileSource* s,int x,int y,int z,int face) { return getSignal(s,x,y,z,face); }

bool DiodeTile::locked(const TileSource& s,const TilePos& p) const
{
	if (comparator) return false;
	const int left=Facing::getClockWise(direction(s.getData(p)));
	for (int face : {left,int(Facing::OPPOSITE_FACING[left])}) {
		const auto q=step(p,face);
		if (auto* diode=dynamic_cast<DiodeTile*>(s.getTilePtr(q)); diode && diode->output(s,q,face)>0) return true;
	}
	return false;
}

int DiodeTile::desired(TileSource& s,const TilePos& p) const
{
	const int data=s.getData(p), front=direction(data), back=Facing::OPPOSITE_FACING[front];
	const auto rear=step(p,back);
	int input=s.getRedstoneInput(p,back,true,true);
	if (!comparator) return input ? 15 : 0;
	int inventory=fullness(s,rear);
	if (inventory<0 && input<15 && s.isSolidBlockingTile(rear)) inventory=fullness(s,step(rear,back));
	if (inventory>=0) input=inventory;
	const int left=Facing::getClockWise(front);
	const int side=std::max(s.getRedstoneInput(p,left,true,true,false),
	                        s.getRedstoneInput(p,Facing::OPPOSITE_FACING[left],true,true,false));
	return data&4 ? std::max(0,input-side) : input>=side ? input : 0;
}

void DiodeTile::schedule(TileSource& s,const TilePos& p) const
{
	if (s.getLevel()->isClientSide) return;
	const auto tileId=static_cast<TileID>(id);
	auto* queue=s.getTickQueue(p);
	if(!queue || queue->contains(p,tileId))return;
	// Java 1.12.2 BlockRedstoneDiode / BlockRedstoneComparator. Here
	// direction() points toward the output, opposite Java's FACING.
	const int data=s.getData(p),front=direction(data);
	const auto next=step(p,front);
	const bool feedingDiode=dynamic_cast<DiodeTile*>(s.getTilePtr(next)) && direction(s.getData(next))!=Facing::OPPOSITE_FACING[front];
	const int priority=comparator?(feedingDiode?-1:0):feedingDiode?-3:powered?-2:-1;
	queue->add(s,p,tileId,comparator?2:2*(1+(data>>2)),priority);
}

void DiodeTile::onRemove(TileSource* s,int x,int y,int z)
{
	const TilePos p(x,y,z);
	if (auto* queue=s->getTickQueue(p)) queue->remove(p,static_cast<TileID>(id));
	if (comparator) s->setComparatorOutput(p,0);
}

bool DiodeTile::use(Player* player,int x,int y,int z)
{
	if (!player || !player->region) return false;
	auto& s=*player->region;
	const int data=s.getData(x,y,z);
	if (!s.setTileAndData(x,y,z,static_cast<TileID>(id),comparator ? data^4 : (data+4)&15,3)) return false;
	// Java 1.12.2 comparator mode click; use Pocket Edition's click sample.
	if (comparator) s.getLevel()->playSound(x+.5f,y+.5f,z+.5f,"random.click",.3f,(data&4) ? .5f : .55f);
	const TilePos p(x,y,z);
	if (comparator || (!locked(s,p) && bool(desired(s,p))!=powered)) schedule(s,p);
	return true;
}

void DiodeTile::neighborChanged(TileSource* s,int x,int y,int z,int,int,int)
{
	if (s->getTile(x,y,z)!=id || s->getLevel()->isClientSide) return;
	if (!s->isTopSolidBlocking(x,y-1,z)) {
		if (s->removeTile(x,y,z)) spawnResources(s,x,y,z,0);
	} else {
		const TilePos p(x,y,z);
		if (comparator || (!locked(*s,p) && bool(desired(*s,p))!=powered)) schedule(*s,p);
	}
}

void DiodeTile::tick(TileSource* source,int x,int y,int z,Random*)
{
	auto& s=*source;
	const TilePos p(x,y,z);
	if (s.getLevel()->isClientSide || s.getTile(p)!=id || locked(s,p)) return;
	const int strength=desired(s,p);
	// A scheduled rising transition survives a short input pulse. If the
	// input has already fallen, emit the pulse then schedule its falling edge.
	const bool pulse=!comparator && !powered && !strength;
	const auto* next=comparator ? (strength ? Tile::comparatorOn : Tile::comparatorOff) : (strength || pulse ? Tile::repeaterOn : Tile::repeaterOff);
	const int old=comparator ? s.getComparatorOutput(p) : powered ? 15 : 0;
	if (next != this && !s.setTileAndData(x,y,z,static_cast<TileID>(next->id),s.getData(p),3)) return;
	if (comparator) {
		s.setComparatorOutput(p,strength);
		static_cast<const DiodeTile*>(next)->schedule(s,p); // Also observes inventory-only edits.
	}
	if(pulse) static_cast<const DiodeTile*>(next)->schedule(s,p);
	if (strength!=old || next!=this) s.queueRedstoneUpdate(p);
}

void DiodeTile::refresh(TileSource& s,const std::vector<TilePos>& changes)
{
	for (const auto& p : changes) for (int face=-1;face<6;++face) {
		const auto at=face<0 ? p : step(p,face);
		if (auto* diode=dynamic_cast<DiodeTile*>(s.getTilePtr(at)))
			if (diode->comparator || (!diode->locked(s,at) && bool(diode->desired(s,at))!=diode->powered)) diode->schedule(s,at);
	}
}
