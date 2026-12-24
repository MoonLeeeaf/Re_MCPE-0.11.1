#include "Tile.h"
#include "NetherWartTile.h"
#include "../NetherPortal.h"
#include <algorithm>

#include "../TileSource.h"
#include "../Level.h"
#include "../LevelSettings.h"
#include "../storage/LevelData.h"
#include "../material/Material.h"
#include "../../Facing.h"
#include "../../entity/player/Player.h"
#include "../../entity/item/ItemEntity.h"
#include "../../item/ItemInstance.h"
#include "../../phys/Vec3.h"
#include "../../phys/HitResult.h"
#include "../../../util/Random.h"
#include "../../../client/renderer/TextureAtlas.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../../item/Item.h"
#include "../../item/AuxDataTileItem.h"
#include "../../item/LeafTileItem.h"
#include "../../item/SaplingTileItem.h"
#include "../../item/StoneSlabTileItem.h"
#include "../../item/TileItem.h"
#include <stdexcept>
#include "../../item/WaterLilyTileItem.h"

#include "BedTile.h"
#include "BeetrootTile.h"
#include "BookshelfTile.h"
#include "CactusTile.h"
#include "CakeTile.h"
#include "CarrotTile.h"
#include "ChestTile.h"
#include "ClothTile.h"
#include "CocoaTile.h"
#include "CropTile.h"
#include "DeadBush.h"
#include "DirtTile.h"
#include "DoorTile.h"
#include "DoublePlantTile.h"
#include "EndPortalFrameTile.h"
#include "EntityTile.h"
#include "entity/TileEntity.h"
#include "FarmTile.h"
#include "FenceGateTile.h"
#include "FenceTile.h"
#include "FireTile.h"
#include "FlowerTile.h"
#include "FurnaceTile.h"
#include "GlassTile.h"
#include "GrassPathTile.h"
#include "GrassTile.h"
#include "GravelTile.h"
#include "HayBlockTile.h"
#include "HugeMushroomTile.h"
#include "IceTile.h"
#include "LadderTile.h"
#include "LightGemTile.h"
#include "LiquidTileDynamic.h"
#include "LiquidTileStatic.h"
#include "MelonTile.h"
#include "MobSpawnerTile.h"
#include "MonsterEggTile.h"
#include "MultiTextureTile.h"
#include "Mushroom.h"
#include "MyceliumTile.h"
#include "NetherReactorTile.h"
#include "NewLeafTile.h"
#include "NewLogTile.h"
#include "OldLeafTile.h"
#include "OreTile.h"
#include "ClayTile.h"
#include "OldLogTile.h"
#include "PodzolTile.h"
#include "PotatoTile.h"
#include "PoweredRailTile.h"
#include "DetectorRailTile.h"
#include "ActivatorRailTile.h"
#include "RedStoneWireTile.h"
#include "RedStoneOreTile.h"
#include "RedstoneDeviceTile.h"
#include "DiodeTile.h"
#include "RedstoneMachineTile.h"
#include "ObserverTile.h"
#include "PumpkinTile.h"
#include "QuartzBlockTile.h"
#include "RailTile.h"
#include "ReedTile.h"
#include "SandStoneTile.h"
#include "SandTile.h"
#include "Sapling.h"
#include "SignTile.h"
#include "SnowTile.h"
#include "StairTile.h"
#include "StemTile.h"
#include "StoneSlabTile.h"
#include "StoneTile.h"
#include "StonecutterTile.h"
#include "TallGrass.h"
#include "ThinFenceTile.h"
#include "TntTile.h"
#include "TopSnowTile.h"
#include "TorchTile.h"
#include "TrapDoorTile.h"
#include "VineTile.h"
#include "WallTile.h"
#include "WaterlilyTile.h"
#include "WebTile.h"
#include "WoodSlabTile.h"
#include "WoolCarpetTile.h"
#include "WorkbenchTile.h"
#include "WoodTile.h"

#include <cstddef>
#include <cstdio>

// ---------------------------------------------------------------------------
// Static constants
// ---------------------------------------------------------------------------

const std::string Tile::TILE_DESCRIPTION_PREFIX("tile.");

const Tile::SoundType Tile::SOUND_NORMAL("stone", 1, 1);
const Tile::SoundType Tile::SOUND_WOOD("wood", 1, 1);
const Tile::SoundType Tile::SOUND_GRAVEL("gravel", 1, 1);
const Tile::SoundType Tile::SOUND_GRASS("grass", 0.5f, 1);
const Tile::SoundType Tile::SOUND_STONE("stone", 1, 1);
const Tile::SoundType Tile::SOUND_METAL("stone", 1, 1.5f);
const Tile::SoundType Tile::SOUND_GLASS = [] {
	SoundType sound("stone", 1, 1);
	sound.breakSound = "random.glass";
	return sound;
}();
const Tile::SoundType Tile::SOUND_CLOTH("cloth", 1, 1);
const Tile::SoundType Tile::SOUND_SAND("sand", 1, 1);
const Tile::SoundType Tile::SOUND_SILENT("", 0, 0);

// ---------------------------------------------------------------------------
// Static storage
// ---------------------------------------------------------------------------

Tile* Tile::tiles[Tile::NUM_BLOCK_TYPES] = { 0 };

bool Tile::shouldTick[Tile::NUM_BLOCK_TYPES] = { false };
bool Tile::solid[Tile::NUM_BLOCK_TYPES] = { false };
int Tile::lightBlock[Tile::NUM_BLOCK_TYPES] = { 0 };
float Tile::translucency[Tile::NUM_BLOCK_TYPES] = { 0.0f };
int Tile::lightEmission[Tile::NUM_BLOCK_TYPES] = { 0 };

std::shared_ptr<TextureAtlas> Tile::_terrainTextureAtlas;

Tile* Tile::activatorRail = 0; Tile* Tile::bed = 0; Tile* Tile::beetroot = 0;
Tile* Tile::bookshelf = 0; Tile* Tile::brownMushroom = 0; Tile* Tile::brownMushroomBlock = 0;
Tile* Tile::cactus = 0; Tile* Tile::cake = 0; Tile* Tile::calmLava = 0;
Tile* Tile::calmWater = 0; Tile* Tile::carrots = 0; Tile* Tile::chest = 0;
Tile* Tile::clay = 0; Tile* Tile::cloth = 0; Tile* Tile::coalBlock = 0;
Tile* Tile::coalOre = 0; Tile* Tile::cobbleWall = 0; Tile* Tile::cocoa = 0;
Tile* Tile::crops = 0; Tile* Tile::deadBush = 0; Tile* Tile::diamondBlock = 0;
Tile* Tile::diamondOre = 0; Tile* Tile::dirt = 0; Tile* Tile::door_iron = 0;
Tile* Tile::door_wood = 0; Tile* Tile::doublePlant = 0; Tile* Tile::emeraldBlock = 0;
Tile* Tile::emeraldOre = 0; Tile* Tile::endPortalFrame = 0; Tile* Tile::endStone = 0;
Tile* Tile::farmland = 0; Tile* Tile::fence = 0; Tile* Tile::fenceGateAcacia = 0;
Tile* Tile::fenceGateBigOak = 0; Tile* Tile::fenceGateBirch = 0; Tile* Tile::fenceGateJungle = 0;
Tile* Tile::fenceGateOak = 0; Tile* Tile::fenceGateSpruce = 0; Tile* Tile::fire = 0;
Tile* Tile::furnace = 0; Tile* Tile::furnace_lit = 0; Tile* Tile::glass = 0;
Tile* Tile::glowingObsidian = 0; Tile* Tile::goldBlock = 0; Tile* Tile::goldenRail = 0;
Tile* Tile::detectorRail = 0;
Tile* Tile::goldOre = 0; Tile* Tile::grass = 0; Tile* Tile::grassPathBlock = 0;
Tile* Tile::gravel = 0; Tile* Tile::hardenedClay = 0; Tile* Tile::hayBlock = 0;
Tile* Tile::ice = 0; Tile* Tile::info_reserved6 = 0; Tile* Tile::info_updateGame1 = 0;
Tile* Tile::info_updateGame2 = 0; Tile* Tile::invisible_bedrock = 0; Tile* Tile::ironBlock = 0;
Tile* Tile::ironFence = 0; Tile* Tile::ironOre = 0; Tile* Tile::ladder = 0;
Tile* Tile::lapisBlock = 0; Tile* Tile::lapisOre = 0; Tile* Tile::lava = 0;
Tile* Tile::leaves = 0; Tile* Tile::leaves2 = 0; Tile* Tile::lightGem = 0;
Tile* Tile::litPumpkin = 0; Tile* Tile::log = 0; Tile* Tile::log2 = 0;
Tile* Tile::melon = 0; Tile* Tile::melonStem = 0; Tile* Tile::mobSpawner = 0;
Tile* Tile::monsterStoneEgg = 0; Tile* Tile::mossStone = 0; Tile* Tile::mycelium = 0;
Tile* Tile::netherBrick = 0; Tile* Tile::netherFence = 0; Tile* Tile::netherrack = 0;
Tile* Tile::netherReactor = 0; Tile* Tile::obsidian = 0; Tile* Tile::packedIce = 0;
Tile* Tile::podzol = 0; Tile* Tile::potatoes = 0; Tile* Tile::pumpkin = 0;
Tile* Tile::pumpkinStem = 0; Tile* Tile::quartzBlock = 0; Tile* Tile::rail = 0;
Tile* Tile::redBrick = 0; Tile* Tile::redFlower = 0; Tile* Tile::redMushroom = 0;
Tile* Tile::redMushroomBlock = 0; Tile* Tile::redstoneBlock = 0; Tile* Tile::redStoneDust = 0;
Tile* Tile::lever = nullptr; Tile* Tile::stoneButton = nullptr; Tile* Tile::woodButton = nullptr;
Tile* Tile::redstoneLamp = nullptr; Tile* Tile::litRedstoneLamp = nullptr;
Tile* Tile::redstoneTorch = nullptr; Tile* Tile::unlitRedstoneTorch = nullptr;
Tile* Tile::repeaterOff = nullptr; Tile* Tile::repeaterOn = nullptr;
Tile* Tile::comparatorOff = nullptr; Tile* Tile::comparatorOn = nullptr;
Tile* Tile::piston = nullptr; Tile* Tile::stickyPiston = nullptr;
Tile* Tile::pistonHead = nullptr; Tile* Tile::dropper = nullptr;
Tile* Tile::observer = nullptr;
Tile* Tile::stonePressurePlate = nullptr; Tile* Tile::woodPressurePlate = nullptr; Tile* Tile::ironTrapdoor = nullptr;
Tile* Tile::redStoneOre = 0; Tile* Tile::redStoneOre_lit = 0; Tile* Tile::reeds = 0;
Tile* Tile::rock = 0; Tile* Tile::sand = 0; Tile* Tile::sandStone = 0;
Tile* Tile::sapling = 0; Tile* Tile::sign = 0; Tile* Tile::snow = 0;
Tile* Tile::sponge = 0; Tile* Tile::stainedClay = 0; Tile* Tile::stairs_brick = 0;
Tile* Tile::stairs_netherBricks = 0; Tile* Tile::stairs_quartz = 0; Tile* Tile::stairs_sandStone = 0;
Tile* Tile::stairs_stone = 0; Tile* Tile::stairs_stoneBrickSmooth = 0; Tile* Tile::stairs_wood = 0;
Tile* Tile::stoneBrick = 0; Tile* Tile::stoneBrickSmooth = 0; Tile* Tile::stonecutterBench = 0;
Tile* Tile::stoneSlab = 0; Tile* Tile::stoneSlabHalf = 0; Tile* Tile::tallgrass = 0;
Tile* Tile::thinGlass = 0; Tile* Tile::tnt = 0; Tile* Tile::topSnow = 0;
Tile* Tile::torch = 0; Tile* Tile::trapdoor = 0; Tile* Tile::unbreakable = 0;
Tile* Tile::vine = 0; Tile* Tile::wallSign = 0; Tile* Tile::water = 0;
Tile* Tile::waterlily = 0; Tile* Tile::web = 0; Tile* Tile::wood = 0;
Tile* Tile::woodSlab = 0; Tile* Tile::woodSlabHalf = 0; Tile* Tile::woodStairsAcacia = 0;
Tile* Tile::woodStairsBigOak = 0; Tile* Tile::woodStairsBirch = 0; Tile* Tile::woodStairsDark = 0;
Tile* Tile::woodStairsJungle = 0; Tile* Tile::woolCarpet = 0; Tile* Tile::workBench = 0;
Tile* Tile::enchantmentTable=nullptr; Tile* Tile::brewingStand=nullptr;
Tile* Tile::anvil=nullptr;
Tile* Tile::netherPortal=nullptr;

