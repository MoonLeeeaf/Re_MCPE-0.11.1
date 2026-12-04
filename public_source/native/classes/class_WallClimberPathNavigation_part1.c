// ===== _ZN25WallClimberPathNavigation14hasDestinationEv @ 0x2871dc =====
int __fastcall WallClimberPathNavigation::hasDestination(WallClimberPathNavigation *this)
{
  return *((unsigned __int8 *)this + 60);
}


// ===== _ZN25WallClimberPathNavigationD2Ev @ 0x289d94 =====
// Alternative name is '_ZN25WallClimberPathNavigationD1Ev'
void __fastcall WallClimberPathNavigation::~WallClimberPathNavigation(WallClimberPathNavigation *this)
{
  *(_DWORD *)this = &off_43CB08;
  PathNavigation::~PathNavigation(this);
}


// ===== _ZN25WallClimberPathNavigationD0Ev @ 0x289db4 =====
void __fastcall WallClimberPathNavigation::~WallClimberPathNavigation(WallClimberPathNavigation *this)
{
  *(_DWORD *)this = &off_43CB08;
  PathNavigation::~PathNavigation(this);
  operator delete(this);
}


// ===== _ZN25WallClimberPathNavigation6moveToEP3Mobf @ 0x28ac1c =====
int __fastcall WallClimberPathNavigation::moveTo(WallClimberPathNavigation *this, Mob *a2, int a3)
{
  int v6; // r0
  char *v7; // r1
  int v8; // r2
  Path *v9; // r3
  int v10; // r0
  Path *v11; // r4
  int v12; // r5
  Path *v13; // r4
  float v15; // s15
  int v16; // s14
  bool v17; // fnf
  float v18; // s15
  bool v19; // nf
  int v20; // s14
  bool v21; // fnf
  float v22; // s15
  float v23; // s13
  Path *v24; // [sp+0h] [bp-8h] BYREF
  Path *v25; // [sp+4h] [bp-4h] BYREF

  v6 = (*(int (__fastcall **)(Path **, WallClimberPathNavigation *, Mob *))(*(_DWORD *)this + 16))(&v24, this, a2);
  v9 = v24;
  if ( v24 )
  {
    v25 = v24;
    v24 = 0;
    v10 = PathNavigation::moveTo((int)this, &v25, a3);
    v11 = v25;
    v12 = v10;
    if ( v25 )
    {
      Path::~Path((void **)v25);
      operator delete(v11);
    }
    v13 = v24;
    if ( v24 )
    {
      Path::~Path((void **)v24);
      operator delete(v13);
    }
    return v12;
  }
  else
  {
    v15 = *((float *)a2 + 6);
    v16 = (int)v15;
    v17 = v15 < (float)(int)v15;
    v18 = *((float *)a2 + 7);
    v19 = v17;
    if ( v17 )
      v9 = (Path *)v16;
    else
      v6 = v16;
    v20 = (int)v18;
    v21 = v18 < (float)(int)v18;
    v22 = *((float *)a2 + 8);
    *((float *)this + 3) = *(float *)&a3;
    if ( v19 )
      v6 = (int)v9 - 1;
    if ( v21 )
      v9 = (Path *)v20;
    else
      v7 = (char *)v20;
    *((_DWORD *)this + 12) = v6;
    v23 = (float)(int)v22;
    if ( v21 )
      v7 = (char *)v9 - 1;
    if ( v22 >= v23 )
      v8 = (int)v22;
    else
      v9 = (Path *)(int)v22;
    *((_DWORD *)this + 13) = v7;
    if ( v22 < v23 )
      v8 = (int)v9 - 1;
    *((_DWORD *)this + 14) = v8;
    *((_BYTE *)this + 60) = 1;
    return 1;
  }
}


// ===== _ZN25WallClimberPathNavigation10createPathEP3Mob @ 0x2af098 =====
WallClimberPathNavigation *__fastcall WallClimberPathNavigation::createPath(
        WallClimberPathNavigation *this,
        Mob *a2,
        int *a3)
{
  int v3; // r3
  int v7; // r7
  int v8; // r3
  _BYTE v10[12]; // [sp+0h] [bp-1Ch] BYREF
  _DWORD v11[4]; // [sp+Ch] [bp-10h] BYREF

  v3 = *a3;
  *((_BYTE *)a2 + 60) = 1;
  (*(void (__fastcall **)(_BYTE *, int *))(v3 + 24))(v10, a3);
  TilePos::TilePos(v11, v10);
  v7 = v11[1];
  v8 = v11[2];
  *((_DWORD *)a2 + 12) = v11[0];
  *((_DWORD *)a2 + 13) = v7;
  *((_DWORD *)a2 + 14) = v8;
  PathNavigation::createPath(this, a2, *(float *)&a3);
  return this;
}


