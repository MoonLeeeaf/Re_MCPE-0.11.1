// ===== _ZN13PathfinderMob16shouldHoldGroundEv @ 0x251c5c =====
int __fastcall PathfinderMob::shouldHoldGround(PathfinderMob *this)
{
  return 0;
}


// ===== _ZN13PathfinderMob15checkHurtTargetEP6Entityf @ 0x251c60 =====
void __fastcall PathfinderMob::checkHurtTarget(PathfinderMob *this, Entity *a2, float a3)
{
  ;
}


// ===== _ZN13PathfinderMob18checkCantSeeTargetEP6Entityf @ 0x251c64 =====
_QWORD *__fastcall PathfinderMob::checkCantSeeTarget(_QWORD *this, Entity *a2, float a3)
{
  if ( a3 > 32.0 )
  {
    this += 398;
    *this = -1;
  }
  return this;
}


// ===== _ZN13PathfinderMob18getWalkTargetValueERK7TilePos @ 0x251c8c =====
int PathfinderMob::getWalkTargetValue()
{
  return 0;
}


// ===== _ZN13PathfinderMob16findAttackTargetEv @ 0x251c90 =====
int __fastcall PathfinderMob::findAttackTarget(PathfinderMob *this)
{
  return 0;
}


// ===== _ZN13PathfinderMob8canSpawnEv @ 0x253f4c =====
int __fastcall PathfinderMob::canSpawn(TileSource **this)
{
  int result; // r0
  float (__fastcall *v3)(TileSource **, _BYTE *); // r6
  int v4; // r2
  _DWORD v5[3]; // [sp+0h] [bp-18h] BYREF
  _BYTE v6[12]; // [sp+Ch] [bp-Ch] BYREF

  result = Mob::canSpawn(this);
  if ( result )
  {
    v3 = (float (__fastcall *)(TileSource **, _BYTE *))*((_DWORD *)*this + 175);
    v5[1] = *(this + 37);
    v4 = (int)*(this + 8);
    v5[0] = *(this + 6);
    v5[2] = v4;
    TilePos::TilePos(v6, v5);
    return v3(this, v6) >= 0.0;
  }
  return result;
}


// ===== _ZN13PathfinderMob15setAttackTargetEP6Entity @ 0x254cc8 =====
_QWORD *__fastcall PathfinderMob::setAttackTarget(_QWORD *this, Entity *a2)
{
  _QWORD *v2; // r4

  v2 = this;
  if ( a2 )
  {
    this = (_QWORD *)Entity::getUniqueID(a2);
    v2[398] = *this;
  }
  else
  {
    *(this + 398) = -1;
  }
  return this;
}


// ===== _ZN13PathfinderMob13isPathFindingEv @ 0x25f884 =====
bool __fastcall PathfinderMob::isPathFinding(PathfinderMob *this)
{
  return *((_DWORD *)this + 800) != 0;
}


// ===== _ZN13PathfinderMob15getNoActionTimeEv @ 0x25f890 =====
int __fastcall PathfinderMob::getNoActionTime(PathfinderMob *this)
{
  return *((_DWORD *)this + 745);
}


// ===== _ZN13PathfinderMobD2Ev @ 0x2621a4 =====
// Alternative name is '_ZN13PathfinderMobD1Ev'
void __fastcall PathfinderMob::~PathfinderMob(PathfinderMob *this)
{
  void **v2; // r5

  v2 = (void **)*((_DWORD *)this + 800);
  *(_DWORD *)this = &off_439298;
  if ( v2 )
  {
    Path::~Path(v2);
    operator delete(v2);
  }
  *((_DWORD *)this + 800) = 0;
  Mob::~Mob((GoalSelector::InternalGoal **)this);
}


