// ===== _ZN13SquidIdleGoal6canUseEv @ 0x15c774 =====
int __fastcall SquidIdleGoal::canUse(SquidIdleGoal *this)
{
  return (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 140))(*((_DWORD *)this + 3));
}


// ===== _ZN13SquidIdleGoal16canContinueToUseEv @ 0x15c784 =====
int __fastcall SquidIdleGoal::canContinueToUse(SquidIdleGoal *this)
{
  return (*(int (__fastcall **)(SquidIdleGoal *))(*(_DWORD *)this + 8))(this);
}


// ===== _ZN13SquidIdleGoal5startEv @ 0x15c790 =====
int __fastcall SquidIdleGoal::start(int this)
{
  *(_DWORD *)(this + 16) = 200;
  return this;
}


// ===== _ZN13SquidIdleGoal4stopEv @ 0x15c798 =====
void __fastcall SquidIdleGoal::stop(SquidIdleGoal *this)
{
  ;
}


// ===== _ZN13SquidIdleGoalD2Ev @ 0x15d2ec =====
// Alternative name is '_ZN13SquidIdleGoalD1Ev'
void __fastcall SquidIdleGoal::~SquidIdleGoal(SquidIdleGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN13SquidIdleGoalD0Ev @ 0x15db7c =====
void __fastcall SquidIdleGoal::~SquidIdleGoal(SquidIdleGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN13SquidIdleGoal4tickEv @ 0x1691a0 =====
unsigned int __fastcall SquidIdleGoal::tick(TileSource ***this)
{
  unsigned int result; // r0
  int v3; // r7
  float v4; // s14
  bool v5; // fzf
  bool v6; // fnf
  int v7; // r3
  int v8; // r4
  unsigned int v9; // r0
  int v10; // r3
  bool v11; // cc
  float v12; // s18
  int v13; // r2
  int v14; // r5
  unsigned int *v15; // r1
  int v16; // r3
  unsigned int v17; // r0
  int *v18; // r12
  int v19; // r0
  int v20; // r2
  unsigned int v21; // r5
  int v22; // r1
  int v23; // r12
  unsigned int v24; // r0
  float v25; // s21
  float v26; // s18
  float v27; // s22
  float v28; // s14
  float v29; // s20
  float *v30; // r3
  float v31; // s15
  float *v32; // r1
  float *v33; // r2
  float *v34; // r3
  float v35; // s16
  float v36; // s13
  float v37; // s14
  unsigned int v38; // r1
  int v39; // r2
  int v40; // r3
  int v41; // r0
  unsigned __int8 v42[8]; // [sp+0h] [bp-10h] BYREF
  float v43; // [sp+8h] [bp-8h] BYREF
  float v44; // [sp+Ch] [bp-4h] BYREF

  result = Squid::getWaterHeights(*(this + 3), v42, &v43, &v44);
  v3 = (int)*(this + 3);
  v4 = *(float *)(v3 + 28);
  v5 = v4 == v44;
  v6 = v4 < v44;
  v7 = (int)*(this + 4) + 1;
  *(this + 4) = (TileSource **)v7;
  if ( !v6 && !v5 && *(float *)(v3 + 3236) > 0.0 || v7 > 200 )
  {
    v8 = v3 + 440;
    *(this + 4) = 0;
    v9 = Random::genrand_int32((Random *)(v3 + 440));
    v10 = *(_DWORD *)(v3 + 2940);
    v11 = v10 < 624;
    if ( v10 < 624 )
      ++v10;
    v12 = (double)v9 * 2.32830644e-10;
    if ( !v11 )
    {
      if ( v10 == 625 )
      {
        v38 = 5489;
        v39 = v3 + 440;
        v40 = 1;
        *(_DWORD *)(v3 + 444) = 5489;
        do
        {
          v41 = v39 + 440;
          v39 += 4;
          v38 = v40 + 1812433253 * (v38 ^ (v38 >> 30));
          ++v40;
          *(_DWORD *)(v41 - 432) = v38;
        }
        while ( v40 != 624 );
        *(_DWORD *)(v3 + 2940) = 624;
      }
      v13 = 440;
      v14 = *(_DWORD *)(v3 + 444);
      v15 = (unsigned int *)(v3 + 440);
      v16 = 227;
      do
      {
        v17 = v14 & 0x80000000;
        v18 = (int *)(v13 + v8 - 432);
        v13 = (int)++v15 - v3;
        --v16;
        v14 = *v18;
        *v15 = v15[397] ^ ((*v18 & 0x7FFFFFFF | v17) >> 1) ^ Random::genrand_int32(void)::mag01[*v18 & 1 | v17 & 1];
      }
      while ( v16 );
      v19 = *(_DWORD *)(v3 + 1352);
      v20 = v3 + 440;
      do
      {
        v21 = v19 & 0x80000000;
        v22 = v20 + 440;
        v23 = v8 + v16;
        v16 += 4;
        v20 += 4;
        v19 = *(_DWORD *)(v22 + 476);
        *(_DWORD *)(v22 + 472) = *(_DWORD *)(v23 + 4)
                               ^ ((v19 & 0x7FFFFFFF | v21) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v19 & 1 | v21 & 1];
      }
      while ( v16 != 1584 );
      v10 = 1;
      *(_DWORD *)(v3 + 2936) = *(_DWORD *)(v3 + 2028)
                             ^ ((*(_DWORD *)(v3 + 444) & 0x7FFFFFFF | *(_DWORD *)(v3 + 2936) & 0x80000000) >> 1)
                             ^ Random::genrand_int32(void)::mag01[*(_DWORD *)(v3 + 444) & 1];
    }
    *(_DWORD *)(v3 + 2940) = v10;
    v24 = Random::genrand_int32((Random *)(v3 + 440));
    v25 = v43;
    v26 = v12 - 0.5;
    v27 = v44 - v43;
    v28 = (double)v24 * 2.32830644e-10;
    v29 = v28 - 0.5;
    result = Random::genrand_int32((Random *)(*(this + 3) + 110));
    v30 = (float *)*(this + 3);
    v31 = v30[7];
    v32 = v30 + 808;
    v33 = v30 + 809;
    v34 = v30 + 810;
    v35 = (double)result * 2.32830644e-10;
    v36 = (float)((float)(v25 - v31) + (float)(v35 * v27)) * 0.1;
    v37 = sqrt((float)((float)((float)(v26 * v26) + (float)(v29 * v29)) + (float)(v36 * v36)));
    if ( v37 > 0.0 )
    {
      v26 = v26 * (float)(0.5 / v37);
      v36 = v36 * (float)(0.5 / v37);
      v29 = v29 * (float)(0.5 / v37);
    }
    *v32 = v26 * 0.05;
    *v33 = v36 * 0.05;
    *v34 = v29 * 0.05;
  }
  return result;
}


// ===== DATA _ZTV13SquidIdleGoal @ 0x4285d8 =====
// hex: 0000000000000000edd215007ddb150075c7150085c7150071cd150091c71500
// ===== DATA _ZTV13SquidIdleGoal_ptr @ 0x4818f0 =====
// hex: d88542009886420068864200600cfa00e0a73d0024cbf90000ff3e0001ff3e00
