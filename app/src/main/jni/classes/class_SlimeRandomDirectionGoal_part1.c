// ===== _ZN24SlimeRandomDirectionGoalD2Ev @ 0x1c2f54 =====
// Alternative name is '_ZN24SlimeRandomDirectionGoalD1Ev'
void __fastcall SlimeRandomDirectionGoal::~SlimeRandomDirectionGoal(SlimeRandomDirectionGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN24SlimeRandomDirectionGoalD0Ev @ 0x1c3640 =====
void __fastcall SlimeRandomDirectionGoal::~SlimeRandomDirectionGoal(SlimeRandomDirectionGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN24SlimeRandomDirectionGoal6canUseEv @ 0x1c6484 =====
int __fastcall SlimeRandomDirectionGoal::canUse(SlimeRandomDirectionGoal *this)
{
  _BYTE *v3; // r0

  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 588))(*((_DWORD *)this + 3)) )
    return 0;
  v3 = (_BYTE *)*((_DWORD *)this + 3);
  if ( v3[269] || (*(int (__fastcall **)(_BYTE *))(*(_DWORD *)v3 + 140))(v3) )
    return 1;
  else
    return (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 148))(*((_DWORD *)this + 3));
}


// ===== _ZN24SlimeRandomDirectionGoal4tickEv @ 0x1d30c8 =====
int __fastcall SlimeRandomDirectionGoal::tick(SlimeRandomDirectionGoal *this)
{
  int v2; // r3
  int result; // r0
  char *v4; // r0
  int v5; // r3
  bool v6; // zf
  Random *v7; // r3
  int v8; // r1
  int v9; // r6
  unsigned int *v10; // r4
  int v11; // r2
  unsigned int v12; // r5
  int *v13; // r12
  int v14; // r6
  _DWORD *v15; // r1
  unsigned int v16; // r5
  _DWORD *v17; // r4
  char *v18; // r12
  int v19; // r6
  unsigned int v20; // r2
  unsigned int v21; // r2
  char *v22; // r2
  _DWORD *v23; // r4
  unsigned int v24; // r1
  int v25; // r2
  _DWORD *v26; // r6

  v2 = *((_DWORD *)this + 5) - 1;
  *((_DWORD *)this + 5) = v2;
  if ( v2 <= 0 )
  {
    v4 = (char *)*((_DWORD *)this + 3);
    v5 = *((_DWORD *)v4 + 735);
    if ( v5 < 624 )
    {
      v22 = &v4[4 * v5];
      v19 = v5 + 1;
      v7 = (Random *)(v4 + 440);
      v20 = *((_DWORD *)v22 + 111);
    }
    else
    {
      v6 = v5 == 625;
      v7 = (Random *)(v4 + 440);
      if ( v6 )
      {
        v23 = v4 + 440;
        v24 = 5489;
        v25 = 1;
        *((_DWORD *)v4 + 111) = 5489;
        do
        {
          v26 = v23 + 110;
          ++v23;
          v24 = v25 + 1812433253 * (v24 ^ (v24 >> 30));
          ++v25;
          *(v26 - 108) = v24;
        }
        while ( v25 != 624 );
        *((_DWORD *)v4 + 735) = 624;
      }
      v8 = 440;
      v9 = *((_DWORD *)v4 + 111);
      v10 = (unsigned int *)(v4 + 440);
      v11 = 227;
      do
      {
        v12 = v9 & 0x80000000;
        v13 = (int *)((char *)v7 + v8 - 432);
        v8 = (char *)++v10 - v4;
        --v11;
        v9 = *v13;
        *v10 = v10[397] ^ ((*v13 & 0x7FFFFFFF | v12) >> 1) ^ Random::genrand_int32(void)::mag01[*v13 & 1 | v12 & 1];
      }
      while ( v11 );
      v14 = *((_DWORD *)v4 + 338);
      v15 = v4 + 440;
      do
      {
        v16 = v14 & 0x80000000;
        v17 = v15 + 110;
        v18 = (char *)v7 + v11;
        v11 += 4;
        ++v15;
        v14 = v17[119];
        v17[118] = *((_DWORD *)v18 + 1)
                 ^ ((v14 & 0x7FFFFFFF | v16) >> 1)
                 ^ Random::genrand_int32(void)::mag01[v14 & 1 | v16 & 1];
      }
      while ( v11 != 1584 );
      v19 = 1;
      v20 = *((_DWORD *)v4 + 111);
      *((_DWORD *)v4 + 734) = *((_DWORD *)v4 + 507)
                            ^ ((v20 & 0x7FFFFFFF | *((_DWORD *)v4 + 734) & 0x80000000) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v20 & 1];
    }
    *((_DWORD *)v4 + 735) = v19;
    v21 = ((((v20 ^ (v20 >> 11)) << 7) & 0x9D2C5680 ^ v20 ^ (v20 >> 11)) << 15)
        & 0xEFC60000
        ^ ((v20 ^ (v20 >> 11)) << 7)
        & 0x9D2C5680
        ^ v20
        ^ (v20 >> 11);
    *((_DWORD *)this + 5) = (v21 ^ (v21 >> 18)) % 0x3C + 40;
    *((float *)this + 4) = (float)(Random::genrand_int32(v7) % 0x168);
  }
  result = Mob::getMoveControl(*((Mob **)this + 3));
  *(_DWORD *)(result + 28) = *((_DWORD *)this + 4);
  *(_BYTE *)(result + 40) = 0;
  return result;
}


// ===== DATA _ZTV24SlimeRandomDirectionGoal @ 0x431548 =====
// hex: 0000000000000000552f1c0041361c0085641c0065cd150071cd150075cd1500
// ===== DATA _ZTV24SlimeRandomDirectionGoal_ptr @ 0x4823bc =====
// hex: 4815430018154300d82c4300a8fa420068ea420064f83e00e81a430058d24200
