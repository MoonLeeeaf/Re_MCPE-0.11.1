// ===== _ZN3Cow12getBaseSpeedEv @ 0x20dddc =====
int __fastcall Cow::getBaseSpeed(Cow *this)
{
  return 1045220557;
}


// ===== _ZN3Cow12getMaxHealthEv @ 0x20ddf0 =====
int __fastcall Cow::getMaxHealth(Cow *this)
{
  return 10;
}


// ===== _ZN3Cow15getAmbientSoundEv @ 0x20ddf4 =====
const char *__fastcall Cow::getAmbientSound(Cow *this)
{
  return "mob.cow";
}


// ===== _ZN3Cow14getSoundVolumeEv @ 0x20de00 =====
int __fastcall Cow::getSoundVolume(Cow *this)
{
  return 1053609165;
}


// ===== _ZN3Cow12getDeathLootEv @ 0x20de0c =====
int __fastcall Cow::getDeathLoot(Cow *this)
{
  return *(__int16 *)(Item::leather + 18);
}


// ===== _ZN3Cow8useNewAiEv @ 0x20de24 =====
int __fastcall Cow::useNewAi(Cow *this)
{
  return 1;
}


// ===== _ZN3Cow12getHurtSoundEv @ 0x20ec48 =====
Cow *__fastcall Cow::getHurtSound(Cow *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.cowhurt", v3);
  return this;
}


// ===== _ZN3Cow13getDeathSoundEv @ 0x20ec64 =====
Cow *__fastcall Cow::getDeathSound(Cow *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.cowhurt", v3);
  return this;
}


// ===== _ZN3Cow15canInteractWithEP6Player @ 0x20f4ec =====
bool __fastcall Cow::canInteractWith(Cow *this, Player *a2)
{
  ItemInstance *SelectedItem; // r0

  SelectedItem = (ItemInstance *)Player::getSelectedItem(a2);
  return *((int *)this + 805) > 20
      && SelectedItem
      && Item::bucket == *((_DWORD *)SelectedItem + 1)
      && Item::bucket
      && !ItemInstance::getAuxValue(SelectedItem)
      && !*((_BYTE *)a2 + 3199);
}


// ===== _ZN3Cow10normalTickEv @ 0x20fa68 =====
int __fastcall Cow::normalTick(Cow *this)
{
  ++*((_DWORD *)this + 805);
  return Mob::normalTick(this);
}


