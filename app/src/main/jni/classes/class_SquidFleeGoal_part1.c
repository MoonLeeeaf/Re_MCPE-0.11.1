// ===== _ZN13SquidFleeGoal16canContinueToUseEv @ 0x15c79c =====
int __fastcall SquidFleeGoal::canContinueToUse(SquidFleeGoal *this)
{
  return (*(int (__fastcall **)(SquidFleeGoal *))(*(_DWORD *)this + 8))(this);
}


// ===== _ZN13SquidFleeGoal5startEv @ 0x15c7a8 =====
int __fastcall SquidFleeGoal::start(int this)
{
  *(_DWORD *)(this + 16) = 0;
  return this;
}


// ===== _ZN13SquidFleeGoal4stopEv @ 0x15c7b0 =====
void __fastcall SquidFleeGoal::stop(SquidFleeGoal *this)
{
  ;
}


// ===== _ZN13SquidFleeGoalD2Ev @ 0x15d2d4 =====
// Alternative name is '_ZN13SquidFleeGoalD1Ev'
void __fastcall SquidFleeGoal::~SquidFleeGoal(SquidFleeGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN13SquidFleeGoalD0Ev @ 0x15db5c =====
void __fastcall SquidFleeGoal::~SquidFleeGoal(SquidFleeGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN13SquidFleeGoal6canUseEv @ 0x15e64c =====
int __fastcall SquidFleeGoal::canUse(SquidFleeGoal *this)
{
  int v2; // r5
  int result; // r0
  Entity *v4; // r4
  float v5[4]; // [sp+4h] [bp-10h] BYREF

  v2 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 572))(*((_DWORD *)this + 3));
  result = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 140))(*((_DWORD *)this + 3));
  if ( result )
  {
    result = v2;
    if ( v2 )
    {
      v4 = (Entity *)*((_DWORD *)this + 3);
      (*(void (__fastcall **)(float *, int))(*(_DWORD *)v2 + 24))(v5, v2);
      return COERCE_FLOAT(Entity::distanceToSqr(v4, v5[0], v5[1], v5[2])) < 100.0;
    }
  }
  return result;
}


// ===== _ZN13SquidFleeGoal4tickEv @ 0x16cfac =====
int __fastcall SquidFleeGoal::tick(SquidFleeGoal *this)
{
  int *v2; // r0
  int v3; // r2
  float *v4; // r0
  int v5; // r3
  float v6; // s11
  float v7; // s13
  float v8; // s14
  float v9; // s15
  int result; // r0
  float v11; // s11
  float v12; // s13
  float v13; // s12
  float v14; // s14
  float v15; // s15
  float *v16; // r3
  float v17; // s13
  _DWORD *v18; // r3
  int v19; // r1
  int v20; // r2
  int v21; // r3
  unsigned __int8 v22; // [sp+Fh] [bp-21h] BYREF
  float v23; // [sp+10h] [bp-20h] BYREF
  float v24; // [sp+14h] [bp-1Ch] BYREF
  float v25; // [sp+18h] [bp-18h] BYREF
  float v26; // [sp+1Ch] [bp-14h]
  float v27; // [sp+20h] [bp-10h]
  _DWORD v28[3]; // [sp+24h] [bp-Ch] BYREF

  v2 = (int *)*((_DWORD *)this + 3);
  v3 = *v2;
  ++*((_DWORD *)this + 4);
  v4 = (float *)(*(int (__fastcall **)(int *))(v3 + 572))(v2);
  v5 = *((_DWORD *)this + 3);
  v6 = *(float *)(v5 + 32);
  v7 = *(float *)(v5 + 24);
  v8 = v4[8];
  v9 = v4[6];
  v26 = *(float *)(v5 + 28) - v4[7];
  v27 = v6 - v8;
  v25 = v7 - v9;
  Squid::getWaterHeights((TileSource **)v5, &v22, &v23, &v24);
  result = Squid::checkForSteeringCollision(*((_DWORD **)this + 3), &v25, 3.0, &v25);
  if ( result )
    goto LABEL_9;
  v11 = v25;
  v12 = v26;
  v13 = v27;
  v14 = sqrt((float)((float)((float)(v11 * v11) + (float)(v12 * v12)) + (float)(v13 * v13)));
  if ( v14 > 0.0 )
  {
    v11 = v25 * (float)(1.0 / v14);
    v12 = v26 * (float)(1.0 / v14);
    v25 = v11;
    v13 = v27 * (float)(1.0 / v14);
    v26 = v12;
    v27 = v13;
    if ( v14 <= 5.0 )
    {
      v15 = 3.0;
LABEL_5:
      v11 = v11 * v15;
      v12 = v12 * v15;
      v25 = v11;
      v13 = v13 * v15;
      v26 = v12;
      v27 = v13;
      goto LABEL_6;
    }
    v15 = (float)((float)(5.0 - v14) * 0.2) + 3.0;
    if ( v15 > 0.0 )
      goto LABEL_5;
  }
LABEL_6:
  v16 = (float *)*((_DWORD *)this + 3);
  if ( v16[7] <= v24 || v12 <= 0.0 )
  {
    v17 = v12 * 0.05;
  }
  else
  {
    v17 = 0.0;
    v26 = 0.0;
  }
  v16[808] = v11 * 0.05;
  v16[809] = v17;
  v16[810] = v13 * 0.05;
LABEL_9:
  if ( *((_DWORD *)this + 4) % 10 == 5 )
  {
    v18 = (_DWORD *)*((_DWORD *)this + 3);
    v19 = v18[8];
    v28[1] = v18[7];
    v20 = v18[6];
    v21 = v18[12];
    v28[2] = v19;
    v28[0] = v20;
    return Level::addParticle(*(_DWORD *)(v21 + 12), 1, v28, &Vec3::ZERO, 0);
  }
  return result;
}


// ===== DATA _ZTV13SquidFleeGoal @ 0x428608 =====
// hex: 0000000000000000d5d215005ddb15004de615009dc7150071cd1500a9c71500
// ===== DATA _ZTV13SquidFleeGoal_ptr @ 0x4818ec =====
// hex: 08864200d88542009886420068864200600cfa00e0a73d0024cbf90000ff3e00
