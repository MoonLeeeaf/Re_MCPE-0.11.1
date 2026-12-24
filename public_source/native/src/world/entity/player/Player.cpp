#include "Player.h"
#include "../SpawnedAnimal.h"

#include "Inventory.h"
#include "../Mob.h"
#include "../EntityDamageSource.h"
#include "../../level/Level.h"
#include "../../level/TileSource.h"
#include "../../level/tile/Tile.h"
#include "../../level/tile/BedTile.h"
#include "../../level/material/Material.h"
#include "../../item/Item.h"
#include "../../item/ArmorItem.h"
#include "../../item/FoodItem.h"
#include "../../item/ItemInstance.h"
#include "../../entity/item/ItemEntity.h"
#include "../../phys/Vec3.h"
#include "../../level/Tick.h"
#include "../../../nbt/CompoundTag.h"
#include "../../../util/Mth.h"

#include <cstring>
#include <cmath>
#include <memory>
#include <algorithm>

// _ZN6PlayerC1ER5LevelR12PacketSenderbRKN6RakNet10RakNetGUIDE @ 0x30c0bc (core subset)
Player::Player(Level& level, bool isClientSide)
	: Mob(&level),
	  score(0),
	  fieldC74(false),
	  name("Player"),
	  abilities(),
	  foodData(),
	  containerMenu(0),
	  rideID(-1),
	  bedPosX(0), bedPosY(-1), bedPosZ(0),
	  bedOffsetX(0.0f), bedOffsetZ(0.0f),
	  teleportX(0.0f), teleportY(0.0f), teleportZ(0.0f),
	  fieldCF0(false), fieldCF1(false),
	  skin(new SkinInfo(false)),
	  fieldCF8(false), teleportPending(false), fieldCFA(false), isDead(false),
	  itemInUse(),
	  useDuration(0),
	  sleepTimer(0),
	  fieldD54(0), fieldD58(0),
	  sender(0),
	  batchPacket(0),
	  spawnPos(level.getSharedSpawnPos()),
	  sleeping(false), sleepTimerValid(false), destroying(false),
	  inventory(new Inventory(this, false))
{
	std::memset(guid, 0, sizeof(guid));
	spawnX = spawnPos.x;
	spawnY = spawnPos.y;
	spawnZ = spawnPos.z;

	setSize(0.6f, 1.8f);
	setPos((float)spawnPos.x + 0.5f, (float)(spawnPos.y + 1), (float)spawnPos.z + 0.5f);
	setDefaultHeadHeight();
	_init();
	foodData.foodLevel = 20;
	fieldC74 = false;
}

Player::~Player()
{
	delete inventory;
	delete skin;
	// TODO: Packet has no reconstructed destructor yet.
	batchPacket = 0;
}

Level* Player::getLevel() const
{
	return region ? region->getLevel() : 0;
}

// _ZN6Player5_initEv @ 0x2ee05c
void Player::_init()
{
	Mob::_init();
	health = getMaxHealth();
	foodData.foodLevel = 20;
	useDuration = 0;
	sleepTimer = 0;
	itemInUse.setNull();
	for (int i = 0; i < 4; ++i) armor[i].setNull();
}

// _ZN6Player12getMaxHealthEv @ 0x2dc81c
int Player::getMaxHealth()
{
	return 20;
}

// _ZN6Player6isHurtEv @ 0x2ef358
bool Player::isHurt()
{
	return health < getMaxHealth();
}

void Player::setDefaultHeadHeight()
{
	yOffset = 1.62f;
}

// _ZN6Player8resetPosEb @ 0x2eeb28
void Player::resetPos(bool clearMore)
{
	Entity::resetPos(clearMore);
	if (health <= 0) {
		health = getMaxHealth();
		isDead = false;
	}
	setPos((float)spawnPos.x + 0.5f, (float)(spawnPos.y + 1), (float)spawnPos.z + 0.5f);
	motionX = motionY = motionZ = 0.0f;
}

// _ZN6Player7respawnEv @ 0x2eebb8
void Player::respawn()
{
	if (sleeping) stopSleepInBed(true,false);
	TilePos safe;
	const bool bedSpawn=findBedRespawn(safe);
	if (hasBedSpawn && !bedSpawn) {
		hasBedSpawn=false;
		if (auto* level=getLevel()) setRespawnPosition(level->getSharedSpawnPos());
	}
	clearFoodEffects();
	isDead = false;
	health = getMaxHealth();
	foodData.foodLevel = 20;
	useDuration = 0;
	sleepTimer = 0;
	itemInUse.setNull();
	sleeping = false;
	teleportPending = false;
	removeAllRiders();
	resetPos(true);
	if (bedSpawn) setPos(safe.x+.5f,safe.y+yOffset-stepHeight+.02f,safe.z+.5f);
}

