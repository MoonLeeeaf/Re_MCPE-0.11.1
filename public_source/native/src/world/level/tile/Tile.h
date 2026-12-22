#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__TILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__TILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_Tile_part1.c / class_Tile_part2.c (0.11.1).
//
// Layout evidence (constructor _ZN4TileC2EiPK8Material @ 0x1d3c04 and the
// other two constructors):
//      0   vptr
//      4   bool  unknown4            (always zero in all observed code)
//      8   AABB  shape               (28 bytes, 0.6.1 called it tmpBB + x0..z1)
//      36  TextureUVCoordinateSet tex (32 bytes; 0.6.1 stored a single int tex)
//      68  uint8 id
//      72  const SoundType* soundType
//      76  int   renderLayer         (default 2; used as chunk-layer index)
//      80  bool  isReplaceable      (topSnow/fire/liquid/plants; see TileItem)
//      84  int   renderShape         (SHAPE_BLOCK = 0, ...)
//      88  int   tileType            (FullTile::TileType, compared by
//                                     Tile::isTileType and the tessellator)
//      92  int   tileEntityType      (EntityTile::newTileEntity)
//      96  float unknown96           (topSnow = 0.375f; queried by liquid)
//      100 bool  isHeavy             (HeavyTile: sand/gravel)
//      101 bool  isLiquid            (LiquidTile)
//      104 float gravity             (1.0f)
//      108 const Material* material
//      112 float friction            (0.6f; ice overrides to 0.98f)
//      116 float destroyTime
//      120 float explosionResistance
//      124 int   category            (ItemCategory)
//      128 bool  fancyGraphics       (onGraphicsModeChanged)
//      132 int   faceRandomizeMask   (see TileTessellator::_randomizeFaceDirection)
//      136 std::string descriptionId
//
// ABI note: 0.11.1 was built against the old GNU libstdc++ COW std::string
// (4-byte handle at +136, subclasses start at +140). The host/NDK libc++
// std::string is larger, so subclasses that append fields after descriptionId
// cannot keep the original absolute offsets in this reconstruction. The order
// of the fields is preserved; this is noted where it matters.
//
// The exact 0.11.1 vtable order is only partially recoverable (the DATA dump
// is truncated after six entries). The virtuals below are declared in a
// source-friendly order that covers every method observed in the decompile;
// subclass bodies should call them by name instead of by raw vtable offset.

#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "../Brightness.h"
#include "../FullTile.h"
#include "../TileID.h"
#include "../TilePos.h"
#include "../../phys/AABB.h"
#include "../../../client/renderer/TextureUVCoordinateSet.h"

class Level;
class TileSource;
class Material;
class Random;
class Entity;
class Mob;
class Player;
class ItemInstance;
class TextureAtlas;
class TextureAtlasTextureItem;
class HitResult;
class Vec3;

class Tile
{
public:
	class SoundType
	{
	public:
		// _ZN4Tile9SoundTypeC2ERKSsff @ 0x1d2370
		SoundType(const std::string& name, float volume_, float pitch_)
			: volume(volume_),
			  pitch(pitch_),
			  breakSound("step." + name),
			  stepSound("step." + name)
		{
		}

		float getVolume() const { return volume; }
		float getPitch() const { return pitch; }
		const std::string& getBreakSound() const { return breakSound; }
		const std::string& getStepSound() const { return stepSound; }

		float volume;
		float pitch;
		std::string breakSound;
		std::string stepSound;
	};

	static const std::string TILE_DESCRIPTION_PREFIX;

	static const SoundType SOUND_NORMAL;
	static const SoundType SOUND_WOOD;
	static const SoundType SOUND_GRAVEL;
	static const SoundType SOUND_GRASS;
	static const SoundType SOUND_STONE;
	static const SoundType SOUND_METAL;
	static const SoundType SOUND_GLASS;
	static const SoundType SOUND_CLOTH;
	static const SoundType SOUND_SAND;
	static const SoundType SOUND_SILENT;

