// ===== _ZN6Zombie12getBaseSpeedEv @ 0x286c3c =====
float __fastcall Zombie::getBaseSpeed(Zombie *this)
{
  if ( (*(int (__fastcall **)(Zombie *))(*(_DWORD *)this + 544))(this) )
    return 0.5;
  else
    return 0.23;
}


// ===== _ZN6Zombie12getMaxHealthEv @ 0x286c60 =====
int __fastcall Zombie::getMaxHealth(Zombie *this)
{
  return 20;
}


// ===== _ZN6Zombie15getAmbientSoundEv @ 0x286c6c =====
const char *__fastcall Zombie::getAmbientSound(Zombie *this)
{
  return "mob.zombie";
}


// ===== _ZN6Zombie12getDeathLootEv @ 0x286c78 =====
int __fastcall Zombie::getDeathLoot(Zombie *this)
{
  return *(__int16 *)(Item::rotten_flesh + 18);
}


// ===== _ZN6Zombie8useNewAiEv @ 0x286c90 =====
int __fastcall Zombie::useNewAi(Zombie *this)
{
  return 1;
}


// ===== _ZN6Zombie12getHurtSoundEv @ 0x287ef8 =====
Zombie *__fastcall Zombie::getHurtSound(Zombie *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.zombiehurt", v3);
  return this;
}


// ===== _ZN6Zombie13getDeathSoundEv @ 0x287f14 =====
Zombie *__fastcall Zombie::getDeathSound(Zombie *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.zombiedeath", v3);
  return this;
}


// ===== _ZN6ZombieD2Ev @ 0x288044 =====
// Alternative name is '_ZN6ZombieD1Ev'
void __fastcall Zombie::~Zombie(Zombie *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN6ZombieD0Ev @ 0x288064 =====
void __fastcall Zombie::~Zombie(Zombie *this)
{
  Zombie::~Zombie(this);
  operator delete(this);
}


// ===== _ZN6Zombie13getArmorValueEv @ 0x288154 =====
int __fastcall Zombie::getArmorValue(Zombie *this)
{
  int result; // r0

  result = Mob::getArmorValue(this) + 2;
  if ( result >= 20 )
    return 20;
  return result;
}


// ===== _ZN6Zombie6aiStepEv @ 0x288180 =====
int __fastcall Zombie::aiStep(Level **this)
{
  int v2; // r3
  TileSource *v4; // r6
  _BYTE v5[12]; // [sp+0h] [bp-18h] BYREF
  _BYTE v6[12]; // [sp+Ch] [bp-Ch] BYREF

  if ( *((_BYTE *)this + 313) )
    return Monster::aiStep((Monster *)this);
  v2 = (int)*(this + 808) + 1;
  *(this + 808) = (Level *)v2;
  if ( (v2 & 1) == 0 )
    return Monster::aiStep((Monster *)this);
  if ( !Level::isDay(*(this + 14)) )
    return Monster::aiStep((Monster *)this);
  if ( *((_BYTE *)*(this + 14) + 12) )
    return Monster::aiStep((Monster *)this);
  if ( (*((int (__fastcall **)(Level **))*this + 136))(this) )
    return Monster::aiStep((Monster *)this);
  if ( (*((float (__fastcall **)(Level **, int))*this + 44))(this, 1065353216) <= 0.5 )
    return Monster::aiStep((Monster *)this);
  if ( (*((int (__fastcall **)(Level **))*this + 59))(this) )
    return Monster::aiStep((Monster *)this);
  v4 = *(this + 12);
  (*((void (__fastcall **)(_BYTE *, Level **))*this + 6))(v5, this);
  TilePos::TilePos(v6, v5);
  if ( !TileSource::canSeeSky(v4, (const TilePos *)v6) )
    return Monster::aiStep((Monster *)this);
  Entity::setOnFire((Entity *)this, 8);
  return Monster::aiStep((Monster *)this);
}


// ===== _ZN6Zombie15getAttackDamageEP6Entity @ 0x288228 =====
int __fastcall Zombie::getAttackDamage(Zombie *this, Entity *a2)
{
  ItemInstance *v3; // r0
  int v4; // r5

  v3 = (ItemInstance *)(*(int (__fastcall **)(Zombie *, Entity *))(*(_DWORD *)this + 552))(this, a2);
  v4 = *((_DWORD *)this + 802);
  if ( v3 )
    v4 += ItemInstance::getAttackDamage(v3, this);
  return v4;
}


// ===== _ZN6Zombie21addAdditionalSaveDataEP11CompoundTag @ 0x28d5e8 =====
void __fastcall Zombie::addAdditionalSaveData(Zombie *this, CompoundTag *a2)
{
  char *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-Ch] BYREF
  char *v8; // [sp+Ch] [bp-4h] BYREF

  Monster::addAdditionalSaveData(this, a2);
  if ( (*(int (__fastcall **)(Zombie *))(*(_DWORD *)this + 544))(this) )
  {
    sub_3AC20C(&v8, "IsBaby", v7);
    CompoundTag::putBoolean((int)a2, (const void **)&v8, 1);
    v4 = v8 - 12;
    if ( v8 - 12 != (char *)&dword_FAFC38 )
    {
      v5 = (unsigned int *)(v8 - 4);
      __dmb(0xFu);
      do
        v6 = __ldrex(v5);
      while ( __strex(v6 - 1, v5) );
      __dmb(0xFu);
      if ( v6 <= 0 )
        operator delete(v4);
    }
  }
}