void Player::animateRespawn()
{
	respawn();
}

void Player::recheckSpawnPosition()
{
	if (hasBedSpawn) return;
	Level* level = getLevel();
	if (!level) return;
	TileSource& source = level->getTileSource();
	TilePos pos = spawnPos;
	int y = source.getHeightmap(pos.x, pos.z) + 1;
	spawnPos = TilePos(pos.x, y > 0 ? y : 64, pos.z);
}

// _ZN6Player4hurtER18EntityDamageSourcei @ 0x2dfafc
bool Player::hurt(EntityDamageSource& source, int damage)
{
	if (abilities.invulnerable || isDead || health <= 0 || (getLevel() && getLevel()->isClientSide)) return false;
	if (damage <= 0) return false;
	if (fireResistanceTicks && (source.cause==7 || source.cause==8 || source.fireProjectile)) return false;
	const auto* attacker=dynamic_cast<const SpawnedAnimal*>(source.source);
	if (auto* world=getLevel(); world && (source.difficultyScaled ||
	    (attacker && SpawnedAnimal::isHostileType(attacker->getEntityTypeId())))) {
		// Java 1.12.2 EntityPlayer::attackEntityFrom, using whole health points.
		switch (world->getLevelData()->getDifficulty()) {
		case 0: return false;
		case 1: damage=std::min(damage,damage/2+1); break;
		case 3: damage+=damage/2; break;
		}
	}

	int armorValue = getArmorValue();
	if (armorValue > 0) {
		damage = damage * (25 - armorValue) / 25;
		if (damage <= 0) damage = 1;
	}
	int protection=0;
	for (const auto& piece:armor) if(!piece.isNull()) {
		using E=ItemInstance::Enchantment;
		protection+=piece.getEnchantment(E::Protection);
		if(source.cause==7||source.cause==8||source.fireProjectile)protection+=2*piece.getEnchantment(E::FireProtection);
		if(source.cause==3)protection+=2*piece.getEnchantment(E::ProjectileProtection);
		if(source.explosion)protection+=2*piece.getEnchantment(E::BlastProtection);
		if(source.cause==5)protection+=3*piece.getEnchantment(E::FeatherFalling);
	}
	protection=std::min(20,protection);
	if (protection) damage=std::max(1,damage*(25-protection)/25);

	if (sleeping) stopSleepInBed(true, false);

	if (source.cause==9 && getLevel()) getLevel()->addDrowningBubbles(*this);
	health -= damage;
	hurtCameraDirection = source.source && source.source != this
		? std::atan2(source.source->posZ-posZ,source.source->posX-posX)*57.2957795f-yRot : 0.f;
	animateHurt();
	knockbackFrom(source.source);
	playSound("random.hurt", 1.f, 1.f);
	if (health <= 0) {
		health = 0;
		die(source);
	}
	return true;
}

// _ZN6Player3dieER18EntityDamageSource @ 0x30eabc
void Player::die(EntityDamageSource&)
{
	if (isDead) return;
	stopRiding(true);
	if (sleeping) stopSleepInBed(true,false);
	isDead = true;
	sleeping = false;
	experiencePoints=regenerationTicks=speedPotionTicks=fireResistanceTicks=0;
	strengthTicks=weaknessTicks=slowTicks=waterBreathingTicks=jumpPotionTicks=0;

	removeAllRiders();
	dropAllArmor();

	if (inventory) {
		for (size_t i = 0; i < inventory->items.size(); ++i) {
			ItemInstance* item = inventory->items[i];
			if (item && !item->isNull()) {
				drop(item);
				delete item;
				inventory->items[i] = 0;
			}
		}
	}
	motionX = 0.0f;
	motionY = 0.1f;
	motionZ = 0.0f;
}

void Player::dropAllArmor()
{
	for (int i = 0; i < 4; ++i) {
		if (!armor[i].isNull()) {
			drop(&armor[i]);
			armor[i].setNull();
		}
	}
}

void Player::awardKillScore(Entity*, int value)
{
	score += value;
}

// _ZN6Player13getArmorValueEv @ 0x2dc850
int Player::getArmorValue() const
{
	int value = 0;
	for (int i = 0; i < 4; ++i) {
		if (armor[i].isNull() || !armor[i].item || !armor[i].item->isArmor()) continue;
		value += static_cast<const ArmorItem*>(armor[i].item)->defense;
	}
	return value;
}

// _ZN6Player8getArmorEi @ 0x2ef75c
ItemInstance* Player::getArmor(int slot)
{
	if (slot < 0 || slot > 3) return 0;
	return armor[slot].isNull() ? 0 : &armor[slot];
}

const ItemInstance* Player::getArmor(int slot) const
{
	return slot>=0 && slot<4 && !armor[slot].isNull() ? &armor[slot] : nullptr;
}