// ===== _ZN3CowD2Ev @ 0x21014c =====
// Alternative name is '_ZN3CowD1Ev'
void __fastcall Cow::~Cow(Cow *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN3CowD0Ev @ 0x21016c =====
void __fastcall Cow::~Cow(Cow *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN3Cow22readAdditionalSaveDataEPK11CompoundTag @ 0x210224 =====
// attributes: thunk
int __fastcall Cow::readAdditionalSaveData(Cow *this, const CompoundTag *a2)
{
  return Animal::readAdditionalSaveData(this, a2);
}


// ===== _ZN3Cow21addAdditionalSaveDataEP11CompoundTag @ 0x210228 =====
// attributes: thunk
int __fastcall Cow::addAdditionalSaveData(Cow *this, CompoundTag *a2)
{
  return Animal::addAdditionalSaveData(this, a2);
}


// ===== _ZN3Cow18interactWithPlayerEP6Player @ 0x2107bc =====
int __fastcall Cow::interactWithPlayer(Cow *this, Player *a2)
{
  int SelectedItem; // r0
  int v5; // r5
  int v6; // r1
  int v7; // r2
  _DWORD v9[3]; // [sp+0h] [bp-10h] BYREF
  char v10; // [sp+Ch] [bp-4h]

  if ( !(*(int (__fastcall **)(Cow *))(*(_DWORD *)this + 188))(this) )
    return Animal::interactWithPlayer(this, a2);
  SelectedItem = Player::getSelectedItem(a2);
  *((_DWORD *)this + 805) = 0;
  v5 = SelectedItem;
  ItemInstance::ItemInstance((ItemInstance *)v9, (const Item *)Item::bucket, 1, 1);
  Player::useItem(a2, (ItemInstance *)v5);
  if ( *(_BYTE *)v5 )
  {
    (*(void (__fastcall **)(_DWORD, _DWORD *))(**((_DWORD **)a2 + 814) + 44))(*((_DWORD *)a2 + 814), v9);
  }
  else
  {
    v6 = v9[1];
    v7 = v9[2];
    *(_DWORD *)v5 = v9[0];
    *(_DWORD *)(v5 + 4) = v6;
    *(_DWORD *)(v5 + 8) = v7;
    *(_BYTE *)(v5 + 12) = v10;
  }
  return 1;
}


// ===== _ZN3Cow15getInteractTextEP6Player @ 0x215cd8 =====
Cow *__fastcall Cow::getInteractText(Cow *this, Player *a2)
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

  sub_3AC20C(&v16, "action.interact.milk", &v15);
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


// ===== _ZN3Cow13dropDeathLootEv @ 0x21ad64 =====
int __fastcall Cow::dropDeathLoot(Cow *this)
{
  Random *v1; // r9
  unsigned int v3; // r8
  int i; // r5
  signed int v5; // r5
  signed int v6; // r6
  int *v7; // r1
  int result; // r0

  v1 = (Cow *)((char *)this + 440);
  v3 = Random::genrand_int32((Cow *)((char *)this + 440)) % 3;
  if ( v3 )
  {
    for ( i = 0; i != v3; ++i )
      (*(void (__fastcall **)(Cow *, _DWORD, int))(*(_DWORD *)this + 272))(this, *(__int16 *)(Item::leather + 18), 1);
  }
  v5 = 0;
  v6 = Random::genrand_int32(v1) % 3;
  do
  {
    if ( (*(int (__fastcall **)(Cow *))(*(_DWORD *)this + 236))(this) )
      v7 = &Item::beef_cooked;
    else
      v7 = &Item::beef_raw;
    ++v5;
    result = (*(int (__fastcall **)(Cow *, _DWORD))(*(_DWORD *)this + 272))(this, *(__int16 *)(*v7 + 18));
  }
  while ( v5 <= v6 );
  return result;
}


// ===== _ZN3CowC2ER10TileSource @ 0x23e59c =====
// Alternative name is '_ZN3CowC1ER10TileSource'
void __fastcall Cow::Cow(Cow *this, TileSource *a2)
{
  int Navigation; // r0
  FloatGoal *v4; // r9
  PanicGoal *v5; // r8
  BreedGoal *v6; // r8
  __int16 v7; // r8
  TemptGoal *v8; // r7
  FollowParentGoal *v9; // r7
  Goal *v10; // r7
  LookAtPlayerGoal *v11; // r7
  RandomLookAroundGoal *v12; // r7
  FloatGoal *v13; // [sp+Ch] [bp-8h] BYREF

  Animal::Animal(this, a2);
  *((_DWORD *)this + 58) = 6;
  *(_DWORD *)this = &off_436868;
  *((_DWORD *)this + 805) = 0;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 2996, "mob/cow.png", 11);
  (*(void (__fastcall **)(Cow *, int, int))(*(_DWORD *)this + 344))(this, 1063675494, 1067869798);
  Navigation = Mob::getNavigation(this);
  PathNavigation::setAvoidWater(Navigation, 1);
  v4 = (FloatGoal *)operator new(0xCu);
  FloatGoal::FloatGoal(v4, this);
  v13 = v4;
  GoalSelector::addGoal((int)this + 3088, 0, (int *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v13 + 4))(v13);
  v5 = (PanicGoal *)operator new(0x1Cu);
  PanicGoal::PanicGoal(v5, this, 1.5);
  v13 = v5;
  GoalSelector::addGoal((int)this + 3088, 1, (int *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v13 + 4))(v13);
  v6 = (BreedGoal *)operator new(0x30u);
  BreedGoal::BreedGoal(v6, this, 1.0);
  v13 = v6;
  GoalSelector::addGoal((int)this + 3088, 2, (int *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v13 + 4))(v13);
  v7 = *(_WORD *)(Item::wheat + 18);
  v8 = (TemptGoal *)operator new(0x60u);
  TemptGoal::TemptGoal(v8, this, 1065353216, v7, 0, 0);
  v13 = v8;
  GoalSelector::addGoal((int)this + 3088, 3, (int *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v13 + 4))(v13);
  v9 = (FollowParentGoal *)operator new(0x30u);
  FollowParentGoal::FollowParentGoal(v9, this, 1.1);
  v13 = v9;
  GoalSelector::addGoal((int)this + 3088, 4, (int *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v13 + 4))(v13);
  v10 = (Goal *)operator new(0x1Cu);
  RandomStrollGoal::RandomStrollGoal(v10, this, 1061997773);
  v13 = v10;
  GoalSelector::addGoal((int)this + 3088, 5, (int *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v13 + 4))(v13);
  v11 = (LookAtPlayerGoal *)operator new(0x38u);
  LookAtPlayerGoal::LookAtPlayerGoal(v11, this, 6.0);
  v13 = v11;
  GoalSelector::addGoal((int)this + 3088, 6, (int *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v13 + 4))(v13);
  v12 = (RandomLookAroundGoal *)operator new(0x18u);
  RandomLookAroundGoal::RandomLookAroundGoal(v12, this);
  v13 = v12;
  GoalSelector::addGoal((int)this + 3088, 7, (int *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v13 + 4))(v13);
  *((_DWORD *)this + 742) = 1072064102;
}


// ===== _ZN3Cow17getBreedOffspringEP6Animal @ 0x23e780 =====
Cow *__fastcall Cow::getBreedOffspring(Cow *this, Animal *a2)
{
  TileSource *v3; // r6
  Cow *v4; // r5

  v3 = (TileSource *)*((_DWORD *)a2 + 12);
  v4 = (Cow *)operator new(0xC98u);
  Cow::Cow(v4, v3);
  *(_DWORD *)this = v4;
  return this;
}


// ===== DATA _ZTV3Cow @ 0x436860 =====
// hex: 00000000000000004d0121006d012100d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV3Cow_ptr @ 0x4827f0 =====
// hex: 60684300486b430059152100c1002400b83c4200004f4300bc09fa0054faf900
