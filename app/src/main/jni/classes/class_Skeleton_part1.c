// ===== _ZN8Skeleton12getBaseSpeedEv @ 0x2af5f4 =====
int __fastcall Skeleton::getBaseSpeed(Skeleton *this)
{
  return 1048576000;
}


// ===== _ZN8Skeleton12getMaxHealthEv @ 0x2af620 =====
int __fastcall Skeleton::getMaxHealth(Skeleton *this)
{
  return 15;
}


// ===== _ZN8Skeleton8useNewAiEv @ 0x2af624 =====
int __fastcall Skeleton::useNewAi(Skeleton *this)
{
  return 0;
}


// ===== _ZN8Skeleton12getDeathLootEv @ 0x2af628 =====
int __fastcall Skeleton::getDeathLoot(Skeleton *this)
{
  return *(__int16 *)(Item::arrow + 18);
}


// ===== _ZN8Skeleton14getCarriedItemEv @ 0x2af640 =====
char *__fastcall Skeleton::getCarriedItem(Skeleton *this)
{
  return (char *)this + 3224;
}


// ===== _ZN8Skeleton15getAmbientSoundEv @ 0x2af650 =====
const char *__fastcall Skeleton::getAmbientSound(Skeleton *this)
{
  return "mob.skeleton";
}


// ===== _ZN8Skeleton14getUseDurationEv @ 0x2af65c =====
int __fastcall Skeleton::getUseDuration(Skeleton *this)
{
  return *((_DWORD *)this + 97);
}


// ===== _ZN8Skeleton15getRidingHeightEv @ 0x2af950 =====
float __fastcall Skeleton::getRidingHeight(Skeleton *this)
{
  return COERCE_FLOAT(Entity::getRidingHeight(this)) - 0.5;
}


// ===== _ZN8Skeleton12getHurtSoundEv @ 0x2b0ba4 =====
Skeleton *__fastcall Skeleton::getHurtSound(Skeleton *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.skeletonhurt", v3);
  return this;
}


// ===== _ZN8Skeleton13getDeathSoundEv @ 0x2b0bc0 =====
Skeleton *__fastcall Skeleton::getDeathSound(Skeleton *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.skeletonhurt", v3);
  return this;
}


// ===== _ZN8SkeletonD2Ev @ 0x2b11e0 =====
// Alternative name is '_ZN8SkeletonD1Ev'
void __fastcall Skeleton::~Skeleton(Skeleton *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN8SkeletonD0Ev @ 0x2b1200 =====
void __fastcall Skeleton::~Skeleton(Skeleton *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN8Skeleton8rideTickEv @ 0x2b1308 =====
int __fastcall Skeleton::rideTick(Skeleton *this)
{
  int result; // r0

  Mob::rideTick(this);
  result = *((_DWORD *)this + 63);
  if ( result )
  {
    result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 308))(result);
    if ( (result & 0x300) != 0 )
      *((_DWORD *)this + 85) = *(_DWORD *)(*((_DWORD *)this + 63) + 340);
  }
  return result;
}