bool Player::changeArmor(int sourceSlot)
{
	if (!inventory || sourceSlot < -4 || sourceSlot>=inventory->getContainerSize()) return false;
	if (sourceSlot<0) {
		const int slot=-sourceSlot-1;
		if (armor[slot].isNull()) return false;
		auto stack=armor[slot];
		if (!inventory->addItem(&stack)) return false;
		setArmor(slot,nullptr);
		return true;
	}
	const auto* stack=inventory->getItem(sourceSlot);
	const auto* type=stack && !stack->isNull() ? dynamic_cast<const ArmorItem*>(stack->item) : nullptr;
	if (!type || type->slot<0 || type->slot>=4 || stack->count!=1) return false;
	auto previous=armor[type->slot];
	setArmor(type->slot,stack);
	inventory->setItem(sourceSlot,previous.isNull() ? nullptr : &previous);
	return true;
}

// _ZN6Player8setArmorEiPK12ItemInstance @ 0x2ef77c
void Player::setArmor(int slot, const ItemInstance* item)
{
	if (slot < 0 || slot > 3) return;
	if (item) armor[slot] = *item;
	else armor[slot].setNull();
}

// _ZN6Player9hurtArmorEi @ 0x2dc890
void Player::hurtArmor(int damage)
{
	for (int i = 0; i < 4; ++i) {
		if (!armor[i].isNull()) armor[i].hurtAndBreak(damage, this);
	}
}

// _ZN6Player16getArmorTypeHashEv @ 0x2ef7ac
int Player::getArmorTypeHash() const
{
	int hash = 0;
	for (int i = 0; i < 4; ++i) {
		if (!armor[i].isNull()) hash = hash * 31 + armor[i].getId();
	}
	return hash;
}

// _ZN6Player11hasResourceEi @ 0x2dc888
bool Player::hasResource(int itemId)
{
	return inventory && inventory->hasResource(itemId);
}

// _ZN6Player14getCarriedItemEv @ 0x2ef6dc
ItemInstance* Player::getCarriedItem()
{
	return inventory ? inventory->getSelectedItem() : 0;
}

// _ZN6Player4takeEP6Entityi @ 0x2ef2f0
void Player::take(Entity* entity, int)
{
	if (!entity || !entity->isItemEntity()) return;
	entity->playerTouch(this);
}

// _ZN6Player4dropEPK12ItemInstance @ 0x2daa80
void Player::drop(const ItemInstance* item)
{
	drop(item, false);
}

// _ZN6Player4dropEPK12ItemInstanceb @ 0x2eee98
void Player::drop(const ItemInstance* item, bool)
{
	if (!item || item->isNull()) return;
	Level* level = getLevel();
	if (!level) return;

	ItemEntity* entity = new ItemEntity(region, posX, posY + 1.3f, posZ, *item);
	entity->motionX = (Mth::random() - Mth::random()) * 0.3f;
	entity->motionY = 0.2f;
	entity->motionZ = (Mth::random() - Mth::random()) * 0.3f;
	entity->pickupDelay = 40;
	level->addEntity(entity);
}

void Player::reallyDrop(ItemEntity* entity)
{
	Level* level = getLevel();
	if (level && entity) level->addEntity(entity);
}

bool Player::dropOneFromHotbar(int slot)
{
	auto* level=getLevel();
	if (!level || level->isClientSide || !isAlive() || !inventory || slot<0 || slot>=Inventory::MAX_SELECTION_SIZE) return false;
	auto* item=inventory->getItem(slot);
	if (!item || item->isNull()) return false;
	ItemInstance one=*item;
	one.count=1;
	const float yaw=yRot*.0174532925f, pitch=xRot*.0174532925f;
	auto entity=std::make_unique<ItemEntity>(region,posX,bb.y0+1.32f,posZ,one);
	entity->motionX=.3f*std::sin(yaw)*std::cos(pitch);
	entity->motionY=.1f-.3f*std::sin(pitch);
	entity->motionZ=.3f*std::cos(yaw)*std::cos(pitch);
	entity->pickupDelay=40;
	level->addOwnedEntity(std::move(entity));
	if (!abilities.instabuild) {
		item->remove(1);
		if (item->isNull()) inventory->setItem(slot,nullptr);
	}
	return true;
}

// _ZN6Player14startUsingItemE12ItemInstancei @ 0x2ee818
void Player::startUsingItem(const ItemInstance& item, int duration)
{
	itemInUse = item;
	useDuration = duration;
	useSlot = inventory ? inventory->getSelectedSlot() : -1;
}

// _ZN6Player13stopUsingItemEv @ 0x2ee860
void Player::stopUsingItem()
{
	itemInUse.setNull();
	useDuration = 0;
	useSlot = -1;
}

