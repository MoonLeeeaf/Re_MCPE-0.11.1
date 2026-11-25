#include "Item.h"

#include "ItemInstance.h"
#include "../level/tile/Tile.h"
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
Item* Item::reeds = 0;
Item* Item::rotten_flesh = 0;
Item* Item::saddle = 0;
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

// _ZN4Item17initCreativeItemsEv @ 0x2746dc
void Item::initCreativeItems()
{
	// TODO(reconstruction): requires all Item subclasses.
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
void Item::initItems()
{
	// TODO(reconstruction): requires all Item subclasses.
}
