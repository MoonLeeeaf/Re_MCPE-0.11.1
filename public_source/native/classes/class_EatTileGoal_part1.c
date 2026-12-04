// ===== _ZN11EatTileGoal4stopEv @ 0x2dbaf0 =====
int __fastcall EatTileGoal::stop(int this)
{
  *(_DWORD *)(this + 12) = 0;
  return this;
}


// ===== _ZN11EatTileGoal16canContinueToUseEv @ 0x2dbaf8 =====
bool __fastcall EatTileGoal::canContinueToUse(EatTileGoal *this)
{
  return *((_DWORD *)this + 3) > 0;
}


// ===== _ZN11EatTileGoal19getEatAnimationTickEv @ 0x2dbb04 =====
int __fastcall EatTileGoal::getEatAnimationTick(EatTileGoal *this)
{
  return *((_DWORD *)this + 3);
}


// ===== _ZN11EatTileGoalD2Ev @ 0x2dbd38 =====
// Alternative name is '_ZN11EatTileGoalD1Ev'
void __fastcall EatTileGoal::~EatTileGoal(EatTileGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN11EatTileGoalD0Ev @ 0x2dbfe8 =====
void __fastcall EatTileGoal::~EatTileGoal(EatTileGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN11EatTileGoal5startEv @ 0x2ddf84 =====
int __fastcall EatTileGoal::start(EatTileGoal *this)
{
  int Level; // r0
  int Navigation; // r0

  *((_DWORD *)this + 3) = 40;
  Level = Goal::getLevel(this);
  Level::broadcastEntityEvent(Level, *((Entity **)this + 2), 10);
  Navigation = Mob::getNavigation(*((Mob **)this + 2));
  return (*(int (__fastcall **)(int))(*(_DWORD *)Navigation + 36))(Navigation);
}


// ===== _ZN11EatTileGoal4tickEv @ 0x2dfe94 =====
TileSource *__fastcall EatTileGoal::tick(TileSource *this)
{
  int v1; // r6
  int v2; // r7
  int v3; // r8
  int v4; // r3
  Goal *v5; // r4
  float *v6; // r0
  float v7; // s14
  int v8; // s15
  bool v9; // fnf
  float v10; // s14
  bool v11; // nf
  int v12; // s15
  bool v13; // fnf
  float v14; // s14
  float v15; // s13
  const TilePos *Region; // r0
  const TilePos *v17; // r0
  TileSource *v18; // r0
  int Level; // r0
  TileSource *v20; // r0
  int v21; // r1
  int v22; // r2
  int v23; // r3
  char v24; // r5
  int v25; // r0
  float v26; // [sp+Ch] [bp-10h] BYREF
  float v27; // [sp+10h] [bp-Ch]
  float v28; // [sp+14h] [bp-8h]

  v4 = *((_DWORD *)this + 3) - 1;
  v5 = this;
  if ( v4 <= 0 )
  {
    *((_DWORD *)this + 3) = 0;
    return this;
  }
  *((_DWORD *)this + 3) = v4;
  if ( v4 == 4 )
  {
    v6 = (float *)*((_DWORD *)this + 2);
    v7 = v6[6];
    v8 = (int)v7;
    v9 = v7 < (float)(int)v7;
    v10 = v6[7];
    v11 = v9;
    if ( v9 )
      v4 = v8;
    else
      v1 = v8;
    v12 = (int)v10;
    v13 = v10 < (float)(int)v10;
    v14 = v6[8];
    if ( v11 )
      v1 = v4 - 1;
    if ( v13 )
      v4 = v12;
    else
      v3 = v12;
    v15 = (float)(int)v14;
    if ( v13 )
      v3 = v4 - 1;
    if ( v14 >= v15 )
      v2 = (int)v14;
    else
      v4 = (int)v14;
    if ( v14 < v15 )
      v2 = v4 - 1;
    Region = (const TilePos *)Goal::getRegion(v5);
    TileSource::getTile((TileSource *)&v26, Region, v1, v3, v2);
    if ( LOBYTE(v26) == *(unsigned __int8 *)(Tile::tallgrass + 68) )
    {
      v18 = (TileSource *)Goal::getRegion(v5);
      if ( TileSource::getData(v18, v1, v3, v2) == 1 )
      {
        Level = Goal::getLevel(v5);
        v26 = (float)v1 + 0.5;
        v27 = (float)v3 + 0.5;
        v28 = (float)v2 + 0.5;
        Level::broadcastLevelEvent(Level, 2001, (int *)&v26, *(unsigned __int8 *)(Tile::tallgrass + 68) + 4096, 0);
        v20 = (TileSource *)Goal::getRegion(v5);
        v21 = v1;
        v22 = v3;
        v23 = v2;
        v24 = TileID::AIR;
LABEL_25:
        LOBYTE(v26) = v24;
        TileSource::setTile(v20, v21, v22, v23, (unsigned __int8 *)&v26, 3);
        return (TileSource *)(*(int (__fastcall **)(_DWORD *))(**((_DWORD **)v5 + 2) + 564))(*((_DWORD **)v5 + 2));
      }
    }
    v17 = (const TilePos *)Goal::getRegion(v5);
    this = TileSource::getTile((TileSource *)&v26, v17, v1, v3 - 1, v2);
    if ( LOBYTE(v26) == *(unsigned __int8 *)(Tile::grass + 68) )
    {
      v25 = Goal::getLevel(v5);
      v26 = (float)v1 + 0.5;
      v27 = (float)v3 + 0.5;
      v28 = (float)v2 + 0.5;
      Level::broadcastLevelEvent(v25, 2001, (int *)&v26, *(unsigned __int8 *)(Tile::grass + 68), 0);
      v20 = (TileSource *)Goal::getRegion(v5);
      v22 = v3 - 1;
      v23 = v2;
      v21 = v1;
      v24 = *(_BYTE *)(Tile::dirt + 68);
      goto LABEL_25;
    }
  }
  return this;
}


// ===== _ZN11EatTileGoal6canUseEv @ 0x2e7370 =====
int __fastcall EatTileGoal::canUse(float **this)
{
  int v2; // r7
  _DWORD *Level; // r8
  int v4; // r0
  int v5; // r3
  unsigned int v6; // r11
  bool v7; // zf
  _DWORD *v8; // r3
  int v9; // r4
  unsigned int *v10; // r5
  int v11; // r9
  int v12; // r2
  char *v13; // lr
  unsigned int v14; // r12
  int v15; // r12
  _DWORD *v16; // r4
  _DWORD *v17; // r5
  int v18; // r1
  unsigned int v19; // lr
  int v20; // r5
  unsigned int v21; // r3
  int v22; // r0
  int v23; // r4
  unsigned int v24; // r2
  unsigned int v25; // r3
  int result; // r0
  float *v27; // r1
  float v28; // s14
  int v29; // s15
  bool v30; // fnf
  float v31; // s14
  bool v32; // nf
  int v33; // s15
  bool v34; // fnf
  float v35; // s14
  float v36; // s13
  const TilePos *Region; // r0
  const TilePos *v38; // r0
  _DWORD *v39; // r4
  unsigned int v40; // r0
  int v41; // r2
  _DWORD *v42; // r5
  char v43[4]; // [sp+14h] [bp-10h] BYREF
  char v44; // [sp+18h] [bp-Ch] BYREF
  unsigned __int8 v45; // [sp+19h] [bp-Bh]

  v2 = (int)&GLOBAL_OFFSET_TABLE_;
  Level = (_DWORD *)Goal::getLevel((Goal *)this);
  v4 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 2) + 544))(*(this + 2));
  v5 = Level[649];
  if ( v4 )
    v6 = 50;
  else
    v6 = 1000;
  if ( v5 < 624 )
  {
    v20 = v5 + 1;
    v21 = Level[v5 + 25];
  }
  else
  {
    v7 = v5 == 625;
    v8 = Level + 24;
    if ( v7 )
    {
      v39 = Level + 24;
      v40 = 5489;
      v41 = 1;
      Level[25] = 5489;
      do
      {
        v42 = v39 + 24;
        ++v39;
        v40 = v41 + 1812433253 * (v40 ^ (v40 >> 30));
        ++v41;
        *(v42 - 22) = v40;
      }
      while ( v41 != 624 );
      Level[649] = 624;
    }
    v9 = 96;
    v10 = Level + 24;
    v11 = Level[25];
    v12 = 227;
    do
    {
      v13 = (char *)v8 + v9;
      v9 = (char *)++v10 - (char *)Level;
      --v12;
      v14 = *((_DWORD *)v13 - 22) & 0x7FFFFFFF | v11 & 0x80000000;
      v11 = *((_DWORD *)v13 - 22);
      *v10 = v10[397] ^ (v14 >> 1) ^ Random::genrand_int32(void)::mag01[v14 & 1];
    }
    while ( v12 );
    v15 = Level[252];
    v16 = Level + 24;
    do
    {
      v17 = v16 + 24;
      v18 = *(_DWORD *)((char *)v8 + v12 + 4);
      v12 += 4;
      v2 = v16[229];
      ++v16;
      v19 = v2 & 0x7FFFFFFF | v15 & 0x80000000;
      v15 = v2;
      v17[204] = v18 ^ (v19 >> 1) ^ Random::genrand_int32(void)::mag01[v19 & 1];
    }
    while ( v12 != 1584 );
    v20 = 1;
    v21 = Level[25];
    Level[648] = Level[421]
               ^ ((v21 & 0x7FFFFFFF | Level[648] & 0x80000000) >> 1)
               ^ Random::genrand_int32(void)::mag01[v21 & 1];
  }
  v22 = v21 ^ (v21 >> 11);
  v23 = v22 << 7;
  Level[649] = v20;
  v24 = (v22 << 7) & 0x9D2C5680 ^ v22;
  v25 = (v24 << 15) & 0xEFC60000;
  result = 0;
  if ( !((v25 ^ v24 ^ ((v25 ^ v24) >> 18)) % v6) )
  {
    v27 = *(this + 2);
    v28 = v27[6];
    v29 = (int)v28;
    v30 = v28 < (float)(int)v28;
    v31 = v27[7];
    v32 = v30;
    if ( v30 )
      v24 = v29;
    else
      v20 = v29;
    v33 = (int)v31;
    v34 = v31 < (float)(int)v31;
    v35 = v27[8];
    if ( v32 )
      v20 = v24 - 1;
    if ( v34 )
      v25 = v33;
    else
      v23 = v33;
    v36 = (float)(int)v35;
    if ( v34 )
      v23 = v25 - 1;
    if ( v35 >= v36 )
      Level = (_DWORD *)(int)v35;
    else
      v2 = (int)v35;
    if ( v35 < v36 )
      Level = (_DWORD *)(v2 - 1);
    Region = (const TilePos *)Goal::getRegion((Goal *)this);
    TileSource::getTileAndData((TileSource *)&v44, Region, v20, v23, (int)Level);
    if ( v44 != *(_BYTE *)(Tile::tallgrass + 68) || (result = v45, v45 != 1) )
    {
      v38 = (const TilePos *)Goal::getRegion((Goal *)this);
      TileSource::getTile((TileSource *)v43, v38, v20, v23 - 1, (int)Level);
      return (unsigned __int8)v43[0] == *(unsigned __int8 *)(Tile::grass + 68);
    }
  }
  return result;
}


// ===== _ZN11EatTileGoalC1EP3Mob @ 0x303424 =====
// Alternative name is '_ZN11EatTileGoalC2EP3Mob'
void __fastcall EatTileGoal::EatTileGoal(EatTileGoal *this, Mob *a2)
{
  Goal::Goal(this, a2);
  *((_DWORD *)this + 2) = a2;
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &off_4423A8;
  Goal::setRequiredControlFlags((int)this, 7);
}


// ===== DATA _ZTV11EatTileGoal @ 0x4423a0 =====
// hex: 000000000000000039bd2d00e9bf2d0071732e00f9ba2d0071cd150085df2d00
// ===== DATA _ZTV11EatTileGoal_ptr @ 0x483568 =====
// hex: a0234400d82344003857fa003457fa003057fa002c57fa002857fa002457fa00
