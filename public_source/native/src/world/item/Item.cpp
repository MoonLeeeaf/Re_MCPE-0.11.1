#include "Item.h"
#include "PotionItem.h"
#include "EnchantedBookItem.h"

#include "ItemInstance.h"
#include "ArmorItem.h"
#include "BedItem.h"
#include "BoatItem.h"
#include "BowItem.h"
#include "BowlFoodItem.h"
#include "BucketItem.h"
#include "ClockItem.h"
#include "CompassItem.h"
#include "DoorItem.h"
#include "DyePowderItem.h"
#include "EggItem.h"
#include "FishingRodItem.h"
#include "FishItem.h"
#include "FlintAndSteelItem.h"
#include "FoodItem.h"
#include "HangingEntityItem.h"
#include "HatchetItem.h"
#include "HoeItem.h"
#include "MinecartItem.h"
#include "MonsterPlacerItem.h"
#include "PickaxeItem.h"
#include "RedStoneDustItem.h"
#include "../level/tile/DiodeTile.h"
#include "SaddleItem.h"
#include "SeedFoodItem.h"
#include "SeedItem.h"
#include "ShearsItem.h"
#include "ShovelItem.h"
#include "SignItem.h"
#include "SnowballItem.h"
#include "TilePlanterItem.h"
#include "WeaponItem.h"
#include "../level/tile/Tile.h"
#include "../level/material/Material.h"
#include "../../client/renderer/TextureAtlas.h"
#include "../../client/renderer/TextureAtlasTextureItem.h"

#include <algorithm>
#include <cctype>
#include <cstdio>

// ---------------------------------------------------------------------------
// Static constants / storage
// ---------------------------------------------------------------------------

const std::string Item::ICON_DESCRIPTION_PREFIX("item.");

Item* Item::items[Item::MAX_ITEMS] = { 0 };

std::shared_ptr<TextureAtlas> Item::_itemTextureAtlas;
std::vector<ItemInstance*> Item::creativeList;
Random Item::random;

const Item::Tier Item::Tier::WOOD(0, 59, 2.0f, 0);
const Item::Tier Item::Tier::STONE(1, 131, 4.0f, 1);
const Item::Tier Item::Tier::IRON(2, 250, 6.0f, 2);
const Item::Tier Item::Tier::DIAMOND(3, 1561, 8.0f, 3);
const Item::Tier Item::Tier::GOLD(0, 32, 12.0f, 0);

Item* Item::apple = 0;
Item* Item::arrow = 0;
Item* Item::bed = 0;
Item* Item::beef_cooked = 0;
Item* Item::beef_raw = 0;
Item* Item::beetroot = 0;
Item* Item::beetrootSoup = 0;
Item* Item::boat = 0;
Item* Item::bone = 0;
Item* Item::book = 0;
Item* Item::boots_chain = 0;
Item* Item::boots_cloth = 0;
Item* Item::boots_diamond = 0;
Item* Item::boots_gold = 0;
Item* Item::boots_iron = 0;
Item* Item::bow = 0;
Item* Item::bowl = 0;
Item* Item::bread = 0;
Item* Item::brick = 0;
Item* Item::bucket = 0;
Item* Item::cake = 0;
Item* Item::camera = 0;
Item* Item::carrot = 0;
Item* Item::chestplate_chain = 0;
Item* Item::chestplate_cloth = 0;
Item* Item::chestplate_diamond = 0;
Item* Item::chestplate_gold = 0;
Item* Item::chestplate_iron = 0;
Item* Item::chicken_cooked = 0;
Item* Item::chicken_raw = 0;
Item* Item::clay = 0;
Item* Item::clock = 0;
Item* Item::coal = 0;
Item* Item::compass = 0;
Item* Item::cookie = 0;
Item* Item::diamond = 0;
Item* Item::door_iron = 0;
Item* Item::door_wood = 0;
Item* Item::dye_powder = 0;
Item* Item::egg = 0;
Item* Item::emerald = 0;
Item* Item::feather = 0;
Item* Item::fish_cooked = 0;
Item* Item::fishingRod = 0;
Item* Item::fish_raw = 0;
Item* Item::flint = 0;
Item* Item::flintAndSteel = 0;
Item* Item::goldIngot = 0;
Item* Item::hatchet_diamond = 0;
Item* Item::hatchet_gold = 0;
Item* Item::hatchet_iron = 0;
Item* Item::hatchet_stone = 0;
Item* Item::hatchet_wood = 0;
Item* Item::helmet_chain = 0;
Item* Item::helmet_cloth = 0;
Item* Item::helmet_diamond = 0;
Item* Item::helmet_gold = 0;
Item* Item::helmet_iron = 0;
Item* Item::hoe_diamond = 0;
Item* Item::hoe_gold = 0;
Item* Item::hoe_iron = 0;
Item* Item::hoe_stone = 0;
Item* Item::hoe_wood = 0;
Item* Item::ironIngot = 0;
Item* Item::leather = 0;
Item* Item::leggings_chain = 0;
Item* Item::leggings_cloth = 0;
Item* Item::leggings_diamond = 0;
Item* Item::leggings_gold = 0;
Item* Item::leggings_iron = 0;
Item* Item::magma_cream = 0;
Item* Item::melon = 0;
Item* Item::minecart = 0;
Item* Item::minecartChest = 0;
Item* Item::mobPlacer = 0;
Item* Item::mushroomStew = 0;
Item* Item::netherbrick = 0;
Item* Item::netherQuartz = 0;
Item* Item::painting = 0;
Item* Item::paper = 0;
Item* Item::pickAxe_diamond = 0;
Item* Item::pickAxe_gold = 0;
Item* Item::pickAxe_iron = 0;
Item* Item::pickAxe_stone = 0;
Item* Item::pickAxe_wood = 0;
Item* Item::porkChop_cooked = 0;
Item* Item::porkChop_raw = 0;
Item* Item::potato = 0;
Item* Item::potatoBaked = 0;
Item* Item::pumpkinPie = 0;
Item* Item::redStone = 0;
Item* Item::repeater = nullptr;
Item* Item::comparator = nullptr;
Item* Item::reeds = 0;
Item* Item::rotten_flesh = 0;
Item* Item::saddle = 0;
Item* Item::nameTag = nullptr;
Item* Item::seeds_beetroot = 0;
Item* Item::seeds_melon = 0;
Item* Item::seeds_pumpkin = 0;
Item* Item::seeds_wheat = 0;
Item* Item::shears = 0;
Item* Item::shovel_diamond = 0;
Item* Item::shovel_gold = 0;
Item* Item::shovel_iron = 0;
Item* Item::shovel_stone = 0;
Item* Item::shovel_wood = 0;
Item* Item::sign = 0;
Item* Item::slimeBall = 0;
Item* Item::snowBall = 0;
Item* Item::stick = 0;
Item* Item::string = 0;
Item* Item::sugar = 0;
Item* Item::sulphur = 0;
Item* Item::sword_diamond = 0;
Item* Item::sword_gold = 0;
Item* Item::sword_iron = 0;
Item* Item::sword_stone = 0;
Item* Item::sword_wood = 0;
Item* Item::wheat = 0;
Item* Item::yellowDust = 0;