// ===== _ZN25WallClimberPathNavigation10createPathEfff @ 0x2af0d8 =====
WallClimberPathNavigation *__fastcall WallClimberPathNavigation::createPath(
        WallClimberPathNavigation *this,
        PathNavigation *a2,
        float a3,
        float a4,
        float a5)
{
  int v9; // r6
  int v10; // r5
  _DWORD v12[3]; // [sp+8h] [bp-18h] BYREF
  _DWORD v13[3]; // [sp+14h] [bp-Ch] BYREF

  *((_BYTE *)a2 + 60) = 1;
  *(float *)v12 = a3;
  *(float *)&v12[2] = a5;
  *(float *)&v12[1] = a4;
  TilePos::TilePos(v13, v12);
  v9 = v13[1];
  v10 = v13[2];
  *((_DWORD *)a2 + 12) = v13[0];
  *((_DWORD *)a2 + 13) = v9;
  *((_DWORD *)a2 + 14) = v10;
  PathNavigation::createPath(this, a2, a3, a4, a5);
  return this;
}


// ===== _ZN25WallClimberPathNavigation4tickEv @ 0x2af120 =====
float __fastcall WallClimberPathNavigation::tick(WallClimberPathNavigation *this)
{
  int v1; // r5
  float result; // r0
  float *v4; // r0
  float v5; // s16
  int v6; // r3
  double v7; // d8
  float *v8; // r0
  float v9; // s15
  float v10; // s13
  int v11; // r3
  int MoveControl; // r0
  _DWORD v13[4]; // [sp+Ch] [bp-10h] BYREF

  if ( (*(int (__fastcall **)(WallClimberPathNavigation *))(*(_DWORD *)this + 32))(this) && *((_BYTE *)this + 60) )
  {
    v4 = (float *)*((_DWORD *)this + 1);
    v5 = v4[43];
    result = COERCE_FLOAT(
               ((_DWORD (__fastcall *)(Entity *__hidden, const TilePos *))Entity::distanceSqrToBlockPosCenter)(
                 (Entity *)v4,
                 (WallClimberPathNavigation *)((char *)this + 48)));
    v7 = (float)(v5 * v5);
    if ( v7 <= result )
    {
      v8 = (float *)*((_DWORD *)this + 1);
      v9 = v8[7];
      if ( v9 <= (float)*((int *)this + 13) )
      {
LABEL_15:
        MoveControl = Mob::getMoveControl((Mob *)v8);
        return COERCE_FLOAT(
                 MoveControl::setWantedPosition(
                   MoveControl,
                   (float)*((int *)this + 12) + 0.5,
                   (float)*((int *)this + 13),
                   (float)*((int *)this + 14) + 0.5,
                   *((float *)this + 3)));
      }
      v13[0] = *((_DWORD *)this + 12);
      v10 = (float)(int)v9;
      if ( v9 >= v10 )
        v1 = (int)v9;
      else
        v6 = (int)v9;
      if ( v9 < v10 )
        v1 = v6 - 1;
      v11 = *((_DWORD *)this + 14);
      v13[1] = v1;
      v13[2] = v11;
      result = Entity::distanceSqrToBlockPosCenter((Entity *)v8, (const TilePos *)v13);
      if ( v7 <= result )
      {
        v8 = (float *)*((_DWORD *)this + 1);
        goto LABEL_15;
      }
    }
    *((_BYTE *)this + 60) = 0;
    return result;
  }
  return COERCE_FLOAT(PathNavigation::tick(this));
}


// ===== DATA _ZTV25WallClimberPathNavigation @ 0x43cb00 =====
// hex: 0000000000000000959d2800b59d2800d9f02a0099a0190099f02a001dac2800
// ===== DATA _ZTV25WallClimberPathNavigation_ptr @ 0x483168 =====
// hex: 00cb430020ca4300c8b4430060c0430030b74300e8ce430098b1430038cb4300
