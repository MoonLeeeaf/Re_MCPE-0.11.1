// ===== _ZN21EndermanTakeBlockGoalD2Ev @ 0x20e12c =====
// Alternative name is '_ZN21EndermanTakeBlockGoalD1Ev'
void __fastcall EndermanTakeBlockGoal::~EndermanTakeBlockGoal(EndermanTakeBlockGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN21EndermanTakeBlockGoalD0Ev @ 0x20e4f4 =====
void __fastcall EndermanTakeBlockGoal::~EndermanTakeBlockGoal(EndermanTakeBlockGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN21EndermanTakeBlockGoal6canUseEv @ 0x2359f4 =====
bool __fastcall EndermanTakeBlockGoal::canUse(EndermanTakeBlockGoal *this)
{
  _BOOL4 result; // r0
  unsigned int v3; // r0
  _BYTE v4[4]; // [sp+4h] [bp-4h] BYREF

  EnderMan::getCarryingBlock((EnderMan *)v4, *((_DWORD *)this + 3));
  result = 0;
  if ( !v4[0] )
  {
    v3 = Random::genrand_int32((Random *)(*((_DWORD *)this + 3) + 440));
    return v3 == 20 * (v3 / 0x14);
  }
  return result;
}


// ===== _ZN21EndermanTakeBlockGoal4tickEv @ 0x235c30 =====
LevelChunk *__fastcall EndermanTakeBlockGoal::tick(EndermanTakeBlockGoal *this)
{
  int v1; // r6
  int v2; // r7
  int v3; // r8
  int v4; // r3
  const TilePos *v6; // r9
  float v7; // s11
  int v8; // r3
  unsigned int v9; // s9
  int v10; // r0
  float v11; // s16
  Random *v12; // r0
  float v13; // s14
  float v14; // s11
  float v15; // s14
  int v16; // r3
  unsigned int v17; // s9
  int v18; // r0
  float v19; // s14
  float v20; // s16
  int v21; // s15
  bool v22; // fnf
  float v23; // s16
  Random *v24; // r0
  int v25; // r3
  float v26; // s14
  float v27; // s11
  float v28; // s14
  LevelChunk *result; // r0
  unsigned __int8 v30; // r10
  unsigned __int8 *v31; // r11
  unsigned __int8 Data; // r0
  unsigned __int8 v33[4]; // [sp+8h] [bp-Ch] BYREF
  unsigned __int8 v34[8]; // [sp+Ch] [bp-8h] BYREF

  v4 = *((_DWORD *)this + 3);
  v6 = *(const TilePos **)(v4 + 48);
  v7 = *(float *)(v4 + 24) + -2.0;
  v9 = Random::genrand_int32((Random *)(v4 + 440));
  v10 = *((_DWORD *)this + 3);
  v11 = *(float *)(v10 + 28);
  v12 = (Random *)(v10 + 440);
  v13 = (double)v9 * 2.32830644e-10;
  v14 = v7 + (float)(v13 * 4.0);
  v15 = (float)(int)v14;
  if ( v14 >= v15 )
    v3 = (int)v14;
  else
    v8 = (int)v14;
  if ( v14 < v15 )
    v3 = v8 - 1;
  v17 = Random::genrand_int32(v12);
  v18 = *((_DWORD *)this + 3);
  v19 = (double)v17 * 2.32830644e-10;
  v20 = v11 + (float)(v19 * 3.0);
  v21 = (int)v20;
  v22 = v20 < (float)(int)v20;
  v23 = *(float *)(v18 + 32);
  v24 = (Random *)(v18 + 440);
  if ( v22 )
    v16 = v21;
  else
    v2 = v21;
  if ( v22 )
    v2 = v16 - 1;
  v26 = (double)Random::genrand_int32(v24) * 2.32830644e-10;
  v27 = (float)(v23 + -2.0) + (float)(v26 * 4.0);
  v28 = (float)(int)v27;
  if ( v27 >= v28 )
    v1 = (int)v27;
  else
    v25 = (int)v27;
  if ( v27 < v28 )
    v1 = v25 - 1;
  result = TileSource::getTile((TileSource *)v33, v6, v3, v2, v1);
  v30 = v33[0];
  if ( EnderMan::mayTake[v33[0]] )
  {
    v31 = (unsigned __int8 *)*((_DWORD *)this + 3);
    Data = TileSource::getData(v6, v3, v2, v1);
    v34[0] = v30;
    v34[1] = Data;
    EnderMan::setCarryingBlock(v31, v34);
    v34[0] = TileID::AIR;
    return TileSource::setTile(v6, v3, v2, v1, v34, 3);
  }
  return result;
}


// ===== DATA _ZTV21EndermanTakeBlockGoal @ 0x4375a8 =====
// hex: 00000000000000002de12000f5e42000f559230065cd150071cd150075cd1500
// ===== DATA _ZTV21EndermanTakeBlockGoal_ptr @ 0x4827cc =====
// hex: a875430058def90010774300c8b04300a8504300704c4300557a210038c84300
