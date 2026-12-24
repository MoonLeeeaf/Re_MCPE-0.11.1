#include "ItemInstance.h"

#include "Item.h"
#include "TileItem.h"
#include "../level/tile/Tile.h"
#include "../entity/player/Player.h"
#include "../entity/SpawnedAnimal.h"
#include "../level/TileSource.h"
#include "../level/Level.h"
#include "../../nbt/CompoundTag.h"
#include <algorithm>

const TextureUVCoordinateSet* ItemInstance::getIcon() const
{
	if (tile) {
		const auto* uv = tile->getCarriedTexture(3, auxValue);
		if (uv && uv->u0 < uv->u1 && uv->v0 < uv->v1) return uv;
	}
	return item ? &item->getIconForData(auxValue) : nullptr;
}

// ---------------------------------------------------------------------------
// Construction
// ---------------------------------------------------------------------------

// _ZN12ItemInstance8_setItemEi @ 0x26bfdc
static bool _setItemImpl(ItemInstance* instance, int itemId)
{
	if (itemId < 0 || itemId >= Item::MAX_ITEMS) {
		instance->count = 0xFF;
		instance->valid = false;
		instance->item = 0;
		instance->tile = 0;
		instance->auxValue = -1;
		return false;
	}

	Item* item = Item::items[itemId];
	instance->item = item;
	if (item) {
		instance->valid = true;
		if (itemId > 255) {
			const auto* blockItem=dynamic_cast<const TileItem*>(item);
			instance->tile = blockItem ? Tile::tiles[blockItem->tileId] : nullptr;
			return true;
		}
	} else {
		if (itemId != 0) {
			instance->count = 0xFF;
			instance->valid = false;
			instance->item = 0;
			instance->tile = 0;
			instance->auxValue = -1;
			return false;
		}
		instance->valid = true;
	}
	instance->tile = (itemId >= 0 && itemId < 256) ? Tile::tiles[itemId] : 0;
	return true;
}

// _ZN12ItemInstance4initEiii @ 0x26c04c
bool ItemInstance::init(int itemId, int count_, int auxValue_)
{
	count = (uint8_t)count_;
	auxValue = (int16_t)auxValue_;
	return _setItemImpl(this, itemId);
}

// _ZN12ItemInstanceC1Ev @ 0x26c05c
ItemInstance::ItemInstance()
	: count(0),
	  auxValue(0),
	  item(0),
	  tile(0),
	  valid(false)
{
	init(0, 0, 0);
}

// _ZN12ItemInstanceC2Eb @ 0x26c100
ItemInstance::ItemInstance(bool valid_)
	: count(0),
	  auxValue(0),
	  item(0),
	  tile(0),
	  valid(valid_)
{
	init(0, 0, 0);
	valid = valid_;
}

// _ZN12ItemInstanceC1EPK4Item @ 0x26c118
ItemInstance::ItemInstance(const Item* item_)
{
	init(item_->id, 1, 0);
}

// _ZN12ItemInstanceC1EPK4Itemi @ 0x26c12c
ItemInstance::ItemInstance(const Item* item_, int count_)
{
	init(item_->id, count_, 0);
}

// _ZN12ItemInstanceC1EPK4Itemii @ 0x26c140
ItemInstance::ItemInstance(const Item* item_, int count_, int auxValue_)
{
	init(item_->id, count_, auxValue_);
}

// _ZN12ItemInstanceC1Eiii @ 0x26c150
ItemInstance::ItemInstance(int id_, int count_, int auxValue_)
	: count(0),
	  auxValue(0),
	  item(0),
	  tile(0),
	  valid(false)
{
	init(id_, count_, auxValue_);
}

// _ZN12ItemInstanceC1EPK4Tile @ 0x26c274
ItemInstance::ItemInstance(const Tile* tile_)
{
	init(TileItem::itemIdForBlock(tile_->id), 1, 0);
}

// _ZN12ItemInstanceC1EPK4Tilei @ 0x26c288
ItemInstance::ItemInstance(const Tile* tile_, int count_)
{
	init(TileItem::itemIdForBlock(tile_->id), count_, 0);
}

// _ZN12ItemInstanceC1EPK4Tileii @ 0x26c29c
ItemInstance::ItemInstance(const Tile* tile_, int count_, int auxValue_)
{
	init(TileItem::itemIdForBlock(tile_->id), count_, auxValue_);
}

// _ZN12ItemInstanceC1ERKS_ @ 0x26d198
ItemInstance::ItemInstance(const ItemInstance& rhs)
	: count(rhs.count),
	  auxValue(rhs.auxValue),
	  item(rhs.item),
	  tile(rhs.tile),
	  valid(rhs.valid), enchantment(rhs.enchantment), enchantmentLevel(rhs.enchantmentLevel), customName(rhs.customName), unbreakingLevel(rhs.unbreakingLevel), additionalEnchantments(rhs.additionalEnchantments)
{
}

