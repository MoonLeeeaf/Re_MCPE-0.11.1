// ===== _ZN9PanicGoalD2Ev @ 0x2dbd68 =====
// Alternative name is '_ZN9PanicGoalD1Ev'
void __fastcall PanicGoal::~PanicGoal(PanicGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN9PanicGoalD0Ev @ 0x2dc028 =====
void __fastcall PanicGoal::~PanicGoal(PanicGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN9PanicGoal5startEv @ 0x2dc21c =====
int __fastcall PanicGoal::start(Mob **this)
{
  int Navigation; // r0

  Navigation = Mob::getNavigation(*(this + 2));
  return (*(int (__fastcall **)(int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)Navigation + 12))(
           Navigation,
           *(this + 4),
           *(this + 5),
           *(this + 6),
           *(this + 3));
}


// ===== _ZN9PanicGoal16canContinueToUseEv @ 0x2dc23c =====
int __fastcall PanicGoal::canContinueToUse(Mob **this)
{
  int Navigation; // r0

  Navigation = Mob::getNavigation(*(this + 2));
  return (*(unsigned __int8 (__fastcall **)(int))(*(_DWORD *)Navigation + 32))(Navigation) ^ 1;
}


// ===== _ZN9PanicGoal6canUseEv @ 0x2ecc3c =====
int __fastcall PanicGoal::canUse(PanicGoal *this)
{
  int result; // r0
  int v2; // r7
  char *v3; // r9
  float v4; // s16
  _DWORD *v5; // r4
  unsigned int v6; // r8
  char v7; // r0
  int v8; // r1
  char v9; // r10
  unsigned int *v10; // r1
  int v11; // r3
  int v12; // r6
  int v13; // r12
  int v14; // r2
  unsigned int v15; // r0
  int *v16; // r5
  int v17; // r5
  _DWORD *v18; // r2
  _DWORD *v19; // r1
  unsigned int v20; // r0
  int v21; // r7
  int v22; // r1
  unsigned int v23; // r2
  unsigned int v24; // r2
  int v25; // r6
  int v26; // r5
  unsigned int v27; // r3
  int v28; // r2
  float (__fastcall *v29)(char *, unsigned int *); // r6
  float v30; // r0
  char *v31; // r3
  int v32; // r2
  int v33; // r3
  _DWORD *v34; // r2
  int v35; // r3
  unsigned int v36; // r1
  _DWORD *v37; // r0
  int v38; // [sp+8h] [bp-54h]
  unsigned int v40; // [sp+28h] [bp-34h] BYREF
  int v41; // [sp+2Ch] [bp-30h]
  unsigned int v42; // [sp+30h] [bp-2Ch]
  unsigned int v43; // [sp+34h] [bp-28h] BYREF
  int v44; // [sp+38h] [bp-24h]
  unsigned int v45; // [sp+3Ch] [bp-20h]
  _DWORD v46[3]; // [sp+40h] [bp-1Ch] BYREF
  int v47; // [sp+4Ch] [bp-10h] BYREF
  int v48; // [sp+50h] [bp-Ch]
  int v49; // [sp+54h] [bp-8h]

  result = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 572))(*((_DWORD *)this + 2));
  if ( result )
  {
    v2 = 10;
    v3 = (char *)*((_DWORD *)this + 2);
    v4 = -99999.0;
    v5 = v3 + 440;
    v38 = 0;
    v40 = 0;
    v41 = 0;
    v42 = 0;
    do
    {
      v6 = Random::genrand_int32((Random *)(v3 + 440));
      v7 = Random::genrand_int32((Random *)(v3 + 440));
      v8 = *((_DWORD *)v3 + 735);
      v9 = v7;
      if ( v8 < 624 )
      {
        v31 = &v3[4 * v8];
        v22 = v8 + 1;
        v23 = *((_DWORD *)v31 + 111);
      }
      else
      {
        if ( v8 == 625 )
        {
          v34 = v3 + 440;
          v35 = 1;
          v36 = 5489;
          *((_DWORD *)v3 + 111) = 5489;
          do
          {
            v37 = v34 + 110;
            ++v34;
            v36 = v35 + 1812433253 * (v36 ^ (v36 >> 30));
            ++v35;
            *(v37 - 108) = v36;
          }
          while ( v35 != 624 );
          *((_DWORD *)v3 + 735) = 624;
        }
        v10 = (unsigned int *)(v3 + 440);
        v11 = 227;
        v12 = *((_DWORD *)v3 + 111);
        v13 = v2;
        v14 = 440;
        do
        {
          v15 = v12 & 0x80000000;
          v16 = (_DWORD *)((char *)v5 + v14 - 432);
          v14 = (char *)++v10 - v3;
          --v11;
          v12 = *v16;
          *v10 = v10[397] ^ ((*v16 & 0x7FFFFFFF | v15) >> 1) ^ Random::genrand_int32(void)::mag01[*v16 & 1 | v15 & 1];
        }
        while ( v11 );
        v17 = *((_DWORD *)v3 + 338);
        v18 = v3 + 440;
        do
        {
          v19 = v18 + 110;
          v20 = v17 & 0x80000000;
          v21 = *(_DWORD *)((char *)v5 + v11 + 4);
          v11 += 4;
          v17 = v18[229];
          ++v18;
          v19[118] = v21 ^ ((v17 & 0x7FFFFFFF | v20) >> 1) ^ Random::genrand_int32(void)::mag01[v17 & 1 | v20 & 1];
        }
        while ( v11 != 1584 );
        v22 = 1;
        v23 = *((_DWORD *)v3 + 111);
        v2 = v13;
        *((_DWORD *)v3 + 734) = *((_DWORD *)v3 + 507)
                              ^ ((v23 & 0x7FFFFFFF | *((_DWORD *)v3 + 734) & 0x80000000) >> 1)
                              ^ Random::genrand_int32(void)::mag01[v23 & 1];
      }
      v24 = v23 ^ (v23 >> 11) ^ ((v23 ^ (v23 >> 11)) << 7) & 0x9D2C5680;
      v44 = (v9 & 7) - 4;
      *((_DWORD *)v3 + 735) = v22;
      v25 = *((_DWORD *)v3 + 7);
      v26 = *((_DWORD *)v3 + 8);
      v43 = v6 % 0xA - 5;
      v27 = ((v24 << 15) & 0xEFC60000 ^ v24 ^ (((v24 << 15) & 0xEFC60000 ^ v24) >> 18)) % 0xA;
      v28 = *((_DWORD *)v3 + 6);
      v48 = v25;
      v45 = v27 - 5;
      v47 = v28;
      v49 = v26;
      TilePos::TilePos((TilePos *)v46, (float *)&v47);
      v29 = *(float (__fastcall **)(char *, unsigned int *))(*(_DWORD *)v3 + 700);
      v44 += v46[1];
      v45 += v46[2];
      v43 += v46[0];
      v30 = v29(v3, &v43);
      if ( v30 > v4 )
      {
        v4 = v30;
        v38 = 1;
        v40 = v43;
        v41 = v44;
        v42 = v45;
      }
      --v2;
    }
    while ( v2 );
    result = v38;
    if ( v38 )
    {
      Vec3::Vec3((float *)&v47, (int *)&v40);
      v32 = v47;
      *((_DWORD *)this + 5) = v48;
      v33 = v49;
      *((_DWORD *)this + 4) = v32;
      *((_DWORD *)this + 6) = v33;
      return 1;
    }
  }
  return result;
}


// ===== _ZN9PanicGoalC1EP13PathfinderMobf @ 0x2f7f78 =====
// Alternative name is '_ZN9PanicGoalC2EP13PathfinderMobf'
void __fastcall PanicGoal::PanicGoal(PanicGoal *this, PathfinderMob *a2, float a3)
{
  Goal::Goal(this, a2);
  *((float *)this + 3) = a3;
  *(_DWORD *)this = &off_4417C0;
  Goal::setRequiredControlFlags((int)this, 1);
}


// ===== DATA _ZTV9PanicGoal @ 0x4417b8 =====
// hex: 000000000000000069bd2d0029c02d003dcc2e003dc22d0071cd15001dc22d00
// ===== DATA _ZTV9PanicGoal_ptr @ 0x483524 =====
// hex: b817440078194400281b4400d81c44005c57fa00f01d4400101e4400801e4400
