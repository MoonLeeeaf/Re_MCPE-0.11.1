#ifndef NET_MINECRAFT_WORLD_ITEM__ITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__ITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_Item_part1.c (0.11.1) with the 0.6.1 item source
// as reference.
//
// Layout from _ZN4ItemC2Ei @ 0x264160:
//      0   vptr
//      4   uint8 maxStackSize             (default 64)
//      8   std::string iconFile           ("items-opaque.png")
//      12  int   iconFrame                (default 1)
//      16  uint8 flag16                   (default 1)
//      18  short id                       (constructor argument + 256)
//      20  short maxDamage
//      24  TextureUVCoordinateSet icon
//      56  int   category                 (default 2)
//      60  bool  _handEquipped
//      61  bool  _isStackedByData
//      64  int   field64                  (0)
//      68  std::string descriptionId
//
// ABI note: 0.11.1 used the old 4-byte COW std::string; the host/NDK libc++
// string is larger, so absolute offsets after +8 change while the field order
// is preserved.

#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "../../client/renderer/TextureUVCoordinateSet.h"
#include "../../util/Random.h"

class ItemInstance;
class TextureAtlas;
class TextureAtlasTextureItem;
class Player;
class Level;
class Tile;
class Mob;
class Entity;

class Item
{
public:
	class Tier
	{
	public:
		Tier(int level_, int uses_, float speed_, int damage_)
			: level(level_),
			  uses(uses_),
			  speed(speed_),
			  damage(damage_)
		{
		}

		int getLevel() const { return level; }
		int getUses() const { return uses; }
		float getSpeed() const { return speed; }
		int getAttackDamageBonus() const { return damage; }

		static const Tier WOOD;
		static const Tier STONE;
		static const Tier IRON;
		static const Tier DIAMOND;
		static const Tier GOLD;

		int level;
		int uses;
		float speed;
		int damage;
	};

	static const int MAX_STACK_SIZE = 64;
	static const int MAX_ITEMS = 0x4f00;
	static const int ICON_COLUMNS = 16;
	static const std::string ICON_DESCRIPTION_PREFIX;

	static Item* items[MAX_ITEMS];
	static std::shared_ptr<TextureAtlas> _itemTextureAtlas;
	static std::vector<ItemInstance*> creativeList;
	static Random random;

	static void initItems();
	static void teardownItems();

	// _ZN4ItemC2Ei @ 0x264160
	Item(int id);
	virtual ~Item();

	// ---- virtual interface -------------------------------------------------
	// _ZN4Item15getMaxStackSizeEPK12ItemInstance @ 0x252134
	virtual int getMaxStackSize(const ItemInstance* instance);

	// _ZN4Item15setMaxStackSizeEh @ 0x252138
	virtual Item* setMaxStackSize(uint8_t max);

	// _ZN4Item13canBeDepletedEv @ 0x25213c
	virtual bool canBeDepleted();

	// _ZN4Item7setIconE22TextureUVCoordinateSet @ 0x252154
	virtual Item* setIcon(TextureUVCoordinateSet icon);

	// _ZN4Item7setIconERKSsi @ 0x264420
	virtual Item* setIcon(const std::string& name, int index);
	virtual const TextureUVCoordinateSet& getIconForData(int) const { return icon; }

	// _ZN4Item3useER12ItemInstanceR6Player @ 0x252180
	virtual int use(ItemInstance& instance, Player& player);

