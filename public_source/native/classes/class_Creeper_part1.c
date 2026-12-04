// ===== _ZN7Creeper12getBaseSpeedEv @ 0x1959fc =====
int __fastcall Creeper::getBaseSpeed(Creeper *this)
{
  return 1048576000;
}


// ===== _ZN7Creeper12getMaxHealthEv @ 0x195a88 =====
int __fastcall Creeper::getMaxHealth(Creeper *this)
{
  return 20;
}


// ===== _ZN7Creeper12getDeathLootEv @ 0x195a94 =====
int __fastcall Creeper::getDeathLoot(Creeper *this)
{
  return *(__int16 *)(Item::sulphur + 18);
}


// ===== _ZN7Creeper8useNewAiEv @ 0x195aac =====
int __fastcall Creeper::useNewAi(Creeper *this)
{
  return 0;
}


// ===== _ZN7Creeper12getHurtSoundEv @ 0x196a8c =====
Creeper *__fastcall Creeper::getHurtSound(Creeper *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.creeper", v3);
  return this;
}


// ===== _ZN7Creeper13getDeathSoundEv @ 0x196aa8 =====
Creeper *__fastcall Creeper::getDeathSound(Creeper *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.creeperdeath", v3);
  return this;
}


// ===== _ZN7CreeperD2Ev @ 0x196b7c =====
// Alternative name is '_ZN7CreeperD1Ev'
void __fastcall Creeper::~Creeper(Creeper *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN7CreeperD0Ev @ 0x196b9c =====
void __fastcall Creeper::~Creeper(Creeper *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN7Creeper15canInteractWithEP6Player @ 0x196d60 =====
int __fastcall Creeper::canInteractWith(Creeper *this, Player *a2)
{
  int result; // r0

  result = Player::getSelectedItem(a2);
  if ( result )
    return Item::flintAndSteel == *(_DWORD *)(result + 4) && Item::flintAndSteel != 0;
  return result;
}


// ===== _ZN7Creeper15getInteractTextEP6Player @ 0x19d33c =====
Creeper *__fastcall Creeper::getInteractText(Creeper *this, Player *a2)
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

  sub_3AC20C(&v16, "action.interact.creeper", &v15);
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


// ===== _ZN7Creeper11getSwellDirEv @ 0x19fa3c =====
int __fastcall Creeper::getSwellDir(Creeper *this)
{
  return SynchedEntityData::getByte((Creeper *)((char *)this + 8), 0x10u);
}


// ===== _ZN7Creeper10normalTickEv @ 0x19fa48 =====
int __fastcall Creeper::normalTick(Creeper *this)
{
  int v2; // r5
  int result; // r0
  __int64 v4; // r2
  bool v5; // zf
  __int64 v6; // r2
  bool v7; // zf

  v2 = *(unsigned __int8 *)(*((_DWORD *)this + 14) + 12);
  *((_DWORD *)this + 807) = *((_DWORD *)this + 806);
  if ( !v2 && (*(int (__fastcall **)(Creeper *))(*(_DWORD *)this + 232))(this) && Creeper::getSwellDir(this) > 0 )
  {
    v6 = *((_QWORD *)this + 398);
    v7 = HIDWORD(v6) == -1;
    if ( HIDWORD(v6) == -1 )
      v7 = (_DWORD)v6 == -1;
    if ( v7 )
      (*(void (__fastcall **)(Creeper *, _DWORD, _DWORD))(*(_DWORD *)this + 708))(this, 0, 0);
  }
  result = Monster::normalTick(this);
  if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
  {
    v4 = *((_QWORD *)this + 398);
    v5 = HIDWORD(v4) == -1;
    if ( HIDWORD(v4) == -1 )
      v5 = (_DWORD)v4 == -1;
    if ( v5 )
      return (*(int (__fastcall **)(Creeper *))(*(_DWORD *)this + 712))(this);
  }
  return result;
}


// ===== _ZN7Creeper11setSwellDirEi @ 0x19fac4 =====
unsigned __int8 *__fastcall Creeper::setSwellDir(Creeper *this, unsigned __int8 a2)
{
  int v3; // r5
  unsigned __int8 *result; // r0
  unsigned int v5; // r2
  unsigned int v6; // r1
  unsigned int v7; // r3

  v3 = a2;
  result = (unsigned __int8 *)SynchedEntityData::_get((Creeper *)((char *)this + 8), 0x10u);
  if ( result && v3 != result[7] )
  {
    result[7] = v3;
    v5 = result[5];
    result[6] = 1;
    v6 = *((unsigned __int8 *)this + 20);
    v7 = *((unsigned __int8 *)this + 21);
    if ( v5 < v6 )
      LOBYTE(v6) = v5;
    *((_BYTE *)this + 20) = v6;
    if ( v5 < v7 )
      LOBYTE(v5) = v7;
    *((_BYTE *)this + 21) = v5;
  }
  return result;
}


// ===== _ZN7Creeper18checkCantSeeTargetEP6Entityf @ 0x19faf8 =====
unsigned __int8 *__fastcall Creeper::checkCantSeeTarget(unsigned __int8 *this, Entity *a2, float a3)
{
  unsigned __int8 *v3; // r4
  int v4; // r3

  v3 = this;
  if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) && *((int *)this + 806) > 0 )
  {
    this = (unsigned __int8 *)Creeper::getSwellDir((Creeper *)this);
    if ( this != (_BYTE *)&dword_0 + 2 )
    {
      this = Creeper::setSwellDir((Creeper *)v3, 0xFFu);
      v4 = *((_DWORD *)v3 + 806) - 1;
      if ( v4 < 0 )
        v4 = 0;
      *((_DWORD *)v3 + 806) = v4;
    }
  }
  return this;
}