ItemInstance& ItemInstance::operator=(const ItemInstance& rhs)
{
	count = rhs.count;
	auxValue = rhs.auxValue;
	item = rhs.item;
	tile = rhs.tile;
	valid = rhs.valid;
	enchantment = rhs.enchantment;
	enchantmentLevel = rhs.enchantmentLevel;
	customName=rhs.customName;
	unbreakingLevel=rhs.unbreakingLevel;
	additionalEnchantments=rhs.additionalEnchantments;
	return *this;
}

// ---------------------------------------------------------------------------
// Basic state
// ---------------------------------------------------------------------------

int ItemInstance::getId() const
{
	if (item) return item->id;
	if (tile) return tile->id;
	return 0;
}

bool ItemInstance::isNull() const
{
	return count == 0;
}

// _ZN12ItemInstance7setNullEv @ 0x26c364
ItemInstance* ItemInstance::setNull()
{
	enchantment=Enchantment::None;
	enchantmentLevel=0;
	customName.clear();
	unbreakingLevel=0;
	additionalEnchantments.fill(0);
	count = 0;
	auxValue = 0;
	item = 0;
	return this;
}

// _ZN12ItemInstance3setEi @ 0x26c370
ItemInstance* ItemInstance::set(int count_)
{
	count = (uint8_t)count_;
	if (!count) {
		return setNull();
	}
	return this;
}

// _ZN12ItemInstance3addEi @ 0x26c37c
ItemInstance* ItemInstance::add(int amount)
{
	return set(count + amount);
}

// _ZN12ItemInstance6removeEi @ 0x26c384
ItemInstance* ItemInstance::remove(int amount)
{
	return set(count - amount);
}

// _ZN12ItemInstance11setAuxValueEs @ 0x26cd40
ItemInstance* ItemInstance::setAuxValue(int16_t value)
{
	auxValue = value;
	return this;
}

int ItemInstance::getMaxDamage() const
{
	return item ? item->getMaxDamage() : 0;
}

// _ZN12ItemInstance15getMaxStackSizeEv @ 0x26cd18
int ItemInstance::getMaxStackSize() const
{
	return item ? item->getMaxStackSize(this) : 0;
}

bool ItemInstance::isDamageableItem() const
{
	return item && item->canBeDepleted();
}

bool ItemInstance::isStackable() const
{
	return item && item->getMaxStackSize(this) > 1;
}

bool ItemInstance::isStackedByData() const
{
	return item && item->isStackedByData();
}

// _ZN12ItemInstance11isStackableEPKS_S1_ @ 0x26c8f0
bool ItemInstance::isStackable(const ItemInstance* a, const ItemInstance* b)
{
	if (!a || !b) return false;
	if (a->item != b->item) return false;
	for(int i=1;i<int(Enchantment::Count);++i)if(a->getEnchantment(Enchantment(i))!=b->getEnchantment(Enchantment(i)))return false;
	if (a->customName!=b->customName) return false;
	if (!b->isStackable()) return false;
	if (!b->isStackedByData()) return true;
	return a->auxValue == b->auxValue;
}

// ---------------------------------------------------------------------------
// Dispatch to Item
// ---------------------------------------------------------------------------

// _ZN12ItemInstance5useOnEP6Playeriiiafff @ 0x26c810
int ItemInstance::useOn(Player* player, int x, int y, int z, int face,
                        float clickX, float clickY, float clickZ)
{
	return item ? item->useOn(this, player, x, y, z, face, clickX, clickY, clickZ) : 0;
}

// _ZN12ItemInstance15getDestroySpeedEP4Tile @ 0x26c844
float ItemInstance::getDestroySpeed(Tile* tile_)
{
	const float speed=item->getDestroySpeed(this,tile_);
	const int efficiency=getEnchantment(Enchantment::Efficiency);
	return speed>1.f && efficiency ? speed+efficiency*efficiency+1.f : speed;
}

// _ZN12ItemInstance3useER6Player @ 0x26c858
int ItemInstance::use(Player& player)
{
	return item->use(*this, player);
}

// _ZN12ItemInstance9useAsFuelEv @ 0x26c994
ItemInstance* ItemInstance::useAsFuel()
{
	if (count == 1 && item == Item::bucket &&
	    auxValue == (Tile::lava ? Tile::lava->id : 0)) {
		ItemInstance empty(Item::bucket, 1, 0);
		*this = empty;
		return this;
	}
	return remove(1);
}

