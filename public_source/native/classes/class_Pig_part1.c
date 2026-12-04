// ===== _ZN3Pig12getBaseSpeedEv @ 0x15cff8 =====
int __fastcall Pig::getBaseSpeed(Pig *this)
{
  return 1048576000;
}


// ===== _ZN3Pig15getAmbientSoundEv @ 0x15d008 =====
const char *__fastcall Pig::getAmbientSound(Pig *this)
{
  return "mob.pig";
}


// ===== _ZN3Pig12getDeathLootEv @ 0x15d014 =====
int __fastcall Pig::getDeathLoot(Pig *this)
{
  int v1; // r3

  if ( (*(int (__fastcall **)(Pig *))(*(_DWORD *)this + 236))(this) )
    v1 = Item::porkChop_cooked;
  else
    v1 = Item::porkChop_raw;
  return *(__int16 *)(v1 + 18);
}


// ===== _ZN3Pig12getMaxHealthEv @ 0x15d048 =====
int __fastcall Pig::getMaxHealth(Pig *this)
{
  return 10;
}


// ===== _ZN3Pig8useNewAiEv @ 0x15d04c =====
int __fastcall Pig::useNewAi(Pig *this)
{
  return 1;
}


// ===== _ZN3Pig22canBeControlledByRiderEv @ 0x15d050 =====
int __fastcall Pig::canBeControlledByRider(Pig *this)
{
  int *v1; // r5
  int *v2; // r6
  int v3; // r4
  int v4; // t1

  v1 = (int *)*((_DWORD *)this + 59);
  v2 = (int *)*((_DWORD *)this + 60);
  if ( v1 == v2 )
    return 0;
  while ( 1 )
  {
    v4 = *v1++;
    v3 = v4;
    if ( (*(int (__fastcall **)(int))(*(_DWORD *)v4 + 308))(v4) == 319 )
    {
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 552))(v3) )
        break;
    }
    if ( v2 == v1 )
      return 0;
  }
  return 1;
}


// ===== _ZN3Pig12getHurtSoundEv @ 0x15e5bc =====
Pig *__fastcall Pig::getHurtSound(Pig *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.pig", v3);
  return this;
}


// ===== _ZN3Pig13getDeathSoundEv @ 0x15e5d8 =====
Pig *__fastcall Pig::getDeathSound(Pig *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.pigdeath", v3);
  return this;
}


