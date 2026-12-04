// ===== _ZN7Chicken12getBaseSpeedEv @ 0x19622c =====
int __fastcall Chicken::getBaseSpeed(Chicken *this)
{
  return 1048576000;
}


// ===== _ZN7Chicken12getMaxHealthEv @ 0x1962d8 =====
int __fastcall Chicken::getMaxHealth(Chicken *this)
{
  return 4;
}


// ===== _ZN7Chicken15causeFallDamageEf @ 0x1962dc =====
void __fastcall Chicken::causeFallDamage(Chicken *this, float a2)
{
  ;
}


// ===== _ZN7Chicken15getAmbientSoundEv @ 0x1962e0 =====
const char *__fastcall Chicken::getAmbientSound(Chicken *this)
{
  return "mob.chicken";
}


// ===== _ZN7Chicken8useNewAiEv @ 0x1962ec =====
int __fastcall Chicken::useNewAi(Chicken *this)
{
  return 1;
}


// ===== _ZN7Chicken12getHurtSoundEv @ 0x196afc =====
Chicken *__fastcall Chicken::getHurtSound(Chicken *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.chickenhurt", v3);
  return this;
}


// ===== _ZN7Chicken13getDeathSoundEv @ 0x196b18 =====
Chicken *__fastcall Chicken::getDeathSound(Chicken *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.chickenhurt", v3);
  return this;
}


