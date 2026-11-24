// ===== _ZN14PathNavigation6isDoneEv @ 0x197abc =====
int __fastcall PathNavigation::isDone(PathNavigation *this)
{
  Path *v1; // r0

  v1 = (Path *)*((_DWORD *)this + 2);
  if ( v1 )
    return Path::isDone(v1);
  else
    return 1;
}


// ===== _ZN14PathNavigation4stopEv @ 0x199e54 =====
void __fastcall PathNavigation::stop(PathNavigation *this)
{
  Path *v1; // r4

  v1 = (Path *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  if ( v1 )
  {
    Path::~Path(v1);
    operator delete(v1);
  }
}


// ===== _ZN14PathNavigationD2Ev @ 0x199e70 =====
// Alternative name is '_ZN14PathNavigationD1Ev'
void __fastcall PathNavigation::~PathNavigation(PathNavigation *this)
{
  Path *v2; // r5

  v2 = (Path *)*((_DWORD *)this + 2);
  *(_DWORD *)this = &off_42ABC0;
  if ( v2 )
  {
    Path::~Path(v2);
    operator delete(v2);
  }
  *((_DWORD *)this + 2) = 0;
}


// ===== _ZN14PathNavigationD0Ev @ 0x199ea0 =====
void __fastcall PathNavigation::~PathNavigation(PathNavigation *this)
{
  PathNavigation::~PathNavigation(this);
  operator delete(this);
}


// ===== _ZN14PathNavigation6moveToEP3Mobf @ 0x19a05c =====
int __fastcall PathNavigation::moveTo(PathNavigation *this, Mob *a2, float a3)
{
  int (__fastcall *v5)(PathNavigation *, Path **, _DWORD); // r6
  int v6; // r0
  Path *v7; // r4
  int v8; // r5
  Path *v10[2]; // [sp+4h] [bp-8h] BYREF

  v5 = *(int (__fastcall **)(PathNavigation *, Path **, _DWORD))(*(_DWORD *)this + 24);
  (*(void (__fastcall **)(Path **, PathNavigation *, Mob *))(*(_DWORD *)this + 16))(v10, this, a2);
  v6 = v5(this, v10, LODWORD(a3));
  v7 = v10[0];
  v8 = v6;
  if ( v10[0] )
  {
    Path::~Path(v10[0]);
    operator delete(v7);
  }
  return v8;
}


// ===== _ZN14PathNavigation6moveToEffff @ 0x19a098 =====
int __fastcall PathNavigation::moveTo(PathNavigation *this, float a2, float a3, float a4, float a5)
{
  int (__fastcall *v6)(PathNavigation *, Path **, _DWORD); // r7
  int v7; // r0
  Path *v8; // r4
  int v9; // r5
  Path *v11; // [sp+Ch] [bp-4h] BYREF

  v6 = *(int (__fastcall **)(PathNavigation *, Path **, _DWORD))(*(_DWORD *)this + 24);
  (*(void (__fastcall **)(Path **, PathNavigation *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 8))(
    &v11,
    this,
    LODWORD(a2),
    LODWORD(a3),
    LODWORD(a4));
  v7 = v6(this, &v11, LODWORD(a5));
  v8 = v11;
  v9 = v7;
  if ( v11 )
  {
    Path::~Path(v11);
    operator delete(v8);
  }
  return v9;
}


// ===== _ZN14PathNavigationC2EP3MobP5Levelf @ 0x1a1f20 =====
// Alternative name is '_ZN14PathNavigationC1EP3MobP5Levelf'
int __fastcall PathNavigation::PathNavigation(int result, int a2, int a3, int a4)
{
  *(_DWORD *)(result + 32) = 0;
  *(_DWORD *)(result + 36) = 0;
  *(_DWORD *)result = &off_42ABC0;
  *(_DWORD *)(result + 40) = 0;
  *(_BYTE *)(result + 44) = 1;
  *(_DWORD *)(result + 12) = 0;
  *(_DWORD *)(result + 8) = 0;
  *(_BYTE *)(result + 20) = 0;
  *(_DWORD *)(result + 24) = 0;
  *(_DWORD *)(result + 28) = 0;
  *(_BYTE *)(result + 45) = 0;
  *(_BYTE *)(result + 46) = 0;
  *(_BYTE *)(result + 47) = 0;
  *(_DWORD *)(result + 4) = a2;
  *(_DWORD *)(result + 16) = a4;
  return result;
}


// ===== _ZN14PathNavigation13setAvoidWaterEb @ 0x1a1f68 =====
int __fastcall PathNavigation::setAvoidWater(int this, bool a2)
{
  *(_BYTE *)(this + 46) = a2;
  return this;
}


// ===== _ZN14PathNavigation13getAvoidWaterEv @ 0x1a1f70 =====
int __fastcall PathNavigation::getAvoidWater(PathNavigation *this)
{
  return *((unsigned __int8 *)this + 46);
}


// ===== _ZN14PathNavigation15setCanOpenDoorsEb @ 0x1a1f78 =====
int __fastcall PathNavigation::setCanOpenDoors(int this, bool a2)
{
  *(_BYTE *)(this + 45) = a2;
  return this;
}


// ===== _ZN14PathNavigation12canPassDoorsEv @ 0x1a1f80 =====
int __fastcall PathNavigation::canPassDoors(PathNavigation *this)
{
  return *((unsigned __int8 *)this + 44);
}


// ===== _ZN14PathNavigation15setCanPassDoorsEb @ 0x1a1f88 =====
int __fastcall PathNavigation::setCanPassDoors(int this, bool a2)
{
  *(_BYTE *)(this + 44) = a2;
  return this;
}


// ===== _ZN14PathNavigation12canOpenDoorsEv @ 0x1a1f90 =====
int __fastcall PathNavigation::canOpenDoors(PathNavigation *this)
{
  return *((unsigned __int8 *)this + 45);
}


// ===== _ZN14PathNavigation11setAvoidSunEb @ 0x1a1f98 =====
int __fastcall PathNavigation::setAvoidSun(int this, bool a2)
{
  *(_BYTE *)(this + 20) = a2;
  return this;
}


// ===== _ZN14PathNavigation8setSpeedEf @ 0x1a1fc4 =====
int __fastcall PathNavigation::setSpeed(int this, float a2)
{
  *(float *)(this + 12) = a2;
  return this;
}


// ===== _ZN14PathNavigation11setCanFloatEb @ 0x1a1fc8 =====
int __fastcall PathNavigation::setCanFloat(int this, bool a2)
{
  *(_BYTE *)(this + 47) = a2;
  return this;
}


// ===== _ZN14PathNavigation7getPathEv @ 0x1a1fd0 =====
int __fastcall PathNavigation::getPath(PathNavigation *this)
{
  return *((_DWORD *)this + 2);
}


// ===== _ZN14PathNavigation11getSurfaceYEv @ 0x1a1fd4 =====
int __fastcall PathNavigation::getSurfaceY(PathNavigation *this)
{
  int v3; // r3
  float v4; // s14
  int v5; // r4
  int v6; // r2
  int v7; // r7
  int v8; // r3
  int v9; // r3
  float v10; // s14
  int v11; // r2
  _BYTE v12[4]; // [sp+8h] [bp-Ch] BYREF
  _BYTE v13[8]; // [sp+Ch] [bp-8h] BYREF

  if ( !(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 1) + 140))(*((_DWORD *)this + 1)) || !*((_BYTE *)this + 47) )
    return (int)(*(float *)(*((_DWORD *)this + 1) + 148) + 0.5);
  v3 = *((_DWORD *)this + 1);
  v4 = *(float *)(v3 + 24);
  v5 = (int)*(float *)(v3 + 148);
  if ( v4 < (float)(int)v4 )
    v6 = (int)v4 - 1;
  else
    v6 = (int)v4;
  v7 = v5 + 17;
  TileSource::getTile((TileSource *)v12, *(_DWORD *)(v3 + 48), v6, v5);
  v8 = v12[0];
  do
  {
    if ( *(unsigned __int8 *)(Tile::water + 68) != v8 && *(unsigned __int8 *)(Tile::calmWater + 68) != v8 )
      return v5;
    v9 = *((_DWORD *)this + 1);
    v10 = *(float *)(v9 + 24);
    ++v5;
    v11 = (int)v10 - 1;
    if ( v10 >= (float)(int)v10 )
      v11 = (int)v10;
    TileSource::getTile((TileSource *)v13, *(_DWORD *)(v9 + 48), v11, v5);
    v8 = v13[0];
    v12[0] = v13[0];
  }
  while ( v5 != v7 );
  return (int)*(float *)(*((_DWORD *)this + 1) + 148);
}