// ===== _ZN8Skeleton13dropDeathLootEv @ 0x2b9c4c =====
unsigned int __fastcall Skeleton::dropDeathLoot(Skeleton *this)
{
  int v1; // r3
  Random *v3; // r4
  int v4; // r2
  int v5; // r6
  Random *v6; // r1
  int v7; // r3
  unsigned int v8; // r0
  int *v9; // r12
  int v10; // r0
  Random *v11; // r2
  unsigned int v12; // r6
  char *v13; // r1
  char *v14; // r12
  int v15; // r0
  unsigned int v16; // r3
  int v17; // r1
  unsigned int v18; // r8
  int i; // r6
  unsigned int result; // r0
  unsigned int v21; // r6
  int v22; // r4
  char *v23; // r2
  unsigned int v24; // r1
  char *v25; // r2
  int v26; // r3
  char *v27; // r0

  v1 = *((_DWORD *)this + 735);
  v3 = (Skeleton *)((char *)this + 440);
  if ( v1 < 624 )
  {
    v23 = (char *)this + 4 * v1;
    v15 = v1 + 1;
    v16 = *((_DWORD *)v23 + 111);
  }
  else
  {
    if ( v1 == 625 )
    {
      v24 = 5489;
      v25 = (char *)this + 440;
      v26 = 1;
      *((_DWORD *)this + 111) = 5489;
      do
      {
        v27 = (char *)v3 + v25 - (char *)this;
        v25 += 4;
        v24 = v26 + 1812433253 * (v24 ^ (v24 >> 30));
        ++v26;
        *((_DWORD *)v27 - 108) = v24;
      }
      while ( v26 != 624 );
      *((_DWORD *)this + 735) = 624;
    }
    v4 = v3 - this;
    v5 = *((_DWORD *)this + 111);
    v6 = v3;
    v7 = 227;
    do
    {
      v8 = v5 & 0x80000000;
      v9 = (int *)((char *)v3 + v4 - 432);
      v6 = (Random *)((char *)v6 + 4);
      v4 = v6 - this;
      --v7;
      v5 = *v9;
      *(_DWORD *)((char *)v3 + v6 - this - 440) = *(_DWORD *)((char *)v3 + v6 - this + 1148)
                                                ^ ((*v9 & 0x7FFFFFFF | v8) >> 1)
                                                ^ Random::genrand_int32(void)::mag01[*v9 & 1 | v8 & 1];
    }
    while ( v7 );
    v10 = *((_DWORD *)this + 338);
    v11 = v3;
    do
    {
      v12 = v10 & 0x80000000;
      v13 = (char *)v3 + v11 - this;
      v14 = (char *)v3 + v7;
      v7 += 4;
      v11 = (Random *)((char *)v11 + 4);
      v10 = *((_DWORD *)v13 + 119);
      *((_DWORD *)v13 + 118) = *((_DWORD *)v14 + 1)
                             ^ ((v10 & 0x7FFFFFFF | v12) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v10 & 1 | v12 & 1];
    }
    while ( v7 != 1584 );
    v15 = 1;
    v16 = *((_DWORD *)this + 111);
    *((_DWORD *)this + 734) = *((_DWORD *)this + 507)
                            ^ ((v16 & 0x7FFFFFFF | *((_DWORD *)this + 734) & 0x80000000) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v16 & 1];
  }
  v17 = v16 ^ (v16 >> 11);
  *((_DWORD *)this + 735) = v15;
  v18 = ((((v17 << 7) & 0x9D2C5680 ^ v17) << 15)
       & 0xEFC60000
       ^ (v17 << 7)
       & 0x9D2C5680
       ^ v17
       ^ (((((v17 << 7) & 0x9D2C5680 ^ v17) << 15) & 0xEFC60000 ^ (v17 << 7) & 0x9D2C5680 ^ v17) >> 18))
      % 3;
  if ( v18 )
  {
    for ( i = 0; i != v18; ++i )
      (*(void (__fastcall **)(Skeleton *, _DWORD, int))(*(_DWORD *)this + 272))(this, *(__int16 *)(Item::arrow + 18), 1);
  }
  result = Random::genrand_int32(v3);
  v21 = result % 3;
  if ( result % 3 )
  {
    v22 = 0;
    do
    {
      ++v22;
      result = (*(int (__fastcall **)(Skeleton *, _DWORD, int))(*(_DWORD *)this + 272))(
                 this,
                 *(__int16 *)(Item::bone + 18),
                 1);
    }
    while ( v22 != v21 );
  }
  return result;
}


