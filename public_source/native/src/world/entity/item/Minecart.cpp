#include "Minecart.h"
#include "ItemEntity.h"
#include "../MobNavigation.h"
#include "../player/Player.h"
#include "../../ContainerNbt.h"
#include "../../item/Item.h"
#include "../../level/Level.h"
#include "../../level/TileSource.h"
#include "../../level/tile/BaseRailTile.h"
#include "../../level/tile/Tile.h"
#include "../../../nbt/CompoundTag.h"
#include "../../../util/Random.h"
#include <cmath>
#include <algorithm>

Minecart::Minecart(TileSource& source,const Vec3& pos,float yaw,bool chest) : Entity(&source,false)
{
	// 0.15.10 MinecartChest constructor @ 0xbed134.
	if (chest) cargo=std::make_unique<FillingContainer>(27,0,false);
	setSize(.98f,.7f);
	yOffset=stepHeight=0.f;
	setPos(pos);
	setRot(yaw,0.f);
	yRotO=yRot;
	prevPosX=posX; prevPosY=posY; prevPosZ=posZ;
}

bool Minecart::place(TileSource& source,const TilePos& pos,bool chest)
{
	return placeOnRail(source,pos,chest)!=nullptr;
}

Minecart* Minecart::placeOnRail(TileSource& source,const TilePos& pos,bool chest)
{
	auto* level=source.getLevel();
	if (!level || level->isClientSide || !BaseRailTile::isRail(&source,pos.x,pos.y,pos.z)) return nullptr;
	const AABB cell(pos.x,pos.y,pos.z,pos.x+1.f,pos.y+1.f,pos.z+1.f);
	for (const auto* entity:level->getEntities())
		if (entity && !entity->removed && !entity->isRemoved && entity->bb.intersects(cell)) return nullptr;
	const auto* rail=static_cast<const BaseRailTile*>(source.getTilePtr(pos));
	const int shape=source.getData(pos)&(rail->isUsesDataBit() ? 7 : 15);
	const float yaw=shape==1 || shape==2 || shape==3 ? 90.f : shape==6 || shape==8 ? -45.f : shape==7 || shape==9 ? 45.f : 0.f;
	auto cart=std::unique_ptr<Minecart>(new Minecart(source,Vec3(pos.x+.5f,pos.y+.5f,pos.z+.5f),yaw,chest));
	if (!MobMovement::solidBoxes(source,cart->bb).empty()) return nullptr;
	auto* placed=cart.get();
	level->addOwnedEntity(std::move(cart));
	return placed;
}

bool Minecart::placeMineshaftLoot(TileSource& source,const TilePos& pos,uint32_t seed,int rolls,bool nameTags)
{
	auto* cart=placeOnRail(source,pos,true);
	if (!cart) return false;
	// Available entries from the 0.15.10 MineshaftCorridor loot table.
	struct Entry { int id,aux,weight,min,max; };
	const Entry entries[]={
		{Item::bread->id,0,15,1,3},{Item::coal->id,0,10,3,8},
		{Item::seeds_melon->id,0,10,2,4},{Item::seeds_pumpkin->id,0,10,2,4},
		{Item::ironIngot->id,0,10,1,5},{Item::dye_powder->id,4,5,4,9},
		{Item::redStone->id,0,5,4,9},{Item::goldIngot->id,0,5,1,3},
		{Item::diamond->id,0,3,1,2},{Item::saddle->id,0,3,1,1},
		// MineshaftCorridor @ 0xd3bfec: one name tag, weight 14. A zero
		// weight preserves the complete pre-v27 sequence, including slots.
		{Item::nameTag->id,0,nameTags?14:0,1,1},
		{Tile::rail->id,0,1,4,8},{Item::pickAxe_iron->id,0,1,1,1}
	};
	int weight=0;
	for (const auto& e:entries) weight+=e.weight;
	Random rng{int32_t(seed)};
	auto& cargo=*cart->cargo;
	for (int i=0;i<rolls;++i) {
		int choice=rng.nextInt(weight);
		for (const auto& e:entries) {
			if ((choice-=e.weight)>=0) continue;
			ItemInstance stack(e.id,e.min+rng.nextInt(e.max-e.min+1),e.aux);
			cargo.setItem(rng.nextInt(cargo.getContainerSize()),&stack);
			break;
		}
	}
	return true;
}

void Minecart::breakCart(bool drop)
{
	if (removed || isRemoved || region->getLevel()->isClientSide) return;
	if (riddenBy && !dismount()) riddenBy->stopRiding(true);
	remove();
	auto& level=*region->getLevel();
	const auto dropStack=[&](const ItemInstance& stack) {
		level.addOwnedEntity(std::make_unique<ItemEntity>(region,posX,posY,posZ,stack));
	};
	if (drop) {
		dropStack(ItemInstance(Item::minecart));
		if (cargo) dropStack(ItemInstance(Tile::chest));
	}
	if (cargo) for (int i=0;i<cargo->getContainerSize();++i) {
		if (const auto* stack=cargo->getItem(i); stack && !stack->isNull()) dropStack(*stack);
		cargo->setItem(i,nullptr);
	}
}

bool Minecart::canOpenStorage(Player& player) const
{
	return cargo && !removed && !isRemoved && player.isAlive() && player.region==region &&
	       Vec3(posX,posY,posZ).distanceToSqr(Vec3(player.posX,player.posY,player.posZ))<=64.f;
}

void Minecart::storageChanged()
{
	const TilePos cell(Vec3(posX,posY,posZ));
	for (int y:{cell.y,cell.y-1})
		if (region->getTilePtr(cell.x,y,cell.z)==Tile::detectorRail)
			region->queueRedstoneUpdate(TilePos(cell.x,y,cell.z));
}

void Minecart::saveLocal(CompoundTag& tag) const
{
	tag.putFloat("X",posX); tag.putFloat("Y",posY); tag.putFloat("Z",posZ);
	tag.putFloat("Yaw",yRot);
	tag.putFloat("MotionX",motionX); tag.putFloat("MotionY",motionY); tag.putFloat("MotionZ",motionZ);
	tag.putBoolean("OnGround",onGround);
	if (cargo) {
		tag.putBoolean("Chest",true);
		ContainerNbt::save(*cargo,tag);
	}
}

std::unique_ptr<Minecart> Minecart::loadLocal(TileSource& source,const CompoundTag& tag)
{
	for (const char* key:{"X","Y","Z","Yaw"})
		if (!tag.contains(key,Tag::TAG_Float) || !std::isfinite(tag.getFloat(key))) return nullptr;
	const Vec3 pos(tag.getFloat("X"),tag.getFloat("Y"),tag.getFloat("Z"));
	if (std::abs(pos.x)>=30000000.f || std::abs(pos.z)>=30000000.f || pos.y< -40.f || pos.y>=128.f) return nullptr;
	auto cart=std::unique_ptr<Minecart>(new Minecart(source,pos,std::remainder(tag.getFloat("Yaw"),360.f),tag.getBoolean("Chest")));
	if (cart->cargo) ContainerNbt::load(*cart->cargo,tag);
	const auto motion=[&](const char* key,float limit) {
		const float value=tag.getFloat(key);
		return std::isfinite(value) ? std::clamp(value,-limit,limit) : 0.f;
	};
	cart->motionX=motion("MotionX",.4f); cart->motionY=motion("MotionY",1.2f); cart->motionZ=motion("MotionZ",.4f);
	cart->onGround=tag.getBoolean("OnGround");
	return cart;
}