// ===== _ZN6Zombie3dieER18EntityDamageSource @ 0x28e7d0 =====
unsigned int __fastcall Zombie::die(Zombie *this, EntityDamageSource *a2)
{
  unsigned int result; // r0
  unsigned int v4; // r0

  result = Mob::die(this, a2);
  if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
  {
    if ( !(Random::genrand_int32((Zombie *)((char *)this + 440)) << 30) )
      (*(void (__fastcall **)(Zombie *, _DWORD, int))(*(_DWORD *)this + 272))(this, *(__int16 *)(Item::feather + 18), 1);
    v4 = Random::genrand_int32((Zombie *)((char *)this + 440));
    if ( v4 == 40 * (v4 / 0x28) )
      (*(void (__fastcall **)(Zombie *, _DWORD, int))(*(_DWORD *)this + 272))(this, *(__int16 *)(Item::carrot + 18), 1);
    result = Random::genrand_int32((Zombie *)((char *)this + 440));
    if ( result == 40 * (result / 0x28) )
      return (*(int (__fastcall **)(Zombie *, _DWORD, int))(*(_DWORD *)this + 272))(
               this,
               *(__int16 *)(Item::potato + 18),
               1);
  }
  return result;
}


// ===== _ZN6Zombie7setBabyEb @ 0x290450 =====
int __fastcall Zombie::setBaby(Zombie *this, int a2)
{
  unsigned __int8 *v4; // r0
  unsigned int v5; // r3
  unsigned int v6; // r1
  unsigned int v7; // r2

  v4 = (unsigned __int8 *)SynchedEntityData::_get((Zombie *)((char *)this + 8), 0xCu);
  if ( v4 && (unsigned __int8)a2 != v4[7] )
  {
    v4[7] = a2;
    v5 = v4[5];
    v4[6] = 1;
    v6 = *((unsigned __int8 *)this + 20);
    v7 = *((unsigned __int8 *)this + 21);
    if ( v5 < v6 )
      LOBYTE(v6) = v5;
    *((_BYTE *)this + 20) = v6;
    if ( v5 < v7 )
      LOBYTE(v5) = v7;
    *((_BYTE *)this + 21) = v5;
  }
  return (*(int (__fastcall **)(Zombie *, int))(*(_DWORD *)this + 732))(this, a2);
}