// ===== _ZN7Creeper18interactWithPlayerEP6Player @ 0x19fb30 =====
int __fastcall Creeper::interactWithPlayer(Creeper *this, Player *a2)
{
  ItemInstance *SelectedItem; // r0
  ItemInstance *v5; // r4
  void (__fastcall *v7)(Creeper *, _DWORD *, int, _DWORD); // r9
  float v8; // s14
  void *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  char v12[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v13[2]; // [sp+Ch] [bp-8h] BYREF

  SelectedItem = (ItemInstance *)Player::getSelectedItem(a2);
  v5 = SelectedItem;
  if ( !SelectedItem || Item::flintAndSteel != *((_DWORD *)SelectedItem + 1) || !Item::flintAndSteel )
    return Entity::interactWithPlayer(this, a2);
  if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) && Creeper::getSwellDir(this) != 2 )
  {
    v7 = *(void (__fastcall **)(Creeper *, _DWORD *, int, _DWORD))(*(_DWORD *)this + 388);
    sub_3AC20C(v13, "fire.ignite", v12);
    v8 = (double)Random::genrand_int32((Random *)(*((_DWORD *)this + 14) + 96)) * 2.32830644e-10;
    v7(this, v13, 1065353216, (float)(v8 * 0.4) + 0.8);
    v9 = (void *)(v13[0] - 12);
    if ( (int *)(v13[0] - 12) != &dword_FAFC38 )
    {
      v10 = (unsigned int *)(v13[0] - 4);
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 <= 0 )
        operator delete(v9);
    }
    Creeper::setSwellDir(this, 2u);
  }
  ItemInstance::hurtAndBreak(v5, 1, a2);
  return 1;
}


// ===== _ZN7Creeper15checkHurtTargetEP6Entityf @ 0x19fc30 =====
unsigned __int8 *__fastcall Creeper::checkHurtTarget(unsigned __int8 *this, Entity *a2, float a3)
{
  float *v3; // r4
  int SwellDir; // r0
  _BOOL4 v7; // r3
  int v8; // r5
  int v9; // r3
  _BOOL4 v10; // r3
  void (__fastcall *v11)(float *, _DWORD *, int, int); // r7
  _BYTE v12[4]; // [sp+Ch] [bp-10h] BYREF
  _BYTE v13[4]; // [sp+10h] [bp-Ch] BYREF
  _DWORD v14[2]; // [sp+14h] [bp-8h] BYREF

  v3 = (float *)this;
  if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
  {
    SwellDir = Creeper::getSwellDir((Creeper *)this);
    v7 = SwellDir <= 0 && a3 < 3.0;
    v8 = SwellDir;
    if ( v7 || (SwellDir > 0 ? (v10 = a3 < 7.0) : (v10 = 0), v10) )
    {
      if ( !*((_DWORD *)v3 + 806) )
      {
        v11 = *(void (__fastcall **)(float *, _DWORD *, int, int))(*(_DWORD *)v3 + 388);
        sub_3AC20C(v14, "random.fuse", v12);
        v11(v3, v14, 1065353216, 1056964608);
        sub_3AA720(v14[0] - 12, v13);
      }
      if ( v8 != 2 )
        LOBYTE(v8) = 1;
    }
    else if ( SwellDir != 2 )
    {
      Creeper::setSwellDir((Creeper *)v3, 0xFFu);
      return (unsigned __int8 *)(*(int (__fastcall **)(float *, Entity *, _DWORD))(*(_DWORD *)v3 + 712))(
                                  v3,
                                  a2,
                                  LODWORD(a3));
    }
    this = Creeper::setSwellDir((Creeper *)v3, v8);
    v9 = *((_DWORD *)v3 + 806) + 1;
    *((_DWORD *)v3 + 806) = v9;
    if ( v9 > 29 )
    {
      Level::explode(*((Level **)v3 + 14), (Entity *)v3, v3[6], v3[7], v3[8], 2.4);
      this = (unsigned __int8 *)(*(int (__fastcall **)(float *))(*(_DWORD *)v3 + 12))(v3);
    }
    *((_BYTE *)v3 + 3192) = 1;
  }
  return this;
}


