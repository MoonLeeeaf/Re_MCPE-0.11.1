// ===== _ZN7Monster15getAttackDamageEP6Entity @ 0x2b03b8 =====
int __fastcall Monster::getAttackDamage(Monster *this, Entity *a2)
{
  return *((_DWORD *)this + 802);
}


// ===== _ZN7Monster13getAttackTimeEv @ 0x2b03c0 =====
int __fastcall Monster::getAttackTime(Monster *this)
{
  return 20;
}


// ===== _ZN7Monster16findAttackTargetEv @ 0x2b10d8 =====
int *__fastcall Monster::findAttackTarget(Level **this)
{
  int *NearestPlayer; // r5

  NearestPlayer = Level::getNearestPlayer(*(this + 14), (Entity *)this, 16.0);
  if ( NearestPlayer
    && (*((int (__fastcall **)(Level **, int *))*this + 104))(this, NearestPlayer)
    && !*((_BYTE *)NearestPlayer + 3196) )
  {
    return NearestPlayer;
  }
  else
  {
    return 0;
  }
}


// ===== _ZN7MonsterD2Ev @ 0x2b1108 =====
// Alternative name is '_ZN7MonsterD1Ev'
void __fastcall Monster::~Monster(Monster *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN7MonsterD0Ev @ 0x2b1128 =====
void __fastcall Monster::~Monster(Monster *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN7Monster18getWalkTargetValueERK7TilePos @ 0x2b1834 =====
float __fastcall Monster::getWalkTargetValue(TileSource **this, const TilePos *a2)
{
  return 0.5 - COERCE_FLOAT(TileSource::getBrightness(*(this + 12), a2));
}


// ===== _ZN7Monster10normalTickEv @ 0x2b2334 =====
// attributes: thunk
int __fastcall Monster::normalTick(BodyControl **this)
{
  return Mob::normalTick(this);
}


// ===== _ZN7Monster6aiStepEv @ 0x2b264c =====
int __fastcall Monster::aiStep(Monster *this)
{
  Mob::updateAttackAnim(this);
  if ( COERCE_FLOAT((*(int (__fastcall **)(Monster *, int))(*(_DWORD *)this + 176))(this, 1065353216)) > 0.5 )
    *((_DWORD *)this + 745) += 2;
  return Mob::aiStep(this);
}


// ===== _ZN7Monster15checkHurtTargetEP6Entityf @ 0x2b2da4 =====
int __fastcall Monster::checkHurtTarget(int this, Entity *a2, float a3)
{
  _DWORD *v3; // r4
  int v4; // r0
  int (__fastcall *v5)(_DWORD *, Entity *); // r3

  v3 = (_DWORD *)this;
  if ( *(int *)(this + 388) <= 0
    && a3 < 2.0
    && *((float *)a2 + 40) > *(float *)(this + 148)
    && *((float *)a2 + 37) < *(float *)(this + 160) )
  {
    v4 = (*(int (__fastcall **)(int))(*(_DWORD *)this + 728))(this);
    v5 = *(int (__fastcall **)(_DWORD *, Entity *))(*v3 + 600);
    v3[97] = v4;
    return v5(v3, a2);
  }
  return this;
}


// ===== _ZN7Monster12doHurtTargetEP6Entity @ 0x2c0554 =====
int __fastcall Monster::doHurtTarget(Monster *this, Entity *a2)
{
  int v4; // r7
  int v5; // lr
  int (__fastcall *v6)(Entity *, _DWORD *, int); // r4
  _DWORD v8[3]; // [sp+4h] [bp-Ch] BYREF

  (*(void (__fastcall **)(Monster *))(*(_DWORD *)this + 560))(this);
  if ( Entity::isMob(a2) )
    (*(void (__fastcall **)(Monster *, Entity *))(*(_DWORD *)this + 584))(this, a2);
  v4 = *((_DWORD *)this + 802);
  if ( Mob::hasEffect((int)this, MobEffect::damageBoost) )
    v4 += 3 << *(_DWORD *)(Mob::getEffect((int)this, MobEffect::damageBoost) + 8);
  if ( Mob::hasEffect((int)this, MobEffect::weakness) )
    v4 -= 2 << *(_DWORD *)(Mob::getEffect((int)this, MobEffect::weakness) + 8);
  v5 = *(_DWORD *)a2;
  v8[1] = 2;
  v8[2] = this;
  v6 = *(int (__fastcall **)(Entity *, _DWORD *, int))(v5 + 252);
  v8[0] = &off_43D718;
  return v6(a2, v8, v4);
}


// ===== _ZN7Monster4hurtER18EntityDamageSourcei @ 0x2c07dc =====
int __fastcall Monster::hurt(Entity **this, Entity **a2, int a3)
{
  int v5; // r1
  Entity *v7; // r5
  Entity *v8; // r0
  char *UniqueID; // r0

  v5 = Mob::hurt((Mob *)this, (EntityDamageSource *)a2, a3);
  if ( !v5 )
    return v5;
  if ( !(*((int (__fastcall **)(Entity **, int))*a2 + 3))(a2, v5) )
  {
    v7 = 0;
    v8 = *(this + 63);
    goto LABEL_5;
  }
  v8 = *(this + 63);
  v7 = a2[2];
  if ( !v8 )
  {
LABEL_5:
    if ( v7 == v8 )
      return 1;
    goto LABEL_6;
  }
  if ( v7 )
  {
    if ( Entity::isRider(v8, v7) )
      return 1;
    v8 = *(this + 63);
    goto LABEL_5;
  }
LABEL_6:
  if ( v7 != (Entity *)this )
  {
    *((_QWORD *)this + 398) = -1;
    if ( v7 )
    {
      *((_QWORD *)this + 398) = *(_QWORD *)Entity::getUniqueID(v7);
      if ( Entity::isMob(v7) )
      {
        UniqueID = Entity::getUniqueID(v7);
        v5 = 1;
        *((_QWORD *)this + 402) = *(_QWORD *)UniqueID;
        return v5;
      }
    }
  }
  return 1;
}


// ===== _ZN7MonsterC2ER10TileSource @ 0x2ca32c =====
// Alternative name is '_ZN7MonsterC1ER10TileSource'
void __fastcall Monster::Monster(Monster *this, TileSource *a2)
{
  PathfinderMob::PathfinderMob(this, a2);
  *((_BYTE *)this + 3204) = 0;
  *((_DWORD *)this + 802) = 2;
  *(_DWORD *)this = &off_43DB18;
  *((_QWORD *)this + 402) = 0;
  *((_DWORD *)this + 58) = 3;
}


// ===== _ZN7Monster10setNightlyEv @ 0x2ca578 =====
int __fastcall Monster::setNightly(int this)
{
  *(_BYTE *)(this + 3204) = 1;
  return this;
}


// ===== _ZN7Monster8canSpawnEv @ 0x2cb0bc =====
int __fastcall Monster::canSpawn(Monster *this)
{
  const TilePos *v1; // r6
  _BYTE v4[4]; // [sp+0h] [bp-10h] BYREF
  _BYTE v5[12]; // [sp+4h] [bp-Ch] BYREF

  v1 = (const TilePos *)*((_DWORD *)this + 12);
  TilePos::TilePos((TilePos *)v5, *((float *)this + 6), *((float *)this + 7), *((float *)this + 8));
  TileSource::getRawBrightness((TileSource *)v4, v1, (const TilePos *)v5, 1);
  if ( v4[0] <= 8u )
    return PathfinderMob::canSpawn((TileSource **)this);
  else
    return 0;
}


// ===== _ZN7Monster22readAdditionalSaveDataEPK11CompoundTag @ 0x2da840 =====
void __fastcall Monster::readAdditionalSaveData(Monster *this, const CompoundTag *a2)
{
  bool Boolean; // r0
  char *v5; // r1
  int *v6; // r2
  unsigned int *v7; // r1
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  const void *v10[2]; // [sp+Ch] [bp-8h] BYREF

  PathfinderMob::readAdditionalSaveData(this, a2);
  sub_3AC20C(v10, "SpawnedByNight", v9);
  Boolean = CompoundTag::getBoolean((int)a2, v10);
  v5 = (char *)v10[0];
  v6 = (int *)((char *)v10[0] - 12);
  *((_BYTE *)this + 3204) = Boolean;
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


// ===== _ZN7Monster21addAdditionalSaveDataEP11CompoundTag @ 0x2da8b0 =====
void __fastcall Monster::addAdditionalSaveData(Monster *this, CompoundTag *a2)
{
  char *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  const void *v8[2]; // [sp+Ch] [bp-8h] BYREF

  PathfinderMob::addAdditionalSaveData(this, a2);
  sub_3AC20C(v8, "SpawnedByNight", v7);
  CompoundTag::putBoolean((int)a2, v8, *((unsigned __int8 *)this + 3204));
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


// ===== DATA _ZTV7Monster @ 0x43db10 =====
// hex: 000000000000000009112b0029112b00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV7Monster_ptr @ 0x481c00 =====
// hex: 10db4300680dfa007c27fa00e89d4300b0334300f827fa00e0f9f90084f9f900