// ===== _ZN14PathNavigation13getTempMobPosEv @ 0x1a212c =====
PathNavigation *__fastcall PathNavigation::getTempMobPos(PathNavigation *this, PathNavigation *a2)
{
  int v3; // r6
  int SurfaceY; // r0
  int v6; // r3
  int v7; // s14

  v3 = *(_DWORD *)(*((_DWORD *)a2 + 1) + 24);
  SurfaceY = PathNavigation::getSurfaceY(a2);
  v6 = *((_DWORD *)a2 + 1);
  *(_DWORD *)this = v3;
  *((_DWORD *)this + 2) = *(_DWORD *)(v6 + 32);
  v7 = SurfaceY;
  *((float *)this + 1) = (float)v7;
  return this;
}


// ===== _ZN14PathNavigation10isInLiquidEv @ 0x1a2154 =====
int __fastcall PathNavigation::isInLiquid(PathNavigation *this)
{
  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 1) + 140))(*((_DWORD *)this + 1)) )
    return 1;
  else
    return (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 1) + 148))(*((_DWORD *)this + 1));
}


// ===== _ZN14PathNavigation13canUpdatePathEv @ 0x1a2174 =====
int __fastcall PathNavigation::canUpdatePath(PathNavigation *this)
{
  if ( *(_BYTE *)(*((_DWORD *)this + 1) + 269) )
    return 1;
  if ( *((_BYTE *)this + 47) )
    return PathNavigation::isInLiquid(this);
  return *((unsigned __int8 *)this + 47);
}