// _ZN6Player16releaseUsingItemEv @ 0x2ee8cc
void Player::releaseUsingItem()
{
	auto* selected=inventory ? inventory->getSelectedItem() : nullptr;
	if (isAlive() && selected && !selected->isNull() && !itemInUse.isNull() &&
	    inventory->getSelectedSlot()==useSlot && ItemInstance::matches(&itemInUse,selected)) {
		itemInUse=*selected;
		itemInUse.releaseUsing(this,useDuration);
		inventory->setItem(useSlot,itemInUse.isNull() ? nullptr : &itemInUse);
	}
	stopUsingItem();
}

// _ZN6Player17completeUsingItemEv @ 0x2ef6e0
void Player::completeUsingItem()
{
	auto* selected=inventory ? inventory->getSelectedItem() : nullptr;
	if (isAlive() && selected && !selected->isNull() && !itemInUse.isNull() &&
	    inventory->getSelectedSlot()==useSlot && ItemInstance::matches(&itemInUse,selected)) {
		itemInUse=*selected;
		itemInUse.useTimeDepleted(getLevel(),this);
		inventory->setItem(useSlot,itemInUse.isNull() ? nullptr : &itemInUse);
	}
	stopUsingItem();
}

void Player::returnUseContainer(ItemInstance& stack,Item* container)
{
	if (!container) return;
	ItemInstance empty(container);
	if (stack.isNull()) stack=empty;
	else if (!inventory || !inventory->addItem(&empty)) drop(&empty);
}

void Player::addFoodEffect(int id,int duration,int amplifier)
{
	if (duration<=0) return;
	for (auto& effect : foodEffects) if (effect.id==id) {
		if (amplifier>effect.amplifier || (amplifier==effect.amplifier && duration>effect.duration))
			effect={id,duration,amplifier};
		return;
	}
	foodEffects.push_back({id,duration,amplifier});
}

void Player::clearFoodEffects() {
	foodEffects.clear();
	regenerationTicks=speedPotionTicks=fireResistanceTicks=strengthTicks=weaknessTicks=slowTicks=waterBreathingTicks=jumpPotionTicks=0;
}

bool Player::hasFoodEffect(int id) const
{
	for (const auto& effect : foodEffects) if (effect.id==id && effect.duration>0) return true;
	return false;
}

void Player::tickUsingItem()
{
	if (!isAlive()) { stopUsingItem(); clearFoodEffects(); return; }
	for (auto& effect : foodEffects) {
		if (effect.id==19 && health>1 && effect.duration%(25 >> std::clamp(effect.amplifier,0,4))==0) {
			auto cause=EntityDamageSource::ofCause(13);
			hurt(cause,1);
		}
		if(effect.id==20 && effect.duration%(40>>std::clamp(effect.amplifier,0,4))==0) {auto cause=EntityDamageSource::ofCause(13);hurt(cause,1);}
		--effect.duration;
	}
	foodEffects.erase(std::remove_if(foodEffects.begin(),foodEffects.end(),[](const auto& e) { return e.duration<=0; }),foodEffects.end());
	if (!isUsingItem()) return;
	const auto* selected=inventory ? inventory->getSelectedItem() : nullptr;
	if (!selected || selected->isNull() || inventory->getSelectedSlot()!=useSlot || !ItemInstance::matches(&itemInUse,selected)) {
		stopUsingItem();
		return;
	}
	if (dynamic_cast<FoodItem*>(itemInUse.item) && useDuration<=24 && useDuration%4==0)
		playSound("random.eat",.5f,1.f);
	if (--useDuration<=0) completeUsingItem();
}

// _ZN6Player12getItemInUseEv @ 0x2ee394
ItemInstance* Player::getItemInUse()
{
	return itemInUse.isNull() ? 0 : &itemInUse;
}

// _ZN6Player11isUsingItemEv @ 0x2ee380
bool Player::isUsingItem() const
{
	return !itemInUse.isNull();
}

// _ZN6Player17getTicksUsingItemEv @ 0x2eeb0c
int Player::getTicksUsingItem()
{
	return useDuration;
}

// _ZN6Player17spawnEatParticlesEPK12ItemInstancei @ 0x2ee3a0
void Player::spawnEatParticles(const ItemInstance*, int)
{
	// TODO(reconstruction): particle layer.
}

// _ZN6Player10canDestroyEP4Tile @ 0x2ef2e8
bool Player::canDestroy(const Tile* tile) const
{
	return inventory && inventory->canDestroy(const_cast<Tile*>(tile));
}

// _ZN6Player15getDestroySpeedEP4Tile @ 0x2ef2e0
namespace {
int experienceAtLevel(int level)
{
	if (level<=16) return level*(level+6);
	if (level<=31) return (5*level*level-81*level+720)/2;
	return (9*level*level-325*level+4440)/2;
}
}

