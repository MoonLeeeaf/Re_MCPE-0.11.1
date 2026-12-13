#include "ItemEntity.h"
#include "../../level/tile/LiquidTile.h"

#include "../../item/ItemInstance.h"
#include "../player/Player.h"
#include "../player/Inventory.h"
#include "../../level/TileSource.h"
#include "../../level/Level.h"
#include "../../level/material/Material.h"
#include "../../level/tile/Tile.h"
#include "../../../nbt/CompoundTag.h"
#include "../../../util/Mth.h"
#include <cmath>

namespace {
// TileSource::containsFireTile @ 0x1eb690: test every cell the box overlaps.
bool touchesFire(TileSource& source, const AABB& box)
{
	for (int x = Mth::floor(box.x0); x < std::ceil(box.x1); ++x)
		for (int z = Mth::floor(box.z0); z < std::ceil(box.z1); ++z)
			for (int y = Mth::floor(box.y0); y < std::ceil(box.y1); ++y) {
				const auto* tile = source.getTilePtr(x, y, z);
				if (tile && (tile == Tile::fire || tile == Tile::lava || tile == Tile::calmLava)) return true;
			}
	return false;
}
}

// _ZN10ItemEntityC1ER10TileSource @ 0x29be10
ItemEntity::ItemEntity(TileSource* region)
	: Entity(region, false),
	  item(),
	  age(0),
	  pickupDelay(0),
	  bobOffs(Mth::random() * Mth::TWO_PI),
	  health(5),
	  lifespan(LIFETIME)
{
	f_0E8 = 4; // entityRendererId: item renderer
	setSize(0.25f, 0.25f);
	yOffset = bbHeight * 0.5f;
}

// _ZN10ItemEntityC1ER10TileSourcefffRK12ItemInstance @ 0x29c1e0
ItemEntity::ItemEntity(TileSource* region, float x, float y, float z,
                       const ItemInstance& item_)
	: Entity(region, false),
	  item(item_),
	  age(0),
	  pickupDelay(0),
	  bobOffs(Mth::random() * Mth::TWO_PI),
	  health(5),
	  lifespan(LIFETIME)
{
	f_0E8 = 4; // entityRendererId: item renderer
	_validateItem();

	setSize(0.25f, 0.25f);
	yOffset = bbHeight * 0.5f;

	setPos(x, y, z);
	prevPosX=x; prevPosY=y; prevPosZ=z;
	yRot = Mth::random() * 360.0f;
	motionX = Mth::random() * 0.2f - 0.1f;
	motionY = 0.2f;
	motionZ = Mth::random() * 0.2f - 0.1f;
	f_138 = false;
	_init();
}

// _ZN10ItemEntityD2Ev @ 0x28830c
ItemEntity::~ItemEntity()
{
}

void ItemEntity::tick(TileSource&)
{
	normalTick();
	if (removed || !region || !region->getLevel()) return;
	for (auto* entity : region->getLevel()->getEntities()) {
		if (!entity || entity->isRemoved || entity->removed || !entity->isPlayer()) continue;
		if (entity->bb.grow(1.f, 0.5f, 1.f).intersects(bb)) playerTouch(static_cast<Player*>(entity));
		if (removed) break;
	}
}

void ItemEntity::moveDrop(float dx, float dy, float dz)
{
	if (region) checkWebContact(*region);
	applyWebDrag(dx,dy,dz);
	const auto next = bb.translated(dx, dy, dz);
	const auto area = bb.merge(Vec3(next.x0, next.y0, next.z0)).merge(Vec3(next.x1, next.y1, next.z1));
	std::vector<AABB> obstacles;
	if (region) for (int x = Mth::floor(area.x0); x <= Mth::floor(area.x1); ++x)
		for (int z = Mth::floor(area.z0); z <= Mth::floor(area.z1); ++z)
			for (int y = Mth::floor(area.y0) - 1; y <= Mth::floor(area.y1); ++y) {
				auto* tile = region->getTilePtr(x, y, z);
				if (tile && tile->material && tile->material->blocksMotion())
					tile->addAABBs(region, x, y, z, &area, obstacles);
			}
	const float wantedY = dy, wantedX = dx, wantedZ = dz;
	float landingY = bb.y0;
	for (const auto& obstacle : obstacles) {
		const float clipped = obstacle.clipYCollide(bb, dy);
		if (dy < 0.f && clipped != dy) landingY = obstacle.y1;
		dy = clipped;
	}
	bb.move(0, dy, 0);
	onGround = wantedY < 0.f && wantedY != dy;
	if (onGround) {
		bb.y0 = landingY;
		bb.y1 = landingY + bbHeight;
	}
	for (const auto& obstacle : obstacles) dx = obstacle.clipXCollide(bb, dx);
	bb.move(dx, 0, 0);
	for (const auto& obstacle : obstacles) dz = obstacle.clipZCollide(bb, dz);
	bb.move(0, 0, dz);
	posX = (bb.x0 + bb.x1) * 0.5f;
	posY = bb.y0 + yOffset - stepHeight;
	posZ = (bb.z0 + bb.z1) * 0.5f;
	if (wantedY != dy) motionY = 0;
	if (wantedX != dx) motionX = 0;
	if (wantedZ != dz) motionZ = 0;
}