// ===== _ZN6Zombie16finalizeMobSpawnEv @ 0x290498 =====
_BYTE *__fastcall Zombie::finalizeMobSpawn(Zombie *this)
{
  Random *v1; // r5
  _BYTE *result; // r0
  float v4; // s14
  float v5; // s14
  float v6; // s16
  int v7; // r2
  int v8; // lr
  int v9; // r5
  _BYTE *v10; // r5
  int *v11; // r0
  int v12; // r3
  void (__fastcall *v13)(int *, _DWORD *); // r3
  int v14; // r2
  _BYTE *v15; // [sp+10h] [bp-14h] BYREF
  _DWORD v16[4]; // [sp+14h] [bp-10h] BYREF

  v1 = (Zombie *)((char *)this + 440);
  result = (_BYTE *)Random::genrand_int32((Zombie *)((char *)this + 440));
  v4 = (double)(unsigned int)result * 2.32830644e-10;
  if ( v4 < 0.05 )
  {
    Zombie::setBaby(this, 1);
    v5 = (double)Random::genrand_int32(v1) * 2.32830644e-10;
    if ( v5 < 0.05 )
    {
      result = (_BYTE *)TileSource::getNearestEntityOfType(
                          *((TileSource **)this + 12),
                          0,
                          *((float *)this + 6),
                          *((float *)this + 7),
                          *((float *)this + 8),
                          10.0,
                          5898);
      if ( result )
      {
        v14 = *(_DWORD *)this;
        result[3248] = 1;
        return (_BYTE *)(*(int (__fastcall **)(Zombie *, _BYTE *))(v14 + 100))(this, result);
      }
    }
    else
    {
      result = (_BYTE *)Random::genrand_int32(v1);
      v6 = (double)(unsigned int)result * 2.32830644e-10;
      if ( v6 < 0.05 )
      {
        v7 = *((_DWORD *)this + 12);
        v8 = *((_DWORD *)this + 8);
        v16[1] = *((_DWORD *)this + 7);
        v9 = *((_DWORD *)this + 6);
        v16[2] = v8;
        v16[0] = v9;
        result = (_BYTE *)MobFactory::CreateMob(&v15, 5898, v7, v16, 0);
        v10 = v15;
        if ( v15 )
        {
          v11 = *(int **)(*((_DWORD *)this + 12) + 12);
          v12 = *v11;
          v15 = 0;
          v13 = *(void (__fastcall **)(int *, _DWORD *))(v12 + 48);
          v16[0] = v10;
          v13(v11, v16);
          if ( v16[0] )
            (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v16[0] + 4))(v16[0]);
          (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)v10 + 532))(v10);
          (*(void (__fastcall **)(Zombie *, _BYTE *))(*(_DWORD *)this + 100))(this, v10);
          result = v15;
          v10[3248] = 1;
          if ( result )
            return (_BYTE *)(*(int (__fastcall **)(_BYTE *))(*(_DWORD *)result + 4))(result);
        }
      }
    }
  }
  return result;
}