// ===== _ZN14PathNavigation10createPathEfff @ 0x1a2190 =====
PathNavigation *__fastcall PathNavigation::createPath(
        PathNavigation *this,
        PathNavigation *a2,
        float a3,
        float a4,
        float a5)
{
  int v5; // r6
  int canUpdatePath; // r0
  int v11; // r3
  float v12; // s14
  bool v13; // nf
  float v14; // s14
  int v15; // s18

  canUpdatePath = PathNavigation::canUpdatePath(a2);
  if ( canUpdatePath )
  {
    v12 = (float)(int)a3;
    v13 = a3 < v12;
    if ( a3 >= v12 )
      v11 = (int)a3;
    else
      canUpdatePath = (int)a3;
    v14 = (float)(int)a5;
    if ( v13 )
      v11 = canUpdatePath - 1;
    if ( a5 >= v14 )
      canUpdatePath = (int)a5;
    else
      v5 = (int)a5;
    v15 = (int)a4;
    if ( a5 < v14 )
      canUpdatePath = v5 - 1;
    Level::findPath(
      this,
      *(Entity **)(*((_DWORD *)a2 + 1) + 56),
      *((_DWORD *)a2 + 1),
      v11,
      v15,
      *(float *)&canUpdatePath,
      *((_DWORD *)a2 + 4),
      *((_BYTE *)a2 + 44),
      *((_BYTE *)a2 + 45),
      *((_BYTE *)a2 + 46));
    return this;
  }
  else
  {
    *(_DWORD *)this = 0;
    return this;
  }
}


// ===== _ZN14PathNavigation10createPathEP3Mob @ 0x1a223c =====
PathNavigation *__fastcall PathNavigation::createPath(PathNavigation *this, Mob *a2, float a3)
{
  if ( PathNavigation::canUpdatePath(a2) )
    Level::findPath(
      this,
      *(Entity **)(*((_DWORD *)a2 + 1) + 56),
      *((Entity **)a2 + 1),
      a3,
      *((_DWORD *)a2 + 4),
      *((_BYTE *)a2 + 44),
      *((_BYTE *)a2 + 45),
      *((_BYTE *)a2 + 46));
  else
    *(_DWORD *)this = 0;
  return this;
}


