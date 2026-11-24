// ===== _ZN5Sheep12getBaseSpeedEv @ 0x195ab0 =====
int __fastcall Sheep::getBaseSpeed(Sheep *this)
{
  return 1048576000;
}


// ===== _ZN5Sheep12getMaxHealthEv @ 0x195ab8 =====
int __fastcall Sheep::getMaxHealth(Sheep *this)
{
  return 8;
}


// ===== _ZN5Sheep12getDeathLootEv @ 0x195ac4 =====
int __fastcall Sheep::getDeathLoot(Sheep *this)
{
  return *(unsigned __int8 *)(Tile::cloth + 68);
}


// ===== _ZN5Sheep8useNewAiEv @ 0x195adc =====
int __fastcall Sheep::useNewAi(Sheep *this)
{
  return 1;
}


// ===== _ZN5Sheep16shouldHoldGroundEv @ 0x195ae0 =====
bool __fastcall Sheep::shouldHoldGround(Sheep *this)
{
  return *((_DWORD *)this + 805) > 0;
}


// ===== _ZN5Sheep15getAmbientSoundEv @ 0x195af0 =====
const char *__fastcall Sheep::getAmbientSound(Sheep *this)
{
  return "mob.sheep";
}


// ===== _ZN5Sheep12getHurtSoundEv @ 0x196ac4 =====
Sheep *__fastcall Sheep::getHurtSound(Sheep *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.sheep", v3);
  return this;
}


// ===== _ZN5Sheep13getDeathSoundEv @ 0x196ae0 =====
Sheep *__fastcall Sheep::getDeathSound(Sheep *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.sheep", v3);
  return this;
}


// ===== _ZN5SheepD2Ev @ 0x196bc4 =====
// Alternative name is '_ZN5SheepD1Ev'
void __fastcall Sheep::~Sheep(Sheep *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN5SheepD0Ev @ 0x196be4 =====
void __fastcall Sheep::~Sheep(Sheep *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN5Sheep17handleEntityEventEc @ 0x196d18 =====
Mob *__fastcall Sheep::handleEntityEvent(Mob *this, int a2)
{
  if ( a2 != 10 )
    return (Mob *)Mob::handleEntityEvent(this, a2);
  *((_DWORD *)this + 805) = 40;
  return this;
}


// ===== _ZN5Sheep14jumpFromGroundEv @ 0x196d28 =====
int *__fastcall Sheep::jumpFromGround(int *this)
{
  if ( *(this + 805) <= 0 )
    return (int *)Mob::jumpFromGround((Mob *)this);
  return this;
}


// ===== _ZN5Sheep15newServerAiStepEv @ 0x196d38 =====
int __fastcall Sheep::newServerAiStep(Sheep *this)
{
  *((_DWORD *)this + 805) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 806) + 40))(*((_DWORD *)this + 806));
  return Mob::newServerAiStep(this);
}


// ===== _ZN5Sheep6aiStepEv @ 0x196d90 =====
int __fastcall Sheep::aiStep(Sheep *this)
{
  int v1; // r3

  if ( *(_BYTE *)(*((_DWORD *)this + 14) + 12) )
  {
    v1 = *((_DWORD *)this + 805);
    if ( v1 > 0 )
      *((_DWORD *)this + 805) = v1 - 1;
  }
  return Animal::aiStep(this);
}


// ===== _ZN5Sheep15getInteractTextEP6Player @ 0x19d400 =====
Sheep *__fastcall Sheep::getInteractText(Sheep *this, Player *a2)
{
  int *v3; // r4
  int *v4; // r6
  int v5; // r5
  int v6; // t1
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  unsigned int *v11; // r5
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2
  int v15; // [sp+0h] [bp-18h] BYREF
  int v16; // [sp+8h] [bp-10h] BYREF
  void *v17; // [sp+Ch] [bp-Ch] BYREF
  int *v18; // [sp+10h] [bp-8h]
  int v19; // [sp+14h] [bp-4h]

  sub_3AC20C(&v16, "action.interact.shear", &v15);
  v17 = 0;
  v18 = 0;
  v19 = 0;
  I18n::get(this, &v16, &v17);
  v3 = (int *)v17;
  v4 = v18;
  if ( v17 == v18 )
  {
    v8 = v17;
  }
  else
  {
    do
    {
      v6 = *v3++;
      v5 = v6;
      v7 = (void *)(v6 - 12);
      if ( (int *)(v6 - 12) != &dword_FAFC38 )
      {
        v11 = (unsigned int *)(v5 - 4);
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 <= 0 )
          operator delete(v7);
      }
    }
    while ( v4 != v3 );
    v8 = v17;
  }
  if ( v8 )
    operator delete(v8);
  v9 = (void *)(v16 - 12);
  if ( (int *)(v16 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v9);
  }
  return this;
}