// ===== _ZN3PigD2Ev @ 0x15e6ec =====
// Alternative name is '_ZN3PigD1Ev'
void __fastcall Pig::~Pig(Pig *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN3PigD0Ev @ 0x15e70c =====
void __fastcall Pig::~Pig(Pig *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN3Pig18interactWithPlayerEP6Player @ 0x15f934 =====
// attributes: thunk
int __fastcall Pig::interactWithPlayer(Pig *this, Player *a2)
{
  return Animal::interactWithPlayer(this, a2);
}


// ===== _ZN3Pig9hasSaddleEv @ 0x17bd54 =====
int __fastcall Pig::hasSaddle(Pig *this)
{
  return SynchedEntityData::getByte((Pig *)((char *)this + 8), 0x10u) & 1;
}


// ===== _ZN3Pig9setSaddleEb @ 0x17bd64 =====
unsigned __int8 *__fastcall Pig::setSaddle(Pig *this, int a2)
{
  SynchedEntityData *v3; // r0
  unsigned __int8 *result; // r0
  unsigned int v5; // r3
  unsigned int v6; // r1
  unsigned int v7; // r2

  v3 = (Pig *)((char *)this + 8);
  if ( a2 )
  {
    result = (unsigned __int8 *)SynchedEntityData::_get(v3, 0x10u);
    if ( !result || result[7] == 1 )
      return result;
    v5 = result[5];
    result[7] = 1;
  }
  else
  {
    result = (unsigned __int8 *)SynchedEntityData::_get(v3, 0x10u);
    if ( !result || !result[7] )
      return result;
    v5 = result[5];
    result[7] = 0;
  }
  result[6] = 1;
  v6 = *((unsigned __int8 *)this + 20);
  v7 = *((unsigned __int8 *)this + 21);
  if ( v5 < v6 )
    LOBYTE(v6) = v5;
  *((_BYTE *)this + 20) = v6;
  if ( v5 < v7 )
    LOBYTE(v5) = v7;
  *((_BYTE *)this + 21) = v5;
  return result;
}


// ===== _ZN3PigC2ER10TileSource @ 0x180e84 =====
// Alternative name is '_ZN3PigC1ER10TileSource'
void __fastcall Pig::Pig(Pig *this, TileSource *a2)
{
  PathNavigation *Navigation; // r0
  FloatGoal *v4; // r9
  PanicGoal *v5; // r8
  BreedGoal *v6; // r8
  __int16 v7; // r9
  __int16 v8; // r10
  __int16 v9; // r8
  TemptGoal *v10; // r7
  FollowParentGoal *v11; // r7
  Goal *v12; // r7
  LookAtPlayerGoal *v13; // r7
  RandomLookAroundGoal *v14; // r7
  FloatGoal *v15; // [sp+Ch] [bp-4h] BYREF

  Animal::Animal(this, a2);
  *((_DWORD *)this + 58) = &byte_8;
  *(_DWORD *)this = &off_429C28;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 2996, "mob/pig.png", 11);
  (*(void (__fastcall **)(Pig *, int, int))(*(_DWORD *)this + 344))(this, 1063675494, 1063675494);
  LOBYTE(v15) = 0;
  SynchedEntityData::define<signed char>((unsigned __int8 *)this + 8, 0x10u, (unsigned __int8 *)&v15);
  Navigation = (PathNavigation *)Mob::getNavigation(this);
  PathNavigation::setAvoidWater(Navigation, 1);
  v4 = (FloatGoal *)operator new(0xCu);
  FloatGoal::FloatGoal(v4, this);
  v15 = v4;
  GoalSelector::addGoal((char *)this + 3088, 0, &v15);
  if ( v15 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v15 + 4))(v15);
  v5 = (PanicGoal *)operator new(0x1Cu);
  PanicGoal::PanicGoal(v5, this, 1.5);
  v15 = v5;
  GoalSelector::addGoal((char *)this + 3088, 1, &v15);
  if ( v15 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v15 + 4))(v15);
  v6 = (BreedGoal *)operator new(0x30u);
  BreedGoal::BreedGoal(v6, this, 1.0);
  v15 = v6;
  GoalSelector::addGoal((char *)this + 3088, 2, &v15);
  if ( v15 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v15 + 4))(v15);
  v7 = *(_WORD *)(Item::potato + 18);
  v8 = *(_WORD *)(Item::carrot + 18);
  v9 = *(_WORD *)(Item::beetroot + 18);
  v10 = (TemptGoal *)operator new(0x60u);
  TemptGoal::TemptGoal(v10, this, 1.0, v7, v8, v9);
  v15 = v10;
  GoalSelector::addGoal((char *)this + 3088, 3, &v15);
  if ( v15 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v15 + 4))(v15);
  v11 = (FollowParentGoal *)operator new(0x30u);
  FollowParentGoal::FollowParentGoal(v11, this, 1.1);
  v15 = v11;
  GoalSelector::addGoal((char *)this + 3088, 4, &v15);
  if ( v15 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v15 + 4))(v15);
  v12 = (Goal *)operator new(0x1Cu);
  RandomStrollGoal::RandomStrollGoal(v12, this, 1065353216);
  v15 = v12;
  GoalSelector::addGoal((char *)this + 3088, 5, &v15);
  if ( v15 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v15 + 4))(v15);
  v13 = (LookAtPlayerGoal *)operator new(0x38u);
  LookAtPlayerGoal::LookAtPlayerGoal(v13, this, 6.0);
  v15 = v13;
  GoalSelector::addGoal((char *)this + 3088, 6, &v15);
  if ( v15 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v15 + 4))(v15);
  v14 = (RandomLookAroundGoal *)operator new(0x18u);
  RandomLookAroundGoal::RandomLookAroundGoal(v14, this);
  v15 = v14;
  GoalSelector::addGoal((char *)this + 3088, 7, &v15);
  if ( v15 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v15 + 4))(v15);
  *((_DWORD *)this + 742) = 1072064102;
}


// ===== _ZN3Pig17getBreedOffspringEP6Animal @ 0x18108c =====
Pig *__fastcall Pig::getBreedOffspring(Pig *this, Animal *a2)
{
  TileSource *v3; // r6
  Pig *v4; // r5

  v3 = (TileSource *)*((_DWORD *)a2 + 12);
  v4 = (Pig *)operator new(0xC98u);
  Pig::Pig(v4, v3);
  *(_DWORD *)this = v4;
  return this;
}


// ===== DATA _ZTV3Pig @ 0x429c20 =====
// hex: 0000000000000000ede615000de71500d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV3Pig_ptr @ 0x4819b4 =====
// hex: 209c4200b08c4300e0adf500f8adf500c8adf50064aaf50090a2420048cbf900
