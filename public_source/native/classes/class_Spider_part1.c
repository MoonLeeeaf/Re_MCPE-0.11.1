// ===== _ZN6Spider12getBaseSpeedEv @ 0x2afbbc =====
int __fastcall Spider::getBaseSpeed(Spider *this)
{
  return 1050253722;
}


// ===== _ZN6Spider8useNewAiEv @ 0x2afbc8 =====
int __fastcall Spider::useNewAi(Spider *this)
{
  return 1;
}


// ===== _ZN6Spider12getMaxHealthEv @ 0x2afbcc =====
int __fastcall Spider::getMaxHealth(Spider *this)
{
  return 16;
}


// ===== _ZN6Spider14makeStuckInWebEv @ 0x2afbd0 =====
void __fastcall Spider::makeStuckInWeb(Spider *this)
{
  ;
}


// ===== _ZN6Spider13getModelScaleEv @ 0x2afbd4 =====
int __fastcall Spider::getModelScale(Spider *this)
{
  return 1065353216;
}


// ===== _ZN6Spider15getAmbientSoundEv @ 0x2afbe4 =====
const char *__fastcall Spider::getAmbientSound(Spider *this)
{
  return "mob.spider";
}


// ===== _ZN6Spider12getDeathLootEv @ 0x2afbf0 =====
int __fastcall Spider::getDeathLoot(Spider *this)
{
  return *(__int16 *)(Item::string + 18);
}


// ===== _ZN6Spider12getHurtSoundEv @ 0x2b0bdc =====
Spider *__fastcall Spider::getHurtSound(Spider *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.spider", v3);
  return this;
}


// ===== _ZN6Spider13getDeathSoundEv @ 0x2b0bf8 =====
Spider *__fastcall Spider::getDeathSound(Spider *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.spiderdeath", v3);
  return this;
}


// ===== _ZN6Spider16findAttackTargetEv @ 0x2b10a0 =====
int *__fastcall Spider::findAttackTarget(Level **this)
{
  if ( (*((float (__fastcall **)(Level **, int))*this + 44))(this, 1065353216) >= 0.5 )
    return 0;
  else
    return Level::getNearestPlayer(*(this + 14), (Entity *)this, 16.0);
}


// ===== _ZN6SpiderD2Ev @ 0x2b1150 =====
// Alternative name is '_ZN6SpiderD1Ev'
void __fastcall Spider::~Spider(Spider *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN6SpiderD0Ev @ 0x2b1170 =====
void __fastcall Spider::~Spider(Spider *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN6Spider13canBeAffectedERK17MobEffectInstance @ 0x2b1bb0 =====
int __fastcall Spider::canBeAffected(Spider *this, const MobEffectInstance *a2)
{
  if ( *(_DWORD *)a2 == *(_DWORD *)(MobEffect::poison + 4) )
    return 0;
  else
    return Mob::canBeAffected(this, a2);
}


// ===== _ZN6Spider6aiStepEv @ 0x2b2688 =====
// attributes: thunk
int __fastcall Spider::aiStep(Monster *this)
{
  return Monster::aiStep(this);
}


// ===== _ZN6Spider10isClimbingEv @ 0x2c2470 =====
int __fastcall Spider::isClimbing(Spider *this)
{
  int result; // r0

  result = SynchedEntityData::_find((Spider *)((char *)this + 8), 0x10u);
  if ( result )
    return *(_BYTE *)(result + 7) & 1;
  return result;
}


// ===== _ZN6Spider8onLadderEv @ 0x2c2484 =====
// attributes: thunk
int __fastcall Spider::onLadder(Spider *this)
{
  return Spider::isClimbing(this);
}


// ===== _ZN6Spider11setClimbingEb @ 0x2c2488 =====
unsigned __int8 *__fastcall Spider::setClimbing(Spider *this, int a2)
{
  SynchedEntityData *v3; // r5
  unsigned __int8 *result; // r0
  unsigned __int8 v5; // r3
  unsigned int v6; // r3
  unsigned int v7; // r1
  unsigned int v8; // r2
  unsigned __int8 v9; // r3

  v3 = (Spider *)((char *)this + 8);
  if ( a2 )
  {
    result = (unsigned __int8 *)SynchedEntityData::_get((Spider *)((char *)this + 8), 0x10u);
    v9 = result[7];
    result[7] = v9 | 1;
    if ( (v9 & 1) != 0 )
      return result;
  }
  else
  {
    result = (unsigned __int8 *)SynchedEntityData::_get((Spider *)((char *)this + 8), 0x10u);
    v5 = result[7];
    result[7] = v5 & 0xFE;
    if ( (v5 & 1) == 0 )
      return result;
  }
  result = (unsigned __int8 *)SynchedEntityData::_get(v3, 0x10u);
  v6 = result[5];
  result[6] = 1;
  v7 = *((unsigned __int8 *)this + 20);
  v8 = *((unsigned __int8 *)this + 21);
  if ( v6 < v7 )
    LOBYTE(v7) = v6;
  *((_BYTE *)this + 20) = v7;
  if ( v6 < v8 )
    LOBYTE(v6) = v8;
  *((_BYTE *)this + 21) = v6;
  return result;
}


// ===== _ZN6Spider10normalTickEv @ 0x2c24e0 =====
unsigned __int8 *__fastcall Spider::normalTick(BodyControl **this)
{
  unsigned __int8 *result; // r0
  int v3; // r1

  result = (unsigned __int8 *)Monster::normalTick(this);
  if ( !*((_BYTE *)*(this + 14) + 12) )
  {
    v3 = *((unsigned __int8 *)this + 270);
    if ( *((_BYTE *)this + 270) )
      v3 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 770) + 40))(*(this + 770));
    return Spider::setClimbing((Spider *)this, v3);
  }
  return result;
}