// ===== _ZN5Sheep23getHeadEatPositionScaleEf @ 0x1a0328 =====
int __fastcall Sheep::getHeadEatPositionScale(Sheep *this, float a2)
{
  float v2; // s13
  int v3; // r3
  float v4; // s15
  bool v5; // cc
  float v6; // s15
  float v7; // s15

  v3 = *((_DWORD *)this + 805);
  if ( v3 <= 0 )
    return 0;
  if ( (unsigned int)(v3 - 4) > 0x20 )
  {
    v5 = v3 <= 3;
    if ( v3 <= 3 )
      v2 = *((float *)this + 805);
    else
      v3 -= 40;
    if ( v5 )
      v6 = (float)SLODWORD(v2);
    else
      v6 = *(float *)&v3;
    if ( v5 )
    {
      v2 = 0.25;
      v7 = v6 - a2;
    }
    else
    {
      v7 = (float)SLODWORD(v6);
    }
    if ( !v5 )
    {
      v2 = 0.25;
      v7 = a2 - v7;
    }
    v4 = v7 * v2;
  }
  else
  {
    v4 = 1.0;
  }
  return LODWORD(v4);
}


// ===== _ZN5Sheep20getHeadEatAngleScaleEf @ 0x1a0384 =====
float __fastcall Sheep::getHeadEatAngleScale(Sheep *this, float a2)
{
  int v2; // r3
  float v3; // s14
  float v4; // s15

  v2 = *((_DWORD *)this + 805);
  v3 = a2;
  if ( (unsigned int)(v2 - 5) <= 0x1F )
    return (float)(Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(v2 - 4) - a2) * 9354.7)] * 0.21991)
         + 0.62832;
  if ( v2 > 0 )
  {
    v4 = 0.62832;
  }
  else
  {
    v3 = *((float *)this + 22);
    v4 = 0.017453;
  }
  if ( v2 <= 0 )
    return v3 * v4;
  return v4;
}


// ===== _ZN5Sheep8setColorEi @ 0x1a0418 =====
unsigned __int8 *__fastcall Sheep::setColor(Sheep *this, char a2)
{
  SynchedEntityData *v2; // r5
  int v5; // r3
  SynchedEntityData *v6; // r0
  int v7; // r5
  unsigned __int8 *result; // r0
  unsigned int v9; // r2
  unsigned int v10; // r1
  unsigned int v11; // r3

  v2 = (Sheep *)((char *)this + 8);
  v5 = SynchedEntityData::getByte((Sheep *)((char *)this + 8), 0x10u) & 0xF0;
  v6 = v2;
  v7 = v5 | a2 & 0xF;
  result = (unsigned __int8 *)SynchedEntityData::_get(v6, 0x10u);
  if ( result && v7 != result[7] )
  {
    result[7] = v7;
    v9 = result[5];
    result[6] = 1;
    v10 = *((unsigned __int8 *)this + 20);
    v11 = *((unsigned __int8 *)this + 21);
    if ( v9 < v10 )
      LOBYTE(v10) = v9;
    *((_BYTE *)this + 20) = v10;
    if ( v9 < v11 )
      LOBYTE(v9) = v11;
    *((_BYTE *)this + 21) = v9;
  }
  return result;
}


// ===== _ZN5Sheep15canInteractWithEP6Player @ 0x1a0474 =====
int __fastcall Sheep::canInteractWith(Sheep *this, Player *a2)
{
  int result; // r0
  int SelectedItem; // r0

  if ( Sheep::isSheared(this)
    || (*(int (__fastcall **)(Sheep *))(*(_DWORD *)this + 544))(this)
    || !a2
    || !Player::getItemInUse(a2)
    || !Player::getSelectedItem(a2) )
  {
    return 0;
  }
  result = Player::getSelectedItem(a2);
  if ( result )
  {
    SelectedItem = Player::getSelectedItem(a2);
    return *(_DWORD *)(SelectedItem + 4)
         - Item::shears
         + (*(_DWORD *)(SelectedItem + 4) == Item::shears)
         + Item::shears
         - *(_DWORD *)(SelectedItem + 4);
  }
  return result;
}