	// 0.11.1 render shapes are unchanged from 0.6.1 (the constructor sets
	// renderShape = 0, i.e. SHAPE_BLOCK, and glass panes/iron fences set 18).
	static const int SHAPE_INVISIBLE = -1;
	static const int SHAPE_BLOCK = 0;
	static const int SHAPE_CROSS_TEXTURE = 1;
	static const int SHAPE_TORCH = 2;
	static const int SHAPE_FIRE = 3;
	static const int SHAPE_WATER = 4;
	static const int SHAPE_RED_DUST = 5;
	static const int SHAPE_ROWS = 6;
	static const int SHAPE_DOOR = 7;
	static const int SHAPE_LADDER = 8;
	static const int SHAPE_RAIL = 9;
	static const int SHAPE_STAIRS = 10;
	static const int SHAPE_FENCE = 11;
	static const int SHAPE_LEVER = 12;
	static const int SHAPE_CACTUS = 13;
	static const int SHAPE_BED = 14;
	static const int SHAPE_DIODE = 15;
	static const int SHAPE_IRON_FENCE = 18;
	static const int SHAPE_STEM = 19;
	static const int SHAPE_VINE = 20;
	static const int SHAPE_FENCE_GATE = 21;
	static const int SHAPE_ENTITYTILE_ANIMATED = 22;

	static const int NUM_BLOCK_TYPES = BlockIdCapacity;

	static Tile* tiles[NUM_BLOCK_TYPES];

	static bool shouldTick[NUM_BLOCK_TYPES];
	static bool solid[NUM_BLOCK_TYPES];
	static int lightBlock[NUM_BLOCK_TYPES];
	static float translucency[NUM_BLOCK_TYPES];
	static int lightEmission[NUM_BLOCK_TYPES];

	static std::shared_ptr<TextureAtlas> _terrainTextureAtlas;

	static void initTiles();
	static void teardownTiles();

	static TileID transformToValidBlockId(TileID blockId);
	static TileID transformToValidBlockId(TileID blockId, int x, int y, int z);

	// _ZN4TileC2EiPK8Material @ 0x1d3c04
	Tile(int id, const Material* material);

	// _ZN4TileC2Ei22TextureUVCoordinateSetPK8Material @ 0x1d3d00
	Tile(int id, TextureUVCoordinateSet tex, const Material* material);

	// _ZN4TileC2EiRKSsPK8Material @ 0x1d4314
	Tile(int id, const std::string& name, const Material* material);

	virtual ~Tile();

	// _ZN4Tile4initEv @ 0x1c1b14
	virtual Tile* init();

	// ---- virtual interface -------------------------------------------------
	virtual int onFertilized(TileSource* level, int x, int y, int z);

	virtual AABB* getShape(TileSource* level, int x, int y, int z, AABB& out, bool unknown);
	virtual AABB* getShape(uint8_t data, AABB& out, bool unknown);

	virtual bool isObstructingChests(TileSource* level, int x, int y, int z);

	virtual bool isCubeShaped();
	virtual int getRenderShape();
	virtual int getRenderLayer();

	virtual void setShape(float x0, float y0, float z0, float x1, float y1, float z1);
	virtual void updateShape(TileSource* level, int x, int y, int z);
	virtual void updateDefaultShape();
	virtual void addLights(Level* level, int x, int y, int z);

	virtual float getBrightness(TileSource* level, int x, int y, int z);
	virtual bool shouldRenderFace(TileSource* level, int x, int y, int z, int face);

	virtual TextureUVCoordinateSet* getTexture(int face);
	virtual TextureUVCoordinateSet* getTexture(int face, int data);
	virtual TextureUVCoordinateSet* getTexture(TileSource* level, int x, int y, int z, int face);
	virtual TextureUVCoordinateSet* getCarriedTexture(int face, int data);
	virtual TextureUVCoordinateSet* getTextureNum(int index);
	virtual std::vector<TextureUVCoordinateSet> getTessellatedUVs();

