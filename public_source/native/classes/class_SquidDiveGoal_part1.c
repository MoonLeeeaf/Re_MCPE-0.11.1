// ===== _ZN13SquidDiveGoal16canContinueToUseEv @ 0x15c7fc =====
int __fastcall SquidDiveGoal::canContinueToUse(SquidDiveGoal *this)
{
  return (*(int (__fastcall **)(SquidDiveGoal *))(*(_DWORD *)this + 8))(this);
}


// ===== _ZN13SquidDiveGoal4stopEv @ 0x15c808 =====
void __fastcall SquidDiveGoal::stop(SquidDiveGoal *this)
{
  ;
}


// ===== _ZN13SquidDiveGoal4tickEv @ 0x15c80c =====
void __fastcall SquidDiveGoal::tick(SquidDiveGoal *this)
{
  ;
}


// ===== _ZN13SquidDiveGoalD2Ev @ 0x15d304 =====
// Alternative name is '_ZN13SquidDiveGoalD1Ev'
void __fastcall SquidDiveGoal::~SquidDiveGoal(SquidDiveGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN13SquidDiveGoalD0Ev @ 0x15db9c =====
void __fastcall SquidDiveGoal::~SquidDiveGoal(SquidDiveGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN13SquidDiveGoal6canUseEv @ 0x160508 =====
bool __fastcall SquidDiveGoal::canUse(SquidDiveGoal *this)
{
  TileSource *v3; // r0
  int v4; // [sp+0h] [bp-18h] BYREF
  int v5; // [sp+4h] [bp-14h]
  _BYTE v6[12]; // [sp+Ch] [bp-Ch] BYREF

  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 140))(*((_DWORD *)this + 3)) )
    return 0;
  (*(void (__fastcall **)(_BYTE *))(**((_DWORD **)this + 3) + 24))(v6);
  TilePos::TilePos(&v4, v6);
  v3 = *(TileSource **)(*((_DWORD *)this + 3) + 48);
  --v5;
  return TileSource::isSolidBlockingTile(v3, (const TilePos *)&v4) == 0;
}


// ===== _ZN13SquidDiveGoal5startEv @ 0x1666a8 =====
int __fastcall SquidDiveGoal::start(SquidDiveGoal *this)
{
  unsigned int v2; // r0
  int v3; // r6
  int v4; // r3
  float v5; // s14
  float v6; // s11
  bool v7; // zf
  int v8; // r3
  int v9; // r1
  int v10; // r5
  unsigned int *v11; // r0
  int v12; // r2
  unsigned int v13; // r4
  int *v14; // r8
  int v15; // r5
  int v16; // r1
  unsigned int v17; // r4
  int v18; // r0
  int v19; // r8
  int result; // r0
  unsigned int v21; // r3
  int v22; // r1
  float v23; // s12
  float v24; // s12
  float v25; // s14
  float v26; // s14
  float v27; // s11
  float v28; // s12
  float v29; // s14
  int v30; // r0
  unsigned int v31; // r1
  int v32; // r2
  int v33; // r4

  v2 = Random::genrand_int32((Random *)(*((_DWORD *)this + 3) + 440));
  v3 = *((_DWORD *)this + 3);
  v4 = *(_DWORD *)(v3 + 2940);
  v5 = (double)v2 * 2.32830644e-10;
  v6 = v5 - 0.5;
  if ( v4 < 624 )
  {
    result = v4 + 1;
    v21 = *(_DWORD *)(v3 + 4 * v4 + 444);
  }
  else
  {
    v7 = v4 == 625;
    v8 = v3 + 440;
    if ( v7 )
    {
      v30 = v3 + 440;
      v31 = 5489;
      v32 = 1;
      *(_DWORD *)(v3 + 444) = 5489;
      do
      {
        v33 = v30 + 440;
        v30 += 4;
        v31 = v32 + 1812433253 * (v31 ^ (v31 >> 30));
        ++v32;
        *(_DWORD *)(v33 - 432) = v31;
      }
      while ( v32 != 624 );
      *(_DWORD *)(v3 + 2940) = 624;
    }
    v9 = 440;
    v10 = *(_DWORD *)(v3 + 444);
    v11 = (unsigned int *)(v3 + 440);
    v12 = 227;
    do
    {
      v13 = v10 & 0x80000000;
      v14 = (int *)(v9 + v8 - 432);
      v9 = (int)++v11 - v3;
      --v12;
      v10 = *v14;
      *v11 = v11[397] ^ ((*v14 & 0x7FFFFFFF | v13) >> 1) ^ Random::genrand_int32(void)::mag01[*v14 & 1 | v13 & 1];
    }
    while ( v12 );
    v15 = *(_DWORD *)(v3 + 1352);
    v16 = v3 + 440;
    do
    {
      v17 = v15 & 0x80000000;
      v18 = v16 + 440;
      v19 = v8 + v12;
      v12 += 4;
      v16 += 4;
      v15 = *(_DWORD *)(v18 + 476);
      *(_DWORD *)(v18 + 472) = *(_DWORD *)(v19 + 4)
                             ^ ((v15 & 0x7FFFFFFF | v17) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v15 & 1 | v17 & 1];
    }
    while ( v12 != 1584 );
    result = 1;
    v21 = *(_DWORD *)(v3 + 444);
    *(_DWORD *)(v3 + 2936) = *(_DWORD *)(v3 + 2028)
                           ^ ((v21 & 0x7FFFFFFF | *(_DWORD *)(v3 + 2936) & 0x80000000) >> 1)
                           ^ Random::genrand_int32(void)::mag01[v21 & 1];
  }
  v22 = v21 ^ (v21 >> 11);
  *(_DWORD *)(v3 + 2940) = result;
  v23 = (double)((((v22 << 7) & 0x9D2C5680 ^ v22) << 15)
               & 0xEFC60000
               ^ (v22 << 7)
               & 0x9D2C5680
               ^ v22
               ^ (((((v22 << 7) & 0x9D2C5680 ^ v22) << 15) & 0xEFC60000 ^ (v22 << 7) & 0x9D2C5680 ^ v22) >> 18))
      * 2.32830644e-10;
  v24 = v23 - 0.5;
  v25 = sqrt((float)((float)((float)(v6 * v6) + 1.0) + (float)(v24 * v24)));
  if ( v25 < 0.0001 )
  {
    v27 = Vec3::ZERO;
    v29 = flt_F5AE20;
    v28 = flt_F5AE24;
  }
  else
  {
    v26 = 1.0 / v25;
    v27 = v26 * v6;
    v28 = v24 * v26;
    v29 = -v26;
  }
  *(float *)(v3 + 3232) = v27 * 0.025;
  *(float *)(v3 + 3236) = v29 * 0.025;
  *(float *)(v3 + 3240) = v28 * 0.025;
  return result;
}


// ===== DATA _ZTV13SquidDiveGoal @ 0x428698 =====
// hex: 000000000000000005d315009ddb150009051600fdc7150071cd1500a9661600
// ===== DATA _ZTV13SquidDiveGoal_ptr @ 0x4818f4 =====
// hex: 9886420068864200600cfa00e0a73d0024cbf90000ff3e0001ff3e0020cbf900