// ===== _ZN14PathNavigation15trimPathFromSunEv @ 0x1a228c =====
int __fastcall PathNavigation::trimPathFromSun(PathNavigation *this, int a2, int a3)
{
  int v3; // r4
  int v5; // r3
  float v6; // s14
  float v7; // s10
  TileSource *v8; // r0
  int v9; // s11
  double v10; // d7
  int result; // r0
  int v12; // r4
  const TilePos *v13; // r0

  v5 = *((_DWORD *)this + 1);
  v6 = *(float *)(v5 + 24);
  v7 = *(float *)(v5 + 32);
  v8 = *(TileSource **)(v5 + 48);
  if ( v6 >= (float)(int)v6 )
    a2 = (int)v6;
  else
    a3 = (int)v6;
  v9 = (int)v7;
  if ( v6 < (float)(int)v6 )
    a2 = a3 - 1;
  v10 = *(float *)(v5 + 148) + 0.5;
  if ( v7 >= (float)v9 )
    v5 = (int)v7;
  else
    v3 = (int)v7;
  if ( v7 < (float)v9 )
    v5 = v3 - 1;
  result = TileSource::canSeeSky(v8, a2, (int)v10, v5);
  v12 = result;
  if ( !result )
  {
    while ( 1 )
    {
      result = Path::getSize(*((Path **)this + 2));
      if ( v12 >= result )
        break;
      v13 = (const TilePos *)Path::get(*((Path **)this + 2), v12);
      if ( TileSource::canSeeSky(*(TileSource **)(*((_DWORD *)this + 1) + 48), v13) )
        return Path::setSize(*((Path **)this + 2), v12 - 1);
      ++v12;
    }
  }
  return result;
}


// ===== _ZN14PathNavigation6moveToESt10unique_ptrI4PathSt14default_deleteIS1_EEf @ 0x1a2330 =====
int __fastcall PathNavigation::moveTo(int a1, Path **a2, int a3)
{
  int v6; // r1
  int v7; // r2
  Path *v8; // r3
  Path *v9; // r5
  int v11; // r3
  PathNavigation *v12; // r1
  _DWORD *v13; // r4
  int v14; // r1
  int v15; // r2
  _DWORD v16[4]; // [sp+0h] [bp-10h] BYREF

  if ( !*a2 )
    return 0;
  if ( !Path::sameAs(*a2, *(Path **)(a1 + 8)) )
  {
    v8 = *a2;
    *a2 = 0;
    v9 = *(Path **)(a1 + 8);
    *(_DWORD *)(a1 + 8) = v8;
    if ( v9 )
    {
      Path::~Path(v9);
      operator delete(v9);
    }
  }
  if ( *(_BYTE *)(a1 + 20) )
    PathNavigation::trimPathFromSun((PathNavigation *)a1, v6, v7);
  if ( !Path::getSize(*(Path **)(a1 + 8)) )
    return 0;
  v11 = *(_DWORD *)(a1 + 24);
  v12 = (PathNavigation *)a1;
  *(_DWORD *)(a1 + 12) = a3;
  v13 = (_DWORD *)(a1 + 32);
  *(v13 - 1) = v11;
  PathNavigation::getTempMobPos((PathNavigation *)v16, v12);
  v14 = v16[1];
  v15 = v16[2];
  *v13 = v16[0];
  v13[1] = v14;
  v13[2] = v15;
  return 1;
}


// ===== _ZN14PathNavigation12canWalkAboveEiiiiii4Vec3ff @ 0x1a239c =====
int __fastcall PathNavigation::canWalkAbove(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        float a8,
        int a9,
        float a10,
        float a11,
        float a12)
{
  int v12; // r7
  int v14; // r8
  int v15; // r5
  int v16; // r4
  int result; // r0
  int v19; // [sp+Ch] [bp-18h]
  int v21; // [sp+14h] [bp-10h]
  _BYTE v22[8]; // [sp+1Ch] [bp-8h] BYREF

  v12 = a2;
  v21 = a2 + a5;
  if ( a2 >= a2 + a5 )
    return 1;
  v19 = a3 + a6;
  v14 = a4 + a7;
  while ( a3 >= v19 )
  {
LABEL_13:
    if ( ++v12 == v21 )
      return 1;
  }
  v15 = a3;
  while ( a4 >= v14 )
  {
LABEL_12:
    if ( ++v15 == v19 )
      goto LABEL_13;
  }
  v16 = a4;
  while ( 1 )
  {
    if ( (float)((float)((float)((float)(0.5 - a8) + (float)v12) * a11)
               + (float)((float)((float)(0.5 - a10) + (float)v16) * a12)) >= 0.0 )
    {
      TileSource::getTile((TileSource *)v22, *(_DWORD *)(*(_DWORD *)(a1 + 4) + 48), v12, v15);
      if ( v22[0] )
      {
        result = (*(int (__fastcall **)(_DWORD, _DWORD, int, int, int))(*(_DWORD *)Tile::tiles[v22[0]] + 56))(
                   Tile::tiles[v22[0]],
                   *(_DWORD *)(*(_DWORD *)(a1 + 4) + 48),
                   v12,
                   v15,
                   v16);
        if ( !result )
          return result;
      }
    }
    if ( ++v16 == v14 )
      goto LABEL_12;
  }
}