// ===== _ZN5Sheep13dropDeathLootEv @ 0x1a04d4 =====
int __fastcall Sheep::dropDeathLoot(Sheep *this)
{
  int result; // r0
  int (__fastcall *v3)(Sheep *, _BYTE *, _DWORD); // r6
  int v4; // r7
  int Color; // r0
  _BYTE v6[20]; // [sp+0h] [bp-14h] BYREF

  result = Sheep::isSheared(this);
  if ( !result )
  {
    v3 = *(int (__fastcall **)(Sheep *, _BYTE *, _DWORD))(*(_DWORD *)this + 280);
    v4 = *(unsigned __int8 *)(Tile::cloth + 68);
    Color = Sheep::getColor(this);
    ItemInstance::ItemInstance((ItemInstance *)v6, v4, 1, Color);
    return v3(this, v6, 0);
  }
  return result;
}


// ===== _ZN5Sheep21addAdditionalSaveDataEP11CompoundTag @ 0x1a051c =====
void __fastcall Sheep::addAdditionalSaveData(Sheep *this, CompoundTag *a2)
{
  int isSheared; // r0
  void *v5; // r0
  unsigned __int8 Color; // r0
  void *v7; // r0
  unsigned int *v8; // r2
  int v9; // r3
  unsigned int *v10; // r3
  int v11; // r2
  _BYTE v12[4]; // [sp+4h] [bp-Ch] BYREF
  int v13; // [sp+Ch] [bp-4h] BYREF

  Animal::addAdditionalSaveData(this, a2);
  sub_3AC20C(&v13, "Sheared", v12);
  isSheared = Sheep::isSheared(this);
  CompoundTag::putBoolean(a2, &v13, isSheared);
  v5 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v13, "Color", v12);
  Color = Sheep::getColor(this);
  CompoundTag::putByte(a2, &v13, Color);
  v7 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v7);
  }
}


// ===== _ZN5Sheep10setShearedEb @ 0x1a05e4 =====
unsigned __int8 *__fastcall Sheep::setSheared(Sheep *this, int a2)
{
  SynchedEntityData *v2; // r5
  char Byte; // r0
  char v6; // r3
  SynchedEntityData *v7; // r0
  int v8; // r5
  unsigned __int8 *result; // r0
  unsigned int v10; // r3
  unsigned int v11; // r1
  unsigned int v12; // r2
  unsigned __int8 v13; // r3
  SynchedEntityData *v14; // r0

  v2 = (Sheep *)((char *)this + 8);
  Byte = SynchedEntityData::getByte((Sheep *)((char *)this + 8), 0x10u);
  v6 = Byte;
  if ( a2 )
  {
    v13 = Byte | 0x10;
    v14 = v2;
    v8 = v13;
    result = (unsigned __int8 *)SynchedEntityData::_get(v14, 0x10u);
    if ( !result )
      return result;
  }
  else
  {
    v7 = v2;
    v8 = v6 & 0xEF;
    result = (unsigned __int8 *)SynchedEntityData::_get(v7, 0x10u);
    if ( !result )
      return result;
  }
  if ( v8 != result[7] )
  {
    result[7] = v8;
    v10 = result[5];
    result[6] = 1;
    v11 = *((unsigned __int8 *)this + 20);
    v12 = *((unsigned __int8 *)this + 21);
    if ( v10 < v11 )
      LOBYTE(v11) = v10;
    *((_BYTE *)this + 20) = v11;
    if ( v10 < v12 )
      LOBYTE(v10) = v12;
    *((_BYTE *)this + 21) = v10;
  }
  return result;
}