// ---------------------------------------------------------------------------
// Construction
// ---------------------------------------------------------------------------

// _ZN4ItemC2Ei @ 0x264160
Item::Item(int id_)
	: maxStackSize(MAX_STACK_SIZE),
	  iconFile("items-opaque.png"),
	  iconFrame(1),
	  flag16(1),
	  id((short)(id_ + 256)),
	  maxDamage(0),
	  icon(),
	  category(2),
	  _handEquipped(false),
	  _isStackedByData(false),
	  field64(0),
	  descriptionId()
{
	if (Item::items[this->id]) {
		printf("Item conflict id @ %d! Id already used\n", (int)this->id);
	}
	Item::items[this->id] = this;
}

Item::~Item()
{
}

// ---------------------------------------------------------------------------
// Virtual defaults
// ---------------------------------------------------------------------------

// _ZN4Item15getMaxStackSizeEPK12ItemInstance @ 0x252134
int Item::getMaxStackSize(const ItemInstance*)
{
	return maxStackSize;
}

// _ZN4Item15setMaxStackSizeEh @ 0x252138
Item* Item::setMaxStackSize(uint8_t max)
{
	maxStackSize = max;
	return this;
}

// _ZN4Item13canBeDepletedEv @ 0x25213c
bool Item::canBeDepleted()
{
	return maxDamage > 0 && !_isStackedByData;
}

// _ZN4Item7setIconE22TextureUVCoordinateSet @ 0x252154
Item* Item::setIcon(TextureUVCoordinateSet icon_)
{
	icon = icon_;
	return this;
}

// _ZN4Item7setIconERKSsi @ 0x264420
Item* Item::setIcon(const std::string& name, int index)
{
	icon = getTextureUVCoordinateSet(name, index);
	return this;
}

// _ZN4Item3useER12ItemInstanceR6Player @ 0x252180
int Item::use(ItemInstance&, Player&)
{
	return 0;
}

// _ZN4Item5useOnEP12ItemInstanceP6Playeriiiafff @ 0x252184
int Item::useOn(ItemInstance*, Player*, int, int, int, int, float, float, float)
{
	return 0;
}

void Item::releaseUsing(ItemInstance*, Player*, int)
{
}

// _ZN4Item15getDestroySpeedEP12ItemInstanceP4Tile @ 0x252194
float Item::getDestroySpeed(ItemInstance*, Tile*)
{
	return 1.0f;
}

// _ZN4Item12getMaxDamageEv @ 0x25221c
int Item::getMaxDamage()
{
	return maxDamage;
}

// _ZN4Item15getAttackDamageEP6Entity @ 0x252224
int Item::getAttackDamage(Entity*)
{
	return 1;
}

void Item::hurtEnemy(ItemInstance*, Mob*, Mob*)
{
}

void Item::interactEnemy(ItemInstance*, Mob*, Player*)
{
}

int Item::mineBlock(ItemInstance*, int, int, int, int, Mob*)
{
	return 0;
}

// _ZN4Item12handEquippedEv @ 0x252234
Item* Item::handEquipped()
{
	_handEquipped = true;
	return this;
}

bool Item::isHandEquipped() const
{
	return _handEquipped;
}

int Item::getLevelDataForAuxValue(int)
{
	return 0;
}

bool Item::isStackedByData() const
{
	return _isStackedByData;
}

bool Item::canDestroySpecial(Tile*) const
{
	return false;
}

ItemInstance* Item::useTimeDepleted(ItemInstance* instance, Level*, Player*)
{
	return instance;
}

bool Item::isFood() const
{
	return false;
}

bool Item::isArmor() const
{
	return false;
}

bool Item::isLiquidClipItem(int) const
{
	return false;
}

// _ZN4Item9setNameIDERKSs @ 0x259a30
Item* Item::setDescriptionId(const std::string& name)
{
	descriptionId = ICON_DESCRIPTION_PREFIX + name;
	return this;
}

const std::string& Item::getDescriptionId() const
{
	return descriptionId;
}

const std::string& Item::getDescriptionId(const ItemInstance*) const
{
	return descriptionId;
}

Item* Item::setCategory(int category_)
{
	category = category_;
	return this;
}

// _ZN4Item16setStackedByDataEb @ 0x2643dc
Item* Item::setStackedByData(bool value)
{
	_isStackedByData = value;
	return this;
}

// _ZN4Item12setMaxDamageEi @ 0x2643e4
Item* Item::setMaxDamage(int value)
{
	maxDamage = (short)value;
	return this;
}

// ---------------------------------------------------------------------------
// Texture helpers
// ---------------------------------------------------------------------------

// _ZN4Item9_textMatchERKSsS1_b @ 0x26445c
bool Item::_textMatch(const std::string& a, const std::string& b, bool ignoreCase)
{
	if (!ignoreCase) {
		return a == b;
	}
	if (a.size() != b.size()) {
		return false;
	}
	for (size_t i = 0; i < a.size(); ++i) {
		if (std::tolower((unsigned char)a[i]) != std::tolower((unsigned char)b[i])) {
			return false;
		}
	}
	return true;
}

// _ZN4Item15setTextureAtlasESt10shared_ptrI12TextureAtlasE @ 0x2640a4
void Item::setTextureAtlas(std::shared_ptr<TextureAtlas> atlas)
{
	_itemTextureAtlas = atlas;
}

// _ZN4Item25getTextureUVCoordinateSetERKSsi @ 0x2643e8
TextureUVCoordinateSet Item::getTextureUVCoordinateSet(const std::string& name, int index)
{
	TextureAtlasTextureItem item = getTextureItem(name);
	return item[index];
}

// _ZN4Item14getTextureItemERKSs @ 0x264444
TextureAtlasTextureItem Item::getTextureItem(const std::string& name)
{
	return TextureAtlas::getTextureItem(_itemTextureAtlas, name);
}