// ===== _ZN14PathNavigation9canWalkOnEiiiiii4Vec3ff @ 0x1a2494 =====
int __fastcall PathNavigation::canWalkOn(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        float a8,
        int a9,
        float a10,
        float a11,
        float a12)
{
  int v14; // r6
  int v15; // r10
  int v16; // r7
  int v17; // r9
  int v18; // r4
  int v19; // r1
  int v20; // r3
  int v21; // r0
  int v23; // [sp+24h] [bp-18h]
  int canWalkAbove; // [sp+28h] [bp-14h]
  int v25; // [sp+2Ch] [bp-10h]
  _BYTE v26[8]; // [sp+34h] [bp-8h] BYREF

  v14 = a2 - a5 / 2;
  v15 = a4 - a7 / 2;
  canWalkAbove = PathNavigation::canWalkAbove(a1, v14, a3, v15, a5, a6, a7, a8, a9, a10, a11, a12);
  if ( canWalkAbove )
  {
    v25 = v14 + a5;
    if ( v14 < v14 + a5 )
    {
      v16 = a7 + v15;
      v17 = a3 - 1;
      while ( v15 >= v16 )
      {
LABEL_14:
        if ( ++v14 == v25 )
          return canWalkAbove;
      }
      v18 = v15;
      while ( 1 )
      {
        if ( (float)((float)((float)((float)(0.5 - a8) + (float)v14) * a11)
                   + (float)((float)((float)(0.5 - a10) + (float)v18) * a12)) >= 0.0 )
        {
          TileSource::getTile((TileSource *)v26, *(_DWORD *)(*(_DWORD *)(a1 + 4) + 48), v14, v17);
          if ( !v26[0] )
            return 0;
          v19 = Tile::tiles[v26[0]];
          v20 = *(_DWORD *)(v19 + 108);
          if ( v20 == Material::water )
          {
            v23 = *(_DWORD *)(v19 + 108);
            v21 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 4) + 140))(*(_DWORD *)(a1 + 4));
            v20 = v23;
            if ( !v21 )
              return 0;
          }
          if ( v20 == Material::lava )
            return 0;
        }
        if ( ++v18 == v16 )
          goto LABEL_14;
      }
    }
  }
  return canWalkAbove;
}