// ===== _ZN8Skeleton6aiStepEv @ 0x2bf028 =====
int __fastcall Skeleton::aiStep(Skeleton *this)
{
  int v2; // r3
  int v3; // r5
  int v5; // r1
  int v6; // r2
  int v7; // r3
  float v8; // s14
  int v9; // s15
  bool v10; // fnf
  float v11; // s14
  bool v12; // nf
  int v13; // s15
  bool v14; // fnf
  float v15; // s14
  float v16; // s13

  v2 = *((_DWORD *)this + 810) + 1;
  *((_DWORD *)this + 810) = v2;
  v3 = v2 << 31;
  if ( (v2 & 1) != 0
    && Level::isDay(*((Level **)this + 14))
    && !*(_BYTE *)(*((_DWORD *)this + 14) + 12)
    && (*(float (__fastcall **)(Skeleton *, int))(*(_DWORD *)this + 176))(this, 1065353216) > 0.5
    && !(*(int (__fastcall **)(Skeleton *))(*(_DWORD *)this + 236))(this) )
  {
    v8 = *((float *)this + 6);
    v9 = (int)v8;
    v10 = v8 < (float)(int)v8;
    v11 = *((float *)this + 7);
    v12 = v10;
    if ( v10 )
      v7 = v9;
    else
      v5 = v9;
    v13 = (int)v11;
    v14 = v11 < (float)(int)v11;
    v15 = *((float *)this + 8);
    if ( v12 )
      v5 = v7 - 1;
    if ( v14 )
      v3 = v13;
    else
      v6 = v13;
    v16 = (float)(int)v15;
    if ( v14 )
      v6 = v3 - 1;
    if ( v15 >= v16 )
      v7 = (int)v15;
    else
      v3 = (int)v15;
    if ( v15 < v16 )
      v7 = v3 - 1;
    if ( TileSource::canSeeSky(*((TileSource **)this + 12), v5, v6, v7) )
      Entity::setOnFire((int)this, 8);
  }
  return Monster::aiStep(this);
}


// ===== _ZN8SkeletonC2ER10TileSource @ 0x2ca370 =====
// Alternative name is '_ZN8SkeletonC1ER10TileSource'
void __fastcall Skeleton::Skeleton(Skeleton *this, TileSource *a2)
{
  FloatGoal *v3; // r8
  Goal *v4; // r8
  Goal *v5; // r8
  ArrowAttackGoal *v6; // r8
  Goal *v7; // r8
  LookAtPlayerGoal *v8; // r8
  RandomLookAroundGoal *v9; // r8
  HurtByTargetGoal *v10; // r6
  int v11; // r6
  FloatGoal *v12; // [sp+Ch] [bp-4h] BYREF

  Monster::Monster(this, a2);
  *(_DWORD *)this = &off_43DE00;
  ItemInstance::ItemInstance((Skeleton *)((char *)this + 3224), (const Item *)Item::bow, 1);
  *((_DWORD *)this + 58) = 18;
  *((_DWORD *)this + 810) = 0;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 2996, "mob/skeleton.png", 16);
  v3 = (FloatGoal *)operator new(0xCu);
  FloatGoal::FloatGoal(v3, this);
  v12 = v3;
  GoalSelector::addGoal((int)this + 3088, 1, (int *)&v12);
  if ( v12 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v12 + 4))(v12);
  v4 = (Goal *)operator new(0xCu);
  RestrictSunGoal::RestrictSunGoal(v4, this);
  v12 = v4;
  GoalSelector::addGoal((int)this + 3088, 2, (int *)&v12);
  if ( v12 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v12 + 4))(v12);
  v5 = (Goal *)operator new(0x1Cu);
  FleeSunGoal::FleeSunGoal(v5, this, 1065353216);
  v12 = v5;
  GoalSelector::addGoal((int)this + 3088, 3, (int *)&v12);
  if ( v12 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v12 + 4))(v12);
  v6 = (ArrowAttackGoal *)operator new(0x40u);
  ArrowAttackGoal::ArrowAttackGoal(v6, this, 1.0, 1, 60);
  v12 = v6;
  GoalSelector::addGoal((int)this + 3088, 4, (int *)&v12);
  if ( v12 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v12 + 4))(v12);
  v7 = (Goal *)operator new(0x1Cu);
  RandomStrollGoal::RandomStrollGoal(v7, this, 1065353216);
  v12 = v7;
  GoalSelector::addGoal((int)this + 3088, 5, (int *)&v12);
  if ( v12 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v12 + 4))(v12);
  v8 = (LookAtPlayerGoal *)operator new(0x38u);
  LookAtPlayerGoal::LookAtPlayerGoal(v8, this, 8.0);
  v12 = v8;
  GoalSelector::addGoal((int)this + 3088, 6, (int *)&v12);
  if ( v12 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v12 + 4))(v12);
  v9 = (RandomLookAroundGoal *)operator new(0x18u);
  RandomLookAroundGoal::RandomLookAroundGoal(v9, this);
  v12 = v9;
  GoalSelector::addGoal((int)this + 3088, 6, (int *)&v12);
  if ( v12 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v12 + 4))(v12);
  v10 = (HurtByTargetGoal *)operator new(0x14u);
  HurtByTargetGoal::HurtByTargetGoal(v10, this, 0);
  v12 = v10;
  GoalSelector::addGoal((int)this + 3100, 1, (int *)&v12);
  if ( v12 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v12 + 4))(v12);
  v11 = operator new(0x20u);
  Goal::Goal((Goal *)v11, this);
  *(_BYTE *)(v11 + 16) = 1;
  *(_DWORD *)(v11 + 12) = 1098907648;
  *(_DWORD *)(v11 + 24) = 1;
  *(_DWORD *)(v11 + 28) = 0;
  *(_DWORD *)v11 = &off_42A440;
  Goal::setRequiredControlFlags(v11, 1);
  v12 = (FloatGoal *)v11;
  GoalSelector::addGoal((int)this + 3100, 2, (int *)&v12);
  if ( v12 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v12 + 4))(v12);
  *((_DWORD *)this + 742) = 1070386381;
}