void Player::gainExperience(int points)
{
	if (!abilities.instabuild && points>0) experiencePoints=std::min(1000000,experiencePoints+points);
}

int Player::experienceLevel() const
{
	int lo=0,hi=512;
	while (lo+1<hi) { const int mid=(lo+hi)/2; if (experienceAtLevel(mid)<=experiencePoints) lo=mid; else hi=mid; }
	return lo;
}

float Player::experienceProgress() const
{
	const int level=experienceLevel(), base=experienceAtLevel(level);
	return float(experiencePoints-base)/(experienceAtLevel(level+1)-base);
}

bool Player::spendExperienceLevels(int levels)
{
	if (abilities.instabuild) return true;
	const int level=experienceLevel();
	if (levels<=0 || levels>level) return false;
	const int progress=experiencePoints-experienceAtLevel(level), next=level-levels;
	experiencePoints=experienceAtLevel(next)+progress*(experienceAtLevel(next+1)-experienceAtLevel(next))/(experienceAtLevel(level+1)-experienceAtLevel(level));
	return true;
}

void Player::tickPotionEffects()
{
	if (regenerationTicks>0 && --regenerationTicks%(50>>std::clamp(regenerationAmplifier,0,1))==0) heal(1);
	if (speedPotionTicks>0) --speedPotionTicks;
	if (fireResistanceTicks>0) { --fireResistanceTicks; fire=0; }
	for(auto* ticks:{&strengthTicks,&weaknessTicks,&slowTicks,&waterBreathingTicks,&jumpPotionTicks}) if(*ticks>0) --*ticks;
}

void Player::savePotionEffects(CompoundTag& tag) const
{
	const char* keys[]={"RegenerationTicks","SpeedTicks","FireResistanceTicks","StrengthTicks","WeaknessTicks","SlowTicks","WaterBreathingTicks","JumpPotionTicks"};
	const int durations[]={regenerationTicks,speedPotionTicks,fireResistanceTicks,strengthTicks,weaknessTicks,slowTicks,waterBreathingTicks,jumpPotionTicks};
	for(int i=0;i<8;++i)tag.putInt(keys[i],durations[i]);
	tag.putInt("RegenerationAmplifier",regenerationAmplifier);tag.putInt("SpeedAmplifier",speedPotionAmplifier);
	tag.putInt("StrengthAmplifier",strengthAmplifier);tag.putInt("JumpAmplifier",jumpPotionAmplifier);
	for(const auto& effect:foodEffects)if(effect.id==14 || effect.id==16 || effect.id==19 || effect.id==20) {
		tag.putInt("EffectDuration"+std::to_string(effect.id),effect.duration);
		tag.putInt("EffectAmplifier"+std::to_string(effect.id),effect.amplifier);
	}
}

void Player::loadPotionEffects(const CompoundTag& tag)
{
	clearFoodEffects();
	const char* keys[]={"RegenerationTicks","SpeedTicks","FireResistanceTicks","StrengthTicks","WeaknessTicks","SlowTicks","WaterBreathingTicks","JumpPotionTicks"};
	int* durations[]={&regenerationTicks,&speedPotionTicks,&fireResistanceTicks,&strengthTicks,&weaknessTicks,&slowTicks,&waterBreathingTicks,&jumpPotionTicks};
	for(int i=0;i<8;++i)*durations[i]=std::clamp(tag.getInt(keys[i]),0,9600);
	regenerationAmplifier=std::clamp(tag.getInt("RegenerationAmplifier"),0,1);speedPotionAmplifier=std::clamp(tag.getInt("SpeedAmplifier"),0,1);
	strengthAmplifier=std::clamp(tag.getInt("StrengthAmplifier"),0,1);jumpPotionAmplifier=std::clamp(tag.getInt("JumpAmplifier"),0,1);
	for(int id:{14,16,19,20})addFoodEffect(id,std::clamp(tag.getInt("EffectDuration"+std::to_string(id)),0,9600),std::clamp(tag.getInt("EffectAmplifier"+std::to_string(id)),0,4));
}

float Player::getDestroySpeed(const Tile* tile) const
{
	return inventory ? inventory->getDestroySpeed(const_cast<Tile*>(tile)) : 1.0f;
}

bool Player::consumeBreathTick()
{
	const auto* helmet=getArmor(0);
	const int respiration=helmet?helmet->getEnchantment(ItemInstance::Enchantment::Respiration):0;
	if(respiration && getLevel() && getLevel()->getRandom().nextInt(respiration+1)!=0)return false;
	if(--air>-20)return false;
	air=0;return true;
}