// _ZN12ItemInstance12hurtAndBreakEiP3Mob @ 0x26cdc8
void ItemInstance::hurtAndBreak(int amount, Mob* miner)
{
	if (amount <= 0 || !isDamageableItem() || isNull()) return;
	const auto* player = dynamic_cast<const Player*>(miner);
	if (player && player->abilities.instabuild) return;
	if(unbreakingLevel && miner && miner->region) {
		int actual=0;
		auto& random=miner->region->getLevel()->getRandom();
		for(int i=0;i<amount;++i) if((item->isArmor() && random.nextFloat()<.6f) || random.nextInt(unbreakingLevel+1)==0) ++actual;
		amount=actual;
	}
	const int damage = getAuxValue() + amount;
	if (damage > getMaxDamage()) {
		remove(1);
		if (miner) miner->playSound("random.break", 1.f, .9f);
		if (!isNull()) setAuxValue(0);
	} else setAuxValue(damage);
}

int ItemInstance::hurtEnemy(Mob* mob, Mob* attacker)
{
	return item->hurtEnemy(this, mob, attacker), 0;
}

int ItemInstance::mineBlock(int tile_, int x, int y, int z, Mob* miner)
{
	return item->mineBlock(this, tile_, x, y, z, miner);
}

int ItemInstance::getAttackDamage(Entity* entity)
{
	int damage=item->getAttackDamage(entity)+getEnchantment(Enchantment::Sharpness);
	if(auto* mob=dynamic_cast<SpawnedAnimal*>(entity)) {
		const int type=mob->getEntityTypeId();
		if(type==32 || type==SpawnedAnimal::SkeletonType || type==SpawnedAnimal::PigZombieType || type==SpawnedAnimal::WitherSkeletonType)damage+=int(getEnchantment(Enchantment::Smite)*2.5f);
		if(type==SpawnedAnimal::CaveSpiderType)damage+=int(getEnchantment(Enchantment::BaneOfArthropods)*2.5f);
	}
	return damage;
}

bool ItemInstance::canDestroySpecial(Tile* tile_)
{
	return item && item->canDestroySpecial(tile_);
}

void ItemInstance::snap(Player*)
{
}

int ItemInstance::interactEnemy(Mob* mob, Player* player)
{
	return item->interactEnemy(this, mob, player), 0;
}

void ItemInstance::setDescriptionId(const std::string&)
{
}

int ItemInstance::releaseUsing(Player* player, int durationLeft)
{
	item->releaseUsing(this, player, durationLeft);
	return 0;
}

ItemInstance* ItemInstance::useTimeDepleted(Level* level, Player* player)
{
	return item->useTimeDepleted(this, level, player);
}

// ---------------------------------------------------------------------------
// Cloning / comparison
// ---------------------------------------------------------------------------

// _ZN12ItemInstance5cloneEPKS_ @ 0x26d8a4
ItemInstance* ItemInstance::clone() const
{
	return new ItemInstance(*this);
}

// _ZN12ItemInstance9cloneSafeEPKS_ @ 0x26d8c0
ItemInstance ItemInstance::cloneSafe(const ItemInstance* instance) const
{
	if (instance) {
		return ItemInstance(*instance);
	}
	return ItemInstance();
}

// _ZN12ItemInstance7matchesEPKS_S1_ @ 0x26d8f8
bool ItemInstance::matches(const ItemInstance* a, const ItemInstance* b)
{
	if (!a || !b) return false;
	if (a->getId() != b->getId()) return false;
	for(int i=1;i<int(Enchantment::Count);++i)if(a->getEnchantment(Enchantment(i))!=b->getEnchantment(Enchantment(i)))return false;
	if (a->customName!=b->customName) return false;
	if (b->isStackedByData() && a->auxValue != b->auxValue) return false;
	return true;
}

// _ZN12ItemInstance12matchesNullsEPKS_S1_ @ 0x26d924
bool ItemInstance::matchesNulls(const ItemInstance* a, const ItemInstance* b)
{
	bool aNull = !a || a->isNull();
	bool bNull = !b || b->isNull();
	if (bNull) return aNull;
	if (aNull) return false;
	return matches(a, b);
}

// ---------------------------------------------------------------------------
// NBT
// ---------------------------------------------------------------------------

// _ZN12ItemInstance4saveEv @ 0x26d954
CompoundTag ItemInstance::save() const
{
	CompoundTag tag;
	tag.putShort("id", (short)getId());
	tag.putByte("Count", (char)count);
	tag.putShort("Damage", (short)auxValue);
	if(!customName.empty()) tag.putString("ReCustomName",customName);
	if(unbreakingLevel) tag.putByte("ReUnbreaking",unbreakingLevel);
	if (enchantmentLevel) {
		tag.putByte("ReEnchantment",char(enchantment));
		tag.putByte("ReEnchantmentLevel",char(enchantmentLevel));
	}
	for(size_t i=1;i<additionalEnchantments.size();++i)if(additionalEnchantments[i])tag.putByte("ReEnchant"+std::to_string(i),additionalEnchantments[i]);
	return tag;
}

