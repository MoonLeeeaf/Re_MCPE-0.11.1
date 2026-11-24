// ===== _ZN16SpiderTargetGoalD2Ev @ 0x2b07c0 =====
// Alternative name is '_ZN16SpiderTargetGoalD1Ev'
void __fastcall SpiderTargetGoal::~SpiderTargetGoal(SpiderTargetGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN16SpiderTargetGoalD0Ev @ 0x2b0a14 =====
void __fastcall SpiderTargetGoal::~SpiderTargetGoal(SpiderTargetGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN16SpiderTargetGoal6canUseEv @ 0x2d7bcc =====
int __fastcall SpiderTargetGoal::canUse(SpiderTargetGoal *this)
{
  int v2; // r4
  int v4; // r12
  int v5; // r6
  int v6; // r3
  int v7; // r3
  int v8; // r4
  int v9; // r1
  unsigned int *v10; // r5
  int v11; // r2
  unsigned int v12; // r0
  int *v13; // r8
  int v14; // r1
  int v15; // r4
  unsigned int v16; // r0
  int v17; // r5
  int v18; // r8
  int v19; // r3
  unsigned int v20; // r2
  int v21; // r2
  int v22; // r0
  int v23; // r1
  bool v24; // zf
  Mob *v25; // r6
  Entity *v26; // r5
  int v27; // r0
  unsigned int v28; // r1
  int v29; // r2
  int v30; // r4
  Sensing *Sensing; // r0

  if ( (*(float (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 2) + 176))(*((_DWORD *)this + 2), 1065353216) >= 0.5 )
    return 0;
  v4 = *((_DWORD *)this + 7);
  v5 = *((_DWORD *)this + 2);
  if ( v4 > 0 )
  {
    v6 = *(_DWORD *)(v5 + 2940);
    if ( v6 < 624 )
    {
      v21 = v5 + 4 * v6;
      v19 = v6 + 1;
      v20 = *(_DWORD *)(v21 + 444);
    }
    else
    {
      v24 = v6 == 625;
      v7 = v5 + 440;
      if ( v24 )
      {
        v27 = v5 + 440;
        v28 = 5489;
        v29 = 1;
        *(_DWORD *)(v5 + 444) = 5489;
        do
        {
          v30 = v27 + 440;
          v27 += 4;
          v28 = v29 + 1812433253 * (v28 ^ (v28 >> 30));
          ++v29;
          *(_DWORD *)(v30 - 432) = v28;
        }
        while ( v29 != 624 );
        *(_DWORD *)(v5 + 2940) = 624;
      }
      v8 = 440;
      v9 = *(_DWORD *)(v5 + 444);
      v10 = (unsigned int *)(v5 + 440);
      v11 = 227;
      do
      {
        v12 = v9 & 0x80000000;
        v13 = (int *)(v8 + v7 - 432);
        v8 = (int)++v10 - v5;
        --v11;
        v9 = *v13;
        *v10 = v10[397] ^ ((*v13 & 0x7FFFFFFF | v12) >> 1) ^ Random::genrand_int32(void)::mag01[*v13 & 1 | v12 & 1];
      }
      while ( v11 );
      v14 = *(_DWORD *)(v5 + 1352);
      v15 = v5 + 440;
      do
      {
        v16 = v14 & 0x80000000;
        v17 = v15 + 440;
        v18 = v7 + v11;
        v11 += 4;
        v15 += 4;
        v14 = *(_DWORD *)(v17 + 476);
        *(_DWORD *)(v17 + 472) = *(_DWORD *)(v18 + 4)
                               ^ ((v14 & 0x7FFFFFFF | v16) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v14 & 1 | v16 & 1];
      }
      while ( v11 != 1584 );
      v19 = 1;
      v20 = *(_DWORD *)(v5 + 444);
      *(_DWORD *)(v5 + 2936) = *(_DWORD *)(v5 + 2028)
                             ^ ((v20 & 0x7FFFFFFF | *(_DWORD *)(v5 + 2936) & 0x80000000) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v20 & 1];
    }
    v22 = v20 ^ (v20 >> 11);
    *(_DWORD *)(v5 + 2940) = v19;
    if ( (v22
        ^ (v22 << 7)
        & 0x9D2C5680
        ^ ((v22 ^ (v22 << 7) & 0x9D2C5680) << 15)
        & 0xEFC60000
        ^ ((v22 ^ (v22 << 7) & 0x9D2C5680 ^ ((v22 ^ (v22 << 7) & 0x9D2C5680) << 15) & 0xEFC60000) >> 18))
       % v4 )
    {
      return 0;
    }
  }
  v23 = *((_DWORD *)this + 6);
  v24 = v23 == 1;
  if ( v23 != 1 )
    v24 = v23 == 319;
  v26 = v24
      ? (Entity *)Level::getNearestPlayer(*(Level **)(v5 + 56), (Entity *)v5, *((float *)this + 3))
      : (Entity *)TileSource::getNearestEntityOfType(
                    *(TileSource **)(v5 + 48),
                    (Entity *)v5,
                    *(float *)(v5 + 24),
                    *(float *)(v5 + 28),
                    *(float *)(v5 + 32),
                    *((float *)this + 3),
                    *((_DWORD *)this + 6));
  v25 = (Mob *)*((_DWORD *)this + 2);
  if ( !v26 )
    return 0;
  if ( v25 == v26 )
    return 0;
  v2 = (*(int (__fastcall **)(Entity *))(*(_DWORD *)v26 + 232))(v26);
  if ( !v2
    || (*(int (__fastcall **)(Mob *, Entity *))(*(_DWORD *)v25 + 596))(v25, v26)
    || (*(int (__fastcall **)(Entity *))(*(_DWORD *)v26 + 308))(v26) == 319 && *((_BYTE *)v26 + 3196) )
  {
    return 0;
  }
  if ( *((_BYTE *)this + 16) )
  {
    Sensing = (Sensing *)Mob::getSensing(v25);
    if ( !Sensing::canSee(Sensing, v26) )
      return 0;
  }
  *((_DWORD *)this + 5) = v26;
  return v2;
}


// ===== DATA _ZTV16SpiderTargetGoal @ 0x43d258 =====
// hex: 0000000000000000c1072b00150a2b00cd7b2d0091801b0071cd1500755a1900
// ===== DATA _ZTV16SpiderTargetGoal_ptr @ 0x48342c =====
// hex: 58d2430068ea430088fa4300b8f34300adc72d00a027fa004057fa00d8fd3e00
