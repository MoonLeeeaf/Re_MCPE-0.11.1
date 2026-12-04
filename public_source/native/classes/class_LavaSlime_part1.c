// ===== _ZN9LavaSlime13getBrightnessEf @ 0x196408 =====
int __fastcall LavaSlime::getBrightness(LavaSlime *this, float a2)
{
  return 1065353216;
}


// ===== _ZN9LavaSlime12getDeathLootEv @ 0x196410 =====
int __fastcall LavaSlime::getDeathLoot(LavaSlime *this)
{
  return *(__int16 *)(Item::magma_cream + 18);
}


// ===== _ZN9LavaSlime14decreaseSquishEv @ 0x19642c =====
float *__fastcall LavaSlime::decreaseSquish(LavaSlime *this)
{
  float *result; // r0

  result = (float *)((char *)this + 3232);
  *result = *result * 0.9;
  return result;
}


// ===== _ZN9LavaSlime15causeFallDamageEf @ 0x196448 =====
void __fastcall LavaSlime::causeFallDamage(LavaSlime *this, float a2)
{
  ;
}


// ===== _ZN9LavaSlime13isDealsDamageEv @ 0x19644c =====
int __fastcall LavaSlime::isDealsDamage(LavaSlime *this)
{
  return 1;
}


// ===== _ZN9LavaSlime8isInLavaEv @ 0x196450 =====
int __fastcall LavaSlime::isInLava(LavaSlime *this)
{
  return 0;
}


// ===== _ZN9LavaSlimeD2Ev @ 0x196b34 =====
// Alternative name is '_ZN9LavaSlimeD1Ev'
void __fastcall LavaSlime::~LavaSlime(LavaSlime *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN9LavaSlimeD0Ev @ 0x196b54 =====
void __fastcall LavaSlime::~LavaSlime(LavaSlime *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN9LavaSlime15getAttackDamageEP6Entity @ 0x196d54 =====
int __fastcall LavaSlime::getAttackDamage(LavaSlime *this, Entity *a2)
{
  return Monster::getAttackDamage(this, a2) + 2;
}


// ===== _ZN9LavaSlime13getArmorValueEv @ 0x198d54 =====
int __fastcall LavaSlime::getArmorValue(LavaSlime *this)
{
  return 3 * Slime::getSlimeSize(this);
}


// ===== _ZN9LavaSlime14jumpFromGroundEv @ 0x198d60 =====
int __fastcall LavaSlime::jumpFromGround(LavaSlime *this)
{
  int result; // r0

  result = Slime::getSlimeSize(this);
  *((float *)this + 19) = (float)((float)result * 0.1) + 0.42;
  return result;
}


// ===== _ZN9LavaSlime14getSquishSoundEv @ 0x198d8c =====
LavaSlime *__fastcall LavaSlime::getSquishSound(LavaSlime *this, Slime *a2)
{
  _BYTE v4[4]; // [sp+4h] [bp-4h] BYREF

  if ( (int)Slime::getSlimeSize(a2) <= 1 )
    sub_3AC20C(this, "mob.magmacube.small", v4);
  else
    sub_3AC20C(this, "mob.magmacube.big", v4);
  return this;
}


// ===== _ZN9LavaSlime8canSpawnEv @ 0x199758 =====
int __fastcall LavaSlime::canSpawn(Level **this)
{
  int result; // r0
  _DWORD *Cubes; // r0

  result = Level::getDifficulty(*(this + 14));
  if ( result )
  {
    if ( TileSource::isUnobstructedByEntities(*(this + 12), (const AABB *)(this + 35), 0)
      && (Cubes = (_DWORD *)TileSource::getCubes(*(this + 12), (const AABB *)(this + 35), 0, 1), *Cubes == Cubes[1]) )
    {
      return (unsigned __int8)TileSource::containsAnyLiquid(*(this + 12), (const AABB *)(this + 35)) ^ 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// ===== _ZN9LavaSlime11createChildEi @ 0x199da8 =====
LavaSlime *__fastcall LavaSlime::createChild(LavaSlime *this, int a2)
{
  TileSource *v3; // r6
  Slime *v4; // r5

  v3 = *(TileSource **)(a2 + 48);
  v4 = (Slime *)operator new(0xCA8u);
  Slime::Slime(v4, v3);
  *(_DWORD *)this = v4;
  return this;
}


// ===== _ZN9LavaSlime12getJumpDelayEv @ 0x19e4ac =====
unsigned int __fastcall LavaSlime::getJumpDelay(LavaSlime *this)
{
  return 4 * (Random::genrand_int32((LavaSlime *)((char *)this + 440)) % 0x14 + 10);
}


// ===== _ZN9LavaSlime13dropDeathLootEv @ 0x19e4d4 =====
signed int __fastcall LavaSlime::dropDeathLoot(LavaSlime *this)
{
  signed int result; // r0
  signed int v3; // r5

  result = (*(int (__fastcall **)(LavaSlime *))(*(_DWORD *)this + 616))(this);
  v3 = result;
  if ( result )
  {
    result = Slime::getSlimeSize(this);
    if ( result > 1 )
    {
      result = Random::genrand_int32((LavaSlime *)((char *)this + 440)) & 3;
      if ( result == 3 )
        return (*(int (__fastcall **)(LavaSlime *, signed int, int))(*(_DWORD *)this + 272))(this, v3, 1);
    }
  }
  return result;
}


// ===== _ZN9LavaSlimeC2ER10TileSource @ 0x1a9ea0 =====
// Alternative name is '_ZN9LavaSlimeC1ER10TileSource'
void __fastcall LavaSlime::LavaSlime(LavaSlime *this, TileSource *a2)
{
  Slime::Slime(this, a2);
  *((_BYTE *)this + 313) = 1;
  *((_DWORD *)this + 58) = 16;
  *(_DWORD *)this = &off_42CB60;
  ((void (__fastcall *)(char *, const char *, int, int *))loc_3AADD4)(
    (char *)this + 2996,
    "mob/magmacube.png",
    17,
    &GLOBAL_OFFSET_TABLE_);
}


// ===== DATA _ZTV9LavaSlime @ 0x42cb58 =====
// hex: 0000000000000000356b1900556b1900d5dd2b00e5621e00e9b12c0039f72a00
// ===== DATA _ZTV9LavaSlime_ptr @ 0x481de4 =====
// hex: 58cb4200ecf63e00b8c94200d0baf500c0ce420038aa420058aa42006cf63e00
