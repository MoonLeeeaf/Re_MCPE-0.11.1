#include "Painting.h"
#include "ItemEntity.h"
#include "../../Facing.h"
#include "../../item/Item.h"
#include "../../level/Level.h"
#include "../../level/TileSource.h"
#include "../../level/material/Material.h"
#include "../../../nbt/CompoundTag.h"

namespace {
// Pixel rectangles in the original 256x256 art/kz.png atlas.
constexpr Painting::Motive motives[]={
	{"Kebab",16,16,0,0},{"Aztec",16,16,16,0},{"Alban",16,16,32,0},
	{"Aztec2",16,16,48,0},{"Bomb",16,16,64,0},{"Plant",16,16,80,0},{"Wasteland",16,16,96,0},
	{"Pool",32,16,0,32},{"Courbet",32,16,32,32},{"Sea",32,16,64,32},
	{"Sunset",32,16,96,32},{"Creebet",32,16,128,32},{"Wanderer",16,32,0,64},{"Graham",16,32,16,64},
	{"Match",32,32,0,128},{"Bust",32,32,32,128},{"Stage",32,32,64,128},
	{"Void",32,32,96,128},{"SkullAndRoses",32,32,128,128},{"Fighters",64,32,0,96},
	{"Pointer",64,64,0,192},{"Pigscene",64,64,64,192},{"BurningSkull",64,64,128,192},
	{"Skeleton",64,48,192,64},{"DonkeyKong",64,48,192,112}
};
}

Painting::Painting(TileSource& source,const TilePos& pos,int direction,int art)
	: Entity(&source,false),anchor(pos),face(direction),motive(art)
{
	const auto& image=getMotive();
	const auto n=normal(), r=right();
	const Vec3 center=Vec3(anchor.x+.5f,anchor.y+.5f,anchor.z+.5f)+n*.5625f+
	                  r*(image.width%32==0 ? -.5f : 0.f)+Vec3(0,image.height%32==0 ? .5f : 0.f,0);
	setPos(center);
	const float w=image.width/32.f-.03125f,h=image.height/32.f-.03125f;
	const Vec3 half(n.x ? .03125f : w,h,n.z ? .03125f : w);
	bb.set(center-half,center+half);
}

const Painting::Motive& Painting::getMotive() const { return motives[motive]; }
Vec3 Painting::normal() const { return Vec3(Facing::STEP_X[face],0,Facing::STEP_Z[face]); }
Vec3 Painting::right() const { return normal().cross(Vec3::UNIT_Y); }

bool Painting::fits(TileSource& source) const
{
	const int w=getMotive().width/16,h=getMotive().height/16;
	const auto r=right();
	for (int i=0;i<w;++i) for (int j=0;j<h;++j) {
		const int x=anchor.x-int(r.x)*(i-(w-1)/2),z=anchor.z-int(r.z)*(i-(w-1)/2),y=anchor.y+j-(h-1)/2;
		if (y<0 || y>=128 || !source.getMaterial(x,y,z)->isSolid() ||
		    !source.isEmptyTile(x+Facing::STEP_X[face],y,z+Facing::STEP_Z[face])) return false;
	}
	for (auto* entity : source.getLevel()->getEntities())
		if (entity!=this && dynamic_cast<Painting*>(entity) && !entity->removed && !entity->isRemoved && bb.intersects(entity->bb)) return false;
	return true;
}

bool Painting::place(TileSource& source,const TilePos& anchor,int face)
{
	auto* level=source.getLevel();
	if (!level || level->isClientSide || face<Facing::NORTH || face>Facing::EAST) return false;
	std::vector<std::unique_ptr<Painting>> candidates;
	for (int i=0;i<int(sizeof(motives)/sizeof(*motives));++i) {
		auto painting=std::unique_ptr<Painting>(new Painting(source,anchor,face,i));
		if (painting->fits(source)) candidates.push_back(std::move(painting));
	}
	if (candidates.empty()) return false;
	level->addOwnedEntity(std::move(candidates[level->getRandom().nextInt(int(candidates.size()))]));
	return true;
}

void Painting::tick(TileSource& source)
{
	if (++checkTicks>=100) {
		checkTicks=0;
		if (!source.getLevel()->isClientSide && !fits(source)) breakPainting(true);
	}
}

bool Painting::hurt(EntityDamageSource&,int)
{
	breakPainting(true);
	return true;
}

void Painting::breakPainting(bool drop)
{
	if (removed || isRemoved || region->getLevel()->isClientSide) return;
	remove();
	if (drop) region->getLevel()->addOwnedEntity(std::make_unique<ItemEntity>(region,posX,posY,posZ,ItemInstance(Item::painting)));
}

void Painting::saveLocal(CompoundTag& tag) const
{
	tag.putInt("TileX",anchor.x); tag.putInt("TileY",anchor.y); tag.putInt("TileZ",anchor.z);
	tag.putInt("Face",face); tag.putString("Motive",getMotive().name);
}

std::unique_ptr<Painting> Painting::loadLocal(TileSource& source,const CompoundTag& tag)
{
	for (const char* key : {"TileX","TileY","TileZ","Face"}) if (!tag.contains(key,Tag::TAG_Int)) return nullptr;
	const TilePos pos(tag.getInt("TileX"),tag.getInt("TileY"),tag.getInt("TileZ"));
	const int face=tag.getInt("Face");
	if (face<Facing::NORTH || face>Facing::EAST || pos.y<0 || pos.y>=128 ||
	    pos.x < -30000000 || pos.x > 30000000 || pos.z < -30000000 || pos.z > 30000000) return nullptr;
	const auto name=tag.getString("Motive");
	for (int i=0;i<int(sizeof(motives)/sizeof(*motives));++i)
		if (name==motives[i].name) return std::unique_ptr<Painting>(new Painting(source,pos,face,i));
	return nullptr;
}