// ===== _ZN5Sheep18interactWithPlayerEP6Player @ 0x1a0640 =====
int __fastcall Sheep::interactWithPlayer(Sheep *this, Player *a2)
{
  ItemInstance *SelectedItem; // r0
  ItemInstance *v5; // r10
  int v7; // r3
  signed int v8; // r6
  int (__fastcall *v9)(Sheep *, _BYTE *, int); // r8
  int Color; // r0
  float *v11; // r8
  float v12; // s14
  float v13; // s12
  float v14; // s15
  float v15; // s12
  float v16; // s15
  int v17; // [sp+0h] [bp-1Ch]
  signed int v18; // [sp+4h] [bp-18h]
  _BYTE v19[20]; // [sp+8h] [bp-14h] BYREF

  SelectedItem = (ItemInstance *)Player::getSelectedItem(a2);
  v5 = SelectedItem;
  if ( SelectedItem
    && Item::shears == *((_DWORD *)SelectedItem + 1)
    && Item::shears
    && !Sheep::isSheared(this)
    && !(*(int (__fastcall **)(Sheep *))(*(_DWORD *)this + 544))(this) )
  {
    v7 = *((_DWORD *)this + 14);
    v8 = *(unsigned __int8 *)(v7 + 12);
    if ( !*(_BYTE *)(v7 + 12) )
    {
      Sheep::setSheared(this, 1);
      v18 = Random::genrand_int32((Sheep *)((char *)this + 440)) % 3;
      do
      {
        ++v8;
        v9 = *(int (__fastcall **)(Sheep *, _BYTE *, int))(*(_DWORD *)this + 280);
        v17 = *(unsigned __int8 *)(Tile::cloth + 68);
        Color = Sheep::getColor(this);
        ItemInstance::ItemInstance((ItemInstance *)v19, v17, 1, Color);
        v11 = (float *)v9(this, v19, 1065353216);
        v12 = (double)Random::genrand_int32((Sheep *)((char *)this + 440)) * 2.32830644e-10;
        v11[19] = v11[19] + (float)(v12 * 0.05);
        v13 = (double)Random::genrand_int32((Sheep *)((char *)this + 440)) * 2.32830644e-10;
        v14 = (double)Random::genrand_int32((Sheep *)((char *)this + 440)) * 2.32830644e-10;
        v11[18] = v11[18] + (float)((float)(v13 - v14) * 0.1);
        v15 = (double)Random::genrand_int32((Sheep *)((char *)this + 440)) * 2.32830644e-10;
        v16 = (double)Random::genrand_int32((Sheep *)((char *)this + 440)) * 2.32830644e-10;
        v11[20] = v11[20] + (float)((float)(v15 - v16) * 0.1);
      }
      while ( v8 <= v18 );
    }
    if ( !*((_BYTE *)a2 + 3199) )
      ItemInstance::hurtAndBreak(v5, 1, a2);
  }
  return Animal::interactWithPlayer(this, a2);
}


// ===== _ZN5Sheep3ateEv @ 0x1a07e8 =====
int __fastcall Sheep::ate(Sheep *this)
{
  int result; // r0
  int v3; // r1

  Sheep::setSheared(this, 0);
  result = (*(int (__fastcall **)(Sheep *))(*(_DWORD *)this + 544))(this);
  if ( result )
  {
    v3 = AgableMob::getAge(this) + 1200;
    return AgableMob::setAge(this, v3 & (v3 >> 31));
  }
  return result;
}


// ===== _ZN5Sheep22readAdditionalSaveDataEPK11CompoundTag @ 0x1a0818 =====
void __fastcall Sheep::readAdditionalSaveData(Sheep *this, const CompoundTag *a2)
{
  int Boolean; // r0
  void *v5; // r0
  char Byte; // r0
  void *v7; // r0
  unsigned int *v8; // r2
  int v9; // r3
  unsigned int *v10; // r3
  int v11; // r2
  _BYTE v12[4]; // [sp+4h] [bp-Ch] BYREF
  int v13; // [sp+Ch] [bp-4h] BYREF

  Animal::readAdditionalSaveData(this, a2);
  sub_3AC20C(&v13, "Sheared", v12);
  Boolean = CompoundTag::getBoolean(a2, &v13);
  Sheep::setSheared(this, Boolean);
  v5 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v13, "Color", v12);
  Byte = CompoundTag::getByte(a2, &v13);
  Sheep::setColor(this, Byte);
  v7 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v7);
  }
}


// ===== _ZN5Sheep13getSheepColorEP6Random @ 0x1a08e0 =====
int __fastcall Sheep::getSheepColor(Sheep *this, Random *a2)
{
  signed int v3; // r3

  v3 = Random::genrand_int32(this) % 0x64;
  if ( v3 <= 4 )
    return 15;
  if ( v3 <= 9 )
    return 7;
  if ( v3 <= 14 )
    return 8;
  if ( v3 <= 17 )
    return 12;
  if ( Random::genrand_int32(this) % 0x1F4 )
    return 0;
  return 6;
}


// ===== _ZN5Sheep16finalizeMobSpawnEv @ 0x1a0944 =====
unsigned __int8 *__fastcall Sheep::finalizeMobSpawn(Sheep *this, Random *a2)
{
  char SheepColor; // r1

  SheepColor = Sheep::getSheepColor((Sheep *)(*((_DWORD *)this + 14) + 96), a2);
  return Sheep::setColor(this, SheepColor);
}