// ===== _ZN7CreeperC2ER10TileSource @ 0x1ae2d0 =====
// Alternative name is '_ZN7CreeperC1ER10TileSource'
void __fastcall Creeper::Creeper(Creeper *this, TileSource *a2)
{
  FloatGoal *v3; // r7
  SwellGoal *v4; // r7
  MeleeAttackGoal *v5; // r7
  Goal *v6; // r7
  LookAtPlayerGoal *v7; // r7
  RandomLookAroundGoal *v8; // r7
  int v9; // r6
  HurtByTargetGoal *v10; // r6
  FloatGoal *v11; // [sp+4h] [bp-8h] BYREF

  Monster::Monster(this, a2);
  *((_DWORD *)this + 58) = 21;
  *(_DWORD *)this = &off_42ABF0;
  *((_DWORD *)this + 806) = 0;
  *((_DWORD *)this + 807) = 0;
  *((_DWORD *)this + 808) = -1;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 2996, "mob/creeper.png", 15);
  LOBYTE(v11) = -1;
  SynchedEntityData::define<signed char>((unsigned __int8 *)this + 8, 0x10u, (unsigned __int8 *)&v11);
  v3 = (FloatGoal *)operator new(0xCu);
  FloatGoal::FloatGoal(v3, this);
  v11 = v3;
  GoalSelector::addGoal((int)this + 3088, 1, (int *)&v11);
  if ( v11 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v11 + 4))(v11);
  v4 = (SwellGoal *)operator new(0x28u);
  SwellGoal::SwellGoal(v4, this);
  v11 = v4;
  GoalSelector::addGoal((int)this + 3088, 2, (int *)&v11);
  if ( v11 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v11 + 4))(v11);
  v5 = (MeleeAttackGoal *)operator new(0x40u);
  MeleeAttackGoal::MeleeAttackGoal(v5, this, 1.25, 0);
  v11 = v5;
  GoalSelector::addGoal((int)this + 3088, 4, (int *)&v11);
  if ( v11 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v11 + 4))(v11);
  v6 = (Goal *)operator new(0x1Cu);
  RandomStrollGoal::RandomStrollGoal(v6, this, 1065353216);
  v11 = v6;
  GoalSelector::addGoal((int)this + 3088, 5, (int *)&v11);
  if ( v11 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v11 + 4))(v11);
  v7 = (LookAtPlayerGoal *)operator new(0x38u);
  LookAtPlayerGoal::LookAtPlayerGoal(v7, this, 8.0);
  v11 = v7;
  GoalSelector::addGoal((int)this + 3088, 6, (int *)&v11);
  if ( v11 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v11 + 4))(v11);
  v8 = (RandomLookAroundGoal *)operator new(0x18u);
  RandomLookAroundGoal::RandomLookAroundGoal(v8, this);
  v11 = v8;
  GoalSelector::addGoal((int)this + 3088, 6, (int *)&v11);
  if ( v11 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v11 + 4))(v11);
  v9 = operator new(0x20u);
  Goal::Goal((Goal *)v9, this);
  *(_BYTE *)(v9 + 16) = 1;
  *(_DWORD *)(v9 + 12) = 1098907648;
  *(_DWORD *)(v9 + 28) = 0;
  *(_DWORD *)(v9 + 24) = 1;
  *(_DWORD *)v9 = &off_42A440;
  Goal::setRequiredControlFlags(v9, 1);
  v11 = (FloatGoal *)v9;
  GoalSelector::addGoal((int)this + 3100, 1, (int *)&v11);
  if ( v11 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v11 + 4))(v11);
  v10 = (HurtByTargetGoal *)operator new(0x14u);
  HurtByTargetGoal::HurtByTargetGoal(v10, this, 0);
  v11 = v10;
  GoalSelector::addGoal((int)this + 3100, 2, (int *)&v11);
  if ( v11 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v11 + 4))(v11);
  *((_DWORD *)this + 742) = 1072064102;
}


// ===== DATA _ZTV7Creeper @ 0x42abe8 =====
// hex: 00000000000000007d6b19009d6b1900d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV7Creeper_ptr @ 0x481e3c =====
// hex: e8ab420038a44200d0ae420088c14200b0a4420060a5420050bbf50078054400