// _ZN12ItemInstance4loadERK11CompoundTag @ 0x26da7c
void ItemInstance::load(const CompoundTag& tag)
{
	_setItemImpl(this, (int)tag.getShort("id"));
	count = (uint8_t)tag.getByte("Count");
	auxValue = tag.getShort("Damage");
	customName=tag.getString("ReCustomName").substr(0,128);
	unbreakingLevel=std::clamp(int(tag.getByte("ReUnbreaking")),0,3);
	const int type=tag.getByte("ReEnchantment");
	enchantment=type>=1 && type<int(Enchantment::Count) && type!=int(Enchantment::Unbreaking) ? Enchantment(type) : Enchantment::None;
	enchantmentLevel=enchantment==Enchantment::None ? 0 : std::clamp(int(tag.getByte("ReEnchantmentLevel")),0,maxEnchantmentLevel(enchantment));
	additionalEnchantments.fill(0);
	for(size_t i=1;i<additionalEnchantments.size();++i)if(i!=size_t(enchantment) && i!=size_t(Enchantment::Unbreaking))additionalEnchantments[i]=std::clamp(int(tag.getByte("ReEnchant"+std::to_string(i))),0,maxEnchantmentLevel(Enchantment(i)));
}

int ItemInstance::maxEnchantmentLevel(Enchantment kind)
{
	switch(kind) {
	case Enchantment::Sharpness:case Enchantment::Efficiency:case Enchantment::Smite:case Enchantment::BaneOfArthropods:return 5;
	case Enchantment::Protection:case Enchantment::FeatherFalling:case Enchantment::FireProtection:case Enchantment::ProjectileProtection:case Enchantment::BlastProtection:return 4;
	case Enchantment::FireAspect:case Enchantment::Knockback:return 2;
	case Enchantment::Unbreaking:case Enchantment::Respiration:return 3;
	default:return 0;
	}
}
int ItemInstance::getEnchantment(Enchantment kind) const
{
	if(kind==Enchantment::Unbreaking)return unbreakingLevel;
	if(kind==enchantment)return enchantmentLevel;
	const auto i=size_t(kind);return i<additionalEnchantments.size()?additionalEnchantments[i]:0;
}
bool ItemInstance::hasEnchantments() const
{
	return enchantmentLevel || unbreakingLevel || std::any_of(additionalEnchantments.begin(),additionalEnchantments.end(),[](auto lvl){return lvl!=0;});
}
bool ItemInstance::combineEnchantment(Enchantment kind,int level)
{
	const auto limit=maxEnchantmentLevel(kind);if(level<=0 || level>limit)return false;
	const auto weapon=[](Enchantment e){return e==Enchantment::Sharpness || e==Enchantment::Smite || e==Enchantment::BaneOfArthropods;};
	const auto protection=[](Enchantment e){return e==Enchantment::Protection || e==Enchantment::FireProtection || e==Enchantment::ProjectileProtection || e==Enchantment::BlastProtection;};
	for(int i=1;i<int(additionalEnchantments.size());++i) {
		const auto existing=Enchantment(i);
		if(existing!=kind && getEnchantment(existing) && ((weapon(kind)&&weapon(existing)) || (protection(kind)&&protection(existing))))return false;
	}
	const int old=getEnchantment(kind),combined=std::min(limit,std::max(old,level)+(old==level));
	if(combined<=old)return false;
	if(kind==Enchantment::Unbreaking)unbreakingLevel=combined;
	else if(!enchantmentLevel || enchantment==kind){enchantment=kind;enchantmentLevel=combined;}
	else additionalEnchantments[size_t(kind)]=combined;
	return true;
}

// _ZN12ItemInstance7fromTagERK11CompoundTag @ 0x26db8c
ItemInstance* ItemInstance::fromTag(const CompoundTag& tag)
{
	ItemInstance* instance = new ItemInstance();
	instance->load(tag);
	if (!instance->item) {
		delete instance;
		return 0;
	}
	return instance;
}

// ---------------------------------------------------------------------------
// Queries
// ---------------------------------------------------------------------------

// _ZN12ItemInstance11isArmorItemEPKS_ @ 0x26dc3c
bool ItemInstance::isArmorItem(const ItemInstance* instance)
{
	return instance && instance->item && instance->item->isArmor();
}

// _ZN12ItemInstance6isItemEPKS_ @ 0x26dd04
bool ItemInstance::isItem(const ItemInstance* instance)
{
	return instance && instance->item;
}

// _ZN12ItemInstance16isLiquidClipItemEv @ 0x26de58
bool ItemInstance::isLiquidClipItem() const
{
	return item && item->isLiquidClipItem(auxValue);
}