namespace {
class NetherPortalTile final : public Tile {
public:
	NetherPortalTile():Tile(90,"obsidian",Material::plant) {
		tex=TextureUVCoordinateSet(.0625f/512.f,240.0625f/256.f,15.9375f/512.f,255.9375f/256.f,512,256,480,TextureUVCoordinateSet::TERRAIN);
		renderShape=SHAPE_CROSS_TEXTURE;renderLayer=2;
		Tile::solid[id]=false;Tile::lightBlock[id]=0;
	}
	bool isCubeShaped() override {return false;}
	bool isSolidRender() override {return false;}
	int getResourceCount(Random*) override {return 0;}
	bool mayPick() override {return false;}
	AABB* getShape(uint8_t data,AABB& out,bool) override {
		out=(data&3)==2?AABB(.375f,0,0,.625f,1,1):AABB(0,0,.375f,1,1,.625f);return &out;
	}
	AABB* getShape(TileSource* source,int x,int y,int z,AABB& out,bool flag) override {
		int axis=source->getData(x,y,z)&3;
		if(!axis) axis=(source->getTilePtr(x-1,y,z)==this || source->getTilePtr(x+1,y,z)==this)?1:2;
		return getShape(uint8_t(axis),out,flag);
	}
	void addAABBs(TileSource*,int,int,int,const AABB*,std::vector<AABB>&) override {}
	void neighborChanged(TileSource* source,int x,int y,int z,int,int,int) override {
		if(!source || source->getTilePtr(x,y,z)!=this) return;
		int axis=source->getData(x,y,z)&3;
		if(!axis) axis=(source->getTilePtr(x-1,y,z)==this || source->getTilePtr(x+1,y,z)==this)?1:2;
		const auto shape=NetherPortal::find(*source,TilePos(x,y,z),axis==2?2:1);
		if(!shape.valid() || shape.portals!=shape.width*shape.height) source->removeTile(x,y,z);
	}
};
class EnchantmentTableTile final : public Tile {
public:
	EnchantmentTableTile() : Tile(116,"enchanting_table_side",Material::stone),
		bottom(getTextureUVCoordinateSet("enchanting_table_bottom",0)), top(getTextureUVCoordinateSet("enchanting_table_top",0))
	{ setShape(0,0,0,1,.75f,1); }
	bool isCubeShaped() override { return false; }
	bool isSolidRender() override { return false; }
	TextureUVCoordinateSet* getTexture(int face) override { return face==0 ? &bottom : face==1 ? &top : Tile::getTexture(face); }
private:
	TextureUVCoordinateSet bottom,top;
};

class BrewingStandTile final : public EntityTile {
public:
	BrewingStandTile() : EntityTile(117,"brewing_stand_base",Material::stone)
	{ tileEntityType=TILE_ENTITY_BREWING_STAND; setShape(.125f,0,.125f,.875f,.875f,.875f); }
	bool isCubeShaped() override { return false; }
	bool isSolidRender() override { return false; }
};
class AnvilTile final : public Tile {
public:
	AnvilTile():Tile(145,"anvil_top_damaged_x",Material::metal) {
		for(int i=0;i<3;++i) tops[i]=getTextureUVCoordinateSet("anvil_top_damaged_x",i);
		setShape(.125f,0,0,.875f,1,1);
	}
	bool isCubeShaped() override {return false;}
	bool isSolidRender() override {return false;}
	TextureUVCoordinateSet* getTexture(int,int data) override {return &tops[std::clamp(data>>2,0,2)];}
	TextureUVCoordinateSet* getTexture(int face) override {return getTexture(face,0);}
	int getPlacementDataValue(Mob* by,int,int,int,int,float,float,float,int data) override {
		return (data&12)|(by?(int(std::floor(by->yRot/90.f+.5f))&1):0);
	}
	int getSpawnResourcesAuxValue(int data) override {return data&12;}
private:
	TextureUVCoordinateSet tops[3];
};
}
Tile* Tile::yellowFlower = 0;

// Layout check for the original 32-bit ARM ABI (4-byte vptr and pointers).
// The decompiler offsets are all relative to that ABI; the last field whose
// absolute offset is independent of the host std::string implementation is
// descriptionId at +136.
#if defined(__arm__) && !defined(__aarch64__)
static_assert(sizeof(AABB) == 28, "AABB layout");
static_assert(sizeof(TextureUVCoordinateSet) == 32, "TextureUVCoordinateSet layout");
static_assert(offsetof(Tile, id) == 68, "Tile::id");
static_assert(offsetof(Tile, soundType) == 72, "Tile::soundType");
static_assert(offsetof(Tile, renderLayer) == 76, "Tile::renderLayer");
static_assert(offsetof(Tile, isReplaceable) == 80, "Tile::isReplaceable");
static_assert(offsetof(Tile, renderShape) == 84, "Tile::renderShape");
static_assert(offsetof(Tile, tileType) == 88, "Tile::tileType");
static_assert(offsetof(Tile, tileEntityType) == 92, "Tile::tileEntityType");
static_assert(offsetof(Tile, gravity) == 104, "Tile::gravity");
static_assert(offsetof(Tile, material) == 108, "Tile::material");
static_assert(offsetof(Tile, friction) == 112, "Tile::friction");
static_assert(offsetof(Tile, destroyTime) == 116, "Tile::destroyTime");
static_assert(offsetof(Tile, explosionResistance) == 120, "Tile::explosionResistance");
static_assert(offsetof(Tile, category) == 124, "Tile::category");
static_assert(offsetof(Tile, fancyGraphics) == 128, "Tile::fancyGraphics");
static_assert(offsetof(Tile, faceRandomizeMask) == 132, "Tile::faceRandomizeMask");
static_assert(offsetof(Tile, descriptionId) == 136, "Tile::descriptionId");
#endif

// ---------------------------------------------------------------------------
// Construction
// ---------------------------------------------------------------------------

// _ZN4TileC2EiPK8Material @ 0x1d3c04
Tile::Tile(int id_, const Material* material_)
	: unknown4(false),
	  shape(),
	  tex(),
	  id((uint16_t)id_),
	  soundType(&SOUND_NORMAL),
	  renderLayer(2),
	  isReplaceable(false),
	  renderShape(SHAPE_BLOCK),
	  tileType(0),
	  tileEntityType(0),
	  unknown96(0.0f),
	  isHeavy(false),
	  isLiquid(false),
	  gravity(1.0f),
	  material(material_),
	  friction(0.6f),
	  destroyTime(0.0f),
	  explosionResistance(0.0f),
	  category(-1),
	  fancyGraphics(false),
	  faceRandomizeMask(0),
	  descriptionId()
{
	if (id_<=0 || id_>=NUM_BLOCK_TYPES) throw std::out_of_range("block ID");
	if (Tile::tiles[id_]) {
		printf("Slot %d is already occupied by %p when adding %p\n",
		       id_, (void*)&Tile::tiles[id_], (void*)this);
	}
	translucency[id] = -1.0f;
	solid[id] = true;
	lightBlock[id] = Brightness::MAX;
}

// _ZN4TileC2Ei22TextureUVCoordinateSetPK8Material @ 0x1d3d00
Tile::Tile(int id_, TextureUVCoordinateSet tex_, const Material* material_)
	: unknown4(false),
	  shape(),
	  tex(tex_),
	  id((uint16_t)id_),
	  soundType(&SOUND_NORMAL),
	  renderLayer(2),
	  isReplaceable(false),
	  renderShape(SHAPE_BLOCK),
	  tileType(0),
	  tileEntityType(0),
	  unknown96(0.0f),
	  isHeavy(false),
	  isLiquid(false),
	  gravity(1.0f),
	  material(material_),
	  friction(0.6f),
	  destroyTime(0.0f),
	  explosionResistance(0.0f),
	  category(-1),
	  fancyGraphics(false),
	  faceRandomizeMask(0),
	  descriptionId()
{
	if (id_<=0 || id_>=NUM_BLOCK_TYPES) throw std::out_of_range("block ID");
	if (Tile::tiles[id_]) {
		printf("Slot %d is already occupied by %p when adding %p\n",
		       id_, (void*)&Tile::tiles[id_], (void*)this);
	}
	translucency[id] = -1.0f;
	solid[id] = true;
	lightBlock[id] = Brightness::MAX;
}

