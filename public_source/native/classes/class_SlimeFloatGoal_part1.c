// ===== _ZN14SlimeFloatGoalD2Ev @ 0x1c2f24 =====
// Alternative name is '_ZN14SlimeFloatGoalD1Ev'
void __fastcall SlimeFloatGoal::~SlimeFloatGoal(SlimeFloatGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN14SlimeFloatGoalD0Ev @ 0x1c3600 =====
void __fastcall SlimeFloatGoal::~SlimeFloatGoal(SlimeFloatGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN14SlimeFloatGoal6canUseEv @ 0x1c64ec =====
int __fastcall SlimeFloatGoal::canUse(SlimeFloatGoal *this)
{
  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 140))(*((_DWORD *)this + 3)) )
    return 1;
  else
    return (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 148))(*((_DWORD *)this + 3));
}


// ===== _ZN14SlimeFloatGoal4tickEv @ 0x1d1d88 =====
int __fastcall SlimeFloatGoal::tick(SlimeFloatGoal *this)
{
  _DWORD *v2; // r0
  int v3; // r3
  bool v4; // zf
  _DWORD *v5; // r3
  int v6; // r1
  int v7; // r6
  unsigned int *v8; // r4
  int v9; // r2
  unsigned int v10; // r5
  int *v11; // r12
  int v12; // r6
  _DWORD *v13; // r1
  unsigned int v14; // r5
  _DWORD *v15; // r4
  char *v16; // r12
  int v17; // r4
  unsigned int v18; // r3
  int v19; // r1
  float v20; // s14
  JumpControl *JumpControl; // r0
  int result; // r0
  _DWORD *v23; // r4
  unsigned int v24; // r1
  int v25; // r2
  _DWORD *v26; // r5

  v2 = (_DWORD *)*((_DWORD *)this + 3);
  v3 = v2[735];
  if ( v3 < 624 )
  {
    v17 = v3 + 1;
    v18 = v2[v3 + 111];
  }
  else
  {
    v4 = v3 == 625;
    v5 = v2 + 110;
    if ( v4 )
    {
      v23 = v2 + 110;
      v24 = 5489;
      v25 = 1;
      v2[111] = 5489;
      do
      {
        v26 = v23 + 110;
        ++v23;
        v24 = v25 + 1812433253 * (v24 ^ (v24 >> 30));
        ++v25;
        *(v26 - 108) = v24;
      }
      while ( v25 != 624 );
      v2[735] = 624;
    }
    v6 = 440;
    v7 = v2[111];
    v8 = v2 + 110;
    v9 = 227;
    do
    {
      v10 = v7 & 0x80000000;
      v11 = (_DWORD *)((char *)v5 + v6 - 432);
      v6 = (char *)++v8 - (char *)v2;
      --v9;
      v7 = *v11;
      *v8 = v8[397] ^ ((*v11 & 0x7FFFFFFF | v10) >> 1) ^ Random::genrand_int32(void)::mag01[*v11 & 1 | v10 & 1];
    }
    while ( v9 );
    v12 = v2[338];
    v13 = v2 + 110;
    do
    {
      v14 = v12 & 0x80000000;
      v15 = v13 + 110;
      v16 = (char *)v5 + v9;
      v9 += 4;
      ++v13;
      v12 = v15[119];
      v15[118] = *((_DWORD *)v16 + 1)
               ^ ((v12 & 0x7FFFFFFF | v14) >> 1)
               ^ Random::genrand_int32(void)::mag01[v12 & 1 | v14 & 1];
    }
    while ( v9 != 1584 );
    v17 = 1;
    v18 = v2[111];
    v2[734] = v2[507] ^ ((v18 & 0x7FFFFFFF | v2[734] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v18 & 1];
  }
  v19 = v18 ^ (v18 >> 11);
  v2[735] = v17;
  v20 = (double)((((v19 << 7) & 0x9D2C5680 ^ v19) << 15)
               & 0xEFC60000
               ^ (v19 << 7)
               & 0x9D2C5680
               ^ v19
               ^ (((((v19 << 7) & 0x9D2C5680 ^ v19) << 15) & 0xEFC60000 ^ (v19 << 7) & 0x9D2C5680 ^ v19) >> 18))
      * 2.32830644e-10;
  if ( v20 < 0.8 )
  {
    JumpControl = (JumpControl *)Mob::getJumpControl((Mob *)v2);
    JumpControl::jump(JumpControl);
    v2 = (_DWORD *)*((_DWORD *)this + 3);
  }
  result = Mob::getMoveControl((Mob *)v2);
  *(_BYTE *)(result + 24) = 1;
  *(_DWORD *)(result + 20) = 1067030938;
  return result;
}


// ===== DATA _ZTV14SlimeFloatGoal @ 0x4315a8 =====
// hex: 0000000000000000252f1c0001361c00ed641c0065cd150071cd150075cd1500
// ===== DATA _ZTV14SlimeFloatGoal_ptr @ 0x4823b4 =====
// hex: a8154300781543004815430018154300d82c4300a8fa420068ea420064f83e00