// _ZN6Player6attackEP6Entity @ 0x2ef578
void Player::attack(Entity* entity)
{
	if (!entity) return;
	int damage = inventory ? inventory->getAttackDamage(entity) : 1;
	if(strengthTicks) damage+=3*(strengthAmplifier+1);
	if(weaknessTicks) damage=std::max(0,damage-4);
	EntityDamageSource source(this);
	const bool hit=entity->hurt(source, damage);
	if(hit && inventory)if(const auto* item=inventory->getSelectedItem();item && !item->isNull()) {
		using E=ItemInstance::Enchantment;
		if(const int fireTicks=80*item->getEnchantment(E::FireAspect))entity->fire=std::max(entity->fire,fireTicks);
		if(const int knockback=item->getEnchantment(E::Knockback)) {
			const float yaw=yRot*.01745329252f;
			entity->motionX+=std::sin(yaw)*.5f*knockback;
			entity->motionZ+=std::cos(yaw)*.5f*knockback;
			entity->motionY+=.1f;
			motionX*=.6f;motionZ*=.6f;
		}
	}
	if (inventory) {
		ItemInstance* item = inventory->getSelectedItem();
		if (item && !item->isNull() && item->item && entity->isMob()) item->hurtEnemy(static_cast<Mob*>(entity), this);
	}
}

// _ZN6Player8interactEP6Entity @ 0x2ef52c
void Player::interact(Entity* entity)
{
	if (!entity) return;
	entity->interactPreventDefault();
}

void Player::startDestroying()
{
	destroying = true;
}

// _ZN6Player14stopDestroyingEv @ 0x1c1424
void Player::stopDestroying()
{
	destroying = false;
}

void Player::moveView()
{
}

// _ZN6Player15startSleepInBedEiii @ 0x2fcb7c
bool Player::startSleepInBed(int x, int y, int z, const char** failure)
{
	if (failure) *failure=nullptr;
	const auto reject=[&](const char* key) { if (failure) *failure=key; return false; };
	auto* level=getLevel();
	if (!region || !level || level->isClientSide || sleeping || !isAlive()) return false;
	TilePos head;
	if (!BedTile::getHead(*region,TilePos(x,y,z),head)) return reject("tile.bed.notValid");
	if (head.y>=127 || !region->isEmptyTile(head.x,head.y+1,head.z)) return reject("tile.bed.notValid");
	if (std::abs(posX-(head.x+.5f))>3.f || std::abs(bb.y0-head.y)>2.f || std::abs(posZ-(head.z+.5f))>3.f)
		return reject("tile.bed.tooFar");
	if (level->isDay()) return reject("tile.bed.noSleep");
	for (auto* entity : level->getEntities()) {
		if (!entity || entity->removed || entity->isRemoved || !entity->isAlive()) continue;
		if (entity->isPlayer()) {
			const auto* other=static_cast<Player*>(entity);
			if (other->isSleeping() && other->bedPosX==head.x && other->bedPosY==head.y && other->bedPosZ==head.z)
				return reject("tile.bed.occupied");
		} else if (entity->isMob() && entity->getEntityTypeId()>=32 && entity->getEntityTypeId()<=42 &&
		           std::abs(entity->posX-head.x-.5f)<=8.f && std::abs(entity->bb.y0-head.y)<=5.f &&
		           std::abs(entity->posZ-head.z-.5f)<=8.f) return reject("tile.bed.notSafe");
	}
	bedPosX=head.x; bedPosY=head.y; bedPosZ=head.z;
	static_cast<BedTile*>(Tile::bed)->setOccupied(*region,head.x,head.y,head.z,true);
	sleeping = true;
	sleepTimer = 0;
	sleepTimerValid = true;
	motionX = motionY = motionZ = 0.0f;
	stopUsingItem();
	abilities.flying=false;
	fallDistance=0.f;
	const int dir=region->getData(head)&3;
	setBedOffset(dir);
	setSize(.2f,.2f);
	setPos(head.x+.5f+bedOffsetX,head.y+.5625f+yOffset-stepHeight,head.z+.5f+bedOffsetZ);
	return true;
}

// _ZN6Player14stopSleepInBedEbb @ 0x2fc670
void Player::stopSleepInBed(bool, bool setSpawn)
{
	if (!sleeping) return;
	const TilePos head(bedPosX,bedPosY,bedPosZ);
	TilePos actual, safe;
	const bool valid=region && BedTile::getHead(*region,head,actual) && actual.x==head.x && actual.y==head.y && actual.z==head.z;
	const int dir=valid ? region->getData(head)&3 : 0;
	if (valid) static_cast<BedTile*>(Tile::bed)->setOccupied(*region,head.x,head.y,head.z,false);
	if (valid && setSpawn) { setRespawnPosition(head); hasBedSpawn=true; }
	sleeping = false;
	sleepTimer = 0;
	sleepTimerValid = false;
	bedPosY = -1;
	setSize(.6f,1.8f);
	if (region && static_cast<BedTile*>(Tile::bed)->findStandUpPosition(*region,head.x,head.y,head.z,dir,safe))
		setPos(safe.x+.5f,safe.y+yOffset-stepHeight+.02f,safe.z+.5f);
	else if (region && region->isEmptyTile(head.x,head.y+1,head.z) && region->isEmptyTile(head.x,head.y+2,head.z))
		setPos(head.x+.5f,head.y+1.f+yOffset-stepHeight,head.z+.5f);
	else if (auto* level=getLevel()) {
		const auto spawn=level->getSharedSpawnPos();
		setPos(spawn.x+.5f,spawn.y+yOffset-stepHeight+.02f,spawn.z+.5f);
	}
}