// _ZN4TileC2EiRKSsPK8Material @ 0x1d4314
Tile::Tile(int id_, const std::string& name, const Material* material_)
	: unknown4(false),
	  shape(),
	  tex(),
	  id((uint16_t)id_),
	  soundType(&SOUND_NORMAL),
	  renderLayer(2),
	  isReplaceable(false),
	  renderShape(SHAPE_BLOCK),
	  tileType(0),
	  tileEntityType(0),
	  unknown96(0.0f),
	  isHeavy(false),
	  isLiquid(false),
	  gravity(1.0f),
	  material(material_),
	  friction(0.6f),
	  destroyTime(0.0f),
	  explosionResistance(0.0f),
	  category(-1),
	  fancyGraphics(false),
	  faceRandomizeMask(0),
	  descriptionId()
{
	tex = getTextureUVCoordinateSet(name, 0);

	if (id_<=0 || id_>=NUM_BLOCK_TYPES) throw std::out_of_range("block ID");
	if (Tile::tiles[id_]) {
		printf("Slot %d is already occupied by %p when adding %p\n",
		       id_, (void*)&Tile::tiles[id_], (void*)this);
	}
	translucency[id] = -1.0f;
	solid[id] = true;
	lightBlock[id] = Brightness::MAX;
}

Tile::~Tile()
{
}

// _ZN4Tile4initEv @ 0x1c1b14
Tile* Tile::init()
{
	Tile::tiles[id] = this;

	float& current = Tile::translucency[id];
	if (current < 0.0f) {
		// Only shapes that already describe a closed volume use the material
		// translucency directly; everything else is forced to at least 0.8.
		// The bitmask 0x80406001 corresponds to shapes {0,13,14,22,31}:
		// BLOCK, CACTUS, BED, ENTITYTILE_ANIMATED and one 0.11.1 shape.
		switch (renderShape) {
		case SHAPE_BLOCK:
		case SHAPE_CACTUS:
		case SHAPE_BED:
		case SHAPE_ENTITYTILE_ANIMATED:
		case 31:
			current = material->getTranslucency();
			break;
		default:
			current = material->getTranslucency() >= 0.8f
				? material->getTranslucency()
				: 0.8f;
			break;
		}
	}
	return this;
}

// ---------------------------------------------------------------------------
// Simple virtuals
// ---------------------------------------------------------------------------

int Tile::onFertilized(TileSource*, int, int, int)
{
	return 0;
}

AABB* Tile::getShape(TileSource* level, int x, int y, int z, AABB& out, bool unknown)
{
	// _ZN4Tile8getShapeEP10TileSourceiiiR4AABBb @ 0x1ebacc forwards to the
	// data-based overload through the vtable.
	return getShape((uint8_t)level->getData(x, y, z), out, unknown);
}

// _ZN4Tile8getShapeEhR4AABBb @ 0x1c1cec
AABB* Tile::getShape(uint8_t, AABB& out, bool)
{
	out.set(shape);
	return &out;
}

bool Tile::isObstructingChests(TileSource*, int, int, int)
{
	return Tile::solid[id];
}

bool Tile::isCubeShaped()
{
	return true;
}

int Tile::getRenderShape()
{
	return renderShape;
}

int Tile::getRenderLayer()
{
	return renderLayer;
}

// _ZN4Tile8setShapeEffffff @ 0x1c4324
void Tile::setShape(float x0, float y0, float z0, float x1, float y1, float z1)
{
	shape.set(x0, y0, z0, x1, y1, z1);
}

void Tile::updateShape(TileSource*, int, int, int)
{
}

void Tile::updateDefaultShape()
{
}

void Tile::addLights(Level*, int, int, int)
{
}

float Tile::getBrightness(TileSource* level, int x, int y, int z)
{
	return level->getBrightness(x, y, z);
}

bool Tile::shouldRenderFace(TileSource* level, int x, int y, int z, int face)
{
	return isFaceVisible(level, x, y, z, face);
}

TextureUVCoordinateSet* Tile::getTexture(int)
{
	return &tex;
}

// _ZN4Tile10getTextureEai @ 0x1c1ba4
TextureUVCoordinateSet* Tile::getTexture(int face, int)
{
	return getTexture(face);
}

// _ZN4Tile10getTextureEP10TileSourceiiia @ 0x1ebaa8
TextureUVCoordinateSet* Tile::getTexture(TileSource* level, int x, int y, int z, int face)
{
	return getTexture(face, level->getData(x, y, z));
}

// _ZN4Tile17getCarriedTextureEai @ 0x1c1cd0
TextureUVCoordinateSet* Tile::getCarriedTexture(int face, int data)
{
	return getTexture(face, data);
}

// _ZN4Tile13getTextureNumEi @ 0x1c1ccc
TextureUVCoordinateSet* Tile::getTextureNum(int)
{
	return &tex;
}

// _ZN4Tile17getTessellatedUVsEv @ 0x15c4b8
std::vector<TextureUVCoordinateSet> Tile::getTessellatedUVs()
{
	return std::vector<TextureUVCoordinateSet>();
}

// _ZN4Tile7getAABBEP10TileSourceiiiR4AABBibi @ 0x1c4348
AABB* Tile::getAABB(TileSource* level, int x, int y, int z, AABB& out,
                    int unknown1, bool unknown2, int unknown3)
{
	AABB* box = getShape(level, x, y, z, out, unknown2);
	out.set(*box);
	out.move((float)x, (float)y, (float)z);
	return &out;
}

// _ZN4Tile8addAABBsEP10TileSourceiiiPK4AABBRSt6vectorIS2_SaIS2_EE @ 0x1f47d4
void Tile::addAABBs(TileSource* level, int x, int y, int z,
                    const AABB* box, std::vector<AABB>& boxes)
{
	AABB tmp;
	AABB* aabb = getAABB(level, x, y, z, tmp, 0, false, 0);
	addAABB(*aabb, box, boxes);
}

// _ZN4Tile8addAABBERK4AABBPS1_RSt6vectorIS0_SaIS0_EE @ 0x1f4428
void Tile::addAABB(const AABB& box, const AABB* clip, std::vector<AABB>& boxes)
{
	if (!box.isEmpty() && clip->intersects(box)) {
		boxes.push_back(box);
	}
}

bool Tile::isSolidRender()
{
	return Tile::solid[id];
}

bool Tile::mayPick()
{
	return true;
}

bool Tile::mayPick(int, bool)
{
	return mayPick();
}

// _ZN4Tile8mayPlaceEP10TileSourceiiia @ 0x1c1cb4
bool Tile::mayPlace(TileSource* level, int x, int y, int z, uint8_t)
{
	return mayPlace(level, x, y, z);
}

// _ZN4Tile8mayPlaceEP10TileSourceiii @ 0x1ea0a0
bool Tile::mayPlace(TileSource* level, int x, int y, int z)
{
	int t = level->getTile(x, y, z);
	if (t == 0) return true;
	if (!Tile::tiles[t]) return true;
	return Tile::tiles[t]->material->isReplaceable();
}

bool Tile::mayPlaceOn(int)
{
	return false;
}

int Tile::getTickDelay()
{
	return 10;
}

void Tile::tick(TileSource*, int, int, int, Random*)
{
}

void Tile::animateTick(TileSource*, int, int, int, Random*)
{
}

void Tile::destroy(TileSource*, int, int, int, int)
{
}

void Tile::neighborChanged(TileSource*, int, int, int, int, int, int)
{
}

void Tile::onPlace(TileSource*, int, int, int)
{
}

void Tile::onRemove(TileSource*, int, int, int)
{
}

// _ZN4Tile11getResourceEiP6Random @ 0x1c1bcc
int Tile::getResource(int, Random*)
{
	return TileItem::itemIdForBlock(id);
}

int Tile::getResourceCount(Random*)
{
	return 1;
}

int Tile::getSpawnResourcesAuxValue(int)
{
	return 0;
}

// _ZN4Tile18getDestroyProgressEP6Player @ 0x1c6670
float Tile::getDestroyProgress(Player* player)
{
	if (destroyTime < 0.0f) return 0.0f;
	if (player->canDestroy(this)) {
		return (player->getDestroySpeed(this) / destroyTime) * 0.033333f;
	}
	return 0.01f / destroyTime;
}

// _ZN4Tile14spawnResourcesEP10TileSourceiiiif @ 0x1e7078
void Tile::spawnResources(TileSource* level, int x, int y, int z, int data, float odds)
{
	if (!level) return;
	Level* gameLevel = level->getLevel();
	if (!gameLevel || gameLevel->isClientSide) return;

	Random& random = gameLevel->getRandom();
	int count = getResourceCount(&random);
	for (int i = 0; i < count; ++i) {
		if (random.nextFloat() > odds) continue;
		int type = getResource(data, &random);
		if (type <= 0) continue;

		const float s = 0.7f;
		float xo = random.nextFloat() * s + (1.0f - s) * 0.5f;
		float yo = random.nextFloat() * s + (1.0f - s) * 0.5f;
		float zo = random.nextFloat() * s + (1.0f - s) * 0.5f;

		ItemEntity* item = new ItemEntity(level,
		                                  (float)x + xo,
		                                  (float)y + yo,
		                                  (float)z + zo,
		                                  ItemInstance(type, 1, getSpawnResourcesAuxValue(data)));
		// 0.11.1 writes 10 into ItemEntity+344 (pickupDelay).
		item->pickupDelay = 10;
		gameLevel->addEntity(item);
	}
}

void Tile::spawnResources(TileSource* level, int x, int y, int z, int data)
{
	spawnResources(level, x, y, z, data, 1.0f);
}

bool Tile::spawnBurnResources(TileSource*, float, float, float)
{
	return false;
}