// ===== _ZN14PathNavigation15canMoveDirectlyE4Vec3S0_iii @ 0x1a25c8 =====
int __fastcall PathNavigation::canMoveDirectly(
        int a1,
        float a2,
        int a3,
        float a4,
        float a5,
        int a6,
        float a7,
        int a8,
        int a9,
        int a10)
{
  float v12; // s20
  int v15; // r11
  float v16; // s11
  float v17; // s14
  int v19; // r7
  float v20; // s14
  float v21; // s24
  float v22; // s20
  int canWalkOn; // r0
  float v24; // s16
  float v25; // s25
  float v26; // s26
  float v27; // s25
  float v28; // s26
  float v29; // s17
  float v30; // s14
  int v31; // r8
  int v32; // r5
  bool v33; // cc
  float v34; // s14
  bool v35; // fzf
  bool v36; // fnf
  float v37; // s16
  int v38; // r7
  int v39; // r5
  float v40; // s17
  bool v41; // nf
  int v42; // r4
  int v43; // [sp+24h] [bp-28h]
  int v44; // [sp+28h] [bp-24h]
  int v45; // [sp+2Ch] [bp-20h]
  int v46; // [sp+30h] [bp-1Ch]
  int v47; // [sp+34h] [bp-18h]
  int v48; // [sp+38h] [bp-14h]

  v12 = a5 - a2;
  v15 = (int)a2;
  v16 = a7 - a4;
  v17 = (float)(v12 * v12) + (float)(v16 * v16);
  if ( (float)(int)a2 > a2 )
    --v15;
  v43 = (int)a4;
  if ( (float)(int)a4 > a4 )
    --v43;
  if ( v17 < 0.000001 )
    return 0;
  v19 = a10 + 2;
  v20 = 1.0 / sqrt(v17);
  v21 = v20 * v16;
  v22 = v20 * v12;
  canWalkOn = PathNavigation::canWalkOn(
                a1,
                v15,
                (int)*(float *)&a3,
                v43,
                a8 + 2,
                a9,
                a10 + 2,
                a2,
                a3,
                a4,
                v22,
                v20 * v16);
  v46 = canWalkOn;
  if ( !canWalkOn )
    return 0;
  v24 = (float)v15 - a2;
  v25 = fabsf(v22);
  v26 = fabsf(v21);
  if ( v22 >= 0.0 )
    v24 = v24 + 1.0;
  v27 = 1.0 / v25;
  v28 = 1.0 / v26;
  v29 = (float)v43 - a4;
  if ( v21 >= 0.0 )
    v29 = v29 + 1.0;
  v30 = (float)(int)a5;
  if ( v22 >= 0.0 )
    v31 = 1;
  else
    v31 = -1;
  if ( v21 >= 0.0 )
    v32 = 1;
  else
    v32 = -1;
  v45 = v32;
  v33 = v30 <= a5;
  if ( v30 <= a5 )
    v47 = (int)a5;
  else
    v19 = (int)a5;
  v34 = (float)(int)a7;
  v35 = v34 == a7;
  v36 = v34 < a7;
  v37 = v24 / v22;
  if ( !v33 )
    v47 = v19 - 1;
  if ( v36 || v35 )
    v48 = (int)a7;
  else
    v32 = (int)a7;
  if ( !v36 && !v35 )
    v48 = v32 - 1;
  v38 = v47 - v15;
  v44 = v48 - v43;
  v39 = v43;
  v40 = v29 / v21;
  while ( v31 * v38 > 0 || v45 * v44 > 0 )
  {
    v41 = v37 < v40;
    if ( v37 < v40 )
    {
      v42 = v47;
      v15 += v31;
    }
    else
    {
      v42 = v45;
    }
    if ( v37 < v40 )
    {
      v38 = v42 - v15;
      v37 = v37 + v27;
    }
    else
    {
      v39 += v42;
      v42 = v48;
    }
    if ( !v41 )
    {
      v44 = v42 - v39;
      v40 = v40 + v28;
    }
    if ( !PathNavigation::canWalkOn(a1, v15, (int)*(float *)&a3, v39, a8, a9, a10, a2, a3, a4, v22, v21) )
      return 0;
  }
  return v46;
}