bool Player::findBedRespawn(TilePos& out)
{
	TilePos head;
	return hasBedSpawn && region && BedTile::getHead(*region,spawnPos,head) &&
	       static_cast<BedTile*>(Tile::bed)->findStandUpPosition(*region,head.x,head.y,head.z,region->getData(head)&3,out);
}

bool Player::tickSleep()
{
	if (!sleeping) return false;
	if (!checkBed() || !region->isEmptyTile(bedPosX,bedPosY+1,bedPosZ) || getLevel()->isDay())
		stopSleepInBed(true,false);
	else if (sleepTimer<100) ++sleepTimer;
	return true;
}

// _ZN6Player20isSleepingLongEnoughEv @ 0x2ee2f4
bool Player::isSleepingLongEnough() const
{
	return sleeping && sleepTimer >= 100;
}

// _ZN6Player16getSleepRotationEv @ 0x2ee310
float Player::getSleepRotation() const
{
	return yaw;
}

// _ZN6Player12setBedOffsetEi @ 0x2ee298
void Player::setBedOffset(int direction)
{
	switch (direction & 3) {
	case 0: bedOffsetX = 0.0f; bedOffsetZ = 0.3f; break;
	case 1: bedOffsetX = -0.3f; bedOffsetZ = 0.0f; break;
	case 2: bedOffsetX = 0.0f; bedOffsetZ = -0.3f; break;
	default: bedOffsetX = 0.3f; bedOffsetZ = 0.0f; break;
	}
}

// _ZN6Player8checkBedEv @ 0x31a45c
bool Player::checkBed()
{
	Level* level = getLevel();
	if (!level || !Tile::bed) return false;
	TilePos head;
	return BedTile::getHead(level->getTileSource(),TilePos(bedPosX,bedPosY,bedPosZ),head) &&
	       head.x==bedPosX && head.y==bedPosY && head.z==bedPosZ;
}

void Player::setAllPlayersSleeping()
{
}

void Player::prepareRegion(ChunkSource&)
{
}

// _ZN6Player13destroyRegionEv @ 0x2ee148
void Player::destroyRegion()
{
}

void Player::stopLoading()
{
}

void Player::sendInventory()
{
	// TODO(reconstruction): ContainerSetContentPacket.
}

void Player::addBatchPacket(Packet* packet)
{
	if (!packet) return;
	// TODO(reconstruction): append to batchPacket.
}

void Player::tickWorld(const Tick&)
{
}

void Player::startCrafting(int containerId)
{
	containerMenu = containerId;
}

void Player::startStonecutting(int, int, int)
{
}

void Player::openFurnace(FurnaceTileEntity*)
{
}

void Player::openContainer(ChestTileEntity*)
{
}

void Player::openTextEdit(TileEntity*)
{
}

void Player::tileEntityDestroyed(int)
{
}

void Player::displayChatMessage(const std::string&, const std::string&)
{
}

// _ZN6Player20displayClientMessageERKSs @ 0x1c1430
void Player::displayClientMessage(const std::string&)
{
}

void Player::displayLocalizableMessage(const std::string&,
                                       const std::vector<std::string>&)
{
}

// _ZN6Player7setSkinEbRKSs @ 0x2ef928
void Player::setSkin(bool slim, const std::string& skinName)
{
	if (!skin) skin = new SkinInfo(slim);
	skin->updateSkin(slim, skinName);
}

// _ZN6Player7setNameERKSs @ 0x2fbb00
void Player::setName(const std::string& value)
{
	name = value;
}

// _ZN6Player18setRespawnPositionERK7TilePos @ 0x2ef484
void Player::setRespawnPosition(const TilePos& pos)
{
	spawnPos = pos;
	hasBedSpawn=false;
}

// _ZN6Player26getStandingPositionOnBlockERK7TilePos @ 0x2ef864
TilePos Player::getStandingPositionOnBlock(const TilePos& pos)
{
	Level* level = getLevel();
	if (!level) return pos;
	TileSource& source = level->getTileSource();
	int y = source.getHeightmap(pos.x, pos.z);
	return TilePos(pos.x, y + 1, pos.z);
}