// ===== _ZN6Spider13makeStepSoundEv @ 0x2c2518 =====
int __fastcall Spider::makeStepSound(Spider *this)
{
  return 0;
}


// ===== _ZN6Spider16finalizeMobSpawnEv @ 0x2ca580 =====
unsigned int __fastcall Spider::finalizeMobSpawn(Spider *this)
{
  int v1; // r4
  int v3; // r1
  int v4; // r2
  int v5; // r3
  float v6; // s15
  int v7; // s14
  bool v8; // fnf
  float v9; // s15
  bool v10; // nf
  int v11; // s14
  bool v12; // fnf
  float v13; // s15
  float v14; // s13
  unsigned int result; // r0
  _DWORD *v16; // r1
  int v17; // r3
  bool v18; // zf
  _DWORD *v19; // r3
  int v20; // r5
  int v21; // r10
  unsigned int *v22; // r6
  int v23; // r4
  char *v24; // r7
  unsigned int v25; // r9
  int v26; // r12
  _DWORD *v27; // r5
  unsigned int v28; // r7
  _DWORD *v29; // r6
  char *v30; // r9
  int v31; // r3
  unsigned int v32; // r4
  _DWORD *v33; // r0
  unsigned int v34; // r4
  int v35; // r7
  int v36; // r5
  Monster *v37; // r5
  Monster *v38; // r2
  int *v39; // r0
  int v40; // r3
  void (__fastcall *v41)(int *, _DWORD *); // r3
  _DWORD *v42; // r5
  unsigned int v43; // r4
  int v44; // r0
  _DWORD *v45; // r6
  int v46; // [sp+Ch] [bp-18h]
  Monster *v47; // [sp+10h] [bp-14h] BYREF
  _DWORD v48[4]; // [sp+14h] [bp-10h] BYREF

  if ( !Level::isDay(*(Level **)(*((_DWORD *)this + 12) + 12)) )
    goto LABEL_18;
  v6 = *((float *)this + 6);
  v7 = (int)v6;
  v8 = v6 < (float)(int)v6;
  v9 = *((float *)this + 7);
  v10 = v8;
  if ( v8 )
    v5 = v7;
  else
    v3 = v7;
  v11 = (int)v9;
  v12 = v9 < (float)(int)v9;
  v13 = *((float *)this + 8);
  if ( v10 )
    v3 = v5 - 1;
  if ( v12 )
    v1 = v11;
  else
    v4 = v11;
  v14 = (float)(int)v13;
  if ( v12 )
    v4 = v1 - 1;
  if ( v13 >= v14 )
    v5 = (int)v13;
  else
    v1 = (int)v13;
  if ( v13 < v14 )
    v5 = v1 - 1;
  result = TileSource::canSeeSky(*((TileSource **)this + 12), v3, v4, v5);
  if ( !result )
  {
LABEL_18:
    v16 = *(_DWORD **)(*((_DWORD *)this + 12) + 12);
    v46 = *((_DWORD *)this + 12);
    v17 = v16[649];
    if ( v17 < 624 )
    {
      v33 = &v16[v17];
      v31 = v17 + 1;
      v32 = v33[25];
    }
    else
    {
      v18 = v17 == 625;
      v19 = v16 + 24;
      if ( v18 )
      {
        v42 = v16 + 24;
        v43 = 5489;
        v44 = 1;
        v16[25] = 5489;
        do
        {
          v45 = v42 + 24;
          ++v42;
          v43 = v44 + 1812433253 * (v43 ^ (v43 >> 30));
          ++v44;
          *(v45 - 22) = v43;
        }
        while ( v44 != 624 );
        v16[649] = 624;
      }
      v20 = 96;
      v21 = v16[25];
      v22 = v16 + 24;
      v23 = 227;
      do
      {
        v24 = (char *)v19 + v20;
        v20 = (char *)++v22 - (char *)v16;
        --v23;
        v25 = *((_DWORD *)v24 - 22) & 0x7FFFFFFF | v21 & 0x80000000;
        v21 = *((_DWORD *)v24 - 22);
        *v22 = v22[397] ^ (v25 >> 1) ^ Random::genrand_int32(void)::mag01[v25 & 1];
      }
      while ( v23 );
      v26 = v16[252];
      v27 = v16 + 24;
      do
      {
        v28 = v26 & 0x80000000;
        v29 = v27 + 24;
        v30 = (char *)v19 + v23;
        v23 += 4;
        ++v27;
        v26 = v29[205];
        v29[204] = *((_DWORD *)v30 + 1)
                 ^ ((v26 & 0x7FFFFFFF | v28) >> 1)
                 ^ Random::genrand_int32(void)::mag01[v26 & 1 | v28 & 1];
      }
      while ( v23 != 1584 );
      v31 = 1;
      v32 = v16[25];
      v16[648] = Random::genrand_int32(void)::mag01[v32 & 1]
               ^ v16[421]
               ^ ((v32 & 0x7FFFFFFF | v16[648] & 0x80000000) >> 1);
    }
    v16[649] = v31;
    v34 = ((v32 ^ (v32 >> 11)) << 7) & 0x9D2C5680 ^ v32 ^ (v32 >> 11);
    result = (v34 << 15) & 0xEFC60000 ^ v34 ^ (((v34 << 15) & 0xEFC60000 ^ v34) >> 18);
    if ( !(result % 0x64) )
    {
      v35 = *((_DWORD *)this + 8);
      v48[1] = *((_DWORD *)this + 7);
      v36 = *((_DWORD *)this + 6);
      v48[2] = v35;
      v48[0] = v36;
      MobFactory::CreateMob(&v47, 2850, v46, v48, 0);
      v37 = v47;
      Monster::setNightly((int)v47);
      v38 = v47;
      v39 = *(int **)(*((_DWORD *)this + 12) + 12);
      v40 = *v39;
      v47 = 0;
      v41 = *(void (__fastcall **)(int *, _DWORD *))(v40 + 48);
      v48[0] = v38;
      v41(v39, v48);
      if ( v48[0] )
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v48[0] + 4))(v48[0]);
      (*(void (__fastcall **)(Monster *))(*(_DWORD *)v37 + 532))(v37);
      (*(void (__fastcall **)(Monster *, Spider *))(*(_DWORD *)v37 + 100))(v37, this);
      result = (unsigned int)v47;
      if ( v47 )
        return (*(int (__fastcall **)(Monster *))(*(_DWORD *)v47 + 4))(v47);
    }
  }
  return result;
}


