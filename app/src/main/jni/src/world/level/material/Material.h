#ifndef NET_MINECRAFT_WORLD_LEVEL_MATERIAL__MATERIAL_H__
#define NET_MINECRAFT_WORLD_LEVEL_MATERIAL__MATERIAL_H__

//package net.minecraft.world.level.material;
//
// Reconstructed from class_Material_part1.c (0.11.1) with the 0.6.1
// world/level/material/Material.h as reference.
//
// 0.11.1 differences vs 0.6.1:
//   * The virtual subclasses GasMaterial / LiquidMaterial /
//     DecorationMaterial / WebMaterial are gone. Material is now a plain,
//     non-polymorphic class (no vtable) and the behaviour is selected by the
//     `Type` argument of the constructor.
//   * New `float translucency` member at offset 8. Tile::init() copies it into
//     Tile::translucency[id] (directly for SHAPE_BLOCK/SHAPE_BED, otherwise
//     max(0.8f, translucency)).
//   * New `bed` material (0.11.1 addition). Note that the 0.11.1
//     teardownMaterials() does not delete it -- that leak is preserved.
//   * `blocksLight()` no longer exists; lighting is driven by
//     Tile::lightBlock[] instead.
//   * The 0.6.1 setters flammable()/neverBuildable()/notAlwaysDestroyable()/
//     replaceable() are renamed to setFlammable()/setNeverBuildable()/
//     setNotAlwaysDestroyable()/setReplaceable(), plus a new
//     setNotBlockingMotion().
//
// Layout (sizeof == 16; initMaterials() allocates every instance with
// `operator new(0x10)`):
//     0  bool _flammable
//     1  bool _neverBuildable
//     2  bool _isAlwaysDestroyable
//     3  bool _replaceable
//     4  bool _isLiquid
//     5..7   padding
//     8  float translucency
//     12 bool _blocksMotion
//     13 bool _isSolid
//     14..15 padding

class Material
{
public:
	// _ZN8MaterialC2ENS_4TypeEf @ 0x2c1b00
	// The numeric values below are the `a2` argument of every construction
	// site in initMaterials().
	enum Type {
		TYPE_NORMAL     = 0, // solid, blocks motion (dirt, stone, cloth, ...)
		TYPE_GAS        = 1, // air, fire
		TYPE_LIQUID     = 2, // water, lava
		TYPE_DECORATION = 3, // plants, decoration, top snow
		TYPE_PORTAL     = 4  // portal; 0.11.1 makes it non-solid/non-blocking
	};

	static const Material* air;
	static const Material* dirt;
	static const Material* wood;
	static const Material* stone;
	static const Material* metal;
	static const Material* water;
	static const Material* lava;
	static const Material* leaves;
	static const Material* plant;
	static const Material* replaceable_plant;
	static const Material* sponge;
	static const Material* cloth;
	static const Material* bed;          // 0.11.1 addition
	static const Material* fire;
	static const Material* sand;
	static const Material* decoration;
	static const Material* glass;
	static const Material* explosive;
	static const Material* coral;
	static const Material* ice;
	static const Material* topSnow;
	static const Material* snow;
	static const Material* cactus;
	static const Material* clay;
	static const Material* vegetable;
	static const Material* portal;
	static const Material* cake;
	static const Material* web;

	static void initMaterials();
	static void teardownMaterials();

	Material(Type type, float translucency);

	bool isLiquid() const {
		return _isLiquid;
	}

	bool isSolid() const {
		return _isSolid;
	}

	bool blocksMotion() const {
		return _blocksMotion;
	}

	// 0.11.1 inlined form of 0.6.1 Material::isSolidBlocking(); see
	// TileSource::isSolidBlockingTile() which reads offsets 1 and 12.
	bool isSolidBlocking() const {
		return !_neverBuildable && _blocksMotion;
	}

	bool isAlwaysDestroyable() const {
		return _isAlwaysDestroyable;
	}

	bool isFlammable() const {
		return _flammable;
	}

	bool isReplaceable() const {
		return _replaceable;
	}

	bool letsWaterThrough() const {
		return !isLiquid() && !isSolid();
	}

	float getTranslucency() const {
		return translucency;
	}

	// These five setters are real (non-inlined) symbols in 0.11.1, so their
	// definitions live in Material.cpp.
	Material* setFlammable();
	Material* setNeverBuildable();
	Material* setNotAlwaysDestroyable();
	Material* setNotBlockingMotion(); // 0.11.1 addition
	Material* setReplaceable();

private:
	bool _flammable;
	bool _neverBuildable;
	bool _isAlwaysDestroyable;
	bool _replaceable;
	bool _isLiquid;
	float translucency;
	bool _blocksMotion;
	bool _isSolid;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_MATERIAL__MATERIAL_H__*/