// ===== _ZN5SheepC2ER10TileSource @ 0x1ae4a8 =====
// Alternative name is '_ZN5SheepC1ER10TileSource'
void __fastcall Sheep::Sheep(Sheep *this, TileSource *a2)
{
  EatTileGoal *v3; // r9
  int Navigation; // r0
  FloatGoal *v5; // r10
  PanicGoal *v6; // r8
  BreedGoal *v7; // r8
  __int16 v8; // r8
  TemptGoal *v9; // r7
  FollowParentGoal *v10; // r7
  Goal *v11; // r7
  LookAtPlayerGoal *v12; // r7
  RandomLookAroundGoal *v13; // r7
  FloatGoal *v14; // [sp+Ch] [bp-4h] BYREF

  Animal::Animal(this, a2);
  *((_DWORD *)this + 58) = 9;
  *(_DWORD *)this = &off_42AED8;
  *((_DWORD *)this + 805) = 0;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 2996, "mob/sheep.tga", 13);
  (*(void (__fastcall **)(Sheep *, int, int))(*(_DWORD *)this + 344))(this, 1063675494, 1067869798);
  LOBYTE(v14) = 0;
  SynchedEntityData::define<signed char>((unsigned __int8 *)this + 8, 0x10u, (unsigned __int8 *)&v14);
  v3 = (EatTileGoal *)operator new(0x10u);
  EatTileGoal::EatTileGoal(v3, this);
  *((_DWORD *)this + 806) = v3;
  Navigation = Mob::getNavigation(this);
  PathNavigation::setAvoidWater(Navigation, 1);
  v5 = (FloatGoal *)operator new(0xCu);
  FloatGoal::FloatGoal(v5, this);
  v14 = v5;
  GoalSelector::addGoal((int)this + 3088, 0, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v6 = (PanicGoal *)operator new(0x1Cu);
  PanicGoal::PanicGoal(v6, this, 1.5);
  v14 = v6;
  GoalSelector::addGoal((int)this + 3088, 1, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v7 = (BreedGoal *)operator new(0x30u);
  BreedGoal::BreedGoal(v7, this, 1.0);
  v14 = v7;
  GoalSelector::addGoal((int)this + 3088, 2, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v8 = *(_WORD *)(Item::wheat + 18);
  v9 = (TemptGoal *)operator new(0x60u);
  TemptGoal::TemptGoal(v9, this, 1.0, v8, 0, 0);
  v14 = v9;
  GoalSelector::addGoal((int)this + 3088, 3, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v10 = (FollowParentGoal *)operator new(0x30u);
  FollowParentGoal::FollowParentGoal(v10, this, 1.0);
  v14 = v10;
  GoalSelector::addGoal((int)this + 3088, 4, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v14 = v3;
  GoalSelector::addGoal((int)this + 3088, 5, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v11 = (Goal *)operator new(0x1Cu);
  RandomStrollGoal::RandomStrollGoal(v11, this, 1065353216);
  v14 = v11;
  GoalSelector::addGoal((int)this + 3088, 6, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v12 = (LookAtPlayerGoal *)operator new(0x38u);
  LookAtPlayerGoal::LookAtPlayerGoal(v12, this, 6.0);
  v14 = v12;
  GoalSelector::addGoal((int)this + 3088, 7, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v13 = (RandomLookAroundGoal *)operator new(0x18u);
  RandomLookAroundGoal::RandomLookAroundGoal(v13, this);
  v14 = v13;
  GoalSelector::addGoal((int)this + 3088, 8, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  *((_DWORD *)this + 742) = 1067030938;
}


// ===== _ZN5Sheep17getBreedOffspringEP6Animal @ 0x1ae6bc =====
Sheep *__fastcall Sheep::getBreedOffspring(Sheep *this, Animal *a2, Sheep *a3)
{
  TileSource *v6; // r7
  Sheep *v7; // r6
  Sheep *v8; // r0
  char Color; // r0

  v6 = (TileSource *)*((_DWORD *)a2 + 12);
  v7 = (Sheep *)operator new(0xCA0u);
  Sheep::Sheep(v7, v6);
  if ( (Random::genrand_int32((Random *)(*((_DWORD *)a2 + 14) + 96)) & 0x8000000) != 0 )
    v8 = a2;
  else
    v8 = a3;
  Color = Sheep::getColor(v8);
  Sheep::setColor(v7, Color);
  *(_DWORD *)this = v7;
  return this;
}


// ===== DATA _ZTV5Sheep @ 0x42aed0 =====
// hex: 0000000000000000c56b1900e56b1900d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV5Sheep_ptr @ 0x481e44 =====
// hex: d0ae420088c14200b0a4420060a5420050bbf5007805440040bbf500b4f83e00