// ===== _ZN6SpiderC2ER10TileSource @ 0x2cffe4 =====
// Alternative name is '_ZN6SpiderC1ER10TileSource'
void __fastcall Spider::Spider(Spider *this, TileSource *a2)
{
  int v3; // r9
  int v4; // r6
  int v5; // r0
  FloatGoal *v6; // r8
  LeapAtTargetGoal *v7; // r8
  MeleeAttackGoal *v8; // r8
  Goal *v9; // r8
  LookAtPlayerGoal *v10; // r8
  RandomLookAroundGoal *v11; // r8
  HurtByTargetGoal *v12; // r6
  int v13; // r6
  FloatGoal *v14; // [sp+4h] [bp-8h] BYREF

  Monster::Monster(this, a2);
  *((_DWORD *)this + 58) = 19;
  *(_DWORD *)this = &off_43E788;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 2996, "mob/spider.tga", 14);
  (*(void (__fastcall **)(Spider *, int, int))(*(_DWORD *)this + 344))(this, 1068708659, 1063675494);
  LOBYTE(v14) = 0;
  SynchedEntityData::define<signed char>((unsigned __int8 *)this + 8, 0x10u, (unsigned __int8 *)&v14);
  v3 = *((_DWORD *)this + 14);
  v4 = operator new(0x40u);
  PathNavigation::PathNavigation(v4, (int)this, v3, 1098907648);
  *(_DWORD *)(v4 + 48) = 0;
  *(_DWORD *)v4 = &off_43CB08;
  v5 = *((_DWORD *)this + 770);
  *(_DWORD *)(v4 + 52) = 0;
  *(_DWORD *)(v4 + 56) = 0;
  *(_BYTE *)(v4 + 60) = 0;
  *((_DWORD *)this + 770) = v4;
  if ( v5 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
  v6 = (FloatGoal *)operator new(0xCu);
  FloatGoal::FloatGoal(v6, this);
  v14 = v6;
  GoalSelector::addGoal((int)this + 3088, 1, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v7 = (LeapAtTargetGoal *)operator new(0x30u);
  LeapAtTargetGoal::LeapAtTargetGoal(v7, this, 0.4);
  v14 = v7;
  GoalSelector::addGoal((int)this + 3088, 3, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v8 = (MeleeAttackGoal *)operator new(0x40u);
  MeleeAttackGoal::MeleeAttackGoal(v8, this, 1.0, 1);
  *(_DWORD *)v8 = &off_43D228;
  v14 = v8;
  GoalSelector::addGoal((int)this + 3088, 4, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v9 = (Goal *)operator new(0x1Cu);
  RandomStrollGoal::RandomStrollGoal(v9, this, 1061997773);
  v14 = v9;
  GoalSelector::addGoal((int)this + 3088, 5, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v10 = (LookAtPlayerGoal *)operator new(0x38u);
  LookAtPlayerGoal::LookAtPlayerGoal(v10, this, 8.0);
  v14 = v10;
  GoalSelector::addGoal((int)this + 3088, 6, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v11 = (RandomLookAroundGoal *)operator new(0x18u);
  RandomLookAroundGoal::RandomLookAroundGoal(v11, this);
  v14 = v11;
  GoalSelector::addGoal((int)this + 3088, 6, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v12 = (HurtByTargetGoal *)operator new(0x14u);
  HurtByTargetGoal::HurtByTargetGoal(v12, this, 0);
  v14 = v12;
  GoalSelector::addGoal((int)this + 3100, 1, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
  v13 = operator new(0x20u);
  Goal::Goal((Goal *)v13, this);
  *(_BYTE *)(v13 + 16) = 1;
  *(_DWORD *)(v13 + 12) = 1098907648;
  *(_DWORD *)(v13 + 24) = 1;
  *(_DWORD *)(v13 + 28) = 10;
  *(_DWORD *)v13 = &off_42A440;
  Goal::setRequiredControlFlags(v13, 1);
  *(_DWORD *)v13 = &off_43D260;
  v14 = (FloatGoal *)v13;
  GoalSelector::addGoal((int)this + 3100, 2, (int *)&v14);
  if ( v14 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v14 + 4))(v14);
}


// ===== DATA _ZTV6Spider @ 0x43e780 =====
// hex: 000000000000000051112b0071112b00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV6Spider_ptr @ 0x483428 =====
// hex: 80e7430058d2430068ea430088fa4300b8f34300adc72d00a027fa004057fa00