// ===== _ZN6Zombie22readAdditionalSaveDataEPK11CompoundTag @ 0x2905d8 =====
void __fastcall Zombie::readAdditionalSaveData(Zombie *this, const CompoundTag *a2)
{
  _BOOL4 Boolean; // r4
  char *v5; // r0
  unsigned int *v6; // r2
  int v7; // r1
  _BYTE v8[4]; // [sp+4h] [bp-10h] BYREF
  const void *v9[2]; // [sp+Ch] [bp-8h] BYREF

  Monster::readAdditionalSaveData(this, a2);
  sub_3AC20C(v9, "IsBaby", v8);
  Boolean = CompoundTag::getBoolean((int)a2, v9);
  v5 = (char *)v9[0] - 12;
  if ( (char *)v9[0] - 12 != (char *)&dword_FAFC38 )
  {
    v6 = (unsigned int *)((char *)v9[0] - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
  if ( Boolean )
    Zombie::setBaby(this, 1);
}


// ===== _ZN6Zombie15internalSetSizeEf @ 0x2906c0 =====
int __fastcall Zombie::internalSetSize(Zombie *this, float a2)
{
  return Mob::setSize(this, a2 * *((float *)this + 806), a2 * *((float *)this + 807));
}


// ===== _ZN6Zombie10updateSizeEb @ 0x2906e8 =====
int __fastcall Zombie::updateSize(Zombie *this, int a2)
{
  float v2; // r1

  if ( a2 )
    v2 = 0.5;
  else
    v2 = 1.0;
  return Zombie::internalSetSize(this, v2);
}


// ===== _ZN6Zombie7setSizeEff @ 0x290700 =====
float *__fastcall Zombie::setSize(float *this, float a2, float a3)
{
  float *v3; // r3
  float *v4; // r4

  v3 = this + 806;
  v4 = this + 807;
  if ( *(this + 806) <= 0.0 || *v4 <= 0.0 )
  {
    *v3 = a2;
    *v4 = a3;
    return (float *)Zombie::internalSetSize((Zombie *)this, 1.0);
  }
  else
  {
    *v3 = a2;
    *v4 = a3;
  }
  return this;
}


// ===== _ZN6ZombieC2ER10TileSource @ 0x2a27fc =====
// Alternative name is '_ZN6ZombieC1ER10TileSource'
void __fastcall Zombie::Zombie(Zombie *this, TileSource *a2)
{
  int Navigation; // r0
  FloatGoal *v4; // r9
  BreakDoorGoal *v5; // r7
  MeleeAttackGoal *v6; // r7
  Goal *v7; // r7
  LookAtPlayerGoal *v8; // r7
  RandomLookAroundGoal *v9; // r7
  HurtByTargetGoal *v10; // r6
  int v11; // r6
  int v12; // r6
  FloatGoal *v13; // [sp+4h] [bp-4h] BYREF

  Monster::Monster(this, a2);
  *(_DWORD *)this = &off_43AB08;
  *((_DWORD *)this + 806) = -1082130432;
  *((_DWORD *)this + 807) = -1082130432;
  *((_DWORD *)this + 58) = 14;
  *((_DWORD *)this + 808) = 0;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 2996, "mob/zombie.png", 14);
  LOBYTE(v13) = 0;
  *((_DWORD *)this + 802) = 4;
  SynchedEntityData::define<signed char>((unsigned __int8 *)this + 8, 0xCu, (unsigned __int8 *)&v13);
  Navigation = Mob::getNavigation(this);
  PathNavigation::setCanOpenDoors(Navigation, 1);
  v4 = (FloatGoal *)operator new(0xCu);
  FloatGoal::FloatGoal(v4, this);
  v13 = v4;
  GoalSelector::addGoal((int)this + 3088, 0, (int *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v13 + 4))(v13);
  v5 = (BreakDoorGoal *)operator new(0x2Cu);
  BreakDoorGoal::BreakDoorGoal(v5, this);
  v13 = v5;
  GoalSelector::addGoal((int)this + 3088, 1, (int *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v13 + 4))(v13);
  v6 = (MeleeAttackGoal *)operator new(0x40u);
  MeleeAttackGoal::MeleeAttackGoal(v6, this, 1.0, 0);
  v13 = v6;
  GoalSelector::addGoal((int)this + 3088, 2, (int *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v13 + 4))(v13);
  v7 = (Goal *)operator new(0x1Cu);
  RandomStrollGoal::RandomStrollGoal(v7, this, 1065353216);
  v13 = v7;
  GoalSelector::addGoal((int)this + 3088, 6, (int *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v13 + 4))(v13);
  v8 = (LookAtPlayerGoal *)operator new(0x38u);
  LookAtPlayerGoal::LookAtPlayerGoal(v8, this, 8.0);
  v13 = v8;
  GoalSelector::addGoal((int)this + 3088, 7, (int *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v13 + 4))(v13);
  v9 = (RandomLookAroundGoal *)operator new(0x18u);
  RandomLookAroundGoal::RandomLookAroundGoal(v9, this);
  v13 = v9;
  GoalSelector::addGoal((int)this + 3088, 7, (int *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v13 + 4))(v13);
  v10 = (HurtByTargetGoal *)operator new(0x14u);
  HurtByTargetGoal::HurtByTargetGoal(v10, this, 0);
  v13 = v10;
  GoalSelector::addGoal((int)this + 3100, 1, (int *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v13 + 4))(v13);
  v11 = operator new(0x20u);
  Goal::Goal((Goal *)v11, this);
  *(_BYTE *)(v11 + 16) = 1;
  *(_DWORD *)(v11 + 12) = 1098907648;
  *(_DWORD *)(v11 + 24) = 1;
  *(_DWORD *)(v11 + 28) = 0;
  *(_DWORD *)v11 = &off_42A440;
  Goal::setRequiredControlFlags(v11, 1);
  v13 = (FloatGoal *)v11;
  GoalSelector::addGoal((int)this + 3100, 2, (int *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v13 + 4))(v13);
  v12 = operator new(0x20u);
  Goal::Goal((Goal *)v12, this);
  *(_DWORD *)v12 = &off_42A440;
  *(_DWORD *)(v12 + 24) = 1807;
  *(_BYTE *)(v12 + 16) = 1;
  *(_DWORD *)(v12 + 28) = 0;
  *(_DWORD *)(v12 + 12) = 1098907648;
  Goal::setRequiredControlFlags(v12, 1);
  v13 = (FloatGoal *)v12;
  GoalSelector::addGoal((int)this + 3100, 2, (int *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v13 + 4))(v13);
  *((_DWORD *)this + 742) = 1070386381;
  Zombie::setSize((float *)this, 0.6, 1.8);
}


// ===== DATA _ZTV6Zombie @ 0x43ab00 =====
// hex: 00000000000000004580280065802800d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV6Zombie_ptr @ 0x483284 =====
// hex: 00ab430008cc4300cc22fa0098f74300e0aa430088bb43008822fa0068cb4300