// _ZN4Item11getIDByNameERKSsb @ 0x26d280
int Item::getIDByName(const std::string& name, bool unknown)
{
	for (int i = 0; i < MAX_ITEMS; ++i) {
		Item* item = Item::items[i];
		if (!item) continue;
		if (_textMatch(item->descriptionId, name, unknown)) {
			return (int)item->id;
		}
	}
	return 0;
}

// ---------------------------------------------------------------------------
// Creative list
// ---------------------------------------------------------------------------

// _ZN4Item15addCreativeItemEss @ 0x2745fc
void Item::addCreativeItem(short id_, short aux)
{
	creativeList.push_back(new ItemInstance((int)id_, 1, aux));
}

// _ZN4Item15addCreativeItemEP4Tiles @ 0x274644
void Item::addCreativeItem(Tile* tile)
{
	creativeList.push_back(new ItemInstance(tile));
}

// _ZN4Item15addCreativeItemEPS_s @ 0x274690
void Item::addCreativeItem(Item* item)
{
	creativeList.push_back(new ItemInstance(item));
}

void Item::addCreativeItem(Tile* tile, int auxValue)
{
	if (!tile || Tile::tiles[tile->id] != tile || !Item::items[tile->id] ||
	    tile == Tile::info_updateGame1 || tile == Tile::info_updateGame2 || tile == Tile::info_reserved6) return;
	creativeList.push_back(new ItemInstance(tile, 1, auxValue));
}

void Item::addCreativeItem(Item* item, int auxValue)
{
	creativeList.push_back(new ItemInstance(item, 1, auxValue));
}

