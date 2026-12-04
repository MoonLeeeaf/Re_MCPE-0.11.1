// ===== _ZN11FleeSunGoalD2Ev @ 0x20e24c =====
// Alternative name is '_ZN11FleeSunGoalD1Ev'
void __fastcall FleeSunGoal::~FleeSunGoal(FleeSunGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN11FleeSunGoalD0Ev @ 0x20e674 =====
void __fastcall FleeSunGoal::~FleeSunGoal(FleeSunGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN11FleeSunGoal16canContinueToUseEv @ 0x20f218 =====
int __fastcall FleeSunGoal::canContinueToUse(Mob **this)
{
  int Navigation; // r0

  Navigation = Mob::getNavigation(*(this + 2));
  return (*(unsigned __int8 (__fastcall **)(int))(*(_DWORD *)Navigation + 32))(Navigation) ^ 1;
}


// ===== _ZN11FleeSunGoal5startEv @ 0x20f230 =====
int __fastcall FleeSunGoal::start(Mob **this)
{
  int Navigation; // r0

  Navigation = Mob::getNavigation(*(this + 2));
  return (*(int (__fastcall **)(int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)Navigation + 12))(
           Navigation,
           *(this + 3),
           *(this + 4),
           *(this + 5),
           *(this + 6));
}


// ===== _ZN11FleeSunGoalC2EP13PathfinderMobf @ 0x2209b8 =====
// Alternative name is '_ZN11FleeSunGoalC1EP13PathfinderMobf'
Goal *__fastcall FleeSunGoal::FleeSunGoal(Goal *a1, Mob *a2, int a3)
{
  Goal::Goal(a1, a2);
  *((_DWORD *)a1 + 6) = a3;
  *((_DWORD *)a1 + 2) = a2;
  *(_DWORD *)a1 = &off_435658;
  Goal::setRequiredControlFlags((int)a1, 1);
  return a1;
}


// ===== _ZN11FleeSunGoal10getHidePosEP4Vec3 @ 0x2209ec =====
int __fastcall FleeSunGoal::getHidePos(Goal *a1, float *a2)
{
  int v2; // r8
  int v3; // r9
  int v5; // r5
  Random *v6; // r6
  float v7; // s17
  unsigned int v8; // r0
  int v9; // r2
  float v10; // s15
  float v11; // s13
  float v12; // s17
  unsigned int v13; // r0
  int v14; // r2
  float v15; // s15
  float v16; // s13
  float v17; // s17
  unsigned int v18; // r0
  int v19; // r2
  unsigned int v20; // r3
  float v21; // s15
  float v22; // s13
  TileSource *Region; // r0
  float v24; // r1
  float v25; // r2
  int v28[3]; // [sp+8h] [bp-1Ch] BYREF
  float v29[4]; // [sp+14h] [bp-10h] BYREF

  v5 = 10;
  v6 = (Random *)(Goal::getLevel(a1) + 96);
  while ( 1 )
  {
    v7 = *(float *)(*((_DWORD *)a1 + 2) + 24);
    v8 = Random::genrand_int32(v6);
    v9 = -858993459 * v8;
    v10 = (float)(v7 + -10.0) + (float)(v8 % 0x14);
    v11 = (float)(int)v10;
    if ( v10 >= v11 )
      v3 = (int)v10;
    else
      v9 = (int)v10;
    v12 = *(float *)(*((_DWORD *)a1 + 2) + 148) + -3.0;
    if ( v10 < v11 )
      v3 = v9 - 1;
    v13 = Random::genrand_int32(v6);
    v14 = -1431655765 * v13;
    v15 = v12 + (float)(v13 % 6);
    v16 = (float)(int)v15;
    if ( v15 >= v16 )
      v2 = (int)v15;
    else
      v14 = (int)v15;
    v17 = *(float *)(*((_DWORD *)a1 + 2) + 32) + -10.0;
    if ( v15 < v16 )
      v2 = v14 - 1;
    v18 = Random::genrand_int32(v6);
    v28[0] = v3;
    v28[1] = v2;
    v19 = -858993459 * v18;
    v20 = v18 % 0x14;
    v21 = v17 + (float)(v18 % 0x14);
    v22 = (float)(int)v21;
    if ( v21 >= v22 )
      v20 = (int)v21;
    else
      v19 = (int)v21;
    if ( v21 < v22 )
      v20 = v19 - 1;
    v28[2] = v20;
    Region = (TileSource *)Goal::getRegion(a1);
    if ( !TileSource::canSeeSky(Region, (const TilePos *)v28)
      && (*(float (__fastcall **)(_DWORD, int *))(**((_DWORD **)a1 + 2) + 700))(*((_DWORD *)a1 + 2), v28) < 0.0 )
    {
      break;
    }
    if ( !--v5 )
      return v5;
  }
  v5 = 1;
  Vec3::Vec3(v29, v28);
  v24 = v29[1];
  v25 = v29[2];
  *a2 = v29[0];
  a2[1] = v24;
  a2[2] = v25;
  return v5;
}


// ===== _ZN11FleeSunGoal6canUseEv @ 0x220b5c =====
int __fastcall FleeSunGoal::canUse(float **this)
{
  int v1; // r5
  Level *Level; // r0
  int result; // r0
  TileSource *Region; // r0
  int v6; // r1
  int v7; // r2
  float *v8; // r3
  float v9; // s14
  int v10; // s15
  bool v11; // fnf
  float v12; // s14
  float v13; // s13
  int v14; // s12
  int v15; // r3
  float *v16; // [sp+4h] [bp-10h] BYREF
  float *v17; // [sp+8h] [bp-Ch]
  float *v18; // [sp+Ch] [bp-8h]

  Level = (Level *)Goal::getLevel((Goal *)this);
  if ( !Level::isDay(Level) || !(*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 2) + 236))(*(this + 2)) )
    return 0;
  Region = (TileSource *)Goal::getRegion((Goal *)this);
  v8 = *(this + 2);
  v9 = v8[6];
  v10 = (int)v9;
  v11 = v9 < (float)(int)v9;
  v12 = v8[8];
  if ( v11 )
    v7 = v10;
  else
    v6 = v10;
  v13 = (float)(int)v12;
  if ( v11 )
    v6 = v7 - 1;
  if ( v12 < v13 )
    v1 = (int)v12;
  v14 = (int)v8[37];
  v15 = v12 < v13 ? v1 - 1 : (int)v12;
  if ( !TileSource::canSeeSky(Region, v6, v14, v15) )
    return 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  result = FleeSunGoal::getHidePos((Goal *)this, (float *)&v16);
  if ( !result )
    return 0;
  *(this + 3) = v16;
  *(this + 4) = v17;
  *(this + 5) = v18;
  return result;
}


// ===== DATA _ZTV11FleeSunGoal @ 0x435650 =====
// hex: 00000000000000004de2200075e620005d0b220019f2200071cd150031f22000
// ===== DATA _ZTV11FleeSunGoal_ptr @ 0x4826e0 =====
// hex: 5056430090534300485843007858430090594300d8faf900c8faf90034a93d00