// _ZN10ItemEntity10normalTickEv @ 0x2aed88
void ItemEntity::normalTick()
{
	Entity::normalTick();

	if (pickupDelay > 0) --pickupDelay;

	prevPosX = posX;
	prevPosY = posY;
	prevPosZ = posZ;

	motionY -= 0.04f;
	if (region) {
		Vec3 flow;
		isInWater = LiquidTile::getWaterContact(*region,bb,&flow);
		motionX += flow.x*.014f;
		motionY += flow.y*.014f;
		motionZ += flow.z*.014f;
	}

	int xTile = Mth::floor(posX);
	int yTile = Mth::floor(posY);
	int zTile = Mth::floor(posZ);
	if (region && region->getMaterial(xTile, yTile, zTile) == Material::lava) {
		motionY = 0.2f;
		motionX = (Mth::random() - Mth::random()) * 0.2f;
		motionZ = (Mth::random() - Mth::random()) * 0.2f;
		playSound("random.fizz", 0.4f, 2.0f + Mth::random() * 0.4f);
	}

	checkInTile(posX, posY, posZ);
	moveDrop(motionX, motionY, motionZ);
	// The original Entity::move applies one point of contact damage.
	if (region && !region->getLevel()->isClientSide && touchesFire(*region, bb)) {
		burn(1);
		if (removed) return;
	}

	if (onGround) {
		int under = region ? region->getTile(Mth::floor(posX),
		                                     Mth::floor(bb.y0) - 1,
		                                     Mth::floor(posZ)) : 0;
		float friction = 0.588f; // 0.6f * 0.98f
		if (under > 0 && under < BlockIdCapacity && Tile::tiles[under]) {
			friction = Tile::tiles[under]->friction * 0.98f;
		}
		motionX *= friction;
		motionY *= 0.98f;
		motionZ *= friction;
		if (onGround) motionY *= -0.5f;
	} else {
		motionX *= 0.98f;
		motionY *= 0.98f;
		motionZ *= 0.98f;
	}

	++age;
	if (age >= lifespan || posY < -40.f) remove();
}

// _ZN10ItemEntity4hurtER18EntityDamageSourcei @ 0x287104
bool ItemEntity::hurt(EntityDamageSource& source, int damage)
{
	markHurt();
	health -= damage;
	if (health <= 0) remove();
	(void)source;
	return false;
}

// _ZN10ItemEntity4burnEi @ 0x287130
void ItemEntity::burn(int damage)
{
	// The original builds a fire EntityDamageSource (type 7) and calls hurt.
	EntityDamageSource fire = EntityDamageSource::ofCause(7);
	hurt(fire, damage);
}

// _ZN10ItemEntity11playerTouchEP6Player @ 0x28a0b4
void ItemEntity::playerTouch(Player* player)
{
	if (region && region->getLevel() && region->getLevel()->isClientSide) return;
	if (removed || pickupDelay != 0 || health <= 0 || !player || !player->isAlive() || !player->inventory) return;
	// Original creative Inventory::add accepts the drop without storing it.
	// In survival, retain any part that did not fit in the entity's stack.
	const int before = item.count;
	const bool all = player->abilities.instabuild || player->inventory->addItem(&item);
	if (all || item.count < before) playSound("random.pop", .2f, 1.f + Mth::random() * .4f);
	if (all) remove();
}

// _ZN10ItemEntity12isItemEntityEv @ 0x28715c
bool ItemEntity::isItemEntity()
{
	return true;
}

// _ZN10ItemEntity10isPushableEv @ 0x287180
bool ItemEntity::isPushable()
{
	return true;
}