// _ZN4Item17initCreativeItemsEv @ 0x2746dc
void Item::initCreativeItems()
{
	creativeList.clear();

	addCreativeItem(Tile::rail, 0);
	addCreativeItem(Tile::goldenRail, 0);
	addCreativeItem(Tile::detectorRail, 0);
	addCreativeItem(Tile::activatorRail, 0);
	addCreativeItem(Tile::stoneBrick, 0);
	for (int i = 0; i < 4; ++i) addCreativeItem(Tile::stoneBrickSmooth, i);
	addCreativeItem(Tile::mossStone, 0);
	for (int i = 0; i < 6; ++i) addCreativeItem(Tile::wood, i);
	addCreativeItem(Tile::redBrick, 0);
	for (int i = 0; i < 7; ++i) addCreativeItem(Tile::rock, i);
	addCreativeItem(Tile::dirt, 0);
	addCreativeItem(Tile::podzol, 0);
	addCreativeItem(Tile::grass, 0);
	addCreativeItem(Tile::mycelium, 0);
	addCreativeItem(Tile::clay, 0);
	addCreativeItem(Tile::hardenedClay, 0);
	for (int i = 0; i < 16; ++i) addCreativeItem(Tile::stainedClay, i);
	addCreativeItem(Tile::sandStone, 0);
	addCreativeItem(Tile::sandStone, 1);
	addCreativeItem(Tile::sandStone, 2);
	addCreativeItem(Tile::sand, 0);
	addCreativeItem(Tile::sand, 1);
	addCreativeItem(Tile::gravel, 0);
	addCreativeItem(Tile::cobbleWall, 0);
	addCreativeItem(Tile::cobbleWall, 1);
	for (int i = 0; i < 4; ++i) addCreativeItem(Tile::log, i);
	addCreativeItem(Tile::log2, 0);
	addCreativeItem(Tile::log2, 1);
	addCreativeItem(Tile::netherBrick, 0);
	addCreativeItem(Tile::netherFence, 0);
	addCreativeItem(Tile::netherrack, 0);
	addCreativeItem(Tile::unbreakable, 0);
	addCreativeItem(Tile::stairs_stone, 0);
	addCreativeItem(Tile::stairs_wood, 0);
	addCreativeItem(Tile::woodStairsDark, 0);
	addCreativeItem(Tile::woodStairsBirch, 0);
	addCreativeItem(Tile::woodStairsJungle, 0);
	addCreativeItem(Tile::woodStairsAcacia, 0);
	addCreativeItem(Tile::woodStairsBigOak, 0);
	addCreativeItem(Tile::stairs_brick, 0);
	addCreativeItem(Tile::stairs_sandStone, 0);
	addCreativeItem(Tile::stairs_stoneBrickSmooth, 0);
	addCreativeItem(Tile::stairs_netherBricks, 0);
	addCreativeItem(Tile::stairs_quartz, 0);
	addCreativeItem(Tile::stoneSlabHalf, 0);
	addCreativeItem(Tile::stoneSlabHalf, 1);
	addCreativeItem(Tile::waterlily, 0);
	for (int i = 0; i < 6; ++i) addCreativeItem(Tile::woodSlabHalf, i);
	addCreativeItem(Tile::stoneSlabHalf, 3);
	addCreativeItem(Tile::stoneSlabHalf, 4);
	addCreativeItem(Tile::stoneSlabHalf, 5);
	addCreativeItem(Tile::stoneSlabHalf, 6);
	addCreativeItem(Tile::quartzBlock, 0);
	addCreativeItem(Tile::quartzBlock, 2);
	addCreativeItem(Tile::quartzBlock, 1);
	addCreativeItem(Tile::coalOre, 0);
	addCreativeItem(Tile::ironOre, 0);
	addCreativeItem(Tile::goldOre, 0);
	addCreativeItem(Tile::diamondOre, 0);
	addCreativeItem(Tile::lapisOre, 0);
	addCreativeItem(Tile::redStoneOre, 0);
	addCreativeItem(Tile::emeraldOre, 0);
	addCreativeItem(Tile::goldBlock, 0);
	addCreativeItem(Tile::ironBlock, 0);
	addCreativeItem(Tile::diamondBlock, 0);
	addCreativeItem(Tile::lapisBlock, 0);
	addCreativeItem(Tile::coalBlock, 0);
	addCreativeItem(Tile::emeraldBlock, 0);
	addCreativeItem(Tile::redstoneBlock, 0);
	addCreativeItem(Tile::lever, 0);
	addCreativeItem(Tile::stoneButton, 0);
	addCreativeItem(Tile::woodButton, 0);
	addCreativeItem(Tile::redstoneLamp, 0);
	addCreativeItem(Tile::redstoneTorch, 0);
	addCreativeItem(Item::repeater, 0);
	addCreativeItem(Item::comparator, 0);
	addCreativeItem(Tile::piston, 0);
	addCreativeItem(Tile::stickyPiston, 0);
	addCreativeItem(Tile::dropper, 0);
	addCreativeItem(Tile::observer, 0);
	addCreativeItem(Tile::obsidian, 0);
	addCreativeItem(Tile::ice, 0);
	addCreativeItem(Tile::snow, 0);
	addCreativeItem(Tile::topSnow, 0);
	addCreativeItem(Tile::glass, 0);
	addCreativeItem(Tile::lightGem, 0);
	addCreativeItem(Tile::vine, 0);
	addCreativeItem(Tile::netherReactor, 0);
	addCreativeItem(Tile::ladder, 0);
	addCreativeItem(Tile::sponge, 0);
	addCreativeItem(Tile::torch, 0);
	addCreativeItem(Tile::thinGlass, 0);
	addCreativeItem(Item::bucket, 0);
	addCreativeItem(Item::bucket, 1);
	addCreativeItem(Item::bucket, Tile::water->id);
	addCreativeItem(Item::bucket, Tile::lava->id);
	addCreativeItem(Item::door_wood, 0);
	addCreativeItem(Item::door_iron, 0);
	addCreativeItem(Tile::stonePressurePlate, 0);
	addCreativeItem(Tile::woodPressurePlate, 0);
	addCreativeItem(Tile::trapdoor, 0);
	addCreativeItem(Tile::ironTrapdoor, 0);
	for (int i = 0; i < 6; ++i) addCreativeItem(Tile::fence, i);
	addCreativeItem(Tile::fenceGateOak, 0);
	addCreativeItem(Tile::fenceGateSpruce, 0);
	addCreativeItem(Tile::fenceGateBirch, 0);
	addCreativeItem(Tile::fenceGateJungle, 0);
	addCreativeItem(Tile::fenceGateAcacia, 0);
	addCreativeItem(Tile::fenceGateBigOak, 0);
	addCreativeItem(Tile::ironFence, 0);
	addCreativeItem(Item::bed, 0);
	addCreativeItem(Tile::bookshelf, 0);
	addCreativeItem(Item::painting, 0);
	addCreativeItem(Tile::workBench, 0);
	addCreativeItem(Tile::stonecutterBench, 0);
	addCreativeItem(Tile::chest, 0);
	addCreativeItem(Tile::furnace, 0);
	addCreativeItem(Tile::tnt, 0);
	addCreativeItem(Tile::endStone, 0);
	addCreativeItem(Tile::endPortalFrame, 0);
	addCreativeItem(Tile::yellowFlower, 0);
	for (int i = 0; i < 9; ++i) addCreativeItem(Tile::redFlower, i);
	for (int i = 0; i < 6; ++i) addCreativeItem(Tile::doublePlant, i);
	addCreativeItem(Tile::brownMushroom, 0);
	addCreativeItem(Tile::redMushroom, 0);
	addCreativeItem(Tile::brownMushroomBlock, 5);
	addCreativeItem(Tile::redMushroomBlock, 5);
	addCreativeItem(Tile::brownMushroomBlock, 0);
	addCreativeItem(Tile::brownMushroomBlock, 6);
	addCreativeItem(Tile::cactus, 0);
	addCreativeItem(Tile::melon, 0);
	addCreativeItem(Tile::pumpkin, 0);
	addCreativeItem(Tile::litPumpkin, 0);
	addCreativeItem(Tile::web, 0);
	addCreativeItem(Tile::hayBlock, 0);
	addCreativeItem(Item::reeds, 0);
	addCreativeItem(Item::wheat, 0);
	addCreativeItem(Tile::tallgrass, 1);
	addCreativeItem(Tile::tallgrass, 2);
	addCreativeItem(Tile::deadBush, 0);
	for (int i = 0; i < 6; ++i) addCreativeItem(Tile::sapling, i);
	for (int i = 0; i < 4; ++i) addCreativeItem(Tile::leaves, i);
	addCreativeItem(Tile::leaves2, 0);
	addCreativeItem(Tile::leaves2, 1);
	addCreativeItem(Item::seeds_wheat, 0);
	addCreativeItem(Item::seeds_pumpkin, 0);
	addCreativeItem(Item::seeds_melon, 0);
	addCreativeItem(Item::carrot, 0);
	addCreativeItem(Item::potato, 0);
	addCreativeItem(Item::seeds_beetroot, 0);
	addCreativeItem(Item::cake, 0);
	addCreativeItem(Item::egg, 0);
	addCreativeItem(Item::bow, 0);
	addCreativeItem(Item::fishingRod, 0);
	addCreativeItem(Item::flintAndSteel, 0);
	addCreativeItem(Item::shears, 0);
	addCreativeItem(Item::nameTag, 0);
	addCreativeItem(Item::sign, 0);
	addCreativeItem(Item::clock, 0);
	addCreativeItem(Item::compass, 0);
	addCreativeItem(Item::minecart, 0);
	addCreativeItem(Item::minecartChest, 0);
	// Keep only the standard boat until material packs can supply variant icons.
	// for (int wood=0;wood<6;++wood) addCreativeItem(Item::boat,wood);
	addCreativeItem(Item::boat,0);
	addCreativeItem(Item::bone, 0);
	addCreativeItem(Item::redStone, 0);
	addCreativeItem(Item::beef_raw, 0);
	addCreativeItem(Item::bowl, 0);
	for (int i = 0; i < 4; ++i) addCreativeItem(Item::fish_raw, i);
	for (int i = 0; i < 2; ++i) addCreativeItem(Item::fish_cooked, i);
	for (int type : MonsterPlacerItem::creativeTypes) if (Item::mobPlacer->isPlaceable(type)) addCreativeItem(Item::mobPlacer, type);
	addCreativeItem(Item::sword_iron, 0);
	addCreativeItem(Item::hoe_iron, 0);
	addCreativeItem(Item::shovel_iron, 0);
	addCreativeItem(Item::pickAxe_iron, 0);
	addCreativeItem(Item::hatchet_iron, 0);
	addCreativeItem(Item::sword_diamond, 0);
	addCreativeItem(Item::hoe_diamond, 0);
	addCreativeItem(Item::shovel_diamond, 0);
	addCreativeItem(Item::pickAxe_diamond, 0);
	addCreativeItem(Item::hatchet_diamond, 0);
	addCreativeItem(Item::sword_gold, 0);
	addCreativeItem(Item::hoe_gold, 0);
	addCreativeItem(Item::shovel_gold, 0);
	addCreativeItem(Item::pickAxe_gold, 0);
	addCreativeItem(Item::hatchet_gold, 0);
	addCreativeItem(Item::sword_stone, 0);
	addCreativeItem(Item::shovel_stone, 0);
	addCreativeItem(Item::hoe_stone, 0);
	addCreativeItem(Item::pickAxe_stone, 0);
	addCreativeItem(Item::hatchet_stone, 0);
	addCreativeItem(Item::sword_wood, 0);
	addCreativeItem(Item::hoe_wood, 0);
	addCreativeItem(Item::shovel_wood, 0);
	addCreativeItem(Item::pickAxe_wood, 0);
	addCreativeItem(Item::hatchet_wood, 0);
	addCreativeItem(Item::snowBall, 0);
	addCreativeItem(Tile::mobSpawner, 0);
	// Item::initCreativeItems reads the color order at 0x3ef920.
	constexpr int colors[] = {0,8,7,15,12,14,1,4,5,13,9,3,11,10,2,6};
	for (int color : colors) addCreativeItem(Tile::cloth, color);
	for (int color : colors) addCreativeItem(Tile::woolCarpet, color);
	for (int color : colors) addCreativeItem(Item::dye_powder, color);
	for(int data=1;data<=33;++data) addCreativeItem(items[EnchantedBookItem::Id],data);
	for(int data:{PotionItem::Water,PotionItem::Mundane,PotionItem::Thick,PotionItem::Awkward,PotionItem::Healing,PotionItem::Regeneration,PotionItem::Swiftness,PotionItem::FireResistance,PotionItem::NightVision,PotionItem::Invisibility,PotionItem::Leaping,PotionItem::Slowness,PotionItem::WaterBreathing,PotionItem::Harming,PotionItem::Poison,PotionItem::Strength,PotionItem::Weakness}) addCreativeItem(items[PotionItem::PotionId],data);
	addCreativeItem(items[PotionItem::PotionId],PotionItem::LongMundane);
	for(int data:{PotionItem::Regeneration,PotionItem::Swiftness,PotionItem::FireResistance,PotionItem::NightVision,PotionItem::Invisibility,PotionItem::Leaping,PotionItem::Slowness,PotionItem::WaterBreathing,PotionItem::Poison,PotionItem::Strength,PotionItem::Weakness}) addCreativeItem(items[PotionItem::PotionId],data|PotionItem::Extended);
	for(int data:{PotionItem::Healing,PotionItem::Harming,PotionItem::Regeneration,PotionItem::Swiftness,PotionItem::Leaping,PotionItem::Poison,PotionItem::Strength}) addCreativeItem(items[PotionItem::PotionId],data|PotionItem::Strong);
	addCreativeItem(Item::coal,1);
	// Preserve curated variants and their ordering, then fill registry omissions.
	bool listed[MAX_ITEMS]{};
	for (const auto* stack:creativeList) if (stack && !stack->isNull()) listed[stack->getId()]=true;
	for (int id=1;id<MAX_ITEMS;++id)
		if (items[id] && !listed[id]) addCreativeItem(items[id],0);
}

