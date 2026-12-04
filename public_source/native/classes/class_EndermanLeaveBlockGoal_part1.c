// ===== _ZN22EndermanLeaveBlockGoalD2Ev @ 0x20e114 =====
// Alternative name is '_ZN22EndermanLeaveBlockGoalD1Ev'
void __fastcall EndermanLeaveBlockGoal::~EndermanLeaveBlockGoal(EndermanLeaveBlockGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN22EndermanLeaveBlockGoalD0Ev @ 0x20e4d4 =====
void __fastcall EndermanLeaveBlockGoal::~EndermanLeaveBlockGoal(EndermanLeaveBlockGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN22EndermanLeaveBlockGoal6canUseEv @ 0x2359b0 =====
int __fastcall EndermanLeaveBlockGoal::canUse(EndermanLeaveBlockGoal *this)
{
  int result; // r0
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  EnderMan::getCarryingBlock((EnderMan *)v3, *((_DWORD *)this + 3));
  result = v3[0];
  if ( v3[0] )
    return Random::genrand_int32((Random *)(*((_DWORD *)this + 3) + 440)) % 0x7D0 == 0;
  return result;
}


// ===== _ZN22EndermanLeaveBlockGoal4tickEv @ 0x235aa0 =====
TileSource *__fastcall EndermanLeaveBlockGoal::tick(EndermanLeaveBlockGoal *this)
{
  int v1; // r5
  int v2; // r6
  int v3; // r7
  int v4; // r3
  float v6; // s16
  const TilePos *v7; // r8
  int v8; // r3
  unsigned int v9; // s11
  int v10; // r0
  float v11; // s14
  float v12; // s14
  float v13; // s16
  Random *v14; // r0
  float v15; // s13
  int v16; // r3
  unsigned int v17; // s11
  int v18; // r0
  float v19; // s14
  float v20; // s14
  float v21; // s16
  Random *v22; // r0
  float v23; // s13
  int v24; // r3
  float v25; // s14
  float v26; // s14
  float v27; // s13
  TileSource *result; // r0
  unsigned __int8 *v29; // r0
  _BYTE v30[8]; // [sp+8h] [bp-10h] BYREF
  _BYTE v31[4]; // [sp+10h] [bp-8h] BYREF
  __int16 v32; // [sp+14h] [bp-4h] BYREF

  v4 = *((_DWORD *)this + 3);
  v6 = *(float *)(v4 + 24);
  v7 = *(const TilePos **)(v4 + 48);
  v9 = Random::genrand_int32((Random *)(v4 + 440));
  v10 = *((_DWORD *)this + 3);
  v11 = (double)v9 * 2.32830644e-10;
  v12 = (float)(v6 + -1.0) + (float)(v11 + v11);
  v13 = *(float *)(v10 + 28);
  v14 = (Random *)(v10 + 440);
  v15 = (float)(int)v12;
  if ( v12 >= v15 )
    v3 = (int)v12;
  else
    v8 = (int)v12;
  if ( v12 < v15 )
    v3 = v8 - 1;
  v17 = Random::genrand_int32(v14);
  v18 = *((_DWORD *)this + 3);
  v19 = (double)v17 * 2.32830644e-10;
  v20 = (float)(v19 + v19) + v13;
  v21 = *(float *)(v18 + 32);
  v22 = (Random *)(v18 + 440);
  v23 = (float)(int)v20;
  if ( v20 >= v23 )
    v2 = (int)v20;
  else
    v16 = (int)v20;
  if ( v20 < v23 )
    v2 = v16 - 1;
  v25 = (double)Random::genrand_int32(v22) * 2.32830644e-10;
  v26 = (float)(v21 + -1.0) + (float)(v25 + v25);
  v27 = (float)(int)v26;
  if ( v26 >= v27 )
    v1 = (int)v26;
  else
    v24 = (int)v26;
  if ( v26 < v27 )
    v1 = v24 - 1;
  TileSource::getTile((TileSource *)v31, v7, v3, v2, v1);
  result = TileSource::getTile((TileSource *)v30, v7, v3, v2 - 1, v1);
  if ( !v31[0] && v30[0] )
  {
    if ( Tile::solid[v30[0]] )
    {
      EnderMan::getCarryingBlock((EnderMan *)&v32, *((_DWORD *)this + 3));
      TileSource::setTileAndData(v7, v3, v2, v1, (unsigned __int8 *)&v32, 3);
      v29 = (unsigned __int8 *)*((_DWORD *)this + 3);
      v32 = FullTile::AIR;
      return (TileSource *)EnderMan::setCarryingBlock(v29, (unsigned __int8 *)&v32);
    }
  }
  return result;
}


// ===== DATA _ZTV22EndermanLeaveBlockGoal @ 0x437578 =====
// hex: 000000000000000015e12000d5e42000b159230065cd150071cd150075cd1500
// ===== DATA _ZTV22EndermanLeaveBlockGoal_ptr @ 0x4827c8 =====
// hex: 78754300a875430058def90010774300c8b04300a8504300704c4300557a2100
