#ifndef NET_MINECRAFT_WORLD_ITEM__ITEMINSTANCE_H__
#define NET_MINECRAFT_WORLD_ITEM__ITEMINSTANCE_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_ItemInstance_part1.c (0.11.1).
//
// Layout (constructor init/_setItem writes these offsets):
//      0   uint8 count
//      1   padding
//      2   int16 auxValue
//      4   Item* item
//      8   Tile* tile
//      12  bool  valid / non-null flag
//      sizeof == 16 (operator new(0x10) in clone/fromTag)

#include <cstdint>
#include <string>
#include <array>

class Item;
class Tile;
class Player;
class Level;
class Mob;
class Entity;
class CompoundTag;
class TextureUVCoordinateSet;

class ItemInstance
{
public:
	ItemInstance();
	explicit ItemInstance(bool valid);
	ItemInstance(const Item* item);
	ItemInstance(const Item* item, int count);
	ItemInstance(const Item* item, int count, int auxValue);
	ItemInstance(const Tile* tile);
	ItemInstance(const Tile* tile, int count);
	ItemInstance(const Tile* tile, int count, int auxValue);
	ItemInstance(int id, int count, int auxValue);
	ItemInstance(const ItemInstance& rhs);
	ItemInstance& operator=(const ItemInstance& rhs);

	// _ZN12ItemInstance4initEiii @ 0x26c04c
	bool init(int id, int count, int auxValue);

	int getId() const;
	bool isNull() const;

	ItemInstance* setNull();
	ItemInstance* set(int count);
	ItemInstance* add(int amount);
	ItemInstance* remove(int amount);

	int16_t getAuxValue() const { return auxValue; }
	const TextureUVCoordinateSet* getIcon() const;
	ItemInstance* setAuxValue(int16_t value);

	int getMaxDamage() const;
	// _ZN12ItemInstance15getMaxStackSizeEv @ 0x26cd18
	int getMaxStackSize() const;
	bool isDamageableItem() const;
	bool isStackable() const;
	bool isStackedByData() const;

	// _ZN12ItemInstance11isStackableEPKS_S1_ @ 0x26c8f0
	static bool isStackable(const ItemInstance* a, const ItemInstance* b);

	// _ZN12ItemInstance5useOnEP6Playeriiiafff @ 0x26c810
	int useOn(Player* player, int x, int y, int z, int face,
	          float clickX, float clickY, float clickZ);

	// _ZN12ItemInstance15getDestroySpeedEP4Tile @ 0x26c844
	float getDestroySpeed(Tile* tile);

	// _ZN12ItemInstance3useER6Player @ 0x26c858
	int use(Player& player);

	// _ZN12ItemInstance9useAsFuelEv @ 0x26c994
	ItemInstance* useAsFuel();

	// _ZN12ItemInstance12hurtAndBreakEiP3Mob @ 0x26cdc8
	void hurtAndBreak(int amount, Mob* mob);

	int hurtEnemy(Mob* mob, Mob* attacker);
	int mineBlock(int tile, int x, int y, int z, Mob* miner);
	int getAttackDamage(Entity* entity);
	bool canDestroySpecial(Tile* tile);
	void snap(Player* player);
	int interactEnemy(Mob* mob, Player* player);
	void setDescriptionId(const std::string& id);

	// _ZN12ItemInstance5cloneEPKS_ @ 0x26d8a4
	ItemInstance* clone() const;
	// _ZN12ItemInstance9cloneSafeEPKS_ @ 0x26d8c0
	ItemInstance cloneSafe(const ItemInstance* instance) const;

	// _ZN12ItemInstance7matchesEPKS_S1_ @ 0x26d8f8
	static bool matches(const ItemInstance* a, const ItemInstance* b);
	// _ZN12ItemInstance12matchesNullsEPKS_S1_ @ 0x26d924
	static bool matchesNulls(const ItemInstance* a, const ItemInstance* b);

	// _ZN12ItemInstance4saveEv @ 0x26d954
	CompoundTag save() const;
	// _ZN12ItemInstance4loadERK11CompoundTag @ 0x26da7c
	void load(const CompoundTag& tag);
	// _ZN12ItemInstance7fromTagERK11CompoundTag @ 0x26db8c
	static ItemInstance* fromTag(const CompoundTag& tag);

	int releaseUsing(Player* player, int durationLeft);
	ItemInstance* useTimeDepleted(Level* level, Player* player);

	// _ZN12ItemInstance11isArmorItemEPKS_ @ 0x26dc3c
	static bool isArmorItem(const ItemInstance* instance);
	// _ZN12ItemInstance6isItemEPKS_ @ 0x26dd04
	static bool isItem(const ItemInstance* instance);
	// _ZN12ItemInstance16isLiquidClipItemEv @ 0x26de58
	bool isLiquidClipItem() const;

	// ---- data --------------------------------------------------------------
	uint8_t count;     // 0
	int16_t auxValue;  // 2
	Item* item;        // 4
	Tile* tile;        // 8
	bool valid;        // 12
	enum class Enchantment : uint8_t { None, Sharpness, Efficiency, Protection, Unbreaking, Smite, BaneOfArthropods, FireAspect, FeatherFalling, FireProtection, ProjectileProtection, BlastProtection, Knockback, Respiration, Count };
	Enchantment enchantment = Enchantment::None;
	uint8_t enchantmentLevel = 0;
	std::string customName;
	uint8_t unbreakingLevel=0;
	std::array<uint8_t,static_cast<unsigned>(Enchantment::Count)> additionalEnchantments{};
	int getEnchantment(Enchantment kind) const;
	bool combineEnchantment(Enchantment kind,int level);
	static int maxEnchantmentLevel(Enchantment kind);
	bool hasEnchantments() const;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__ITEMINSTANCE_H__*/