// ---------------------------------------------------------------------------
// Global item table management
// ---------------------------------------------------------------------------

// _ZN4Item13teardownItemsEv @ 0x264130
void Item::teardownItems()
{
	for (int i = 0; i < MAX_ITEMS; ++i) {
		if (Item::items[i]) {
			delete Item::items[i];
			Item::items[i] = 0;
		}
	}
}

// _ZN4Item9initItemsEv @ 0x275494
//
// Reconstructed in decompiled construction order. Each entry sets the icon
// through Item::setIcon(name, frame), then category and description id.
void Item::initItems()
{
	Item::shovel_iron = (new ShovelItem(0, Tier::IRON))
		->setIcon("shovel", 2)->setCategory(3)->setDescriptionId("shovelIron");
	Item::pickAxe_iron = (new PickaxeItem(1, Tier::IRON))
		->setIcon("pickaxe", 2)->setCategory(3)->setDescriptionId("pickaxeIron");
	Item::hatchet_iron = (new HatchetItem(2, Tier::IRON))
		->setIcon("axe", 2)->setCategory(3)->setDescriptionId("hatchetIron");
	Item::flintAndSteel = (new FlintAndSteelItem(3))
		->setIcon("flint_and_steel", 0)->setCategory(3)->setDescriptionId("flintAndSteel");
	Item::apple = (new FoodItem(4, 4, false, 0.6f))
		->setIcon("apple", 0)->setCategory(4)->setDescriptionId("apple");
	Item::bow = (new BowItem(5))
		->setIcon("bow_standby", 0)->setCategory(3)->setDescriptionId("bow");
	Item::arrow = (new Item(6))
		->setIcon("arrow", 0)->setCategory(4)->setDescriptionId("arrow");
	Item::coal = (new Item(7))
		->setMaxDamage(0)->setStackedByData(true)
		->setIcon("coal", 0)->setCategory(4)->setDescriptionId("coal");
	Item::diamond = (new Item(8))
		->setIcon("diamond", 0)->setCategory(4)->setDescriptionId("diamond");
	Item::ironIngot = (new Item(9))
		->setIcon("iron_ingot", 0)->setCategory(4)->setDescriptionId("ingotIron");
	Item::goldIngot = (new Item(10))
		->setIcon("gold_ingot", 0)->setCategory(4)->setDescriptionId("ingotGold");
	Item::sword_iron = (new WeaponItem(11, Tier::IRON))
		->setIcon("sword", 2)->setCategory(3)->setDescriptionId("swordIron");
	Item::sword_wood = (new WeaponItem(12, Tier::WOOD))
		->setIcon("sword", 0)->setCategory(3)->setDescriptionId("swordWood");
	Item::shovel_wood = (new ShovelItem(13, Tier::WOOD))
		->setIcon("shovel", 0)->setCategory(3)->setDescriptionId("shovelWood");
	Item::pickAxe_wood = (new PickaxeItem(14, Tier::WOOD))
		->setIcon("pickaxe", 0)->setCategory(3)->setDescriptionId("pickaxeWood");
	Item::hatchet_wood = (new HatchetItem(15, Tier::WOOD))
		->setIcon("axe", 0)->setCategory(3)->setDescriptionId("hatchetWood");
	Item::sword_stone = (new WeaponItem(16, Tier::STONE))
		->setIcon("sword", 1)->setCategory(3)->setDescriptionId("swordStone");
	Item::shovel_stone = (new ShovelItem(17, Tier::STONE))
		->setIcon("shovel", 1)->setCategory(3)->setDescriptionId("shovelStone");
	Item::pickAxe_stone = (new PickaxeItem(18, Tier::STONE))
		->setIcon("pickaxe", 1)->setCategory(3)->setDescriptionId("pickaxeStone");
	Item::hatchet_stone = (new HatchetItem(19, Tier::STONE))
		->setIcon("axe", 1)->setCategory(3)->setDescriptionId("hatchetStone");
	Item::sword_diamond = (new WeaponItem(20, Tier::DIAMOND))
		->setIcon("sword", 4)->setCategory(3)->setDescriptionId("swordDiamond");
	Item::shovel_diamond = (new ShovelItem(21, Tier::DIAMOND))
		->setIcon("shovel", 4)->setCategory(3)->setDescriptionId("shovelDiamond");
	Item::pickAxe_diamond = (new PickaxeItem(22, Tier::DIAMOND))
		->setIcon("pickaxe", 4)->setCategory(3)->setDescriptionId("pickaxeDiamond");
	Item::hatchet_diamond = (new HatchetItem(23, Tier::DIAMOND))
		->setIcon("axe", 4)->setCategory(3)->setDescriptionId("hatchetDiamond");
	Item::stick = (new Item(24))
		->setIcon("stick", 0)->setCategory(4)->setDescriptionId("stick");
	Item::bowl = (new Item(25))
		->setIcon("bowl", 0)->setCategory(4)->setDescriptionId("bowl");
	Item::mushroomStew = (new BowlFoodItem(26, 8, false, 0.6f))
		->setMaxStackSize(1)
		->setIcon("mushroom_stew", 0)->setCategory(4)->setDescriptionId("mushroomStew");
	Item::sword_gold = (new WeaponItem(27, Tier::GOLD))
		->setIcon("sword", 3)->setCategory(3)->setDescriptionId("swordGold");
	Item::shovel_gold = (new ShovelItem(28, Tier::GOLD))
		->setIcon("shovel", 3)->setCategory(3)->setDescriptionId("shovelGold");
	Item::pickAxe_gold = (new PickaxeItem(29, Tier::GOLD))
		->setIcon("pickaxe", 3)->setCategory(3)->setDescriptionId("pickaxeGold");
	Item::hatchet_gold = (new HatchetItem(30, Tier::GOLD))
		->setIcon("axe", 3)->setCategory(3)->setDescriptionId("hatchetGold");
	Item::string = (new Item(31))
		->setIcon("string", 0)->setCategory(4)->setDescriptionId("string");
	Item::feather = (new Item(32))
		->setIcon("feather", 0)->setCategory(4)->setDescriptionId("feather");
	Item::sulphur = (new Item(33))
		->setIcon("gunpowder", 0)->setCategory(4)->setDescriptionId("sulphur");
	Item::hoe_wood = (new HoeItem(34, Tier::WOOD))
		->setIcon("hoe", 0)->setCategory(3)->setDescriptionId("hoeWood");
	Item::hoe_stone = (new HoeItem(35, Tier::STONE))
		->setIcon("hoe", 1)->setCategory(3)->setDescriptionId("hoeStone");
	Item::hoe_iron = (new HoeItem(36, Tier::IRON))
		->setIcon("hoe", 2)->setCategory(3)->setDescriptionId("hoeIron");
	Item::hoe_diamond = (new HoeItem(37, Tier::DIAMOND))
		->setIcon("hoe", 4)->setCategory(3)->setDescriptionId("hoeDiamond");
	Item::hoe_gold = (new HoeItem(38, Tier::GOLD))
		->setIcon("hoe", 3)->setCategory(3)->setDescriptionId("hoeGold");
	Item::seeds_wheat = (new SeedItem(39, Tile::crops->id, Tile::farmland->id))
		->setIcon("seeds_wheat", 0)->setCategory(4)->setDescriptionId("seeds");
	Item::wheat = (new Item(40))
		->setIcon("wheat", 0)->setCategory(4)->setDescriptionId("wheat");
	Item::bread = (new FoodItem(41, 5, false, 0.6f))
		->setIcon("bread", 0)->setCategory(4)->setDescriptionId("bread");
	Item::helmet_cloth = (new ArmorItem(42, ArmorItem::CLOTH, 0, 0))
		->setIcon("helmet", 0)->setCategory(3)->setDescriptionId("helmetCloth");
	Item::chestplate_cloth = (new ArmorItem(43, ArmorItem::CLOTH, 0, 1))
		->setIcon("chestplate", 0)->setCategory(3)->setDescriptionId("chestplateCloth");
	Item::leggings_cloth = (new ArmorItem(44, ArmorItem::CLOTH, 0, 2))
		->setIcon("leggings", 0)->setCategory(3)->setDescriptionId("leggingsCloth");
	Item::boots_cloth = (new ArmorItem(45, ArmorItem::CLOTH, 0, 3))
		->setIcon("boots", 0)->setCategory(3)->setDescriptionId("bootsCloth");
	Item::helmet_chain = (new ArmorItem(46, ArmorItem::CHAIN, 1, 0))
		->setIcon("helmet", 1)->setCategory(3)->setDescriptionId("helmetChain");
	Item::chestplate_chain = (new ArmorItem(47, ArmorItem::CHAIN, 1, 1))
		->setIcon("chestplate", 1)->setCategory(3)->setDescriptionId("chestplateChain");
	Item::leggings_chain = (new ArmorItem(48, ArmorItem::CHAIN, 1, 2))
		->setIcon("leggings", 1)->setCategory(3)->setDescriptionId("leggingsChain");
	Item::boots_chain = (new ArmorItem(49, ArmorItem::CHAIN, 1, 3))
		->setIcon("boots", 1)->setCategory(3)->setDescriptionId("bootsChain");
	Item::helmet_iron = (new ArmorItem(50, ArmorItem::IRON, 2, 0))
		->setIcon("helmet", 2)->setCategory(3)->setDescriptionId("helmetIron");
	Item::chestplate_iron = (new ArmorItem(51, ArmorItem::IRON, 2, 1))
		->setIcon("chestplate", 2)->setCategory(3)->setDescriptionId("chestplateIron");
	Item::leggings_iron = (new ArmorItem(52, ArmorItem::IRON, 2, 2))
		->setIcon("leggings", 2)->setCategory(3)->setDescriptionId("leggingsIron");
	Item::boots_iron = (new ArmorItem(53, ArmorItem::IRON, 2, 3))
		->setIcon("boots", 2)->setCategory(3)->setDescriptionId("bootsIron");
	Item::helmet_diamond = (new ArmorItem(54, ArmorItem::DIAMOND, 3, 0))
		->setIcon("helmet", 4)->setCategory(3)->setDescriptionId("helmetDiamond");
	Item::chestplate_diamond = (new ArmorItem(55, ArmorItem::DIAMOND, 3, 1))
		->setIcon("chestplate", 4)->setCategory(3)->setDescriptionId("chestplateDiamond");
	Item::leggings_diamond = (new ArmorItem(56, ArmorItem::DIAMOND, 3, 2))
		->setIcon("leggings", 4)->setCategory(3)->setDescriptionId("leggingsDiamond");
	Item::boots_diamond = (new ArmorItem(57, ArmorItem::DIAMOND, 3, 3))
		->setIcon("boots", 4)->setCategory(3)->setDescriptionId("bootsDiamond");
	Item::helmet_gold = (new ArmorItem(58, ArmorItem::GOLD, 4, 0))
		->setIcon("helmet", 3)->setCategory(3)->setDescriptionId("helmetGold");
	Item::chestplate_gold = (new ArmorItem(59, ArmorItem::GOLD, 4, 1))
		->setIcon("chestplate", 3)->setCategory(3)->setDescriptionId("chestplateGold");
	Item::leggings_gold = (new ArmorItem(60, ArmorItem::GOLD, 4, 2))
		->setIcon("leggings", 3)->setCategory(3)->setDescriptionId("leggingsGold");
	Item::boots_gold = (new ArmorItem(61, ArmorItem::GOLD, 4, 3))
		->setIcon("boots", 3)->setCategory(3)->setDescriptionId("bootsGold");
	Item::flint = (new Item(62))
		->setIcon("flint", 0)->setCategory(3)->setDescriptionId("flint");
	Item::porkChop_raw = (new FoodItem(63, 3, true, 0.6f))
		->setIcon("porkchop_raw", 0)->setCategory(4)->setDescriptionId("porkchopRaw");
	Item::porkChop_cooked = (new FoodItem(64, 8, true, 0.6f))
		->setIcon("porkchop_cooked", 0)->setCategory(4)->setDescriptionId("porkchopCooked");
	Item::painting = (new HangingEntityItem(65, 83))
		->setIcon("painting", 0)->setCategory(2)->setDescriptionId("painting");
	Item::sign = (new SignItem(67))
		->setIcon("sign", 0)->setCategory(2)->setDescriptionId("sign");
	Item::door_wood = (new DoorItem(68, Material::wood))
		->setIcon("door_wood", 0)->setCategory(2)->setDescriptionId("doorOak");
	Item::bucket = (new BucketItem(69))
		->setIcon("bucket", 0)->setCategory(3)->setDescriptionId("bucket");
	Item::minecart = (new MinecartItem(72, 0))
		->setIcon("minecart_normal", 0)->setCategory(3)->setDescriptionId("minecart");
	// 0.15.10 Item::initItems: item 342 (256 + 86), minecart variant 1.
	Item::minecartChest = (new MinecartItem(86, 1))
		->setIcon("minecart_chest", 0)->setCategory(3)->setDescriptionId("minecartChest");
	Item::saddle = (new SaddleItem(73))
		->setIcon("saddle", 0)->setCategory(3)->setDescriptionId("saddle");
	// Register as single-stack loot, not wearable player armor. The three
	// corresponding icons are already present in the PE item atlas.
	(new Item(417-256))->setMaxStackSize(1)->setIcon("iron_horse_armor",0)->setCategory(3)->setDescriptionId("horsearmormetal");
	(new Item(418-256))->setMaxStackSize(1)->setIcon("gold_horse_armor",0)->setCategory(3)->setDescriptionId("horsearmorgold");
	(new Item(419-256))->setMaxStackSize(1)->setIcon("diamond_horse_armor",0)->setCategory(3)->setDescriptionId("horsearmordiamond");
	Item::door_iron = (new DoorItem(74, Material::metal))
		->setIcon("door_iron", 0)->setCategory(2)->setDescriptionId("doorIron");
	Item::redStone = (new RedStoneDustItem(75))
		->setIcon("redstone_dust", 0)->setCategory(3)->setDescriptionId("redstone");
	initDiodeItems();
	Item::snowBall = (new SnowballItem(76))
		->setIcon("snowball", 0)->setCategory(3)->setDescriptionId("snowball");
	Item::boat = (new BoatItem(77))
		->setIcon("boat", 0)->setCategory(3)->setDescriptionId("boat");
	Item::leather = (new Item(78))
		->setIcon("leather", 0)->setCategory(4)->setDescriptionId("leather");
	Item::brick = (new Item(80))
		->setIcon("brick", 0)->setCategory(4)->setDescriptionId("brick");
	Item::clay = (new Item(81))
		->setIcon("clay_ball", 0)->setCategory(4)->setDescriptionId("clay");
	Item::reeds = (new TilePlanterItem(82, Tile::reeds))
		->setIcon("reeds", 0)->setCategory(4)->setDescriptionId("reeds");
	Item::paper = (new Item(83))
		->setIcon("paper", 0)->setCategory(4)->setDescriptionId("paper");
	Item::book = (new Item(84))
		->setIcon("book_normal", 0)->setCategory(4)->setDescriptionId("book");
	Item::slimeBall = (new Item(85))
		->setIcon("slimeball", 0)->setCategory(4)->setDescriptionId("slimeball");
	Item::egg = (new EggItem(88))
		->setIcon("egg", 0)->setCategory(4)->setDescriptionId("egg");
	Item::compass = (new CompassItem(89))
		->setIcon("compass_item", 0)->setCategory(3)->setDescriptionId("compass");
	Item::fishingRod = (new FishingRodItem(90))
		->setIcon("fishing_rod", 0)->setCategory(3)->setDescriptionId("fishingRod");
	Item::clock = (new ClockItem(91))
		->setIcon("clock_item", 0)->setCategory(3)->setDescriptionId("clock");
	Item::yellowDust = (new Item(92))
		->setIcon("glowstone_dust", 0)->setCategory(4)->setDescriptionId("yellowDust");
	Item::fish_raw = (new FishItem(93, 2, true, 0.6f))
		->setIcon("fish_raw", 0)->setCategory(4)->setDescriptionId("fishRaw");
	Item::fish_cooked = (new FishItem(94, 5, false, 0.6f))
		->setIcon("fish_cooked", 0)->setCategory(4)->setDescriptionId("fishCooked");
	Item::dye_powder = (new DyePowderItem(95))
		->setIcon("dye_powder", 0)->setCategory(4)->setDescriptionId("dyePowder");
	Item::bone = (new Item(96))
		->setIcon("bone", 0)->setCategory(4)->setDescriptionId("bone");
	Item::sugar = (new Item(97))
		->setIcon("sugar", 0)->setCategory(4)->setDescriptionId("sugar");
	Item::cake = (new TilePlanterItem(98, Tile::cake))
		->setIcon("cake", 0)->setCategory(2)->setDescriptionId("cake");
	Item::bed = (new BedItem(99))
		->setMaxStackSize(1)->setIcon("bed", 0)->setCategory(2)->setDescriptionId("bed");
	Item::cookie = (new FoodItem(101, 2, false, 0.6f))
		->setIcon("cookie", 0)->setCategory(4)->setDescriptionId("cookie");
	Item::shears = (new ShearsItem(103))
		->setIcon("shears", 0)->setCategory(3)->setDescriptionId("shears");
	Item::melon = (new FoodItem(104, 2, false, 0.6f))
		->setIcon("melon", 0)->setCategory(2)->setDescriptionId("melon");
	Item::seeds_pumpkin = (new SeedItem(105, Tile::pumpkinStem->id, Tile::farmland->id))
		->setIcon("seeds_pumpkin", 0)->setCategory(4)->setDescriptionId("seeds_pumpkin");
	Item::seeds_melon = (new SeedItem(106, Tile::melonStem->id, Tile::farmland->id))
		->setIcon("seeds_melon", 0)->setCategory(4)->setDescriptionId("seeds_melon");
	Item::beef_raw = (new FoodItem(107, 3, true, 0.6f))
		->setIcon("beef_raw", 0)->setCategory(4)->setDescriptionId("beefRaw");
	Item::beef_cooked = (new FoodItem(108, 8, true, 0.6f))
		->setIcon("beef_cooked", 0)->setCategory(4)->setDescriptionId("beefCooked");
	Item::chicken_raw = (new FoodItem(109, 2, true, 0.6f))->setEatEffect(17,30,0,.3f)
		->setIcon("chicken_raw", 0)->setCategory(4)->setDescriptionId("chickenRaw");
	Item::chicken_cooked = (new FoodItem(110, 6, true, 0.6f))
		->setIcon("chicken_cooked", 0)->setCategory(4)->setDescriptionId("chickenCooked");
	Item::rotten_flesh = (new FoodItem(111, 4, true, 0.6f))->setEatEffect(19,30,0,.8f)
		->setIcon("rotten_flesh", 0)->setCategory(4)->setDescriptionId("rottenFlesh");
	Item::mobPlacer = (new MonsterPlacerItem(127))
		->setIcon("spawn_egg", 0)->setCategory(3)->setDescriptionId("monsterPlacer");
	Item::magma_cream = (new Item(122))
		->setIcon("magma_cream", 0)->setCategory(4)->setDescriptionId("magma_cream");
	new PotionItem();
	new GlassBottleItem();
	(new Item(PotionItem::SpiderEyeId-256))->setIcon("spider_eye",0)->setCategory(4)->setDescriptionId("spiderEye");
	(new Item(PotionItem::FermentedEyeId-256))->setIcon("spider_eye_fermented",0)->setCategory(4)->setDescriptionId("fermentedSpiderEye");
	(new Item(PotionItem::GoldenCarrotId-256))->setIcon("carrot_golden",0)->setCategory(4)->setDescriptionId("carrotGolden");
	// 0.15.10 Item::initItems registers NameTagItem with offset 165.
	Item::nameTag=(new Item(165))->setIcon("name_tag",0)->setCategory(3)->setDescriptionId("nameTag");
	(new Item(PotionItem::RabbitFootId-256))->setIcon("rabbit_foot",0)->setCategory(4)->setDescriptionId("rabbitFoot");
	(new FoodItem(411-256,3,true,.3f))->setIcon("rabbit_raw",0)->setCategory(4)->setDescriptionId("rabbitRaw");
	(new FoodItem(412-256,5,true,.6f))->setIcon("rabbit_cooked",0)->setCategory(4)->setDescriptionId("rabbitCooked");
	(new Item(415-256))->setIcon("rabbit_hide",0)->setCategory(4)->setDescriptionId("rabbitHide");
	new EnchantedBookItem();
	(new SnowballItem(384-256))->setIcon("experience_bottle",0)->setCategory(4)->setMaxStackSize(64)->setDescriptionId("expBottle");
	(new Item(PotionItem::RodId-256))->setIcon("blaze_rod",0)->setCategory(4)->setDescriptionId("blazeRod");
	(new Item(PotionItem::TearId-256))->setIcon("ghast_tear",0)->setCategory(4)->setDescriptionId("ghastTear");
	(new Item(PotionItem::GoldNuggetId-256))->setIcon("gold_nugget",0)->setCategory(4)->setDescriptionId("goldNugget");
	(new SeedItem(PotionItem::WartId-256,115,88))->setIcon("nether_wart",0)->setCategory(4)->setDescriptionId("netherStalkSeeds");
	(new Item(PotionItem::PowderId-256))->setIcon("blaze_powder",0)->setCategory(4)->setDescriptionId("blazePowder");
	(new Item(PotionItem::MelonId-256))->setIcon("melon_speckled",0)->setCategory(4)->setDescriptionId("speckledMelon");
	Item::emerald = (new Item(132))
		->setIcon("emerald", 0)->setCategory(4)->setDescriptionId("emerald");
	Item::carrot = (new SeedFoodItem(135, 4, false, 0.6f,
	                                 Tile::carrots->id, Tile::farmland->id))
		->setIcon("carrot", 0)->setCategory(4)->setDescriptionId("carrots");
	Item::potato = (new SeedFoodItem(136, 1, false, 0.6f,
	                                 Tile::potatoes->id, Tile::farmland->id))
		->setIcon("potato", 0)->setCategory(4)->setDescriptionId("potato");
	Item::potatoBaked = (new FoodItem(137, 6, false, 0.6f))
		->setIcon("potato_baked", 0)->setCategory(4)->setDescriptionId("potatoBaked");
	Item::pumpkinPie = (new FoodItem(144, 8, false, 0.6f))
		->setIcon("pumpkin_pie", 0)->setCategory(4)->setDescriptionId("pumpkinPie");
	Item::netherbrick = (new Item(149))
		->setIcon("netherbrick", 0)->setCategory(4)->setDescriptionId("netherbrick");
	Item::netherQuartz = (new Item(150))
		->setIcon("quartz", 0)->setCategory(4)->setDescriptionId("netherquartz");
	Item::beetroot = (new FoodItem(201, 1, false, 0.6f))
		->setIcon("beetroot", 0)->setCategory(4)->setDescriptionId("beetroot");
	Item::seeds_beetroot = (new SeedItem(202, Tile::beetroot->id, Tile::farmland->id))
		->setIcon("seeds_beetroot", 0)->setCategory(4)->setDescriptionId("seeds_beetroot");
	Item::beetrootSoup = (new BowlFoodItem(203, 8, false, 0.6f))
		->setMaxStackSize(1)
		->setIcon("beetroot_soup", 0)->setCategory(4)->setDescriptionId("beetrootSoup");
}
