#include "Material.h"

#include <cstddef>

// The 0.11.1 binary allocates every Material with `operator new(0x10)`, so the
// layout above must stay exactly 16 bytes wide.
static_assert(sizeof(Material) == 16, "Material must stay 16 bytes (0.11.1)");

const Material* Material::air				= NULL;
const Material* Material::dirt				= NULL;
const Material* Material::wood				= NULL;
const Material* Material::stone				= NULL;
const Material* Material::metal				= NULL;
const Material* Material::water				= NULL;
const Material* Material::lava				= NULL;
const Material* Material::leaves			= NULL;
const Material* Material::plant				= NULL;
const Material* Material::replaceable_plant	= NULL;
const Material* Material::sponge			= NULL;
const Material* Material::cloth				= NULL;
const Material* Material::bed				= NULL;
const Material* Material::fire				= NULL;
const Material* Material::sand				= NULL;
const Material* Material::decoration		= NULL;
const Material* Material::glass				= NULL;
const Material* Material::explosive			= NULL;
const Material* Material::coral				= NULL;
const Material* Material::ice				= NULL;
const Material* Material::topSnow			= NULL;
const Material* Material::snow				= NULL;
const Material* Material::cactus			= NULL;
const Material* Material::clay				= NULL;
const Material* Material::vegetable			= NULL;
const Material* Material::portal			= NULL;
const Material* Material::cake				= NULL;
const Material* Material::web				= NULL;

// _ZN8MaterialC2ENS_4TypeEf @ 0x2c1b00
Material::Material(Type type, float translucency)
	: _flammable(false),
	  _neverBuildable(false),
	  _isAlwaysDestroyable(true),
	  _replaceable(false),
	  _isLiquid(false),
	  translucency(translucency),
	  _blocksMotion(true),
	  _isSolid(true)
{
	switch (type) {
	case TYPE_GAS:
		_isSolid = false;
		_blocksMotion = false;
		setReplaceable();
		break;
	case TYPE_LIQUID:
		_isSolid = false;
		_blocksMotion = false;
		_isLiquid = true;
		setReplaceable();
		break;
	case TYPE_DECORATION:
	case TYPE_PORTAL:
		_isSolid = false;
		_blocksMotion = false;
		break;
	default:
		_isSolid = true;
		break;
	}
}

// _ZN8Material14setReplaceableEv @ 0x2c1af8
Material* Material::setReplaceable() {
	_replaceable = true;
	return this;
}

// _ZN8Material12setFlammableEv @ 0x2c1b58
Material* Material::setFlammable() {
	_flammable = true;
	return this;
}

// _ZN8Material23setNotAlwaysDestroyableEv @ 0x2c1b60
Material* Material::setNotAlwaysDestroyable() {
	_isAlwaysDestroyable = false;
	return this;
}

// _ZN8Material17setNeverBuildableEv @ 0x2c1b68
Material* Material::setNeverBuildable() {
	_neverBuildable = true;
	return this;
}

// _ZN8Material20setNotBlockingMotionEv @ 0x2c1b70 (0.11.1 addition)
Material* Material::setNotBlockingMotion() {
	_blocksMotion = false;
	return this;
}

// _ZN8Material13initMaterialsEv @ 0x2c1b78
/*static*/
void Material::initMaterials()
{
	air       = new Material(TYPE_GAS, 1.0f);
	dirt      = new Material(TYPE_NORMAL, 0.0f);
	wood      = (new Material(TYPE_NORMAL, 0.0f))->setFlammable();
	stone     = (new Material(TYPE_NORMAL, 0.0f))->setNotAlwaysDestroyable();
	metal     = (new Material(TYPE_NORMAL, 0.0f))->setNotAlwaysDestroyable();
	water     = new Material(TYPE_LIQUID, 1.0f);
	lava      = new Material(TYPE_LIQUID, 1.0f);
	leaves    = (new Material(TYPE_NORMAL, 0.5f))->setNeverBuildable()->setFlammable();
	plant     = new Material(TYPE_DECORATION, 1.0f);
	replaceable_plant = (new Material(TYPE_DECORATION, 1.0f))->setFlammable()->setReplaceable();
	sponge    = new Material(TYPE_NORMAL, 0.0f);
	cloth     = (new Material(TYPE_NORMAL, 0.8f))->setFlammable();
	bed       = new Material(TYPE_NORMAL, 0.1f); // 0.11.1 addition
	fire      = new Material(TYPE_GAS, 1.0f);
	sand      = new Material(TYPE_NORMAL, 0.0f);
	decoration= new Material(TYPE_DECORATION, 1.0f);
	glass     = (new Material(TYPE_NORMAL, 1.0f))->setNeverBuildable();
	explosive = (new Material(TYPE_NORMAL, 0.0f))->setFlammable()->setNeverBuildable();
	coral     = new Material(TYPE_NORMAL, 0.0f);
	ice       = (new Material(TYPE_NORMAL, 0.0f))->setNeverBuildable();
	topSnow   = (new Material(TYPE_DECORATION, 0.89f))->setReplaceable()->setNeverBuildable()->setNotAlwaysDestroyable();
	snow      = (new Material(TYPE_NORMAL, 0.0f))->setNotAlwaysDestroyable();
	cactus    = (new Material(TYPE_NORMAL, 0.5f))->setNeverBuildable();
	clay      = new Material(TYPE_NORMAL, 0.0f);
	vegetable = new Material(TYPE_NORMAL, 0.0f);
	portal    = new Material(TYPE_PORTAL, 0.0f);
	cake      = new Material(TYPE_NORMAL, 0.8f);
	web       = (new Material(TYPE_NORMAL, 0.8f))->setNotBlockingMotion()->setNotAlwaysDestroyable();
}

// _ZN8Material17teardownMaterialsEv @ 0x2c18d0
// The 0.11.1 function frees every material in this order and, unlike 0.6.1,
// never frees `bed`. That leak is intentional here: it is what the original
// binary does.
/*static*/
void Material::teardownMaterials()
{
#define SAFEDEL(x) if (x) { delete x; x = NULL; }

	SAFEDEL(air);
	SAFEDEL(dirt);
	SAFEDEL(wood);
	SAFEDEL(stone);
	SAFEDEL(metal);
	SAFEDEL(water);
	SAFEDEL(lava);
	SAFEDEL(leaves);
	SAFEDEL(plant);
	SAFEDEL(replaceable_plant);
	SAFEDEL(sponge);
	SAFEDEL(cloth);
	// bed is deliberately not freed (matches _ZN8Material17teardownMaterialsEv).
	SAFEDEL(fire);
	SAFEDEL(sand);
	SAFEDEL(decoration);
	SAFEDEL(glass);
	SAFEDEL(explosive);
	SAFEDEL(coral);
	SAFEDEL(ice);
	SAFEDEL(topSnow);
	SAFEDEL(snow);
	SAFEDEL(cactus);
	SAFEDEL(clay);
	SAFEDEL(vegetable);
	SAFEDEL(portal);
	SAFEDEL(cake);
	SAFEDEL(web);

#undef SAFEDEL
}