	virtual AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	                      int unknown1, bool unknown2, int unknown3);
	virtual void addAABBs(TileSource* level, int x, int y, int z,
	                      const AABB* box, std::vector<AABB>& boxes);

	virtual bool isSolidRender();

	virtual bool mayPick();
	virtual bool mayPick(int data, bool liquid);
	virtual bool mayPlace(TileSource* level, int x, int y, int z, uint8_t face);
	virtual bool mayPlace(TileSource* level, int x, int y, int z);
	virtual bool mayPlaceOn(int tileId);

	virtual int getTickDelay();
	virtual void tick(TileSource* level, int x, int y, int z, Random* random);
	virtual void animateTick(TileSource* level, int x, int y, int z, Random* random);

	virtual void destroy(TileSource* level, int x, int y, int z, int data);
	virtual void neighborChanged(TileSource* level, int x, int y, int z,
	                             int tileId, int unknown1, int unknown2);

	virtual void onPlace(TileSource* level, int x, int y, int z);
	virtual void onRemove(TileSource* level, int x, int y, int z);

	virtual int getResource(int data, Random* random);
	virtual int getResourceCount(Random* random);
	virtual int getSpawnResourcesAuxValue(int data);

	virtual float getDestroyProgress(Player* player);

	virtual void spawnResources(TileSource* level, int x, int y, int z, int data);
	virtual void spawnResources(TileSource* level, int x, int y, int z, int data, float odds);
	virtual bool spawnBurnResources(TileSource* level, float x, float y, float z);
	void popResource(TileSource* level, int x, int y, int z,
	                 const ItemInstance& itemInstance);

	virtual float getExplosionResistance(Entity* source);

	virtual HitResult clip(TileSource* level, int xt, int yt, int zt,
	                       const Vec3& a, const Vec3& b, bool unknown1, int data);

	virtual void wasExploded(TileSource* level, int x, int y, int z);

	virtual bool use(Player* player, int x, int y, int z);

	virtual void stepOn(Entity* entity, int x, int y, int z);
	virtual void fallOn(TileSource* level, int x, int y, int z, Entity* entity,
	                    float fallDistance);

	// _ZN4Tile21getPlacementDataValueEP3Mobiiiafffi
	virtual int getPlacementDataValue(Mob* by, int x, int y, int z, int face,
	                                  float clickX, float clickY,
	                                  float clickZ, int itemValue);

	virtual void prepareRender(TileSource* level, int x, int y, int z);
	virtual void attack(Player* player, int x, int y, int z);
	virtual void handleEntityInside(TileSource* level, int x, int y, int z,
	                                Entity* entity, Vec3& current);

	virtual int getColor(TileSource* level, int x, int y, int z);
	virtual int getColor(int data);

	virtual bool isSignalSource();
	virtual bool getSignal(TileSource* level, int x, int y, int z);
	virtual bool getSignal(TileSource* level, int x, int y, int z, int dir);
	virtual bool getDirectSignal(TileSource* level, int x, int y, int z, int dir);

	virtual void entityInside(TileSource* level, int x, int y, int z, Entity* entity);
	virtual void triggerEvent(TileSource* level, int x, int y, int z, int a, int b);

	virtual void playerDestroy(Player* player, int x, int y, int z, int data);
	virtual void playerWillDestroy(Player* player, int x, int y, int z, int data);

	virtual bool canSurvive(TileSource* level, int x, int y, int z);

	virtual int getSecondPart(TileSource& level, const TilePos& pos, TilePos& out);

	virtual Tile* setSoundType(const SoundType& type);
	virtual Tile* setLightBlock(Brightness block);
	virtual Tile* setExplodeable(float resistance);
	virtual Tile* setDestroyTime(float time);
	virtual Tile* setLightEmission(float emission);
	virtual Tile* setTicking(bool ticking);

	virtual void onGraphicsModeChanged(bool fancy, bool unknown);

	virtual bool isPathfindable(TileSource* level, int x, int y, int z);

	virtual Tile* setNameId(const std::string& name);
	virtual Tile* setCategory(int category);

	// ---- non-virtual helpers ----------------------------------------------
	const std::string& getDescriptionId() const { return descriptionId; }

	// _ZN4Tile15getTileMaterialEi @ 0x1d4938
	static const Material* getTileMaterial(int id);

	// _ZN4Tile25getTextureUVCoordinateSetERKSsi @ 0x1d3e34
	static TextureUVCoordinateSet getTextureUVCoordinateSet(const std::string& name, int index);

	// _ZN4Tile14getTextureItemERKSs @ 0x1d4418
	static TextureAtlasTextureItem getTextureItem(const std::string& name);

	// _ZN4Tile15setTextureAtlasESt10shared_ptrI12TextureAtlasE @ 0x1d3ad8
	static void setTextureAtlas(std::shared_ptr<TextureAtlas> atlas);

	// _ZN4Tile10isTileTypeERK8FullTile8TileType @ 0x1d4974
	static bool isTileType(int tileId, FullTile::TileType type);

	// _ZN4Tile16getLightEmissionE6TileID @ 0x1d49cc
	static int getLightEmission(TileID tileId);

	// _ZN4Tile13isFaceVisibleEP10TileSourceiiia @ 0x1eada8
	static bool isFaceVisible(TileSource* level, int x, int y, int z, int face);

	// _ZN4Tile8addAABBERK4AABBPS1_RSt6vectorIS0_SaIS0_EE @ 0x1f4428
	static void addAABB(const AABB& box, const AABB* clip, std::vector<AABB>& boxes);

	// _ZN4Tile13destroyEffectER10TileSourceRK7TilePosRK4Vec3 @ 0x1e7050
	static void destroyEffect(TileSource& level, const TilePos& pos, const Vec3& pos2);

	// ---- data --------------------------------------------------------------
	bool unknown4;                       // 4
	AABB shape;                          // 8
	TextureUVCoordinateSet tex;          // 36
	uint16_t id;                         // 68
	const SoundType* soundType;          // 72
	int renderLayer;                     // 76
	bool isReplaceable;                  // 80
	int renderShape;                     // 84
	int tileType;                        // 88
	int tileEntityType;                  // 92
	float unknown96;                     // 96
	bool isHeavy;                        // 100
	bool isLiquid;                       // 101
	float gravity;                       // 104
	const Material* material;            // 108
	float friction;                      // 112
	float destroyTime;                   // 116
	float explosionResistance;           // 120
	int category;                        // 124
	bool fancyGraphics;                  // 128
	int faceRandomizeMask;               // 132
	std::string descriptionId;           // 136 (ABI note above)

	// ---- static tile pointers (class_Tile_part2.c) ------------------------
	static Tile* activatorRail; static Tile* bed; static Tile* beetroot;
	static Tile* bookshelf; static Tile* brownMushroom; static Tile* brownMushroomBlock;
	static Tile* cactus; static Tile* cake; static Tile* calmLava;
	static Tile* calmWater; static Tile* carrots; static Tile* chest;
	static Tile* clay; static Tile* cloth; static Tile* coalBlock;
	static Tile* coalOre; static Tile* cobbleWall; static Tile* cocoa;
	static Tile* crops; static Tile* deadBush; static Tile* diamondBlock;
	static Tile* diamondOre; static Tile* dirt; static Tile* door_iron;
	static Tile* door_wood; static Tile* doublePlant; static Tile* emeraldBlock;
	static Tile* emeraldOre; static Tile* endPortalFrame; static Tile* endStone;
	static Tile* farmland; static Tile* fence; static Tile* fenceGateAcacia;
	static Tile* fenceGateBigOak; static Tile* fenceGateBirch; static Tile* fenceGateJungle;
	static Tile* fenceGateOak; static Tile* fenceGateSpruce; static Tile* fire;
	static Tile* furnace; static Tile* furnace_lit; static Tile* glass;
	static Tile* glowingObsidian; static Tile* goldBlock; static Tile* goldenRail;
	static Tile* detectorRail;
	static Tile* goldOre; static Tile* grass; static Tile* grassPathBlock;
	static Tile* gravel; static Tile* hardenedClay; static Tile* hayBlock;
	static Tile* ice; static Tile* info_reserved6; static Tile* info_updateGame1;
	static Tile* info_updateGame2; static Tile* invisible_bedrock; static Tile* ironBlock;
	static Tile* ironFence; static Tile* ironOre; static Tile* ladder;
	static Tile* lapisBlock; static Tile* lapisOre; static Tile* lava;
	static Tile* leaves; static Tile* leaves2; static Tile* lightGem;
	static Tile* litPumpkin; static Tile* log; static Tile* log2;
	static Tile* melon; static Tile* melonStem; static Tile* mobSpawner;
	static Tile* monsterStoneEgg; static Tile* mossStone; static Tile* mycelium;
	static Tile* netherBrick; static Tile* netherFence; static Tile* netherrack;
	static Tile* netherReactor; static Tile* obsidian; static Tile* packedIce;
	static Tile* podzol; static Tile* potatoes; static Tile* pumpkin;
	static Tile* pumpkinStem; static Tile* quartzBlock; static Tile* rail;
	static Tile* redBrick; static Tile* redFlower; static Tile* redMushroom;
	static Tile* redMushroomBlock; static Tile* redstoneBlock; static Tile* redStoneDust;
	static Tile* lever; static Tile* stoneButton; static Tile* woodButton;
	static Tile* redstoneLamp; static Tile* litRedstoneLamp;
	static Tile* redstoneTorch; static Tile* unlitRedstoneTorch;
	static Tile* repeaterOff; static Tile* repeaterOn;
	static Tile* comparatorOff; static Tile* comparatorOn;
	static Tile* piston; static Tile* stickyPiston; static Tile* pistonHead; static Tile* dropper;
	static Tile* observer;
	static Tile* stonePressurePlate; static Tile* woodPressurePlate; static Tile* ironTrapdoor;
	static Tile* redStoneOre; static Tile* redStoneOre_lit; static Tile* reeds;
	static Tile* rock; static Tile* sand; static Tile* sandStone;
	static Tile* sapling; static Tile* sign; static Tile* snow;
	static Tile* sponge; static Tile* stainedClay; static Tile* stairs_brick;
	static Tile* stairs_netherBricks; static Tile* stairs_quartz; static Tile* stairs_sandStone;
	static Tile* stairs_stone; static Tile* stairs_stoneBrickSmooth; static Tile* stairs_wood;
	static Tile* stoneBrick; static Tile* stoneBrickSmooth; static Tile* stonecutterBench;
	static Tile* stoneSlab; static Tile* stoneSlabHalf; static Tile* tallgrass;
	static Tile* thinGlass; static Tile* tnt; static Tile* topSnow;
	static Tile* torch; static Tile* trapdoor; static Tile* unbreakable;
	static Tile* vine; static Tile* wallSign; static Tile* water;
	static Tile* waterlily; static Tile* web; static Tile* wood;
	static Tile* woodSlab; static Tile* woodSlabHalf; static Tile* woodStairsAcacia;
	static Tile* woodStairsBigOak; static Tile* woodStairsBirch; static Tile* woodStairsDark;
	static Tile* woodStairsJungle; static Tile* woolCarpet; static Tile* workBench;
	static Tile* enchantmentTable; static Tile* brewingStand;
	static Tile* anvil;
	static Tile* netherPortal;
	static Tile* yellowFlower;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__TILE_H__*/