void ItemEntity::saveLocal(CompoundTag& tag) const
{
	saveWithoutId(tag);
	addAdditionalSaveData(tag);
	tag.putInt("Age",age);
	tag.putInt("PickupDelay",pickupDelay);
	tag.putInt("Lifespan",lifespan);
	tag.putFloat("BobOffset",bobOffs);
}

std::unique_ptr<ItemEntity> ItemEntity::loadLocal(TileSource& source,const CompoundTag& tag)
{
	for (const char* field:{"PosX","PosY","PosZ","MotionX","MotionY","MotionZ"})
		if (!tag.contains(field,Tag::TAG_Float) || !std::isfinite(tag.getFloat(field)) || std::abs(tag.getFloat(field))>=30000000.f) return {};
	const auto* stack=tag.getCompound("Item");
	ItemInstance item;
	if (stack) item.load(*stack);
	const int age=tag.getInt("Age"), lifespan=tag.getInt("Lifespan"), delay=tag.getInt("PickupDelay"), health=tag.getShort("Health");
	if (!stack || item.isNull() || !item.count || age<0 || age>=lifespan || delay<0 || health<=0) return {};
	auto drop=std::make_unique<ItemEntity>(&source,tag.getFloat("PosX"),tag.getFloat("PosY"),tag.getFloat("PosZ"),item);
	drop->load(tag);
	drop->prevPosX=drop->posX; drop->prevPosY=drop->posY; drop->prevPosZ=drop->posZ;
	drop->age=age; drop->lifespan=lifespan; drop->pickupDelay=delay; drop->health=health;
	if (std::isfinite(tag.getFloat("BobOffset"))) drop->bobOffs=tag.getFloat("BobOffset");
	return drop;
}

void ItemEntity::addAdditionalSaveData(CompoundTag& tag) const
{
	tag.putShort("Health", (short)health);
	tag.putShort("Age", (short)age);
	tag.putCompound("Item", new CompoundTag(item.save()));
}

// _ZN10ItemEntity22readAdditionalSaveDataEPK11CompoundTag @ 0x29c698
void ItemEntity::readAdditionalSaveData(const CompoundTag& tag)
{
	health = (unsigned char)tag.getShort("Health");
	age = tag.getShort("Age");

	CompoundTag* itemTag = tag.getCompound("Item");
	if (itemTag) item.load(*itemTag);
	_validateItem();
}

// _ZN10ItemEntity11checkInTileEfff @ 0x29be98
bool ItemEntity::checkInTile(float x, float y, float z)
{
	int xTile = Mth::floor(x);
	int yTile = Mth::floor(y);
	int zTile = Mth::floor(z);

	float xd = x - xTile;
	float yd = y - yTile;
	float zd = z - zTile;

	if (!region) return false;

	int tileId = region->getTile(xTile, yTile, zTile);
	if (!Tile::solid[tileId]) return false;

	bool west = !Tile::solid[region->getTile(xTile - 1, yTile, zTile)];
	bool east = !Tile::solid[region->getTile(xTile + 1, yTile, zTile)];
	bool up = !Tile::solid[region->getTile(xTile, yTile - 1, zTile)];
	bool down = !Tile::solid[region->getTile(xTile, yTile + 1, zTile)];
	bool north = !Tile::solid[region->getTile(xTile, yTile, zTile - 1)];
	bool south = !Tile::solid[region->getTile(xTile, yTile, zTile + 1)];

	int dir = -1;
	float closest = 9999.0f;
	if (west && xd < closest) { closest = xd; dir = 0; }
	if (east && 1.0f - xd < closest) { closest = 1.0f - xd; dir = 1; }
	if (up && yd < closest) { closest = yd; dir = 2; }
	if (down && 1.0f - yd < closest) { closest = 1.0f - yd; dir = 3; }
	if (north && zd < closest) { closest = zd; dir = 4; }
	if (south && 1.0f - zd < closest) { closest = 1.0f - zd; dir = 5; }

	float speed = Mth::random() * 0.2f + 0.1f;
	if (dir == 0) motionX = -speed;
	if (dir == 1) motionX = speed;
	if (dir == 2) motionY = -speed;
	if (dir == 3) motionY = speed;
	if (dir == 4) motionZ = -speed;
	if (dir == 5) motionZ = speed;

	return false;
}

// _ZN10ItemEntity13_validateItemEv @ 0x29c1c0
void ItemEntity::_validateItem()
{
	if (item.isNull() || item.count == 0) remove();
}