// _ZN4Tile11popResourceEP10TileSourceiiiRK12ItemInstance @ 0x1e7340
void Tile::popResource(TileSource* level, int x, int y, int z,
                       const ItemInstance& itemInstance)
{
	if (!level) return;
	Level* gameLevel = level->getLevel();
	if (!gameLevel || gameLevel->isClientSide) return;

	const LevelData* levelData = gameLevel->getLevelData();
	if (levelData && levelData->getGameType() == GameType::Creative) return;

	Random& random = gameLevel->getRandom();
	const float s = 0.7f;
	float xo = random.nextFloat() * s + (1.0f - s) * 0.5f;
	float yo = random.nextFloat() * s + (1.0f - s) * 0.5f;
	float zo = random.nextFloat() * s + (1.0f - s) * 0.5f;

	ItemEntity* item = new ItemEntity(level,
	                                  (float)x + xo,
	                                  (float)y + yo,
	                                  (float)z + zo,
	                                  itemInstance);
	item->pickupDelay = 10;
	gameLevel->addEntity(item);
}

// _ZN4Tile22getExplosionResistanceEP6Entity @ 0x1c1be4
float Tile::getExplosionResistance(Entity*)
{
	return explosionResistance * 0.2f;
}

// _ZN4Tile4clipEP10TileSourceiiiRK4Vec3S4_bi @ 0x1c8120
HitResult Tile::clip(TileSource* level, int xt, int yt, int zt,
                     const Vec3& a, const Vec3& b, bool unknown, int)
{
	AABB local;
	AABB* shapePtr = getShape(level, xt, yt, zt, local, unknown);
	AABB world(*shapePtr);
	world.move((float)xt, (float)yt, (float)zt);

	HitResult result = world.clip(a, b);
	if (result.isHit()) {
		result.x = xt;
		result.y = yt;
		result.z = zt;
	}
	return result;
}

void Tile::wasExploded(TileSource*, int, int, int)
{
}

bool Tile::use(Player*, int, int, int)
{
	return false;
}

void Tile::stepOn(Entity*, int, int, int)
{
}

void Tile::fallOn(TileSource*, int, int, int, Entity*, float)
{
}

int Tile::getPlacementDataValue(Mob*, int, int, int, int,
                                float, float, float, int itemValue)
{
	return itemValue;
}

void Tile::prepareRender(TileSource*, int, int, int)
{
}

void Tile::attack(Player*, int, int, int)
{
}

void Tile::handleEntityInside(TileSource*, int, int, int, Entity*, Vec3&)
{
}

int Tile::getColor(TileSource*, int, int, int)
{
	return -1;
}

int Tile::getColor(int)
{
	return -1;
}

bool Tile::isSignalSource()
{
	return this == Tile::redstoneBlock;
}

bool Tile::getSignal(TileSource*, int, int, int)
{
	return this == Tile::redstoneBlock;
}

bool Tile::getSignal(TileSource* level, int x, int y, int z, int)
{
	return getSignal(level, x, y, z);
}

bool Tile::getDirectSignal(TileSource*, int, int, int, int)
{
	return false;
}

void Tile::entityInside(TileSource*, int, int, int, Entity*)
{
}

void Tile::triggerEvent(TileSource*, int, int, int, int, int)
{
}

// _ZN4Tile13playerDestroyEP6Playeriiii @ 0x1c1c18
void Tile::playerDestroy(Player* player, int x, int y, int z, int data)
{
	// 0.11.1 passes Player+48 (Entity::region, a TileSource*) as the level
	// argument and odds=1.0f.
	if (!player) return;
	spawnResources(player->region, x, y, z, data, 1.0f);
}

void Tile::playerWillDestroy(Player*, int, int, int, int)
{
}

bool Tile::canSurvive(TileSource*, int, int, int)
{
	return true;
}

int Tile::getSecondPart(TileSource&, const TilePos&, TilePos&)
{
	return 0;
}

// _ZN4Tile21onGraphicsModeChangedEbb @ 0x15c4d8
void Tile::onGraphicsModeChanged(bool fancy, bool)
{
	fancyGraphics = fancy;
}

// _ZN4Tile14isPathfindableEP10TileSourceiii @ 0x1c1cdc
bool Tile::isPathfindable(TileSource*, int, int, int)
{
	return !material->blocksMotion();
}

// ---------------------------------------------------------------------------
// Setters
// ---------------------------------------------------------------------------

// _ZN4Tile12setSoundTypeERKNS_9SoundTypeE @ 0x1c1c3c
Tile* Tile::setSoundType(const SoundType& type)
{
	soundType = &type;
	return this;
}

// _ZN4Tile13setLightBlockE10Brightness @ 0x1c1c40
Tile* Tile::setLightBlock(Brightness block)
{
	Tile::lightBlock[id] = block.value;
	return this;
}

// _ZN4Tile14setExplodeableEf @ 0x1c1c60
Tile* Tile::setExplodeable(float resistance)
{
	explosionResistance = resistance * 3.0f;
	return this;
}

// _ZN4Tile14setDestroyTimeEf @ 0x1c1c74
Tile* Tile::setDestroyTime(float time)
{
	destroyTime = time;
	if (explosionResistance < time * 5.0f) {
		explosionResistance = time * 5.0f;
	}
	return this;
}

// _ZN4Tile16setLightEmissionEf @ 0x1c1ad4
Tile* Tile::setLightEmission(float emission)
{
	Tile::lightEmission[id] = (int)(emission * (float)Brightness::MAX);
	return this;
}

// _ZN4Tile10setTickingEb @ 0x1c1c98
Tile* Tile::setTicking(bool ticking)
{
	Tile::shouldTick[id] = ticking;
	return this;
}

// _ZN4Tile11setCategoryEi @ 0x1d3e30
Tile* Tile::setCategory(int category_)
{
	category = category_;
	return this;
}

// _ZN4Tile9setNameIdERKSs @ 0x1cdb3c
Tile* Tile::setNameId(const std::string& name)
{
	descriptionId = TILE_DESCRIPTION_PREFIX + name;
	return this;
}

// ---------------------------------------------------------------------------
// Static helpers
// ---------------------------------------------------------------------------

// _ZN4Tile25getTextureUVCoordinateSetERKSsi @ 0x1d3e34
TextureUVCoordinateSet Tile::getTextureUVCoordinateSet(const std::string& name, int index)
{
	TextureAtlasTextureItem item = getTextureItem(name);
	return item[index];
}
// _ZN4Tile14getTextureItemERKSs @ 0x1d4418
TextureAtlasTextureItem Tile::getTextureItem(const std::string& name)
{
	auto item = TextureAtlas::getTextureItem(_terrainTextureAtlas, name);
	if (item.uvCount()) return item;
	// Some reconstructed constructors pass the description key instead of
	// the texture key read by the original Tile::initTiles.
	static constexpr struct { const char* description; const char* texture; } aliases[] = {
		{"oreGold", "gold_ore"}, {"oreIron", "iron_ore"}, {"oreCoal", "coal_ore"},
		{"oreLapis", "lapis_ore"}, {"oreDiamond", "diamond_ore"}, {"oreRedstone", "redstone_ore"},
		{"oreEmerald", "emerald_ore"}, {"blockLapis", "lapis_block"}, {"blockGold", "gold_block"},
		{"blockIron", "iron_block"}, {"blockDiamond", "diamond_block"}, {"blockEmerald", "emerald_block"},
		{"blockCoal", "coal_block"}, {"sponge.dry", "sponge"}, {"sandStone", "sandstone"},
		{"stoneMoss", "cobblestone_mossy"}, {"torch", "torch_on"}, {"hellrock", "netherrack"},
		{"lightgem", "glowstone"}, {"stonebricksmooth", "stonebrick"}, {"fenceIron", "iron_bars"},
		{"thinGlass", "glass"}, {"netherBrick", "nether_brick"}, {"whiteStone", "end_stone"},
		{"clayHardened", "hardened_clay"}, {"icePacked", "ice_packed"}, {"glowingobsidian", "glowing_obsidian"},
		{"cake_inside", "cake_inner"}, {"end_portal_frame", "endframee"}, {"deadbush", "tallgrass"},
		{"chest", "chest_inventory"}, {"netherreactor", "reactor_core"}, {"crops", "wheat"},
		{"wood", "planks"}, {"fence", "planks"},
		{"info_update", "missing_tile"}, {"info_reserved6", "missing_tile"}
	};
	for (const auto& alias : aliases)
		if (name == alias.description) return TextureAtlas::getTextureItem(_terrainTextureAtlas, alias.texture);
	return item;
}

// _ZN4Tile15setTextureAtlasESt10shared_ptrI12TextureAtlasE @ 0x1d3ad8
void Tile::setTextureAtlas(std::shared_ptr<TextureAtlas> atlas)
{
	_terrainTextureAtlas = atlas;
}

// _ZN4Tile15getTileMaterialEi @ 0x1d4938
const Material* Tile::getTileMaterial(int tileId)
{
	if (tileId < 0 || tileId >= NUM_BLOCK_TYPES) return Material::air;
	Tile* tile = Tile::tiles[tileId];
	return tile ? tile->material : Material::air;
}

// _ZN4Tile10isTileTypeERK8FullTile8TileType @ 0x1d4974
bool Tile::isTileType(int tileId, FullTile::TileType type)
{
	if (tileId < 0 || tileId >= NUM_BLOCK_TYPES) return false;
	Tile* tile = Tile::tiles[tileId];
	return tile && tile->tileType == (int)type;
}

// _ZN4Tile16getLightEmissionE6TileID @ 0x1d49cc
int Tile::getLightEmission(TileID tileId)
{
	if ((int)tileId >= NUM_BLOCK_TYPES) return 0;
	return Tile::lightEmission[(int)tileId];
}

// _ZN4Tile13isFaceVisibleEP10TileSourceiiia @ 0x1eada8
bool Tile::isFaceVisible(TileSource* level, int x, int y, int z, int face)
{
	switch (face) {
	case Facing::DOWN:  --y; break;
	case Facing::UP:    ++y; break;
	case Facing::NORTH: --z; break;
	case Facing::SOUTH: ++z; break;
	case Facing::WEST:  --x; break;
	case Facing::EAST:  ++x; break;
	default: break;
	}
	return !level->isSolidRenderTile(x, y, z);
}