// ===== _ZN13PathfinderMobD0Ev @ 0x2621e0 =====
void __fastcall PathfinderMob::~PathfinderMob(PathfinderMob *this)
{
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN13PathfinderMob23getWalkingSpeedModifierEv @ 0x2623f8 =====
int __fastcall PathfinderMob::getWalkingSpeedModifier(PathfinderMob *this)
{
  float WalkingSpeedModifier; // r0
  float v4; // s15

  if ( (*(int (__fastcall **)(PathfinderMob *))(*(_DWORD *)this + 672))(this) )
    return 1060320051;
  WalkingSpeedModifier = Mob::getWalkingSpeedModifier(this);
  v4 = WalkingSpeedModifier;
  if ( *((int *)this + 799) > 0 )
    v4 = WalkingSpeedModifier + WalkingSpeedModifier;
  return LODWORD(v4);
}


// ===== _ZN13PathfinderMob24findRandomStrollLocationEv @ 0x264f84 =====
void __fastcall PathfinderMob::findRandomStrollLocation(PathfinderMob *this)
{
  int v1; // r7
  float v2; // s17
  Random *v3; // r4
  int v5; // r1
  float v6; // s13
  Random *v7; // r1
  int v8; // r3
  int v9; // r7
  int v10; // r2
  unsigned int v11; // r5
  int *v12; // r6
  int v13; // r7
  Random *v14; // r2
  char *v15; // r1
  unsigned int v16; // r5
  int v17; // lr
  int v18; // r1
  unsigned int v19; // r2
  int v20; // r2
  Path *v21; // r5
  float v22; // s16
  unsigned int v23; // r3
  unsigned int v24; // r3
  int v25; // r0
  float v26; // s14
  float v27; // s13
  unsigned int v28; // r0
  float v29; // s14
  float v30; // s16
  float v31; // s13
  unsigned int v32; // r0
  unsigned int v33; // r2
  float (__fastcall *v34)(PathfinderMob *, Path **); // r3
  float v35; // s14
  float v36; // s13
  float v37; // r0
  char *v38; // r3
  Random *v39; // r1
  int v40; // r3
  unsigned int v41; // r2
  char *v42; // r0
  void **v43; // r4
  Path *v44; // r4
  bool v45[4]; // [sp+24h] [bp-38h]
  Path *v46; // [sp+30h] [bp-2Ch]
  int v47; // [sp+38h] [bp-24h]
  int v48; // [sp+3Ch] [bp-20h]
  int v49; // [sp+40h] [bp-1Ch]
  Path *v50; // [sp+4Ch] [bp-10h] BYREF
  int v51; // [sp+50h] [bp-Ch]
  unsigned int v52; // [sp+54h] [bp-8h]

  v2 = -99999.0;
  v3 = (PathfinderMob *)((char *)this + 440);
  v46 = 0;
  v49 = 0;
  v48 = 0;
  v47 = 0;
  *(_DWORD *)v45 = 10;
  do
  {
    v5 = *((_DWORD *)this + 735);
    v6 = *((float *)this + 6);
    if ( v5 < 624 )
    {
      v38 = (char *)this + 4 * v5;
      v18 = v5 + 1;
      v19 = *((_DWORD *)v38 + 111);
    }
    else
    {
      if ( v5 == 625 )
      {
        v39 = v3;
        v40 = 1;
        v41 = 5489;
        *((_DWORD *)this + 111) = 5489;
        do
        {
          v42 = (char *)v3 + v39 - this;
          v39 = (Random *)((char *)v39 + 4);
          v41 = v40 + 1812433253 * (v41 ^ (v41 >> 30));
          ++v40;
          *((_DWORD *)v42 - 108) = v41;
        }
        while ( v40 != 624 );
        *((_DWORD *)this + 735) = 624;
      }
      v7 = v3;
      v8 = 227;
      v9 = *((_DWORD *)this + 111);
      v10 = 440;
      do
      {
        v11 = v9 & 0x80000000;
        v12 = (int *)((char *)v3 + v10 - 432);
        v7 = (Random *)((char *)v7 + 4);
        v10 = v7 - this;
        --v8;
        v9 = *v12;
        *(_DWORD *)((char *)v3 + v7 - this - 440) = *(_DWORD *)((char *)v3 + v7 - this + 1148)
                                                  ^ ((*v12 & 0x7FFFFFFF | v11) >> 1)
                                                  ^ Random::genrand_int32(void)::mag01[*v12 & 1 | v11 & 1];
      }
      while ( v8 );
      v13 = *((_DWORD *)this + 338);
      v14 = v3;
      do
      {
        v15 = (char *)v3 + v14 - this;
        v16 = v13 & 0x80000000;
        v17 = *(_DWORD *)((char *)v3 + v8 + 4);
        v8 += 4;
        v13 = *((_DWORD *)v15 + 119);
        v14 = (Random *)((char *)v14 + 4);
        *((_DWORD *)v15 + 118) = v17
                               ^ ((v13 & 0x7FFFFFFF | v16) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v13 & 1 | v16 & 1];
      }
      while ( v8 != 1584 );
      v18 = 1;
      v19 = *((_DWORD *)this + 111);
      v1 = v19 & 1;
      *((_DWORD *)this + 734) = Random::genrand_int32(void)::mag01[v1]
                              ^ *((_DWORD *)this + 507)
                              ^ ((v19 & 0x7FFFFFFF | *((_DWORD *)this + 734) & 0x80000000) >> 1);
    }
    v20 = v19 ^ (v19 >> 11);
    *((_DWORD *)this + 735) = v18;
    v21 = (Path *)(v20 << 7);
    v22 = *((float *)this + 7);
    v23 = ((v20 ^ (v20 << 7) & 0x9D2C5680) << 15) & 0xEFC60000 ^ v20 ^ (v20 << 7) & 0x9D2C5680;
    v24 = v23 ^ (v23 >> 18);
    v25 = 1321528399 * v24;
    v26 = (float)(v6 + -6.0) + (float)(v24 % 0xD);
    v27 = (float)(int)v26;
    if ( v26 >= v27 )
      v21 = (Path *)(int)v26;
    else
      v25 = (int)v26;
    if ( v26 < v27 )
      v21 = (Path *)(v25 - 1);
    v28 = Random::genrand_int32(v3);
    v29 = (float)(v22 + -3.0) + (float)(v28 % 7);
    v30 = *((float *)this + 8);
    v31 = (float)(int)v29;
    if ( v29 >= v31 )
      v1 = (int)v29;
    else
      v28 = (int)v29;
    if ( v29 < v31 )
      v1 = v28 - 1;
    v32 = Random::genrand_int32(v3);
    v50 = v21;
    v51 = v1;
    v33 = 3 * (v32 / 0xD);
    v34 = *(float (__fastcall **)(PathfinderMob *, Path **))(*(_DWORD *)this + 700);
    v35 = (float)(v30 + -6.0) + (float)(v32 % 0xD);
    v36 = (float)(int)v35;
    if ( v35 >= v36 )
      v33 = (int)v35;
    else
      v32 = (int)v35;
    if ( v35 < v36 )
      v33 = v32 - 1;
    v52 = v33;
    v37 = v34(this, &v50);
    if ( v37 > v2 )
    {
      v2 = v37;
      v47 = 1;
      v46 = v50;
      v49 = v51;
      v48 = v52;
    }
    --*(_DWORD *)v45;
  }
  while ( *(_DWORD *)v45 );
  if ( v47 )
  {
    Level::findPath((Level *)&v50, *((Entity **)this + 14), *(float *)&this, (int)v46, v49, v48, 10.0, 1, 0, 0, 1);
    v43 = (void **)*((_DWORD *)this + 800);
    *((_DWORD *)this + 800) = v50;
    v50 = 0;
    if ( v43 )
    {
      Path::~Path(v43);
      operator delete(v43);
      v44 = v50;
      if ( v50 )
      {
        Path::~Path((void **)v50);
        operator delete(v44);
      }
    }
  }
}


// ===== _ZN13PathfinderMob15getAttackTargetEv @ 0x266554 =====
int *__fastcall PathfinderMob::getAttackTarget(PathfinderMob *this)
{
  return Level::getEntity(*((_DWORD **)this + 14), *((_QWORD *)this + 398), 0);
}


// ===== _ZN13PathfinderMob8updateAiEv @ 0x266928 =====
void __fastcall PathfinderMob::updateAi(PathfinderMob *this)
{
  int v1; // r11
  int v2; // r3
  char *v4; // r7
  char v5; // r0
  __int64 v6; // r2
  bool v7; // zf
  int *Entity; // r0
  int v9; // r1
  float *v10; // r5
  int v11; // r7
  int v12; // r3
  unsigned int v13; // r0
  float v14; // s14
  float v15; // s13
  unsigned __int8 v16; // r9
  unsigned __int8 v17; // r0
  int v18; // r3
  unsigned __int8 v19; // r10
  float v20; // s16
  Path *v21; // s11
  float v22; // s18
  float v23; // s10
  float v24; // s16
  float v25; // s13
  float v26; // s12
  float v27; // s16
  float v28; // s16
  int Speed; // r0
  int v30; // r3
  float v31; // s16
  float v32; // s12
  float v33; // s14
  float v34; // s15
  float v35; // s14
  Path *v36; // r3
  void **v37; // r9
  Path *v38; // r8
  _QWORD *UniqueID; // r0
  unsigned int v40; // r0
  void **v41; // r6
  void **v42; // r5
  Path *v43; // r3
  void **v44; // r8
  Path *v45; // r7
  unsigned int v46; // r0
  float v47; // [sp+20h] [bp-1Ch]
  Path *v48; // [sp+2Ch] [bp-10h] BYREF
  float v49; // [sp+30h] [bp-Ch]
  float v50; // [sp+34h] [bp-8h]

  v2 = *((_DWORD *)this + 799);
  if ( v2 > 0 )
    *((_DWORD *)this + 799) = v2 - 1;
  v4 = (char *)this + 3184;
  v5 = (*(int (__fastcall **)(PathfinderMob *))(*(_DWORD *)this + 716))(this);
  v6 = *(_QWORD *)v4;
  v7 = *((_DWORD *)v4 + 1) == -1;
  if ( *((_DWORD *)v4 + 1) == -1 )
    v7 = (_DWORD)v6 == -1;
  *((_BYTE *)this + 3192) = v5;
  if ( v7 )
  {
    v10 = (float *)(*(int (__fastcall **)(PathfinderMob *))(*(_DWORD *)this + 704))(this);
    if ( !v10 )
      goto LABEL_9;
    Level::findPath((Level *)&v48, *((Entity **)this + 14), (TileSource **)this, *(float *)&v10, 16.0, 1, 0, 0, 1);
    v36 = v48;
    v37 = (void **)*((_DWORD *)this + 800);
    v48 = 0;
    *((_DWORD *)this + 800) = v36;
    if ( v37 )
    {
      Path::~Path(v37);
      operator delete(v37);
      v38 = v48;
      if ( v48 )
      {
        Path::~Path((void **)v48);
        operator delete(v38);
      }
    }
    UniqueID = (_QWORD *)Entity::getUniqueID((Entity *)v10);
    v9 = *((unsigned __int8 *)this + 3192);
    *(_QWORD *)v4 = *UniqueID;
    if ( v9 )
      goto LABEL_19;
  }
  else
  {
    Entity = Level::getEntity(*((_DWORD **)this + 14), v6, 0);
    v10 = (float *)Entity;
    if ( !Entity || !(*(int (__fastcall **)(int *))(*Entity + 232))(Entity) )
    {
      *(_QWORD *)v4 = -1;
LABEL_9:
      if ( *((_BYTE *)this + 3192) )
      {
        v10 = 0;
        goto LABEL_19;
      }
      v10 = (float *)*((unsigned __int8 *)this + 3192);
      goto LABEL_15;
    }
    *(_QWORD *)v4 = *(_QWORD *)Entity::getUniqueID((Entity *)v10);
    v11 = Entity::distanceTo((Entity *)v10, this);
    if ( (*(int (__fastcall **)(PathfinderMob *, float *))(*(_DWORD *)this + 416))(this, v10) )
      (*(void (__fastcall **)(PathfinderMob *, float *, int))(*(_DWORD *)this + 708))(this, v10, v11);
    else
      (*(void (__fastcall **)(PathfinderMob *, float *, int))(*(_DWORD *)this + 712))(this, v10, v11);
    v12 = *((unsigned __int8 *)this + 3192);
    if ( *((_BYTE *)this + 3192) )
    {
LABEL_14:
      if ( v12 )
        goto LABEL_19;
LABEL_15:
      if ( !*((_DWORD *)this + 800)
        && (v46 = Random::genrand_int32((PathfinderMob *)((char *)this + 440)), v9 = v46 >> 2, !(v46 % 0xB4))
        || (v13 = Random::genrand_int32((PathfinderMob *)((char *)this + 440)),
            v9 = -2004318071 * v13,
            v13 == 120 * (v13 / 0x78))
        || *((int *)this + 799) > 0 && (*((_DWORD *)this + 799) & 7) == 1 )
      {
        if ( *((int *)this + 745) <= 99 )
          (*(void (__fastcall **)(PathfinderMob *, int))(*(_DWORD *)this + 720))(this, v9);
      }
      goto LABEL_19;
    }
  }
  if ( *((_DWORD *)this + 800) )
  {
    v40 = Random::genrand_int32((PathfinderMob *)((char *)this + 440));
    v9 = -858993459 * v40;
    if ( v40 != 20 * (v40 / 0x14) )
    {
      v12 = *((unsigned __int8 *)this + 3192);
      goto LABEL_14;
    }
  }
  Level::findPath((Level *)&v48, *((Entity **)this + 14), (TileSource **)this, *(float *)&v10, 16.0, 1, 0, 0, 1);
  v43 = v48;
  v44 = (void **)*((_DWORD *)this + 800);
  v48 = 0;
  *((_DWORD *)this + 800) = v43;
  if ( v44 )
  {
    Path::~Path(v44);
    operator delete(v44);
    v45 = v48;
    if ( v48 )
    {
      Path::~Path((void **)v48);
      operator delete(v45);
    }
  }
LABEL_19:
  v14 = *((float *)this + 37) + 0.5;
  v15 = (float)(int)v14;
  if ( v14 >= v15 )
    v1 = (int)v14;
  else
    v9 = (int)v14;
  if ( v14 < v15 )
    v1 = v9 - 1;
  v16 = (*(int (__fastcall **)(PathfinderMob *, int))(*(_DWORD *)this + 140))(this, v9);
  v17 = (*(int (__fastcall **)(PathfinderMob *))(*(_DWORD *)this + 148))(this);
  v18 = *((_DWORD *)this + 800);
  *((_DWORD *)this + 22) = 0;
  v19 = v17;
  if ( v18 && Random::genrand_int32((PathfinderMob *)((char *)this + 440)) % 0x64 )
  {
    Path::currentPos((Path *)&v48, *((const Entity **)this + 800), (int)this);
    v20 = *((float *)this + 43) + *((float *)this + 43);
    v21 = v48;
    v22 = v49;
    v23 = v50;
    v24 = v20 * v20;
    while ( 1 )
    {
      v25 = *((float *)this + 6);
      v26 = *((float *)this + 8);
      if ( (float)((float)((float)(v25 - *(float *)&v21) * (float)(v25 - *(float *)&v21))
                 + (float)((float)(v26 - v23) * (float)(v26 - v23))) >= v24 )
      {
        *((_BYTE *)this + 3061) = 0;
        v27 = atan2((float)(v23 - v26), (float)(*(float *)&v21 - v25));
        v28 = (float)((float)((float)(v27 * 180.0) / 3.1416) - 90.0) - *((float *)this + 21);
        Speed = Mob::getSpeed(this);
        for ( *((_DWORD *)this + 740) = Speed; v28 < -180.0; v28 = v28 + 360.0 )
          ;
        for ( ; v28 >= 180.0; v28 = v28 - 360.0 )
          ;
        v30 = *((unsigned __int8 *)this + 3192);
        if ( v28 > 30.0 )
          v28 = 30.0;
        if ( v28 < -30.0 )
          v28 = -30.0;
        v31 = v28 + *((float *)this + 21);
        *((float *)this + 21) = v31;
        if ( v30 && v10 )
        {
          v47 = *(float *)&Speed;
          v32 = atan2((float)(v10[8] - *((float *)this + 8)), (float)(v10[6] - *((float *)this + 6)));
          v33 = (float)((float)(v32 * 180.0) / 3.1416) - 90.0;
          *((float *)this + 21) = v33;
          v34 = (float)(10430.0 * 0.017453) * (float)((float)(v31 + 90.0) - v33);
          *((float *)this + 739) = -(float)(Mth::_sin[(unsigned __int16)(int)v34] * v47);
          *((float *)this + 740) = Mth::_sin[(unsigned __int16)(int)(float)(v34 + 16384.0)] * v47;
        }
        if ( (float)(v22 - (float)v1) > 0.0 )
          *((_BYTE *)this + 3061) = 1;
        goto LABEL_41;
      }
      Path::next(*((_DWORD *)this + 800));
      if ( Path::isDone(*((Path **)this + 800)) )
        break;
      Path::currentPos((Path *)&v48, *((const Entity **)this + 800), (int)this);
      v21 = v48;
      v22 = v49;
      v23 = v50;
    }
    v41 = (void **)*((_DWORD *)this + 800);
    *((_DWORD *)this + 800) = 0;
    if ( v41 )
    {
      Path::~Path(v41);
      operator delete(v41);
    }
    *((_BYTE *)this + 3061) = 0;
LABEL_41:
    if ( v10 )
      (*(void (__fastcall **)(PathfinderMob *, float *, int, int))(*(_DWORD *)this + 516))(
        this,
        v10,
        1106247680,
        1106247680);
    if ( *((_BYTE *)this + 270) && !PathfinderMob::isPathFinding(this) )
      *((_BYTE *)this + 3061) = 1;
    v35 = (double)Random::genrand_int32((PathfinderMob *)((char *)this + 440)) * 2.32830644e-10;
    if ( v35 < 0.8 )
    {
      if ( v19 | v16 )
        *((_BYTE *)this + 3061) = 1;
    }
  }
  else
  {
    Mob::updateAi(this);
    v42 = (void **)*((_DWORD *)this + 800);
    *((_DWORD *)this + 800) = 0;
    if ( v42 )
    {
      Path::~Path(v42);
      operator delete(v42);
    }
  }
}


// ===== _ZN13PathfinderMobC2ER10TileSource @ 0x26f7b4 =====
// Alternative name is '_ZN13PathfinderMobC1ER10TileSource'
void __fastcall PathfinderMob::PathfinderMob(PathfinderMob *this, TileSource *a2)
{
  Mob::Mob(this, a2);
  *(_DWORD *)this = &off_439298;
  *((_QWORD *)this + 398) = -1;
  *((_BYTE *)this + 3192) = 0;
  *((_DWORD *)this + 799) = 0;
  *((_DWORD *)this + 800) = 0;
}


// ===== _ZN13PathfinderMob22readAdditionalSaveDataEPK11CompoundTag @ 0x271f74 =====
void __fastcall PathfinderMob::readAdditionalSaveData(PathfinderMob *this, const CompoundTag *a2)
{
  __int64 Int64; // r0
  char *v5; // r4
  int *v6; // r2
  unsigned int *v7; // r4
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  const void *v10[2]; // [sp+Ch] [bp-8h] BYREF

  Mob::readAdditionalSaveData(this, a2);
  sub_3AC20C(v10, "AttackID", v9);
  Int64 = CompoundTag::getInt64((int)a2, v10);
  v5 = (char *)v10[0];
  v6 = (int *)((char *)v10[0] - 12);
  *((_QWORD *)this + 398) = Int64;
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


// ===== _ZN13PathfinderMob21addAdditionalSaveDataEP11CompoundTag @ 0x27240c =====
void __fastcall PathfinderMob::addAdditionalSaveData(PathfinderMob *this, CompoundTag *a2)
{
  char *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  const void *v8[2]; // [sp+Ch] [bp-8h] BYREF

  Mob::addAdditionalSaveData(this, a2);
  sub_3AC20C(v8, "AttackID", v7);
  CompoundTag::putInt64((int)a2, v8, *((_DWORD *)this + 796), *((_DWORD *)this + 797));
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


// ===== DATA _ZN13PathfinderMob8MAX_TURNE @ 0x3efe08 =====
// hex: 0000f04164726177000000000000000000000000020000006000000080000000
// ===== DATA _ZTV13PathfinderMob @ 0x439290 =====
// hex: 0000000000000000a5212600e1212600d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV13PathfinderMob_ptr @ 0x482f54 =====
// hex: 909243007027fa006827fa009c27fa009827fa008027fa009427fa009027fa00
