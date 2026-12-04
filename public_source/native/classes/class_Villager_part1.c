// ===== _ZN8Villager12getBaseSpeedEv @ 0x28723c =====
int __fastcall Villager::getBaseSpeed(Villager *this)
{
  return 1050253722;
}


// ===== _ZN8Villager15getAmbientSoundEv @ 0x28724c =====
const char *__fastcall Villager::getAmbientSound(Villager *this)
{
  return "mob.villager.idle";
}


// ===== _ZN8Villager12getHurtSoundEv @ 0x287fb8 =====
Villager *__fastcall Villager::getHurtSound(Villager *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.villager.hit", v3);
  return this;
}


// ===== _ZN8Villager13getDeathSoundEv @ 0x287fd4 =====
Villager *__fastcall Villager::getDeathSound(Villager *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.villager.death", v3);
  return this;
}


// ===== _ZN8VillagerD2Ev @ 0x288108 =====
// Alternative name is '_ZN8VillagerD1Ev'
void __fastcall Villager::~Villager(Villager *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN8VillagerD0Ev @ 0x288128 =====
void __fastcall Villager::~Villager(Villager *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN8Villager18interactWithPlayerEP6Player @ 0x288150 =====
// attributes: thunk
int __fastcall Villager::interactWithPlayer(Villager *this, Player *a2)
{
  return Entity::interactWithPlayer(this, a2);
}


// ===== _ZN8Villager15newServerAiStepEv @ 0x288164 =====
// attributes: thunk
int __fastcall Villager::newServerAiStep(Mob *this)
{
  return Mob::newServerAiStep(this);
}


// ===== _ZN8Villager13setProfessionEi @ 0x29e440 =====
int __fastcall Villager::setProfession(Villager *this, int a2)
{
  unsigned __int8 *v4; // r0
  unsigned int v5; // r3
  unsigned int v6; // r1
  unsigned int v7; // r2
  int v8; // r2
  const char *v9; // r1

  v4 = (unsigned __int8 *)SynchedEntityData::_get((Villager *)((char *)this + 8), 0x10u);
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
  switch ( a2 )
  {
    case 1:
      v8 = 26;
      v9 = "mob/villager/librarian.png";
      break;
    case 2:
      v8 = 23;
      v9 = "mob/villager/priest.png";
      break;
    case 3:
      v8 = 22;
      v9 = "mob/villager/smith.png";
      break;
    case 4:
      v8 = 24;
      v9 = "mob/villager/butcher.png";
      break;
    default:
      v8 = 23;
      v9 = "mob/villager/farmer.png";
      break;
  }
  return sub_3BE76C((char *)this + 2996, v9, v8);
}


// ===== _ZN8Villager16finalizeMobSpawnEv @ 0x29e4e0 =====
int __fastcall Villager::finalizeMobSpawn(Villager *this)
{
  unsigned int v2; // r3

  v2 = Random::genrand_int32((Villager *)((char *)this + 440));
  return Villager::setProfession(this, v2 % 5);
}


// ===== _ZN8Villager13getProfessionEv @ 0x29e50c =====
int __fastcall Villager::getProfession(Villager *this)
{
  return SynchedEntityData::getByte((Villager *)((char *)this + 8), 0x10u);
}


// ===== _ZN8Villager4initEi @ 0x2a2abc =====
int __fastcall Villager::init(Villager *this, int a2)
{
  char *v4; // r6
  int Navigation; // r0
  int v6; // r0
  FloatGoal *v7; // r8
  AvoidMobTypeGoal *v8; // r8
  InteractGoal *v9; // r8
  InteractGoal *v10; // r8
  Goal *v11; // r8
  LookAtPlayerGoal *v12; // r8
  int result; // r0
  FloatGoal *v14; // [sp+Ch] [bp-4h] BYREF

  v4 = (char *)this + 3088;
  (*(void (__fastcall **)(Villager *, int, int))(*(_DWORD *)this + 344))(this, 1058642330, 1072064102);
  *((_DWORD *)this + 58) = 12;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 2996, "mob/villager/farmer.png", 23);
  Navigation = Mob::getNavigation(this);
  PathNavigation::setCanOpenDoors(Navigation, 1);
  v6 = Mob::getNavigation(this);
  PathNavigation::setAvoidWater(v6, 1);
  v7 = (FloatGoal *)operator new(0xCu);
  FloatGoal::FloatGoal(v7, this);
  v14 = v7;
  GoalSelector::addGoal((int)v4, 0, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v8 = (AvoidMobTypeGoal *)operator new(0x48u);
  AvoidMobTypeGoal::AvoidMobTypeGoal(v8, this, 2848, 8.0, 1.5, 1.5);
  v14 = v8;
  GoalSelector::addGoal((int)v4, 1, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v9 = (InteractGoal *)operator new(0x38u);
  InteractGoal::InteractGoal(v9, this, 3.0, 319, 1.0);
  v14 = v9;
  GoalSelector::addGoal((int)v4, 9, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v10 = (InteractGoal *)operator new(0x38u);
  InteractGoal::InteractGoal(v10, this, 5.0, 1807, 0.02);
  v14 = v10;
  GoalSelector::addGoal((int)v4, 9, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v11 = (Goal *)operator new(0x1Cu);
  RandomStrollGoal::RandomStrollGoal(v11, this, 1063675494);
  v14 = v11;
  GoalSelector::addGoal((int)v4, 9, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v12 = (LookAtPlayerGoal *)operator new(0x38u);
  LookAtPlayerGoal::LookAtPlayerGoal(v12, this, 8.0, 0.02);
  v14 = v12;
  GoalSelector::addGoal((int)v4, 10, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  LOBYTE(v14) = a2;
  SynchedEntityData::define<signed char>((unsigned __int8 *)this + 8, 0x10u, (unsigned __int8 *)&v14);
  result = Villager::setProfession(this, a2);
  *((_DWORD *)this + 742) = 1072064102;
  return result;
}


// ===== _ZN8VillagerC2ER10TileSource @ 0x2a2c74 =====
// Alternative name is '_ZN8VillagerC1ER10TileSource'
void __fastcall Villager::Villager(Villager *this, TileSource *a2)
{
  AgableMob::AgableMob(this, a2);
  *(_DWORD *)this = &off_43CC10;
  Villager::init(this, 0);
}


// ===== _ZN8VillagerC1ER10TileSourcei @ 0x2a2ca0 =====
// Alternative name is '_ZN8VillagerC2ER10TileSourcei'
void __fastcall Villager::Villager(Villager *this, TileSource *a2, int a3)
{
  AgableMob::AgableMob(this, a2);
  *(_DWORD *)this = &off_43CC10;
  Villager::init(this, a3);
}


// ===== _ZN8Villager21addAdditionalSaveDataEP11CompoundTag @ 0x2af314 =====
void __fastcall Villager::addAdditionalSaveData(Villager *this, CompoundTag *a2)
{
  int Profession; // r0
  char *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  _BYTE v8[4]; // [sp+4h] [bp-10h] BYREF
  const void *v9[2]; // [sp+Ch] [bp-8h] BYREF

  AgableMob::addAdditionalSaveData(this, a2);
  sub_3AC20C(v9, "Profession", v8);
  Profession = Villager::getProfession(this);
  CompoundTag::putInt((int)a2, v9, Profession);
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
}


// ===== _ZN8Villager22readAdditionalSaveDataEPK11CompoundTag @ 0x2af3fc =====
void __fastcall Villager::readAdditionalSaveData(Villager *this, const CompoundTag *a2)
{
  int Int; // r0
  char *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  _BYTE v8[4]; // [sp+4h] [bp-10h] BYREF
  const void *v9[2]; // [sp+Ch] [bp-8h] BYREF

  AgableMob::readAdditionalSaveData(this, a2);
  sub_3AC20C(v9, "Profession", v8);
  Int = CompoundTag::getInt((int)a2, v9);
  Villager::setProfession(this, Int);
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
}


// ===== DATA _ZTV8Villager @ 0x43cc08 =====
// hex: 00000000000000000981280029812800d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV8Villager_ptr @ 0x483288 =====
// hex: 08cc4300cc22fa0098f74300e0aa430088bb43008822fa0068cb430080aa4300
