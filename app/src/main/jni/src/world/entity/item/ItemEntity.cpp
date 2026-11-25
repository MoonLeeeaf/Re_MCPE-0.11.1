#include "ItemEntity.h"

#include "../../item/ItemInstance.h"
#include "../../level/TileSource.h"
#include "../../level/Level.h"
#include "../../level/material/Material.h"
#include "../../level/tile/Tile.h"
#include "../../../nbt/CompoundTag.h"
#include "../../../util/Mth.h"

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

// _ZN10ItemEntity10normalTickEv @ 0x2aed88
void ItemEntity::normalTick()
{
	Entity::normalTick();

	if (pickupDelay > 0) --pickupDelay;

	prevPosX = posX;
	prevPosY = posY;
	prevPosZ = posZ;

	motionY -= 0.04f;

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
	move(motionX, motionY, motionZ);

	if (onGround) {
		int under = region ? region->getTile(Mth::floor(posX),
		                                     Mth::floor(bb.y0) - 1,
		                                     Mth::floor(posZ)) : 0;
		float friction = 0.588f; // 0.6f * 0.98f
		if (under > 0 && under < 256 && Tile::tiles[under]) {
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
	if (age >= lifespan) remove();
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
	if (pickupDelay != 0 || health <= 0) return;

	// TODO(reconstruction): Player::isAlive(), PlayerInventory::add(&item)
	// and Player::take() are not reconstructed yet. The original plays
	// "random.pop", takes the item stack and removes this entity.
	(void)player;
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

// _ZN10ItemEntity21addAdditionalSaveDataEP11CompoundTag @ 0x28d788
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
	if (tileId <= 0 || tileId >= 256 || !Tile::tiles[tileId]) return false;

	bool west = !Tile::tiles[region->getTile(xTile - 1, yTile, zTile)];
	bool east = !Tile::tiles[region->getTile(xTile + 1, yTile, zTile)];
	bool up = !Tile::tiles[region->getTile(xTile, yTile - 1, zTile)];
	bool down = !Tile::tiles[region->getTile(xTile, yTile + 1, zTile)];
	bool north = !Tile::tiles[region->getTile(xTile, yTile, zTile - 1)];
	bool south = !Tile::tiles[region->getTile(xTile, yTile, zTile + 1)];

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