// ===== _ZN7ChickenD2Ev @ 0x196c0c =====
// Alternative name is '_ZN7ChickenD1Ev'
void __fastcall Chicken::~Chicken(Chicken *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN7ChickenD0Ev @ 0x196c2c =====
void __fastcall Chicken::~Chicken(Chicken *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN7Chicken21addAdditionalSaveDataEP11CompoundTag @ 0x19c3c4 =====
void __fastcall Chicken::addAdditionalSaveData(Chicken *this, CompoundTag *a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v8[2]; // [sp+Ch] [bp-8h] BYREF

  Animal::addAdditionalSaveData(this, a2);
  sub_3AC20C(v8, "IsChickenJockey", v7);
  CompoundTag::putBoolean(a2, v8, *((unsigned __int8 *)this + 3248));
  v4 = (void *)(v8[0] - 12);
  if ( (int *)(v8[0] - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v8[0] - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
}


// ===== _ZN7Chicken22readAdditionalSaveDataEPK11CompoundTag @ 0x19c430 =====
void __fastcall Chicken::readAdditionalSaveData(Chicken *this, const CompoundTag *a2)
{
  char Boolean; // r0
  int v5; // r1
  int *v6; // r2
  unsigned int *v7; // r1
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v10[2]; // [sp+Ch] [bp-8h] BYREF

  Animal::readAdditionalSaveData(this, a2);
  sub_3AC20C(v10, "IsChickenJockey", v9);
  Boolean = CompoundTag::getBoolean(a2, v10);
  v5 = v10[0];
  v6 = (int *)(v10[0] - 12);
  *((_BYTE *)this + 3248) = Boolean;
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


// ===== _ZN7Chicken13dropDeathLootEv @ 0x19e424 =====
int __fastcall Chicken::dropDeathLoot(Chicken *this)
{
  unsigned int v2; // r7
  int i; // r4
  int v4; // r0
  int **v5; // r3

  v2 = Random::genrand_int32((Chicken *)((char *)this + 440)) % 3;
  if ( v2 )
  {
    for ( i = 0; i != v2; ++i )
      (*(void (__fastcall **)(Chicken *, _DWORD, int))(*(_DWORD *)this + 272))(
        this,
        *(__int16 *)(Item::feather + 18),
        1);
  }
  v4 = (*(int (__fastcall **)(Chicken *))(*(_DWORD *)this + 236))(this);
  v5 = Item::chicken_raw;
  if ( v4 )
    v5 = Item::chicken_cooked;
  return (*(int (__fastcall **)(Chicken *, _DWORD, int))(*(_DWORD *)this + 272))(this, *(__int16 *)(**v5 + 18), 1);
}


// ===== _ZN7Chicken6aiStepEv @ 0x19ee98 =====
unsigned int __fastcall Chicken::aiStep(TileSource **this)
{
  TileSource **v2; // r5
  int v3; // r3
  float v4; // s15
  float *v5; // r2
  float v6; // s14
  float v7; // s15
  float *v8; // r6
  float v9; // s15
  TileSource *v10; // r3
  int (__fastcall *v11)(TileSource **); // r3
  unsigned int result; // r0
  int v13; // r3
  float v14; // s14
  bool v15; // nf
  float v16; // s15
  void (__fastcall *v17)(TileSource **, _DWORD *, int, _DWORD); // r6
  float v18; // s12
  float v19; // s14
  int v20; // [sp+0h] [bp-24h] BYREF
  _BYTE v21[4]; // [sp+4h] [bp-20h] BYREF
  _BYTE v22[12]; // [sp+8h] [bp-1Ch] BYREF
  _DWORD v23[4]; // [sp+14h] [bp-10h] BYREF

  v2 = this + 806;
  Animal::aiStep((Animal *)this);
  v3 = *((unsigned __int8 *)this + 269);
  v4 = -0.3;
  v5 = (float *)(this + 807);
  v6 = *((float *)this + 807);
  if ( !*((_BYTE *)this + 269) )
    v4 = 1.2;
  *(this + 809) = *v2;
  *((float *)this + 808) = v6;
  v7 = v4 + v6;
  if ( v7 >= 0.0 )
  {
    if ( v7 > 1.0 )
      v7 = 1.0;
    *v5 = v7;
  }
  else
  {
    *v5 = 0.0;
  }
  if ( v3 )
  {
    v8 = (float *)(this + 810);
    v9 = *((float *)this + 810) * 0.9;
  }
  else
  {
    v14 = 1.0;
    v8 = (float *)(this + 810);
    v9 = *((float *)this + 810);
    v15 = v9 < 1.0;
    if ( v9 < 1.0 )
      v9 = 0.9;
    else
      v14 = 0.9;
    if ( !v15 )
      v9 = v9 * v14;
  }
  v10 = *this;
  *v8 = v9;
  (*((void (__fastcall **)(_DWORD *, TileSource **))v10 + 6))(v23, this);
  TilePos::TilePos(v22, v23);
  if ( !*((_BYTE *)this + 304)
    && Material::water != TileSource::getMaterial(*(this + 12), (const TilePos *)v22)
    && !*((_BYTE *)this + 269) )
  {
    v16 = *((float *)this + 19);
    if ( v16 < 0.0 )
      *((float *)this + 19) = v16 * 0.6;
  }
  v11 = (int (__fastcall *)(TileSource **))*((_DWORD *)*this + 136);
  *(float *)v2 = (float)(*v8 + *v8) + *(float *)v2;
  result = v11(this);
  if ( !result && !*((_BYTE *)this + 3248) && !*((_BYTE *)*(this + 14) + 12) )
  {
    v13 = (int)*(this + 811) - 1;
    *(this + 811) = (TileSource *)v13;
    if ( v13 <= 0 )
    {
      v17 = (void (__fastcall *)(TileSource **, _DWORD *, int, _DWORD))*((_DWORD *)*this + 97);
      sub_3AC20C(v23, "mob.chickenplop", &v20);
      v18 = (double)Random::genrand_int32((Random *)(this + 110)) * 2.32830644e-10;
      v19 = (double)Random::genrand_int32((Random *)(this + 110)) * 2.32830644e-10;
      v17(this, v23, 1065353216, (float)((float)(v18 - v19) * 0.2) + 1.0);
      sub_3AA720(v23[0] - 12, v21);
      (*((void (__fastcall **)(TileSource **, _DWORD, int))*this + 68))(this, *(__int16 *)(Item::egg + 18), 1);
      result = Random::genrand_int32((Random *)(this + 110));
      *(this + 811) = (TileSource *)(result % 0x1770 + 6000);
    }
  }
  return result;
}


// ===== _ZN7ChickenC2ER10TileSource @ 0x1ae6fc =====
// Alternative name is '_ZN7ChickenC1ER10TileSource'
void __fastcall Chicken::Chicken(Chicken *this, TileSource *a2)
{
  unsigned int v3; // r0
  void (__fastcall *v4)(Chicken *, int, int); // r12
  FloatGoal *v5; // r9
  MountPathingGoal *v6; // r9
  PanicGoal *v7; // r8
  BreedGoal *v8; // r8
  __int16 v9; // r8
  TemptGoal *v10; // r7
  FollowParentGoal *v11; // r7
  Goal *v12; // r7
  LookAtPlayerGoal *v13; // r7
  RandomLookAroundGoal *v14; // r7
  FloatGoal *v15; // [sp+Ch] [bp-4h] BYREF

  Animal::Animal(this, a2);
  *((_BYTE *)this + 3220) = 0;
  *(_DWORD *)this = &off_42C190;
  *((_DWORD *)this + 806) = 0;
  *((_DWORD *)this + 807) = 0;
  *((_DWORD *)this + 808) = 0;
  *((_DWORD *)this + 809) = 0;
  *((_DWORD *)this + 810) = 1065353216;
  *((_DWORD *)this + 58) = 5;
  *((_DWORD *)this + 811) = 0;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 2996, "mob/chicken.png", 15);
  v3 = Random::genrand_int32((Chicken *)((char *)this + 440));
  v4 = *(void (__fastcall **)(Chicken *, int, int))(*(_DWORD *)this + 344);
  *((_DWORD *)this + 811) = v3 % 0x1770 + 6000;
  v4(this, 1050253722, 1060320051);
  v5 = (FloatGoal *)operator new(0xCu);
  FloatGoal::FloatGoal(v5, this);
  v15 = v5;
  GoalSelector::addGoal((int)this + 3088, 0, (int *)&v15);
  if ( v15 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v15 + 4))(v15);
  v6 = (MountPathingGoal *)operator new(0x38u);
  MountPathingGoal::MountPathingGoal(v6, this, 1.0, 0.0, 1);
  v15 = v6;
  GoalSelector::addGoal((int)this + 3088, 1, (int *)&v15);
  if ( v15 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v15 + 4))(v15);
  v7 = (PanicGoal *)operator new(0x1Cu);
  PanicGoal::PanicGoal(v7, this, 1.5);
  v15 = v7;
  GoalSelector::addGoal((int)this + 3088, 2, (int *)&v15);
  if ( v15 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v15 + 4))(v15);
  v8 = (BreedGoal *)operator new(0x30u);
  BreedGoal::BreedGoal(v8, this, 1.0);
  v15 = v8;
  GoalSelector::addGoal((int)this + 3088, 3, (int *)&v15);
  if ( v15 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v15 + 4))(v15);
  v9 = *(_WORD *)(Item::seeds_wheat + 18);
  v10 = (TemptGoal *)operator new(0x60u);
  TemptGoal::TemptGoal(v10, this, 1.0, v9, 0, 0);
  v15 = v10;
  GoalSelector::addGoal((int)this + 3088, 4, (int *)&v15);
  if ( v15 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v15 + 4))(v15);
  v11 = (FollowParentGoal *)operator new(0x30u);
  FollowParentGoal::FollowParentGoal(v11, this, 1.1);
  v15 = v11;
  GoalSelector::addGoal((int)this + 3088, 5, (int *)&v15);
  if ( v15 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v15 + 4))(v15);
  v12 = (Goal *)operator new(0x1Cu);
  RandomStrollGoal::RandomStrollGoal(v12, this, 1065353216);
  v15 = v12;
  GoalSelector::addGoal((int)this + 3088, 6, (int *)&v15);
  if ( v15 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v15 + 4))(v15);
  v13 = (LookAtPlayerGoal *)operator new(0x38u);
  LookAtPlayerGoal::LookAtPlayerGoal(v13, this, 6.0);
  v15 = v13;
  GoalSelector::addGoal((int)this + 3088, 7, (int *)&v15);
  if ( v15 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v15 + 4))(v15);
  v14 = (RandomLookAroundGoal *)operator new(0x18u);
  RandomLookAroundGoal::RandomLookAroundGoal(v14, this);
  v15 = v14;
  GoalSelector::addGoal((int)this + 3088, 8, (int *)&v15);
  if ( v15 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v15 + 4))(v15);
  *((_DWORD *)this + 742) = 1072064102;
}


// ===== _ZN7Chicken17getBreedOffspringEP6Animal @ 0x1ae95c =====
Chicken *__fastcall Chicken::getBreedOffspring(Chicken *this, Animal *a2)
{
  TileSource *v3; // r6
  Chicken *v4; // r5

  v3 = (TileSource *)*((_DWORD *)a2 + 12);
  v4 = (Chicken *)operator new(0xCB8u);
  Chicken::Chicken(v4, v3);
  *(_DWORD *)this = v4;
  return this;
}


// ===== DATA _ZTV7Chicken @ 0x42c188 =====
// hex: 00000000000000000d6c19002d6c1900d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV7Chicken_ptr @ 0x481e48 =====
// hex: 88c14200b0a4420060a5420050bbf5007805440040bbf500b4f83e00d809fa00
