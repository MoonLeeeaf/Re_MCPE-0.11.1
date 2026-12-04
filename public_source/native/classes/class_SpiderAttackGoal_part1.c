// ===== _ZN16SpiderAttackGoalD2Ev @ 0x2b2918 =====
// Alternative name is '_ZN16SpiderAttackGoalD1Ev'
void __fastcall SpiderAttackGoal::~SpiderAttackGoal(SpiderAttackGoal *this)
{
  *(_DWORD *)this = &off_43D228;
  MeleeAttackGoal::~MeleeAttackGoal(this);
}


// ===== _ZN16SpiderAttackGoalD0Ev @ 0x2b2938 =====
void __fastcall SpiderAttackGoal::~SpiderAttackGoal(SpiderAttackGoal *this)
{
  *(_DWORD *)this = &off_43D228;
  MeleeAttackGoal::~MeleeAttackGoal(this);
  operator delete(this);
}


// ===== _ZN16SpiderAttackGoal17getAttackReachSqrEv @ 0x2b4570 =====
float __fastcall SpiderAttackGoal::getAttackReachSqr(SpiderAttackGoal *this)
{
  char v1; // r1
  _DWORD *v3; // r0
  __int64 v4; // r2
  bool v5; // zf
  int *Entity; // r0

  v1 = *((_BYTE *)this + 36);
  if ( v1 )
  {
    Entity = (int *)*((_DWORD *)this + 5);
  }
  else
  {
    v3 = (_DWORD *)*((_DWORD *)this + 8);
    if ( !v3 )
      goto LABEL_10;
    v4 = *((_QWORD *)this + 3);
    v5 = HIDWORD(v4) == -1;
    if ( HIDWORD(v4) == -1 )
      v5 = (_DWORD)v4 == -1;
    if ( v5 )
    {
LABEL_10:
      Entity = (int *)*((_DWORD *)this + 5);
    }
    else
    {
      Entity = Level::getEntity(v3, *((_QWORD *)this + 3), v1);
      *((_DWORD *)this + 5) = Entity;
      if ( !Entity )
      {
        Entity = Level::getEntity(*((_DWORD **)this + 8), *((_QWORD *)this + 3), 0);
        *((_DWORD *)this + 5) = Entity;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  return *((float *)Entity + 43) + 4.0;
}


// ===== _ZN16SpiderAttackGoal16canContinueToUseEv @ 0x2da240 =====
int __fastcall SpiderAttackGoal::canContinueToUse(SpiderAttackGoal *this)
{
  _DWORD *v3; // r0
  int v4; // r3
  bool v5; // zf
  _DWORD *v6; // r3
  int v7; // r1
  int v8; // r6
  unsigned int *v9; // r4
  int v10; // r2
  unsigned int v11; // r5
  int *v12; // r8
  int v13; // r6
  _DWORD *v14; // r1
  unsigned int v15; // r5
  _DWORD *v16; // r4
  char *v17; // r8
  int v18; // r5
  unsigned int v19; // r3
  int v20; // r4
  unsigned int v21; // r3
  _DWORD *v22; // r4
  unsigned int v23; // r1
  int v24; // r2
  _DWORD *v25; // r6

  if ( (*(float (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 2) + 176))(*((_DWORD *)this + 2), 1065353216) < 0.5 )
    return MeleeAttackGoal::canContinueToUse(this);
  v3 = (_DWORD *)*((_DWORD *)this + 2);
  v4 = v3[735];
  if ( v4 < 624 )
  {
    v18 = v4 + 1;
    v19 = v3[v4 + 111];
  }
  else
  {
    v5 = v4 == 625;
    v6 = v3 + 110;
    if ( v5 )
    {
      v22 = v3 + 110;
      v23 = 5489;
      v24 = 1;
      v3[111] = 5489;
      do
      {
        v25 = v22 + 110;
        ++v22;
        v23 = v24 + 1812433253 * (v23 ^ (v23 >> 30));
        ++v24;
        *(v25 - 108) = v23;
      }
      while ( v24 != 624 );
      v3[735] = 624;
    }
    v7 = 440;
    v8 = v3[111];
    v9 = v3 + 110;
    v10 = 227;
    do
    {
      v11 = v8 & 0x80000000;
      v12 = (_DWORD *)((char *)v6 + v7 - 432);
      v7 = (char *)++v9 - (char *)v3;
      --v10;
      v8 = *v12;
      *v9 = v9[397] ^ ((*v12 & 0x7FFFFFFF | v11) >> 1) ^ Random::genrand_int32(void)::mag01[*v12 & 1 | v11 & 1];
    }
    while ( v10 );
    v13 = v3[338];
    v14 = v3 + 110;
    do
    {
      v15 = v13 & 0x80000000;
      v16 = v14 + 110;
      v17 = (char *)v6 + v10;
      v10 += 4;
      ++v14;
      v13 = v16[119];
      v16[118] = *((_DWORD *)v17 + 1)
               ^ ((v13 & 0x7FFFFFFF | v15) >> 1)
               ^ Random::genrand_int32(void)::mag01[v13 & 1 | v15 & 1];
    }
    while ( v10 != 1584 );
    v18 = 1;
    v19 = v3[111];
    v3[734] = v3[507] ^ ((v19 & 0x7FFFFFFF | v3[734] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v19 & 1];
  }
  v20 = v19 ^ (v19 >> 11);
  v3[735] = v18;
  v21 = (((v20 << 7) & 0x9D2C5680 ^ v20) << 15)
      & 0xEFC60000
      ^ (v20 << 7)
      & 0x9D2C5680
      ^ v20
      ^ (((((v20 << 7) & 0x9D2C5680 ^ v20) << 15) & 0xEFC60000 ^ (v20 << 7) & 0x9D2C5680 ^ v20) >> 18);
  if ( v21 % 0x64 )
    return MeleeAttackGoal::canContinueToUse(this);
  (*(void (__fastcall **)(_DWORD *, _DWORD, unsigned int))(*v3 + 592))(v3, 0, 1374389535 * v21);
  return 0;
}


// ===== DATA _ZTV16SpiderAttackGoal @ 0x43d220 =====
// hex: 000000000000000019292b0039292b004196240041a22d0071cd1500b10e2100
// ===== DATA _ZTV16SpiderAttackGoal_ptr @ 0x483334 =====
// hex: 20d24300f8ff4300f8d5430018ef430038d6430098fd430080e24300b0e44300