// _ZN6Player21updateTeleportDestPosEv @ 0x2ef8d0
void Player::updateTeleportDestPos()
{
	teleportX = (float)spawnPos.x + 0.5f;
	teleportY = (float)(spawnPos.y + 1);
	teleportZ = (float)spawnPos.z + 0.5f;
}

// _ZN6Player22setTeleportDestinationERK4Vec3 @ 0x2ef910
void Player::setTeleportDestination(const Vec3& pos)
{
	teleportX = pos.x;
	teleportY = pos.y;
	teleportZ = pos.z;
	teleportPending = true;
}

// _ZN6Player10normalTickEv @ 0x31a4a4
void Player::normalTick()
{
	Entity::normalTick();

	tickUsingItem();

	tickSleep();

	foodData.tick(this);
}

// _ZN6Player6aiStepEv @ 0x2eecc4
void Player::aiStep()
{
	baseTick();
	if (sleeping) return;

	// The full AI/movement input layer is still missing; apply simple gravity.
	motionY -= 0.08f;
	move(motionX, motionY, motionZ);
	motionX *= 0.91f;
	motionY *= 0.98f;
	motionZ *= 0.91f;
	if (onGround) motionY = 0.0f;

	Level* level = getLevel();
	if (level) {
		double radius = bbWidth / 2.0f + 0.5f;
		AABB area = bb.grow(radius, 0.5f, radius);
		const std::vector<Entity*>& list = level->getEntities();
		for (size_t i = 0; i < list.size(); ++i) {
			Entity* other = list[i];
			if (!other || other == this || other->isRemoved) continue;
			if (other->bb.intersects(area)) {
				if (other->isItemEntity()) take(other, 1);
				else touch(other);
			}
		}
	}
}

// _ZN6Player8rideTickEv @ 0x2dc8cc
void Player::rideTick()
{
	Entity::rideTick();
}

// _ZN6Player6travelEff @ 0x2de560
void Player::travel(float, float)
{
}

void Player::touch(Entity*)
{
}

// _ZN6Player21addAdditionalSaveDataEP11CompoundTag @ 0x2ea544
void Player::addAdditionalSaveData(CompoundTag& tag) const
{
	Entity::addAdditionalSaveData(tag);
	tag.putInt("Score", score);
	tag.putShort("Health", (short)health);
	tag.putInt("foodLevel", foodData.foodLevel);
	tag.putString("Name", name);
	tag.putInt("SpawnX", spawnPos.x);
	tag.putInt("SpawnY", spawnPos.y);
	tag.putInt("SpawnZ", spawnPos.z);
	tag.putBoolean("BedSpawn",hasBedSpawn);
	tag.putBoolean("Sleeping", sleeping);
	tag.putShort("SleepTimer", sleepTimer);

	CompoundTag* abilitiesTag = new CompoundTag("abilities");
	abilitiesTag->putBoolean("invulnerable", abilities.invulnerable);
	abilitiesTag->putBoolean("flying", abilities.flying);
	abilitiesTag->putBoolean("mayfly", abilities.mayfly);
	abilitiesTag->putBoolean("instabuild", abilities.instabuild);
	tag.putCompound("abilities", abilitiesTag);

	CompoundTag* inventoryTag = new CompoundTag("Inventory");
	inventoryTag->putInt("SelectedSlot", inventory ? inventory->selectedSlot : 0);
	tag.putCompound("Inventory", inventoryTag);

	for (int i = 0; i < 4; ++i) {
		if (!armor[i].isNull()) {
			std::string name = "Armor" + std::to_string(i);
			tag.putCompound(name, new CompoundTag(armor[i].save()));
		}
	}
}

// _ZN6Player22readAdditionalSaveDataEPK11CompoundTag @ 0x2fbbb4
void Player::readAdditionalSaveData(const CompoundTag& tag)
{
	Entity::readAdditionalSaveData(tag);
	score = tag.getInt("Score");
	health = tag.getShort("Health");
	foodData.foodLevel = tag.getInt("foodLevel");
	name = tag.getString("Name");
	spawnPos = TilePos(tag.getInt("SpawnX"), tag.getInt("SpawnY"), tag.getInt("SpawnZ"));
	hasBedSpawn = tag.getBoolean("BedSpawn");
	sleeping = sleepTimerValid = false;
	sleepTimer = 0;
	abilities.loadSaveData(tag);

	CompoundTag* inventoryTag = tag.getCompound("Inventory");
	if (inventory && inventoryTag) {
		inventory->selectSlot(inventoryTag->getInt("SelectedSlot"));
	}

	for (int i = 0; i < 4; ++i) {
		std::string name = "Armor" + std::to_string(i);
		CompoundTag* armorTag = tag.getCompound(name);
		if (armorTag) armor[i].load(*armorTag);
		else armor[i].setNull();
	}
	if (health <= 0) health = getMaxHealth();
}