	// _ZN4Item5useOnEP12ItemInstanceP6Playeriiiafff @ 0x252184
	virtual int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	                  int face, float clickX, float clickY, float clickZ);
	// Whether this variant is a placement item. useOn checks the actual target.
	virtual bool isPlaceable(int) const { return false; }

	// _ZN4Item12releaseUsingEP12ItemInstanceP6Playeri @ 0x252190
	virtual void releaseUsing(ItemInstance* instance, Player* player, int durationLeft);

	// _ZN4Item15getDestroySpeedEP12ItemInstanceP4Tile @ 0x252194
	virtual float getDestroySpeed(ItemInstance* instance, Tile* tile);

	// _ZN4Item12getMaxDamageEv @ 0x25221c
	virtual int getMaxDamage();

	// _ZN4Item15getAttackDamageEP6Entity @ 0x252224
	virtual int getAttackDamage(Entity* entity);

	// _ZN4Item9hurtEnemyEP12ItemInstanceP3MobS3_ @ 0x252228
	virtual void hurtEnemy(ItemInstance* instance, Mob* mob, Mob* attacker);

	// _ZN4Item13interactEnemyEP12ItemInstanceP3MobP6Player @ 0x25222c
	virtual void interactEnemy(ItemInstance* instance, Mob* mob, Player* player);

	// _ZN4Item9mineBlockEP12ItemInstanceiiiiP3Mob @ 0x252230
	virtual int mineBlock(ItemInstance* instance, int tile, int x, int y, int z,
	                      Mob* miner);

	// _ZN4Item12handEquippedEv @ 0x252234
	virtual Item* handEquipped();

	virtual bool isHandEquipped() const;

	virtual int getLevelDataForAuxValue(int auxValue);
	virtual bool isStackedByData() const;
	virtual bool canDestroySpecial(Tile* tile) const;

	// _ZN4Item15useTimeDepletedEP12ItemInstanceP5LevelP6Player @ 0x26d270
	virtual ItemInstance* useTimeDepleted(ItemInstance* instance, Level* level,
	                                      Player* player);

	virtual bool isFood() const;
	virtual bool isArmor() const;
	virtual bool isLiquidClipItem(int auxValue) const;

	// _ZN4Item9setNameIDERKSs @ 0x259a30
	virtual Item* setDescriptionId(const std::string& name);
	virtual const std::string& getDescriptionId() const;
	virtual const std::string& getDescriptionId(const ItemInstance* instance) const;

	// ---- non-virtual helpers ----------------------------------------------
	int getId() const { return id; }
	Item* setCategory(int category);

	// _ZN4Item16setStackedByDataEb @ 0x2643dc
	Item* setStackedByData(bool value);
	// _ZN4Item12setMaxDamageEi @ 0x2643e4
	Item* setMaxDamage(int value);

	// _ZN4Item9_textMatchERKSsS1_b @ 0x26445c
	static bool _textMatch(const std::string& a, const std::string& b, bool ignoreCase);

	// _ZN4Item15setTextureAtlasESt10shared_ptrI12TextureAtlasE @ 0x2640a4
	static void setTextureAtlas(std::shared_ptr<TextureAtlas> atlas);

	// _ZN4Item25getTextureUVCoordinateSetERKSsi @ 0x2643e8
	static TextureUVCoordinateSet getTextureUVCoordinateSet(const std::string& name, int index);

	// _ZN4Item14getTextureItemERKSs @ 0x264444
	static TextureAtlasTextureItem getTextureItem(const std::string& name);

	// _ZN4Item11getIDByNameERKSsb @ 0x26d280
	static int getIDByName(const std::string& name, bool unknown);

	// _ZN4Item15addCreativeItemEss @ 0x2745fc
	static void addCreativeItem(short id, short aux);
	static void addCreativeItem(Tile* tile);
	static void addCreativeItem(Item* item);
	static void addCreativeItem(Tile* tile, int auxValue);
	static void addCreativeItem(Item* item, int auxValue);
	static void initCreativeItems();

	// ---- data --------------------------------------------------------------
	uint8_t maxStackSize;                // 4
	std::string iconFile;                // 8
	int iconFrame;                       // 12
	uint8_t flag16;                      // 16
	short id;                            // 18
	short maxDamage;                     // 20
	TextureUVCoordinateSet icon;         // 24
	int category;                        // 56
	bool _handEquipped;                  // 60
	bool _isStackedByData;               // 61
	int field64;                         // 64
	std::string descriptionId;           // 68

	// ---- static item pointers (class_Item_part1.c DATA) --------------------
	static Item* apple; static Item* arrow; static Item* bed;
	static Item* beef_cooked; static Item* beef_raw; static Item* beetroot;
	static Item* beetrootSoup; static Item* boat; static Item* bone;
	static Item* book; static Item* boots_chain; static Item* boots_cloth;
	static Item* boots_diamond; static Item* boots_gold; static Item* boots_iron;
	static Item* bow; static Item* bowl; static Item* bread;
	static Item* brick; static Item* bucket; static Item* cake;
	static Item* camera; static Item* carrot; static Item* chestplate_chain;
	static Item* chestplate_cloth; static Item* chestplate_diamond; static Item* chestplate_gold;
	static Item* chestplate_iron; static Item* chicken_cooked; static Item* chicken_raw;
	static Item* clay; static Item* clock; static Item* coal;
	static Item* compass; static Item* cookie; static Item* diamond;
	static Item* door_iron; static Item* door_wood; static Item* dye_powder;
	static Item* egg; static Item* emerald; static Item* feather;
	static Item* fish_cooked; static Item* fishingRod; static Item* fish_raw;
	static Item* flint; static Item* flintAndSteel; static Item* goldIngot;
	static Item* hatchet_diamond; static Item* hatchet_gold; static Item* hatchet_iron;
	static Item* hatchet_stone; static Item* hatchet_wood; static Item* helmet_chain;
	static Item* helmet_cloth; static Item* helmet_diamond; static Item* helmet_gold;
	static Item* helmet_iron; static Item* hoe_diamond; static Item* hoe_gold;
	static Item* hoe_iron; static Item* hoe_stone; static Item* hoe_wood;
	static Item* ironIngot; static Item* leather; static Item* leggings_chain;
	static Item* leggings_cloth; static Item* leggings_diamond; static Item* leggings_gold;
	static Item* leggings_iron; static Item* magma_cream; static Item* melon;
	static Item* minecart; static Item* minecartChest; static Item* mobPlacer; static Item* mushroomStew;
	static Item* netherbrick; static Item* netherQuartz; static Item* painting;
	static Item* paper; static Item* pickAxe_diamond; static Item* pickAxe_gold;
	static Item* pickAxe_iron; static Item* pickAxe_stone; static Item* pickAxe_wood;
	static Item* porkChop_cooked; static Item* porkChop_raw; static Item* potato;
	static Item* potatoBaked; static Item* pumpkinPie; static Item* redStone;
	static Item* reeds; static Item* rotten_flesh; static Item* saddle;
	static Item* nameTag;
	static Item* repeater; static Item* comparator;
	static Item* seeds_beetroot; static Item* seeds_melon; static Item* seeds_pumpkin;
	static Item* seeds_wheat; static Item* shears; static Item* shovel_diamond;
	static Item* shovel_gold; static Item* shovel_iron; static Item* shovel_stone;
	static Item* shovel_wood; static Item* sign; static Item* slimeBall;
	static Item* snowBall; static Item* stick; static Item* string;
	static Item* sugar; static Item* sulphur; static Item* sword_diamond;
	static Item* sword_gold; static Item* sword_iron; static Item* sword_stone;
	static Item* sword_wood; static Item* wheat; static Item* yellowDust;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__ITEM_H__*/
