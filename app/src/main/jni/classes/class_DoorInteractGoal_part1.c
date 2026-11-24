// ===== _ZN16DoorInteractGoalD2Ev @ 0x2523c0 =====
// Alternative name is '_ZN16DoorInteractGoalD1Ev'
void __fastcall DoorInteractGoal::~DoorInteractGoal(DoorInteractGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN16DoorInteractGoal16canContinueToUseEv @ 0x2523d8 =====
int __fastcall DoorInteractGoal::canContinueToUse(DoorInteractGoal *this)
{
  return *((unsigned __int8 *)this + 28) ^ 1;
}


// ===== _ZN16DoorInteractGoal5startEv @ 0x2523e0 =====
int __fastcall DoorInteractGoal::start(int this)
{
  float v1; // s11
  int v2; // s10
  int v3; // r3
  float v4; // s14
  float v5; // s13

  v1 = (float)*(int *)(this + 12);
  v2 = *(_DWORD *)(this + 20);
  v3 = *(_DWORD *)(this + 8);
  v4 = *(float *)(v3 + 24);
  v5 = *(float *)(v3 + 32);
  *(_BYTE *)(this + 28) = 0;
  *(float *)(this + 32) = (float)(v1 - v4) + 0.5;
  *(float *)(this + 36) = (float)((float)v2 - v5) + 0.5;
  return this;
}


// ===== _ZN16DoorInteractGoal4tickEv @ 0x25241c =====
int __fastcall DoorInteractGoal::tick(int this)
{
  if ( (float)((float)((float)((float)((float)*(int *)(this + 12) - *(float *)(*(_DWORD *)(this + 8) + 24)) + 0.5)
                     * *(float *)(this + 32))
             + (float)((float)((float)((float)*(int *)(this + 20) - *(float *)(*(_DWORD *)(this + 8) + 32)) + 0.5)
                     * *(float *)(this + 36))) < 0.0 )
    *(_BYTE *)(this + 28) = 1;
  return this;
}


// ===== _ZN16DoorInteractGoalD0Ev @ 0x2529c8 =====
void __fastcall DoorInteractGoal::~DoorInteractGoal(DoorInteractGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN16DoorInteractGoalC2EP3Mob @ 0x26add0 =====
// Alternative name is '_ZN16DoorInteractGoalC1EP3Mob'
void __fastcall DoorInteractGoal::DoorInteractGoal(DoorInteractGoal *this, Mob *a2)
{
  Goal::Goal(this, a2);
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 2) = a2;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 5) = 0;
  *(_DWORD *)this = &off_43A478;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_BYTE *)this + 28) = 0;
}


// ===== _ZN16DoorInteractGoal11getDoorTileEiii @ 0x26ae08 =====
int __fastcall DoorInteractGoal::getDoorTile(DoorInteractGoal *this, int a2, int a3, int a4)
{
  const TilePos *Region; // r0
  int v8; // r2
  _BYTE v10[4]; // [sp+Ch] [bp-4h] BYREF

  Region = (const TilePos *)Goal::getRegion(this);
  TileSource::getTile((TileSource *)v10, Region, a2, a3, a4);
  v8 = *(unsigned __int8 *)(Tile::door_wood + 68);
  if ( v8 == v10[0] )
    return Tile::tiles[v8];
  else
    return 0;
}


// ===== _ZN16DoorInteractGoal6canUseEv @ 0x26ae58 =====
bool __fastcall DoorInteractGoal::canUse(DoorInteractGoal *this)
{
  unsigned __int8 *v2; // r0
  int canOpenDoors; // r8
  PathNavigation *Navigation; // r7
  Path *Path; // r0
  Path *v7; // r6
  int isDone; // r5
  int Index; // r7
  int Size; // r0
  int v11; // r2
  int v12; // r7
  int v13; // r1
  int v14; // r0
  int *v16; // r2
  float *v17; // r0
  int v18; // r1
  int v19; // r3
  int DoorTile; // r0
  float *v21; // r3
  float v22; // s15
  bool v23; // fnf
  float v24; // s15
  int v25; // s14
  bool v26; // fnf
  float v27; // s15
  float v28; // s13
  int v29; // r8

  v2 = (unsigned __int8 *)*((_DWORD *)this + 2);
  canOpenDoors = v2[270];
  if ( !v2[270] )
    return canOpenDoors;
  Navigation = (PathNavigation *)Mob::getNavigation((Mob *)v2);
  Path = (Path *)PathNavigation::getPath(Navigation);
  v7 = Path;
  if ( !Path )
    return 0;
  isDone = Path::isDone(Path);
  if ( isDone )
    return 0;
  canOpenDoors = PathNavigation::canOpenDoors(Navigation);
  if ( !canOpenDoors )
    return 0;
  while ( 1 )
  {
    Index = Path::getIndex(v7);
    Size = Path::getSize(v7);
    v12 = Index + 2;
    v13 = isDone;
    if ( v12 >= Size )
      v12 = Size;
    v14 = (int)v7;
    if ( isDone++ >= v12 )
      break;
    v16 = (int *)Path::get(v7, v13);
    v17 = (float *)*((_DWORD *)this + 2);
    v18 = *v16;
    v19 = v16[2];
    *((_DWORD *)this + 4) = v16[1] + 1;
    *((_DWORD *)this + 3) = v18;
    *((_DWORD *)this + 5) = v19;
    if ( COERCE_FLOAT(Entity::distanceToSqr((Entity *)v17, (float)v18, v17[7], (float)v19)) <= 2.25 )
    {
      DoorTile = DoorInteractGoal::getDoorTile(
                   this,
                   *((_DWORD *)this + 3),
                   *((_DWORD *)this + 4),
                   *((_DWORD *)this + 5));
      *((_DWORD *)this + 6) = DoorTile;
      if ( DoorTile )
        return canOpenDoors;
    }
  }
  v21 = (float *)*((_DWORD *)this + 2);
  v22 = v21[6];
  v23 = v22 < (float)(int)v22;
  if ( v22 >= (float)(int)v22 )
    v13 = (int)v22;
  else
    v14 = (int)v22;
  v24 = v21[7] + 1.0;
  v25 = (int)v24;
  if ( v23 )
    v13 = v14 - 1;
  *((_DWORD *)this + 3) = v13;
  v26 = v24 < (float)v25;
  v27 = v21[8];
  if ( v26 )
    v14 = v25;
  else
    v11 = v25;
  v28 = (float)(int)v27;
  if ( v26 )
    v11 = v14 - 1;
  if ( v27 >= v28 )
    v21 = (float *)(int)v27;
  else
    v14 = (int)v27;
  *((_DWORD *)this + 4) = v11;
  if ( v27 < v28 )
    v21 = (float *)(v14 - 1);
  *((_DWORD *)this + 5) = v21;
  v29 = DoorInteractGoal::getDoorTile(this, v13, v11, (int)v21);
  *((_DWORD *)this + 6) = v29;
  return v29 != 0;
}


// ===== DATA _ZTV16DoorInteractGoal @ 0x43a470 =====
// hex: 0000000000000000c1232500c929250059ae2600d923250071cd1500e1232500
// ===== DATA _ZTV16DoorInteractGoal_ptr @ 0x482fc0 =====
// hex: 70a44300f0a4430010a6430058a64300b809fa00a009fa00e8a6430051722500