// _ZN4Tile23transformToValidBlockIdE6TileIDiii @ 0x1d3b94
TileID Tile::transformToValidBlockId(TileID blockId, int x, int y, int z)
{
	int raw = (int)blockId;
	if (raw >= NUM_BLOCK_TYPES || (raw != 0 && !Tile::tiles[raw])) {
		Tile* replacement = ((x + y + z) & 1) != 0
			? Tile::info_updateGame1
			: Tile::info_updateGame2;
		return replacement ? (TileID)replacement->id : TileID::AIR;
	}
	return blockId;
}

// _ZN4Tile23transformToValidBlockIdE6TileID @ 0x1d3be4
TileID Tile::transformToValidBlockId(TileID blockId)
{
	return transformToValidBlockId(blockId, 0, 0, 0);
}

// _ZN4Tile13destroyEffectER10TileSourceRK7TilePosRK4Vec3 @ 0x1e7050
void Tile::destroyEffect(TileSource& level, const TilePos& pos, const Vec3& pos2)
{
	Level* gameLevel = level.getLevel();
	if (!gameLevel) return;
	gameLevel->destroyEffect(&level, pos.x, pos.y, pos.z, pos2);
}

// ---------------------------------------------------------------------------
// Global tile table management
// ---------------------------------------------------------------------------

// _ZN4Tile13teardownTilesEv @ 0x1d3b64
void Tile::teardownTiles()
{
	for (int i = 0; i < NUM_BLOCK_TYPES; ++i) {
		if (Tile::tiles[i]) {
			delete Tile::tiles[i];
			Tile::tiles[i] = 0;
		}
	}
}