// ===== _ZN8Skeleton15checkHurtTargetEP6Entityf @ 0x2cb670 =====
float __fastcall Skeleton::checkHurtTarget(float this, Entity *a2, float a3)
{
  float v3; // r7
  float v5; // s16
  float v6; // s17
  float *v7; // r8
  float v8; // s20
  float v9; // r0
  float v10; // s14
  float v11; // s19
  float v12; // s18
  int v13; // r3
  bool v14; // zf
  int v15; // r3
  int v16; // r2
  int v17; // r1
  unsigned int *v18; // r5
  int i; // r4
  unsigned int v20; // r6
  int *v21; // r0
  int v22; // r6
  int v23; // r1
  int v24; // r2
  int v25; // r4
  unsigned int v26; // r5
  int v27; // r12
  int v28; // r4
  unsigned int v29; // r3
  unsigned int v30; // r3
  float v31; // s14
  void *v32; // r0
  int v33; // r0
  void (__fastcall *v34)(int, _DWORD *); // r3
  int v35; // r0
  unsigned int v36; // r1
  int v37; // r2
  int v38; // r4
  unsigned int *v39; // r3
  int v40; // r2
  void (__fastcall *v41)(_DWORD, _DWORD *, int, _DWORD); // [sp+Ch] [bp-18h]
  char v42[4]; // [sp+14h] [bp-10h] BYREF
  _DWORD v43[2]; // [sp+1Ch] [bp-8h] BYREF

  v3 = this;
  if ( a3 < 10.0 )
  {
    v5 = *((float *)a2 + 6) - *(float *)(LODWORD(this) + 24);
    v6 = *((float *)a2 + 8) - *(float *)(LODWORD(this) + 32);
    if ( !*(_DWORD *)(LODWORD(this) + 388) )
    {
      v7 = (float *)operator new(0x168u);
      Arrow::Arrow((Arrow *)v7, (Mob *)LODWORD(v3), 1.0);
      v8 = *((float *)a2 + 7);
      v9 = (*(float (__fastcall **)(Entity *))(*(_DWORD *)a2 + 164))(a2);
      v41 = *(void (__fastcall **)(_DWORD, _DWORD *, int, _DWORD))(*(_DWORD *)LODWORD(v3) + 388);
      v10 = sqrt((float)((float)(v5 * v5) + (float)(v6 * v6)));
      v11 = (float)((float)(v8 + -0.7) - v7[7]) + v9;
      v12 = v10 * 0.2;
      sub_3AC20C(v43, "random.bow", v42);
      v13 = *(_DWORD *)(LODWORD(v3) + 2940);
      if ( v13 < 624 )
      {
        v28 = v13 + 1;
        v29 = *(_DWORD *)(LODWORD(v3) + 4 * v13 + 444);
      }
      else
      {
        v14 = v13 == 625;
        v15 = LODWORD(v3) + 440;
        if ( v14 )
        {
          v35 = LODWORD(v3) + 440;
          v36 = 5489;
          v37 = 1;
          *(_DWORD *)(LODWORD(v3) + 444) = 5489;
          do
          {
            v38 = v35 + 440;
            v35 += 4;
            v36 = v37 + 1812433253 * (v36 ^ (v36 >> 30));
            ++v37;
            *(_DWORD *)(v38 - 432) = v36;
          }
          while ( v37 != 624 );
          *(_DWORD *)(LODWORD(v3) + 2940) = 624;
        }
        v16 = 440;
        v17 = *(_DWORD *)(LODWORD(v3) + 444);
        v18 = (unsigned int *)(LODWORD(v3) + 440);
        for ( i = 0; i != 227; ++i )
        {
          v20 = v17 & 0x80000000;
          v21 = (int *)(v16 + v15 - 432);
          v16 = (int)++v18 - LODWORD(v3);
          v17 = *v21;
          *v18 = v18[397] ^ ((*v21 & 0x7FFFFFFF | v20) >> 1) ^ Random::genrand_int32(void)::mag01[*v21 & 1 | v20 & 1];
        }
        v22 = *(_DWORD *)(LODWORD(v3) + 1352);
        v23 = LODWORD(v3) + 440;
        v24 = 0;
        do
        {
          v25 = v23 + 440;
          v26 = v22 & 0x80000000;
          v27 = *(_DWORD *)(v15 + v24 + 4);
          v24 += 4;
          v22 = *(_DWORD *)(v23 + 916);
          v23 += 4;
          *(_DWORD *)(v25 + 472) = v27
                                 ^ ((v22 & 0x7FFFFFFF | v26) >> 1)
                                 ^ Random::genrand_int32(void)::mag01[v22 & 1 | v26 & 1];
        }
        while ( v24 != 1584 );
        v28 = 1;
        v29 = *(_DWORD *)(LODWORD(v3) + 444);
        *(_DWORD *)(LODWORD(v3) + 2936) = *(_DWORD *)(LODWORD(v3) + 2028)
                                        ^ ((*(_DWORD *)(LODWORD(v3) + 2936) & 0x80000000 | v29 & 0x7FFFFFFF) >> 1)
                                        ^ Random::genrand_int32(void)::mag01[v29 & 1];
      }
      *(_DWORD *)(LODWORD(v3) + 2940) = v28;
      v30 = ((v29 ^ (v29 >> 11) ^ ((v29 ^ (v29 >> 11)) << 7) & 0x9D2C5680) << 15)
          & 0xEFC60000
          ^ v29
          ^ (v29 >> 11)
          ^ ((v29 ^ (v29 >> 11)) << 7)
          & 0x9D2C5680;
      v31 = (double)(v30 ^ (v30 >> 18)) * 2.32830644e-10;
      v41(LODWORD(v3), v43, 1065353216, 1.0 / (float)((float)(v31 * 0.4) + 0.8));
      v32 = (void *)(v43[0] - 12);
      if ( (int *)(v43[0] - 12) != &dword_FAFC38 )
      {
        v39 = (unsigned int *)(v43[0] - 4);
        __dmb(0xFu);
        do
          v40 = __ldrex(v39);
        while ( __strex(v40 - 1, v39) );
        __dmb(0xFu);
        if ( v40 <= 0 )
          operator delete(v32);
      }
      Arrow::shoot((Arrow *)v7, v5, v11 + v12, v6, 1.6, 32.0);
      v33 = *(_DWORD *)(LODWORD(v3) + 56);
      v34 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v33 + 48);
      v43[0] = v7;
      v34(v33, v43);
      if ( v43[0] )
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v43[0] + 4))(v43[0]);
      *(_DWORD *)(LODWORD(v3) + 388) = 60;
    }
    this = atan2f(v6, v5);
    *(_BYTE *)(LODWORD(v3) + 3192) = 1;
    *(float *)(LODWORD(v3) + 84) = (float)(this * 57.296) - 90.0;
  }
  return this;
}


// ===== DATA _ZTV8Skeleton @ 0x43ddf8 =====
// hex: 0000000000000000e1112b0001122b00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV8Skeleton_ptr @ 0x483400 =====
// hex: f8dd430068fd430070e3430088e34300c8fd43003026fa0070d64300e0fe4300