// ===== _ZN14PathNavigation10updatePathEv @ 0x1a2800 =====
int __fastcall PathNavigation::updatePath(PathNavigation *this)
{
  float v2; // s17
  float v3; // s16
  float v4; // s18
  int Size; // r9
  int Index; // r5
  Path *i; // r0
  bool v8; // cc
  float v9; // s19
  int v10; // r0
  float v11; // s19
  int v12; // r6
  int v13; // r8
  int v14; // r5
  int v15; // r6
  double v16; // r0
  int v17; // r11
  int v18; // s15
  int result; // r0
  int v20; // r10
  int v21; // r3
  float v22; // [sp+18h] [bp+0h] BYREF
  float v23; // [sp+1Ch] [bp+4h]
  float v24; // [sp+20h] [bp+8h]
  float v25; // [sp+24h] [bp+Ch] BYREF
  int v26; // [sp+28h] [bp+10h]
  float v27; // [sp+2Ch] [bp+14h]

  PathNavigation::getTempMobPos((PathNavigation *)&v22, this);
  v2 = v22;
  v3 = v23;
  v4 = v24;
  Size = Path::getSize(*((Path **)this + 2));
  Index = Path::getIndex(*((Path **)this + 2));
  for ( i = (Path *)*((_DWORD *)this + 2); i; ++Index )
  {
    v8 = Path::getSize(i) <= Index;
    i = (Path *)*((_DWORD *)this + 2);
    if ( v8 )
      break;
    if ( *(_DWORD *)(Path::get(i, Index) + 4) != (int)v3 )
    {
      i = (Path *)*((_DWORD *)this + 2);
      Size = Index;
      break;
    }
    i = (Path *)*((_DWORD *)this + 2);
  }
  v9 = *(float *)(*((_DWORD *)this + 1) + 172);
  v10 = Path::getIndex(i);
  v11 = v9 * v9;
  if ( Size > v10 )
  {
    v12 = v10 + 1;
    do
    {
      while ( 1 )
      {
        Path::getPos((Path *)&v25, *((const Entity **)this + 2), *((_DWORD *)this + 1));
        v13 = v12;
        if ( (float)((float)((float)((float)(v27 - v4) * (float)(v27 - v4))
                           + (float)((float)(v25 - v2) * (float)(v25 - v2)))
                   + (float)((float)(*(float *)&v26 - v3) * (float)(*(float *)&v26 - v3))) < v11 )
          break;
        ++v12;
        if ( Size <= v13 )
          goto LABEL_10;
      }
      Path::setIndex(*((Path **)this + 2), v12++);
    }
    while ( Size > v13 );
  }
LABEL_10:
  v14 = *((_DWORD *)this + 1);
  v15 = Size - 1;
  v16 = ceil(*(float *)(v14 + 172));
  v17 = (int)*(float *)(v14 + 176) + 1;
  v18 = (int)v16;
  result = Path::getIndex(*((Path **)this + 2));
  v20 = result - 1;
  if ( Size - 1 != result - 1 )
  {
    while ( 1 )
    {
      Path::getPos((Path *)&v25, *((const Entity **)this + 2), *((_DWORD *)this + 1));
      v22 = v2;
      v23 = v3;
      v24 = v4;
      result = PathNavigation::canMoveDirectly((int)this, v2, SLODWORD(v3), v4, v25, v26, v27, v18, v17, v18);
      if ( result )
        break;
      if ( v20 == --v15 )
        goto LABEL_15;
    }
    result = Path::setIndex(*((Path **)this + 2), v15);
  }
LABEL_15:
  v21 = *((_DWORD *)this + 6);
  if ( v21 - *((_DWORD *)this + 7) > 100 )
  {
    if ( (float)((float)((float)((float)(*((float *)this + 10) - v4) * (float)(*((float *)this + 10) - v4))
                       + (float)((float)(*((float *)this + 8) - v2) * (float)(*((float *)this + 8) - v2)))
               + (float)((float)(*((float *)this + 9) - v3) * (float)(*((float *)this + 9) - v3))) < 2.25 )
    {
      result = (*(int (__fastcall **)(PathNavigation *))(*(_DWORD *)this + 36))(this);
      v21 = *((_DWORD *)this + 6);
    }
    *((_DWORD *)this + 7) = v21;
    *((float *)this + 8) = v2;
    *((float *)this + 9) = v3;
    *((float *)this + 10) = v4;
  }
  return result;
}


// ===== _ZN14PathNavigation4tickEv @ 0x1a29c4 =====
int __fastcall PathNavigation::tick(PathNavigation *this)
{
  int (__fastcall *v1)(PathNavigation *); // r2
  int result; // r0
  MoveControl *MoveControl; // r0
  float v5[3]; // [sp+Ch] [bp-Ch] BYREF

  v1 = *(int (__fastcall **)(PathNavigation *))(*(_DWORD *)this + 32);
  ++*((_DWORD *)this + 6);
  result = v1(this);
  if ( !result )
  {
    if ( PathNavigation::canUpdatePath(this) )
      PathNavigation::updatePath(this);
    result = (*(int (__fastcall **)(PathNavigation *))(*(_DWORD *)this + 32))(this);
    if ( !result )
    {
      Path::currentPos((Path *)v5, *((const Entity **)this + 2));
      MoveControl = (MoveControl *)Mob::getMoveControl(*((Mob **)this + 1));
      return MoveControl::setWantedPosition(MoveControl, v5[0], v5[1], v5[2], *((float *)this + 3));
    }
  }
  return result;
}


// ===== DATA _ZTV14PathNavigation @ 0x42abb8 =====
// hex: 0000000000000000719e1900a19e190091211a0099a019003d221a005da01900
// ===== DATA _ZTV14PathNavigation_ptr @ 0x481cc4 =====
// hex: b8ab4200e8aa420010ab420058b8420058ab420068a44200b8b1420020a54200
