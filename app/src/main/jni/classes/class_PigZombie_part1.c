// ===== _ZN9PigZombie12getBaseSpeedEv @ 0x286ee4 =====
int __fastcall PigZombie::getBaseSpeed(PigZombie *this)
{
  return 1048576000;
}


// ===== _ZN9PigZombie8useNewAiEv @ 0x286eec =====
int __fastcall PigZombie::useNewAi(PigZombie *this)
{
  return 0;
}


// ===== _ZN9PigZombie15getAmbientSoundEv @ 0x286ef0 =====
const char *__fastcall PigZombie::getAmbientSound(PigZombie *this)
{
  return "mob.zombiepig.zpig";
}


// ===== _ZN9PigZombie18interactWithPlayerEP6Player @ 0x286efc =====
int __fastcall PigZombie::interactWithPlayer(PigZombie *this, Player *a2)
{
  return 0;
}


// ===== _ZN9PigZombie12getDeathLootEv @ 0x286f00 =====
int __fastcall PigZombie::getDeathLoot(PigZombie *this)
{
  return 0;
}


// ===== _ZN9PigZombie14getCarriedItemEv @ 0x286f04 =====
char *__fastcall PigZombie::getCarriedItem(PigZombie *this)
{
  return (char *)this + 3248;
}


// ===== _ZN9PigZombie13getAttackTimeEv @ 0x286f14 =====
int __fastcall PigZombie::getAttackTime(PigZombie *this)
{
  return 40;
}


// ===== _ZN9PigZombie12getHurtSoundEv @ 0x287f64 =====
PigZombie *__fastcall PigZombie::getHurtSound(PigZombie *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.zombiepig.zpighurt", v3);
  return this;
}


// ===== _ZN9PigZombie13getDeathSoundEv @ 0x287f80 =====
PigZombie *__fastcall PigZombie::getDeathSound(PigZombie *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.zombiepig.zpigdeath", v3);
  return this;
}


// ===== _ZN9PigZombieD2Ev @ 0x288078 =====
// Alternative name is '_ZN9PigZombieD1Ev'
void __fastcall PigZombie::~PigZombie(PigZombie *this)
{
  *(_DWORD *)this = &off_43C128;
  Zombie::~Zombie(this);
}


// ===== _ZN9PigZombieD0Ev @ 0x288098 =====
void __fastcall PigZombie::~PigZombie(PigZombie *this)
{
  *(_DWORD *)this = &off_43C128;
  Zombie::~Zombie(this);
  operator delete(this);
}


// ===== _ZN9PigZombie16findAttackTargetEv @ 0x289e90 =====
Entity *__fastcall PigZombie::findAttackTarget(PigZombie *this)
{
  Entity *AttackTarget; // r0
  Entity *v3; // r5

  if ( !*((_DWORD *)this + 811) )
  {
    if ( *((_DWORD *)this + 809) )
      return (Entity *)Monster::findAttackTarget(this);
    AttackTarget = (Entity *)Monster::findAttackTarget(this);
    v3 = AttackTarget;
    if ( AttackTarget
      && COERCE_FLOAT(Entity::distanceTo(AttackTarget, *((float *)this + 6), *((float *)this + 7), *((float *)this + 8))) < 5.0 )
    {
      return v3;
    }
  }
  return 0;
}


// ===== _ZN9PigZombie10getTextureEv @ 0x28a73c =====
void *__fastcall PigZombie::getTexture(PigZombie *this)
{
  _BYTE v2[4]; // [sp+4h] [bp-4h] BYREF

  if ( (dword_FA2040 & 1) == 0 && _cxa_guard_acquire(&dword_FA2040) )
  {
    sub_3AC20C(&unk_FA2044, "mob/pigzombie.png", v2);
    _cxa_guard_release(&dword_FA2040);
    sub_368904(&unk_FA2044, (void (*)(void *))sub_3AA738);
  }
  return &unk_FA2044;
}