// _ZN4Tile9initTilesEv @ 0x1f865c
//
// First pass: block ids 1..86 in decompiled construction order. The fluent
// chain mirrors the virtual calls in the original:
//   init -> setDestroyTime -> setExplodeable -> setLightEmission ->
//   setLightBlock -> setSoundType -> setCategory -> setNameId
// Subclass constructors that were inlined in 0.11.1 (StoneTile, GlassTile,
// WebTile, ...) already apply their extra shape/layer/light fields.
void Tile::initTiles()
{
	for (int i = 0; i < NUM_BLOCK_TYPES; ++i) {
		Tile::tiles[i] = 0;
	}
	translucency[0] = 1.0f;

	Tile::rock = (new StoneTile(1))
		->init()
		->setDestroyTime(1.5f)
		->setExplodeable(10.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("stone");

	Tile::grass = (new GrassTile(2))
		->init()
		->setDestroyTime(0.6f)
		->setSoundType(SOUND_GRASS)
		->setCategory(1)
		->setNameId("grass");

	Tile::dirt = (new DirtTile(3))
		->init()
		->setDestroyTime(0.5f)
		->setSoundType(SOUND_GRAVEL)
		->setCategory(1)
		->setNameId("dirt");

	Tile::stoneBrick = (new Tile(4, "cobblestone", Material::stone))
		->init()
		->setDestroyTime(2.0f)
		->setExplodeable(10.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("stonebrick");

	Tile::wood = (new WoodTile(5))
		->init()
		->setDestroyTime(2.0f)
		->setExplodeable(5.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(1)
		->setNameId("wood");

	Tile::sapling = (new Sapling(6, "sapling"))
		->init()
		->setDestroyTime(0.0f)
		->setSoundType(SOUND_GRASS)
		->setCategory(2)
		->setNameId("sapling");

	Tile::unbreakable = (new Tile(7, "bedrock", Material::stone))
		->init()
		->setDestroyTime(-1.0f)
		->setExplodeable(8388608.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("bedrock");

	Tile::water = (new LiquidTileDynamic(8, Material::water,
	                                     "still_water", "flowing_water"))
		->init()
		->setDestroyTime(100.0f)
		->setLightBlock(Brightness(3))
		->setCategory(1)
		->setNameId("water");

	Tile::calmWater = (new LiquidTileStatic(9, (TileID)8, Material::water,
	                                        "still_water", "flowing_water"))
		->init()
		->setDestroyTime(100.0f)
		->setLightBlock(Brightness(3))
		->setCategory(1)
		->setNameId("water");

	Tile::lava = (new LiquidTileDynamic(10, Material::lava,
	                                    "still_lava", "flowing_lava"))
		->init()
		->setDestroyTime(0.0f)
		->setLightEmission(1.0f)
		->setLightBlock(Brightness(Brightness::MAX))
		->setCategory(1)
		->setNameId("lava");

	Tile::calmLava = (new LiquidTileStatic(11, (TileID)10, Material::lava,
	                                       "still_lava", "flowing_lava"))
		->init()
		->setDestroyTime(100.0f)
		->setLightEmission(1.0f)
		->setLightBlock(Brightness(Brightness::MAX))
		->setCategory(1)
		->setNameId("lava");

	Tile::sand = (new SandTile(12))
		->init()
		->setDestroyTime(0.5f)
		->setSoundType(SOUND_SAND)
		->setCategory(1)
		->setNameId("sand");

	Tile::gravel = (new GravelTile(13, "gravel"))
		->init()
		->setDestroyTime(0.6f)
		->setSoundType(SOUND_GRAVEL)
		->setCategory(1)
		->setNameId("gravel");

	Tile::goldOre = (new Tile(14, "oreGold", Material::stone))
		->init()
		->setDestroyTime(3.0f)
		->setExplodeable(5.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("oreGold");

	Tile::ironOre = (new Tile(15, "oreIron", Material::stone))
		->init()
		->setDestroyTime(3.0f)
		->setExplodeable(5.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("oreIron");

	Tile::coalOre = (new OreTile(16, "oreCoal"))
		->init()
		->setDestroyTime(3.0f)
		->setExplodeable(5.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("oreCoal");

	Tile::log = (new OldLogTile(17))
		->init()
		->setDestroyTime(2.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(1)
		->setNameId("log");

	Tile::leaves = (new OldLeafTile(18, "leaves"))
		->init()
		->setDestroyTime(0.2f)
		->setLightBlock(Brightness(1))
		->setSoundType(SOUND_GRASS)
		->setCategory(2)
		->setNameId("leaves");

	Tile::sponge = (new Tile(19, "sponge.dry", Material::dirt))
		->init()
		->setDestroyTime(0.6f)
		->setSoundType(SOUND_GRASS)
		->setCategory(2)
		->setNameId("sponge.dry");

	Tile::glass = (new GlassTile(20))
		->init()
		->setDestroyTime(0.3f)
		->setSoundType(SOUND_GLASS)
		->setCategory(2)
		->setNameId("glass");

	Tile::lapisOre = (new OreTile(21, "oreLapis"))
		->init()
		->setDestroyTime(3.0f)
		->setExplodeable(5.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("oreLapis");

	Tile::lapisBlock = (new Tile(22, "blockLapis", Material::stone))
		->init()
		->setDestroyTime(3.0f)
		->setExplodeable(5.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(2)
		->setNameId("blockLapis");

	Tile::sandStone = (new SandStoneTile(24, "sandStone"))
		->init()
		->setSoundType(SOUND_STONE)
		->setDestroyTime(0.8f)
		->setCategory(1)
		->setNameId("sandStone");

	Tile::bed = (new BedTile(26))
		->init()
		->setDestroyTime(0.2f)
		->setCategory(2)
		->setNameId("bed");

	Tile::goldenRail = (new PoweredRailTile(27))
		->init()
		->setDestroyTime(0.7f)
		->setSoundType(SOUND_METAL)
		->setCategory(3)
		->setNameId("goldenRail");
	Tile::detectorRail = (new DetectorRailTile(DetectorRailTile::Id))->init()
		->setDestroyTime(.7f)->setSoundType(SOUND_METAL)->setCategory(3)->setNameId("detectorRail");
	Tile::activatorRail = (new ActivatorRailTile(ActivatorRailTile::Id))->init()
		->setDestroyTime(.5f)->setSoundType(SOUND_METAL)->setCategory(3)->setNameId("activatorRail");

	Tile::web = (new WebTile(30))
		->init()
		->setLightBlock(Brightness(1))
		->setDestroyTime(8.0f)
		->setCategory(2)
		->setNameId("web");

	Tile::tallgrass = (new TallGrass(31, "tallgrass"))
		->init()
		->setDestroyTime(0.0f)
		->setSoundType(SOUND_GRASS)
		->setCategory(2)
		->setNameId("tallgrass");

	Tile::deadBush = (new DeadBush(32, "deadbush"))
		->init()
		->setDestroyTime(0.0f)
		->setSoundType(SOUND_GRASS)
		->setCategory(2)
		->setNameId("deadbush");

	Tile::cloth = (new ClothTile(35))
		->init()
		->setDestroyTime(0.8f)
		->setSoundType(SOUND_CLOTH)
		->setCategory(2)
		->setNameId("cloth");

	Tile::yellowFlower = (new FlowerTile(37, 0))
		->init()
		->setDestroyTime(0.0f)
		->setSoundType(SOUND_GRASS)
		->setCategory(2)
		->setNameId("flower1");

	Tile::redFlower = (new FlowerTile(38, 1))
		->init()
		->setDestroyTime(0.0f)
		->setSoundType(SOUND_GRASS)
		->setCategory(2)
		->setNameId("flower2");

	Tile::brownMushroom = (new Mushroom(39, "mushroom_brown"))
		->init()
		->setDestroyTime(0.0f)
		->setSoundType(SOUND_GRASS)
		->setCategory(2)
		->setNameId("mushroom");

	Tile::redMushroom = (new Mushroom(40, "mushroom_red"))
		->init()
		->setDestroyTime(0.0f)
		->setSoundType(SOUND_GRASS)
		->setCategory(2)
		->setNameId("mushroom");

	Tile::goldBlock = (new Tile(41, "blockGold", Material::metal))
		->init()
		->setDestroyTime(3.0f)
		->setExplodeable(10.0f)
		->setSoundType(SOUND_METAL)
		->setCategory(2)
		->setNameId("blockGold");

	Tile::ironBlock = (new Tile(42, "blockIron", Material::metal))
		->init()
		->setDestroyTime(5.0f)
		->setExplodeable(10.0f)
		->setSoundType(SOUND_METAL)
		->setCategory(2)
		->setNameId("blockIron");

	Tile::stoneSlab = (new StoneSlabTile(43, true))
		->init()
		->setDestroyTime(2.0f)
		->setExplodeable(10.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("stoneSlab");

	Tile::stoneSlabHalf = (new StoneSlabTile(44, false))
		->init()
		->setDestroyTime(2.0f)
		->setExplodeable(10.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("stoneSlab");

	Tile::redBrick = (new Tile(45, "brick", Material::stone))
		->init()
		->setDestroyTime(2.0f)
		->setExplodeable(10.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("brick");

	Tile::tnt = (new TntTile(46, "tnt"))
		->init()
		->setDestroyTime(0.0f)
		->setSoundType(SOUND_GRASS)
		->setCategory(3)
		->setNameId("tnt");

	Tile::bookshelf = (new BookshelfTile(47))
		->init()
		->setDestroyTime(1.5f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("bookshelf");

	Tile::mossStone = (new Tile(48, "stoneMoss", Material::stone))
		->init()
		->setDestroyTime(2.0f)
		->setExplodeable(10.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("stoneMoss");

	Tile::obsidian = (new Tile(49, "obsidian", Material::stone))
		->init()
		->setDestroyTime(10.0f)
		->setExplodeable(1280.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("obsidian");

	Tile::torch = (new TorchTile(50, "torch"))
		->init()
		->setDestroyTime(0.0f)
		->setLightEmission(0.9375f) // 0.11.1 Tile::initTiles: floor(15 * 0.9375) = 14.
		->setSoundType(SOUND_WOOD)
		->setCategory(3)
		->setNameId("torch");

	Tile::mobSpawner = (new MobSpawnerTile(52))
		->init()
		->setDestroyTime(5.0f)
		->setSoundType(SOUND_METAL)
		->setCategory(2)
		->setNameId("mobSpawner");

	Tile::stairs_wood = (new StairTile(53, Tile::wood, 0))
		->init()
		->setCategory(1)
		->setNameId("stairsWood");

	Tile::chest = (new ChestTile(54))
		->init()
		->setDestroyTime(2.5f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("chest");

	Tile::redStoneDust = (new RedStoneWireTile(55))
		->init()->setDestroyTime(0.f)->setSoundType(SOUND_STONE)->setNameId("redstone");

	Tile::diamondOre = (new OreTile(56, "oreDiamond"))
		->init()
		->setDestroyTime(3.0f)
		->setExplodeable(5.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("oreDiamond");

	Tile::diamondBlock = (new Tile(57, "blockDiamond", Material::metal))
		->init()
		->setDestroyTime(5.0f)
		->setExplodeable(10.0f)
		->setSoundType(SOUND_METAL)
		->setCategory(2)
		->setNameId("blockDiamond");

	Tile::workBench = (new WorkbenchTile(58))
		->init()
		->setDestroyTime(2.5f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("workbench");

	Tile::crops = (new CropTile(59, "crops"))
		->init()
		->setDestroyTime(0.0f)
		->setSoundType(SOUND_GRASS)
		->setCategory(4)
		->setNameId("crops");

	Tile::farmland = (new FarmTile(60))
		->init()
		->setDestroyTime(0.6f)
		->setSoundType(SOUND_GRAVEL)
		->setCategory(1)
		->setNameId("farmland");

	Tile::furnace = (new FurnaceTile(61, false))
		->init()
		->setDestroyTime(3.5f)
		->setSoundType(SOUND_STONE)
		->setCategory(2)
		->setNameId("furnace");

	Tile::furnace_lit = (new FurnaceTile(62, true))
		->init()
		->setDestroyTime(3.5f)
		->setSoundType(SOUND_STONE)
		->setLightEmission(0.875f)
		->setCategory(2)
		->setNameId("furnace");

	Tile::sign = (new SignTile(63, true))
		->init()
		->setDestroyTime(1.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("sign");

	Tile::door_wood = (new DoorTile(64, Material::wood))
		->init()
		->setDestroyTime(3.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("doorOak");

	Tile::ladder = (new LadderTile(65, "ladder"))
		->init()
		->setDestroyTime(0.4f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("ladder");

	Tile::rail = (new RailTile(66))
		->init()
		->setDestroyTime(0.7f)
		->setSoundType(SOUND_METAL)
		->setCategory(3)
		->setNameId("rail");

	Tile::stairs_stone = (new StairTile(67, Tile::stoneBrick, 0))
		->init()
		->setCategory(1)
		->setNameId("stairsStone");

	Tile::wallSign = (new SignTile(68, false))
		->init()
		->setDestroyTime(1.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("sign");

	Tile::door_iron = (new DoorTile(71, Material::metal))
		->init()
		->setDestroyTime(5.0f)
		->setSoundType(SOUND_METAL)
		->setCategory(2)
		->setNameId("doorIron");

	Tile::redStoneOre = (new RedStoneOreTile(73, "oreRedstone", false))
		->init()
		->setDestroyTime(3.0f)
		->setExplodeable(5.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("oreRedstone");

	Tile::redStoneOre_lit = (new RedStoneOreTile(74, "oreRedstone", true))
		->init()
		->setDestroyTime(3.0f)
		->setLightEmission(0.625f)
		->setExplodeable(5.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(2)
		->setNameId("oreRedstone");

	Tile::topSnow = (new TopSnowTile(78))
		->init()
		->setDestroyTime(0.1f)
		->setSoundType(SOUND_CLOTH)
		->setCategory(2)
		->setNameId("topSnow");

	Tile::ice = (new IceTile(79))
		->init()
		->setDestroyTime(0.5f)
		->setLightBlock(Brightness(3))
		->setSoundType(SOUND_GLASS)
		->setCategory(1)
		->setNameId("ice");

	Tile::snow = (new SnowTile(80))
		->init()
		->setDestroyTime(0.2f)
		->setSoundType(SOUND_CLOTH)
		->setCategory(1)
		->setNameId("snow");

	Tile::cactus = (new CactusTile(81))
		->init()
		->setDestroyTime(0.4f)
		->setSoundType(SOUND_CLOTH)
		->setCategory(2)
		->setNameId("cactus");

	Tile::clay = (new ClayTile(82))
		->init()
		->setDestroyTime(0.6f)
		->setSoundType(SOUND_GRAVEL)
		->setCategory(1)
		->setNameId("clay");

	Tile::reeds = (new ReedTile(83))
		->init()
		->setDestroyTime(0.0f)
		->setSoundType(SOUND_GRASS)
		->setCategory(2)
		->setNameId("reeds");

	Tile::fence = (new FenceTile(85, "fence", Material::wood))
		->init()
		->setDestroyTime(2.0f)
		->setExplodeable(5.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("fence");

	Tile::pumpkin = (new PumpkinTile(86, false))
		->init()
		->setDestroyTime(1.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("pumpkin");

	Tile::netherrack = (new Tile(87, "hellrock", Material::stone))
		->init()
		->setDestroyTime(0.4f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("hellrock");

	Tile::lightGem = (new LightGemTile(89, "lightgem", Material::glass))
		->init()
		->setDestroyTime(0.3f)
		->setSoundType(SOUND_GLASS)
		->setLightEmission(1.0f)
		->setCategory(2)
		->setNameId("lightgem");

	Tile::litPumpkin = (new PumpkinTile(91, true))
		->init()
		->setDestroyTime(1.0f)
		->setSoundType(SOUND_WOOD)
		->setLightEmission(1.0f)
		->setCategory(2)
		->setNameId("litpumpkin");

	Tile::cake = (new CakeTile(92))
		->init()
		->setDestroyTime(0.5f)
		->setSoundType(SOUND_CLOTH)
		->setCategory(2)
		->setNameId("cake");

	Tile::invisible_bedrock = (new Tile(95, "bedrock", Material::stone))
		->init()
		->setDestroyTime(-1.0f)
		->setExplodeable(8388608.0f);

	Tile::trapdoor = (new TrapDoorTile(96, Material::wood))
		->init()
		->setDestroyTime(3.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("trapdoor");

	Tile::monsterStoneEgg = (new MonsterEggTile(97))
		->init()
		->setDestroyTime(1.5f);

	Tile::stoneBrickSmooth = (new MultiTextureTile(98, "stonebricksmooth", Material::stone))
		->init()
		->setDestroyTime(1.5f)
		->setExplodeable(10.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("stonebricksmooth");

	Tile::brownMushroomBlock = (new HugeMushroomTile(99, Material::wood, 0))
		->init()
		->setDestroyTime(0.2f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("mushroom");

	Tile::redMushroomBlock = (new HugeMushroomTile(100, Material::wood, 1))
		->init()
		->setDestroyTime(0.2f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("mushroom");

	Tile::ironFence = (new ThinFenceTile(101, "fenceIron", Material::metal,
	                                     "iron_bars", true))
		->init()
		->setDestroyTime(5.0f)
		->setExplodeable(10.0f)
		->setSoundType(SOUND_METAL)
		->setCategory(2)
		->setNameId("fenceIron");

	Tile::thinGlass = (new ThinFenceTile(102, "thinGlass", Material::glass,
	                                    "glass_pane_top", false))
		->init()
		->setDestroyTime(0.3f)
		->setSoundType(SOUND_GLASS)
		->setCategory(2)
		->setNameId("thinGlass");

	Tile::melon = (new MelonTile(103))
		->init()
		->setDestroyTime(1.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("melon");

	Tile::pumpkinStem = (new StemTile(104, Tile::pumpkin))
		->init()
		->setDestroyTime(0.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("pumpkinStem");

	Tile::melonStem = (new StemTile(105, Tile::melon))
		->init()
		->setDestroyTime(0.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("melonStem");

	Tile::vine = (new VineTile(106))
		->init()
		->setDestroyTime(0.2f)
		->setSoundType(SOUND_GRASS)
		->setCategory(2)
		->setNameId("vine");

	Tile::fenceGateOak = (new FenceGateTile(107, 0))
		->init()
		->setDestroyTime(2.0f)
		->setExplodeable(5.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("fenceGate");

	Tile::stairs_brick = (new StairTile(108, Tile::redBrick, 0))
		->init()
		->setCategory(1)
		->setNameId("stairsBrick");

	Tile::stairs_stoneBrickSmooth = (new StairTile(109, Tile::stoneBrickSmooth, 0))
		->init()
		->setCategory(1)
		->setNameId("stairsStoneBrickSmooth");

	Tile::mycelium = (new MyceliumTile(110))
		->init()
		->setDestroyTime(0.6f)
		->setSoundType(SOUND_GRASS)
		->setCategory(1)
		->setNameId("mycel");

	Tile::waterlily = (new WaterlilyTile(111))
		->init()
		->setDestroyTime(0.0f)
		->setSoundType(SOUND_GRASS)
		->setCategory(2)
		->setNameId("waterlily");

	Tile::netherBrick = (new Tile(112, "netherBrick", Material::stone))
		->init()
		->setDestroyTime(2.0f)
		->setExplodeable(10.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("netherBrick");

	Tile::netherFence = (new FenceTile(113, "netherBrick", Material::stone))
		->init()
		->setDestroyTime(2.f)
		->setExplodeable(10.f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("netherFence");

	Tile::stairs_netherBricks = (new StairTile(114, Tile::netherBrick, 0))
		->init()
		->setCategory(1)
		->setNameId("stairsNetherBrick");

	Tile::endPortalFrame = (new EndPortalFrameTile(120))
		->init()
		->setDestroyTime(-1.0f)
		->setExplodeable(8388608.0f)
		->setCategory(2)
		->setNameId("endPortalFrame");

	Tile::endStone = (new Tile(121, "whiteStone", Material::stone))
		->init()
		->setDestroyTime(3.0f)
		->setExplodeable(15.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("whiteStone");

	Tile::cocoa = (new CocoaTile(127))
		->init()
		->setDestroyTime(0.2f)
		->setExplodeable(5.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("cocoa");

	Tile::emeraldOre = (new OreTile(129, "oreEmerald"))
		->init()
		->setDestroyTime(3.0f)
		->setExplodeable(5.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("oreEmerald");

	Tile::emeraldBlock = (new Tile(133, "blockEmerald", Material::metal))
		->init()
		->setDestroyTime(5.0f)
		->setExplodeable(10.0f)
		->setSoundType(SOUND_METAL)
		->setCategory(2)
		->setNameId("blockEmerald");

	Tile::woodStairsDark = (new StairTile(134, Tile::wood, 1))
		->init()
		->setCategory(1)
		->setNameId("stairsWoodSpruce");

	Tile::woodStairsBirch = (new StairTile(135, Tile::wood, 2))
		->init()
		->setCategory(1)
		->setNameId("stairsWoodBirch");

	Tile::woodStairsJungle = (new StairTile(136, Tile::wood, 3))
		->init()
		->setCategory(1)
		->setNameId("stairsWoodJungle");

	Tile::woodStairsAcacia = (new StairTile(163, Tile::wood, 4))
		->init()
		->setCategory(1)
		->setNameId("stairsWoodAcacia");

	Tile::woodStairsBigOak = (new StairTile(164, Tile::wood, 5))
		->init()
		->setCategory(1)
		->setNameId("stairsWoodDarkOak");

	Tile::cobbleWall = (new WallTile(139, Tile::stoneBrick))
		->init()
		->setCategory(2)
		->setNameId("cobbleWall");

	Tile::carrots = (new CarrotTile(141))
		->init()
		->setDestroyTime(0.0f)
		->setCategory(2)
		->setNameId("carrots");

	Tile::potatoes = (new PotatoTile(142))
		->init()
		->setDestroyTime(0.0f)
		->setCategory(2)
		->setNameId("potatoes");

	Tile::redstoneBlock = (new Tile(152, "redstone_block", Material::metal))
		->init()
		->setDestroyTime(5.0f)
		->setExplodeable(10.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(2)
		->setNameId("blockRedstone");

	Tile::quartzBlock = (new QuartzBlockTile(155))
		->init()
		->setSoundType(SOUND_STONE)
		->setDestroyTime(0.8f)
		->setCategory(1)
		->setNameId("quartzBlock");

	Tile::stairs_sandStone = (new StairTile(128, Tile::sandStone, 0))
		->init()
		->setCategory(1)
		->setNameId("stairsSandStone");

	Tile::stairs_quartz = (new StairTile(156, Tile::quartzBlock, 0))
		->init()
		->setCategory(1)
		->setNameId("stairsQuartz");

	Tile::woodSlab = (new WoodSlabTile(157, true))
		->init()
		->setDestroyTime(2.0f)
		->setExplodeable(10.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(1)
		->setNameId("woodSlab");

	Tile::woodSlabHalf = (new WoodSlabTile(158, false))
		->init()
		->setDestroyTime(2.0f)
		->setExplodeable(10.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(1)
		->setNameId("woodSlab");

	Tile::stainedClay = (new Tile(159, "stained_clay", Material::stone))
		->init()
		->setDestroyTime(1.25f)
		->setExplodeable(4.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("clayHardenedStained");

	Tile::leaves2 = (new NewLeafTile(161, "leaves"))
		->init()
		->setDestroyTime(0.2f)
		->setLightBlock(Brightness(1))
		->setSoundType(SOUND_GRASS)
		->setCategory(2)
		->setNameId("leaves");

	Tile::log2 = (new NewLogTile(162))
		->init()
		->setDestroyTime(2.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(1)
		->setNameId("log");

	Tile::hayBlock = (new HayBlockTile(170))
		->init()
		->setDestroyTime(0.5f)
		->setSoundType(SOUND_GRASS)
		->setCategory(2)
		->setNameId("hayBlock");

	Tile::woolCarpet = (new WoolCarpetTile(171))
		->init()
		->setDestroyTime(0.1f)
		->setLightBlock(Brightness(Brightness::MIN))
		->setSoundType(SOUND_CLOTH)
		->setCategory(2)
		->setNameId("woolCarpet");

	Tile::hardenedClay = (new Tile(172, "clayHardened", Material::stone))
		->init()
		->setDestroyTime(1.25f)
		->setExplodeable(4.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(1)
		->setNameId("clayHardened");

	Tile::coalBlock = (new Tile(173, "blockCoal", Material::metal))
		->init()
		->setDestroyTime(5.0f)
		->setExplodeable(10.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(2)
		->setNameId("blockCoal");

	Tile::packedIce = (new Tile(174, "icePacked", Material::ice))
		->init()
		->setDestroyTime(0.5f)
		->setLightBlock(Brightness(15))
		->setSoundType(SOUND_GLASS)
		->setCategory(1)
		->setNameId("icePacked");

	Tile::doublePlant = (new DoublePlantTile(175))
		->init()
		->setDestroyTime(0.0f)
		->setSoundType(SOUND_GRASS)
		->setCategory(2)
		->setNameId("doublePlant");

	Tile::fenceGateSpruce = (new FenceGateTile(183, 1))
		->init()
		->setDestroyTime(2.0f)
		->setExplodeable(5.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("spruceFenceGate");

	Tile::fenceGateBirch = (new FenceGateTile(184, 2))
		->init()
		->setDestroyTime(2.0f)
		->setExplodeable(5.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("birchFenceGate");

	Tile::fenceGateJungle = (new FenceGateTile(185, 3))
		->init()
		->setDestroyTime(2.0f)
		->setExplodeable(5.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("jungleFenceGate");

	Tile::fenceGateBigOak = (new FenceGateTile(186, 5))
		->init()
		->setDestroyTime(2.0f)
		->setExplodeable(5.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("darkOakFenceGate");

	Tile::fenceGateAcacia = (new FenceGateTile(187, 4))
		->init()
		->setDestroyTime(2.0f)
		->setExplodeable(5.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(2)
		->setNameId("acaciaFenceGate");

	Tile::grassPathBlock = (new GrassPathTile(198))
		->init()
		->setDestroyTime(0.6f)
		->setSoundType(SOUND_GRASS)
		->setCategory(2)
		->setNameId("grassPath");

	Tile::podzol = (new PodzolTile(243))
		->init()
		->setDestroyTime(0.5f)
		->setSoundType(SOUND_GRAVEL)
		->setCategory(1)
		->setNameId("dirt.podzol");

	Tile::beetroot = (new BeetrootTile(244))
		->init()
		->setDestroyTime(0.0f)
		->setCategory(2)
		->setNameId("beetroot");

	Tile::stonecutterBench = (new StonecutterTile(245))
		->init()
		->setDestroyTime(2.5f)
		->setSoundType(SOUND_STONE)
		->setCategory(2)
		->setNameId("stonecutter");

	Tile::glowingObsidian = (new Tile(246, "glowingobsidian", Material::stone))
		->init()
		->setDestroyTime(10.0f)
		->setLightEmission(0.875f)
		->setExplodeable(1280.0f)
		->setSoundType(SOUND_STONE)
		->setCategory(2)
		->setNameId("glowingobsidian");

	Tile::netherReactor = (new NetherReactorTile(247, "netherreactor", Material::metal))
		->init()
		->setDestroyTime(3.0f)
		->setSoundType(SOUND_METAL)
		->setCategory(2)
		->setNameId("netherreactor");

	Tile::info_updateGame1 = (new Tile(248, "info_update", Material::dirt))
		->init()
		->setDestroyTime(1.0f)
		->setSoundType(SOUND_GRAVEL)
		->setCategory(1)
		->setNameId("info_update");

	Tile::info_updateGame2 = (new Tile(249, "info_update", Material::dirt))
		->init()
		->setDestroyTime(1.0f)
		->setSoundType(SOUND_GRAVEL)
		->setCategory(1)
		->setNameId("info_update");

	Tile::info_reserved6 = (new Tile(255, "info_reserved6", Material::dirt))
		->init();

	Tile::fire = (new FireTile(51, "fire"))
		->init()
		->setDestroyTime(0.0f)
		->setLightEmission(1.0f)
		->setSoundType(SOUND_WOOD)
		->setCategory(1)
		->setNameId("fire");

	// ---- block items -----------------------------------------------------
	// The 0.11.1 tail of initTiles() installs items for the tiles that have
	// aux-value variants, then fills every remaining slot with a TileItem.
	// TileItem ids are created from `tileId - 256` so Item's id is the tile id
	// itself and Item::items[tileId] is populated.

	Item::items[Tile::rock->id] = (new AuxDataTileItem(Tile::rock->id - 256, Tile::rock))
		->setCategory(1)
		->setDescriptionId("stone");

	Item::items[Tile::dirt->id] = (new AuxDataTileItem(Tile::dirt->id - 256, Tile::dirt))
		->setCategory(1)
		->setDescriptionId("dirt");

	Item::items[Tile::sand->id] = (new AuxDataTileItem(Tile::sand->id - 256, Tile::sand))
		->setCategory(1)
		->setDescriptionId("sand");

	Item::items[Tile::stainedClay->id] = (new AuxDataTileItem(Tile::stainedClay->id - 256, Tile::stainedClay))
		->setCategory(1)
		->setDescriptionId("stained_hardened_clay");

	Item::items[Tile::cloth->id] = (new AuxDataTileItem(Tile::cloth->id - 256, Tile::cloth))
		->setCategory(2)
		->setDescriptionId("cloth");

	Item::items[Tile::woolCarpet->id] = (new AuxDataTileItem(Tile::woolCarpet->id - 256, Tile::woolCarpet))
		->setCategory(2)
		->setDescriptionId("woolCarpet");

	Item::items[Tile::log->id] = (new AuxDataTileItem(Tile::log->id - 256, Tile::log))
		->setCategory(1)
		->setDescriptionId("log");

	Item::items[Tile::fence->id] = (new AuxDataTileItem(Tile::fence->id - 256, Tile::fence))
		->setCategory(2)
		->setDescriptionId("fence");

	Item::items[Tile::stoneBrickSmooth->id] = (new AuxDataTileItem(Tile::stoneBrickSmooth->id - 256, Tile::stoneBrickSmooth))
		->setCategory(1)
		->setDescriptionId("stonebricksmooth");

	Item::items[Tile::stoneSlabHalf->id] = (new StoneSlabTileItem(Tile::stoneSlabHalf->id - 256))
		->setCategory(1)
		->setDescriptionId("stoneSlab");

	Item::items[Tile::sapling->id] = (new SaplingTileItem(Tile::sapling->id - 256))
		->setCategory(2)
		->setDescriptionId("sapling");

	Item::items[Tile::leaves->id] = (new LeafTileItem(Tile::leaves->id - 256))
		->setCategory(2)
		->setDescriptionId("leaves");

	Item::items[Tile::leaves2->id] = (new LeafTileItem(Tile::leaves2->id - 256))
		->setCategory(2)
		->setDescriptionId("leaves");

	Item::items[Tile::sandStone->id] = (new AuxDataTileItem(Tile::sandStone->id - 256, Tile::sandStone))
		->setCategory(1)
		->setDescriptionId("sandStone");

	Item::items[Tile::woodSlabHalf->id] = (new AuxDataTileItem(Tile::woodSlabHalf->id - 256, Tile::woodSlabHalf))
		->setCategory(1)
		->setDescriptionId("woodSlab");

	Item::items[Tile::yellowFlower->id] = (new AuxDataTileItem(Tile::yellowFlower->id - 256, Tile::yellowFlower))
		->setCategory(2)
		->setDescriptionId("flower1");

	Item::items[Tile::redFlower->id] = (new AuxDataTileItem(Tile::redFlower->id - 256, Tile::redFlower))
		->setCategory(2)
		->setDescriptionId("flower2");

	Item::items[Tile::doublePlant->id] = (new AuxDataTileItem(Tile::doublePlant->id - 256, Tile::doublePlant))
		->setCategory(2)
		->setDescriptionId("double_plant");

	Item::items[Tile::waterlily->id] = (new WaterLilyTileItem(Tile::waterlily->id - 256))
		->setCategory(2)
		->setDescriptionId("waterlily");

	Item::items[Tile::wood->id] = (new AuxDataTileItem(Tile::wood->id - 256, Tile::wood))
		->setCategory(1)
		->setDescriptionId("wood");

	Item::items[Tile::quartzBlock->id] = (new AuxDataTileItem(Tile::quartzBlock->id - 256, Tile::quartzBlock))
		->setCategory(1)
		->setDescriptionId("quartzBlock");

	Item::items[Tile::cobbleWall->id] = (new AuxDataTileItem(Tile::cobbleWall->id - 256, Tile::cobbleWall))
		->setCategory(2)
		->setDescriptionId("cobbleWall.normal");

	Item::items[Tile::tallgrass->id] = (new AuxDataTileItem(Tile::tallgrass->id - 256, Tile::tallgrass))
		->setCategory(2)
		->setDescriptionId("tallgrass");

	Item::items[Tile::brownMushroomBlock->id] = (new AuxDataTileItem(Tile::brownMushroomBlock->id - 256, Tile::brownMushroomBlock))
		->setCategory(2)
		->setDescriptionId("brownHugeMushroom");

	Item::items[Tile::redMushroomBlock->id] = (new AuxDataTileItem(Tile::redMushroomBlock->id - 256, Tile::redMushroomBlock))
		->setCategory(2)
		->setDescriptionId("redHugeMushroom");

	Item::items[Tile::log2->id] = (new AuxDataTileItem(Tile::log2->id - 256, Tile::log2))
		->setCategory(1)
		->setDescriptionId("log");

	Item::items[Tile::endPortalFrame->id] = (new AuxDataTileItem(Tile::endPortalFrame->id - 256, Tile::endPortalFrame))
		->setCategory(2)
		->setDescriptionId("endPortalFrame");

	using Switch = RedstoneSwitchTile;
	Tile::lever = (new Switch(69, Switch::Kind::Lever))->init()->setDestroyTime(.5f)->setSoundType(SOUND_WOOD)->setCategory(3)->setNameId("lever");
	Tile::stoneButton = (new Switch(77, Switch::Kind::StoneButton))->init()->setDestroyTime(.5f)->setSoundType(SOUND_STONE)->setCategory(3)->setNameId("button");
	Tile::woodButton = (new Switch(143, Switch::Kind::WoodButton))->init()->setDestroyTime(.5f)->setSoundType(SOUND_WOOD)->setCategory(3)->setNameId("wooden_button");
	Tile::redstoneLamp = (new RedstoneLampTile(123,false))->init()->setDestroyTime(.3f)->setSoundType(SOUND_GLASS)->setCategory(3)->setNameId("redstoneLight");
	Tile::litRedstoneLamp = (new RedstoneLampTile(124,true))->init()->setDestroyTime(.3f)->setSoundType(SOUND_GLASS)->setNameId("redstoneLight");
	Tile::unlitRedstoneTorch = (new RedstoneTorchTile(75,false))->init()->setSoundType(SOUND_WOOD)->setNameId("notGate");
	Tile::redstoneTorch = (new RedstoneTorchTile(76,true))->init()->setSoundType(SOUND_WOOD)->setCategory(3)->setNameId("notGate");
	Tile::repeaterOff = (new DiodeTile(93,false,false))->init()->setSoundType(SOUND_WOOD)->setNameId("diode");
	Tile::repeaterOn = (new DiodeTile(94,false,true))->init()->setSoundType(SOUND_WOOD)->setNameId("diode");
	Tile::comparatorOff = (new DiodeTile(149,true,false))->init()->setSoundType(SOUND_WOOD)->setNameId("comparator");
	Tile::comparatorOn = (new DiodeTile(150,true,true))->init()->setSoundType(SOUND_WOOD)->setNameId("comparator");
	Tile::piston = (new PistonTile(33,PistonTile::Part::Normal))->init()->setDestroyTime(.5f)->setSoundType(SOUND_STONE)->setCategory(3)->setNameId("pistonBase");
	Tile::stickyPiston = (new PistonTile(29,PistonTile::Part::Sticky))->init()->setDestroyTime(.5f)->setSoundType(SOUND_STONE)->setCategory(3)->setNameId("pistonStickyBase");
	Tile::pistonHead = (new PistonTile(34,PistonTile::Part::Head))->init()->setDestroyTime(.5f)->setSoundType(SOUND_STONE)->setNameId("pistonBase");
	Tile::dropper = (new DropperTile(125))->init()->setDestroyTime(3.5f)->setSoundType(SOUND_STONE)->setCategory(3)->setNameId("dropper");
	Tile::observer = (new ObserverTile(251))->init()->setDestroyTime(3.f)->setSoundType(SOUND_METAL)->setCategory(3)->setNameId("observer");
	Tile::stonePressurePlate = (new PressurePlateTile(70,false))->init()->setDestroyTime(.5f)->setSoundType(SOUND_STONE)->setCategory(3)->setNameId("pressurePlateStone");
	Tile::woodPressurePlate = (new PressurePlateTile(72,true))->init()->setDestroyTime(.5f)->setSoundType(SOUND_WOOD)->setCategory(3)->setNameId("pressurePlateWood");
	Tile::ironTrapdoor = (new TrapDoorTile(167,Material::metal))->init()->setDestroyTime(5.f)->setSoundType(SOUND_METAL)->setCategory(Tile::trapdoor->category)->setNameId("ironTrapdoor");

	Tile::enchantmentTable=(new EnchantmentTableTile())->init()->setDestroyTime(5.f)->setCategory(3)->setNameId("enchantmentTable");
	Tile::brewingStand=(new BrewingStandTile())->init()->setDestroyTime(.5f)->setCategory(3)->setNameId("brewingStand");
	Tile::anvil=(new AnvilTile())->init()->setDestroyTime(5.f)->setCategory(3)->setNameId("anvil");
	Tile::netherPortal=(new NetherPortalTile())->init()->setDestroyTime(-1.f)->setSoundType(SOUND_GLASS)->setLightEmission(.75f)->setNameId("portal");
	(new Tile(88,"soul_sand",Material::sand))->init()->setDestroyTime(.5f)->setCategory(1)->setNameId("hellsand");
	(new OreTile(153,"quartz_ore"))->init()->setDestroyTime(3.f)->setCategory(1)->setNameId("netherquartz");
	(new NetherWartTile())->init()->setDestroyTime(0.f)->setCategory(4)->setNameId("netherStalk");
	// Every tile without a specialised item gets a plain TileItem, except internal redstone states.
	for (int i = 0; i < NUM_BLOCK_TYPES; ++i) {
		if (Tile::tiles[i] && !dynamic_cast<DiodeTile*>(Tile::tiles[i]) && Tile::tiles[i] != Tile::redStoneDust && Tile::tiles[i] != Tile::litRedstoneLamp &&
		    Tile::tiles[i] != Tile::unlitRedstoneTorch && Tile::tiles[i] != Tile::pistonHead &&
		    Tile::tiles[i] != Tile::door_iron && !Item::items[TileItem::itemIdForBlock(i)]) {
			TileItem* item = new TileItem(TileItem::itemIdForBlock(i)-256,i);
			item->category = Tile::tiles[i]->category;
			Item::items[TileItem::itemIdForBlock(i)] = item;
		}
	}
}