// ===== _ZN9PigZombie8canSpawnEv @ 0x28a7a0 =====
int __fastcall PigZombie::canSpawn(Level **this)
{
  int result; // r0
  void **Cubes; // r0

  if ( Level::getDifficulty(*(this + 14)) <= 0 )
    return 0;
  result = TileSource::isUnobstructedByEntities(*(this + 12), (const AABB *)(this + 35), 0);
  if ( result )
  {
    Cubes = TileSource::getCubes(*(this + 12), (const AABB *)(this + 35), 0, 1);
    return (_BYTE *)*Cubes - (_BYTE *)Cubes[1] + (*Cubes == Cubes[1]) + (_BYTE *)Cubes[1] - (_BYTE *)*Cubes;
  }
  return result;
}


// ===== _ZN9PigZombie21addAdditionalSaveDataEP11CompoundTag @ 0x28d660 =====
void __fastcall PigZombie::addAdditionalSaveData(PigZombie *this, CompoundTag *a2)
{
  char *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  const void *v8[2]; // [sp+Ch] [bp-8h] BYREF

  Zombie::addAdditionalSaveData(this, a2);
  sub_3AC20C(v8, "Anger", v7);
  CompoundTag::putShort((int)a2, v8, *((__int16 *)this + 1618));
  v4 = (char *)v8[0] - 12;
  if ( (char *)v8[0] - 12 != (char *)&dword_FAFC38 )
  {
    v5 = (unsigned int *)((char *)v8[0] - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
}


// ===== _ZN9PigZombie13dropDeathLootEv @ 0x28fd10 =====
unsigned int __fastcall PigZombie::dropDeathLoot(PigZombie *this)
{
  unsigned int result; // r0

  result = Random::genrand_int32((PigZombie *)((char *)this + 440));
  if ( (result & 1) != 0 )
    return (*(int (__fastcall **)(PigZombie *, _DWORD, int))(*(_DWORD *)this + 272))(
             this,
             *(__int16 *)(Item::goldIngot + 18),
             1);
  return result;
}


// ===== _ZN9PigZombie10normalTickEv @ 0x28fe80 =====
int __fastcall PigZombie::normalTick(PigZombie *this)
{
  int v1; // r3
  int v2; // r3
  int v4; // r3
  void (__fastcall *v6)(PigZombie *, _DWORD *, _DWORD, _DWORD); // r8
  float v7; // s16
  float v8; // s9
  float v9; // s14
  void *v10; // r0
  unsigned int *v11; // r3
  int v12; // r2
  _BYTE v13[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v14[2]; // [sp+Ch] [bp-8h] BYREF

  v1 = *((_DWORD *)this + 811);
  if ( v1 > 0 )
    *((_DWORD *)this + 811) = v1 - 1;
  v2 = *((_DWORD *)this + 810);
  if ( v2 > 0 )
  {
    v4 = v2 - 1;
    *((_DWORD *)this + 810) = v4;
    if ( !v4 )
    {
      v6 = *(void (__fastcall **)(PigZombie *, _DWORD *, _DWORD, _DWORD))(*(_DWORD *)this + 388);
      sub_3AC20C(v14, "mob.zombiepig.zpigangry", v13);
      v7 = COERCE_FLOAT((*(int (__fastcall **)(PigZombie *))(*(_DWORD *)this + 640))(this));
      v8 = (double)Random::genrand_int32((PigZombie *)((char *)this + 440)) * 2.32830644e-10;
      v9 = (double)Random::genrand_int32((PigZombie *)((char *)this + 440)) * 2.32830644e-10;
      v6(this, v14, v7 + v7, (float)((float)((float)(v8 - v9) * 0.2) * 1.8) + 1.8);
      v10 = (void *)(v14[0] - 12);
      if ( (int *)(v14[0] - 12) != &dword_FAFC38 )
      {
        v11 = (unsigned int *)(v14[0] - 4);
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 <= 0 )
          operator delete(v10);
      }
    }
  }
  return Monster::normalTick(this);
}


// ===== _ZN9PigZombie22readAdditionalSaveDataEPK11CompoundTag @ 0x290650 =====
void __fastcall PigZombie::readAdditionalSaveData(PigZombie *this, const CompoundTag *a2)
{
  int Short; // r0
  char *v5; // r1
  int *v6; // r2
  unsigned int *v7; // r1
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  const void *v10[2]; // [sp+Ch] [bp-8h] BYREF

  Zombie::readAdditionalSaveData(this, a2);
  sub_3AC20C(v10, "Anger", v9);
  Short = CompoundTag::getShort((int)a2, v10);
  v5 = (char *)v10[0];
  v6 = (int *)((char *)v10[0] - 12);
  *((_DWORD *)this + 809) = Short;
  if ( v6 != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN9PigZombie5alertER6Entity @ 0x298e98 =====
unsigned int __fastcall PigZombie::alert(PigZombie *this, Entity *a2)
{
  unsigned int result; // r0

  *((_QWORD *)this + 398) = *(_QWORD *)Entity::getUniqueID(a2);
  *((_DWORD *)this + 809) = 400 * (Random::genrand_int32((PigZombie *)((char *)this + 440)) % 0x190);
  result = Random::genrand_int32((PigZombie *)((char *)this + 440)) % 0x28;
  *((_DWORD *)this + 810) = result;
  return result;
}


// ===== _ZN9PigZombie4hurtER18EntityDamageSourcei @ 0x298efc =====
int __fastcall PigZombie::hurt(PigZombie *this, EntityDamageSource *a2, int a3)
{
  TileSource *v7; // r6
  Entity *v8; // r11
  void **Entities; // r4
  unsigned int v10; // r0
  char *v11; // r0
  int v12; // r2
  char *v13; // r10
  size_t v14; // r2
  char *v15; // r6
  char *v16; // r4
  int v17; // t1
  float v18[3]; // [sp+0h] [bp-2Ch] BYREF
  _BYTE v19[32]; // [sp+Ch] [bp-20h] BYREF

  if ( (*(int (__fastcall **)(EntityDamageSource *))(*(_DWORD *)a2 + 12))(a2) )
  {
    v7 = (TileSource *)*((_DWORD *)this + 12);
    v8 = (Entity *)*((_DWORD *)a2 + 2);
    v18[0] = 12.0;
    v18[1] = 12.0;
    v18[2] = 12.0;
    AABB::grow((int)v19, (float *)this + 35, v18);
    Entities = TileSource::getEntities(v7, this, (const AABB *)v19);
    v10 = ((_BYTE *)Entities[1] - (_BYTE *)*Entities) >> 2;
    if ( v10 )
    {
      if ( v10 >= 0x40000000 )
        sub_3AC550(v10);
      v11 = (char *)operator new(4 * v10);
      v12 = ((_BYTE *)Entities[1] - (_BYTE *)*Entities) >> 2;
      v13 = v11;
      if ( v12 )
      {
        v14 = 4 * v12;
        v15 = &v11[v14];
        memmove(v11, *Entities, v14);
        if ( v13 != v15 )
        {
          v16 = v13;
          do
          {
            v17 = *(_DWORD *)v16;
            v16 += 4;
            if ( (*(int (__fastcall **)(int))(*(_DWORD *)v17 + 308))(v17) == 2852 )
              PigZombie::alert(*((PigZombie **)v16 - 1), v8);
          }
          while ( v15 != v16 );
        }
      }
      if ( v13 )
        operator delete(v13);
    }
  }
  return Monster::hurt(this, a2, a3);
}


// ===== _ZN9PigZombieC2ER10TileSource @ 0x2a2a54 =====
// Alternative name is '_ZN9PigZombieC1ER10TileSource'
void __fastcall PigZombie::PigZombie(PigZombie *this, TileSource *a2)
{
  Zombie::Zombie(this, a2);
  *((_DWORD *)this + 809) = 0;
  *((_DWORD *)this + 810) = 0;
  *((_DWORD *)this + 811) = 60;
  *(_DWORD *)this = &off_43C128;
  ItemInstance::ItemInstance((PigZombie *)((char *)this + 3248), (const Item *)Item::sword_gold);
  *((_DWORD *)this + 58) = 15;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 2996, "mob/pigzombie.png", 17);
  *((_BYTE *)this + 313) = 1;
  *((_DWORD *)this + 802) = 5;
}


// ===== DATA _ZTV9PigZombie @ 0x43c120 =====
// hex: 00000000000000007980280099802800d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV9PigZombie_ptr @ 0x483138 =====
// hex: 20c1430008b24300f0b44300e8bb430080c04300c8b14300d8ca430028c04300
