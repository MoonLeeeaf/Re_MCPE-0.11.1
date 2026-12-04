// ===== _ZN16RandomStrollGoalD2Ev @ 0x15d344 =====
// Alternative name is '_ZN16RandomStrollGoalD1Ev'
void __fastcall RandomStrollGoal::~RandomStrollGoal(RandomStrollGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN16RandomStrollGoalD0Ev @ 0x15dbdc =====
void __fastcall RandomStrollGoal::~RandomStrollGoal(RandomStrollGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN16RandomStrollGoal16canContinueToUseEv @ 0x15f240 =====
int __fastcall RandomStrollGoal::canContinueToUse(Mob **this)
{
  int Navigation; // r0

  Navigation = Mob::getNavigation(*(this + 2));
  return (*(unsigned __int8 (__fastcall **)(int))(*(_DWORD *)Navigation + 32))(Navigation) ^ 1;
}


// ===== _ZN16RandomStrollGoal5startEv @ 0x15f258 =====
int __fastcall RandomStrollGoal::start(Mob **this)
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


// ===== _ZN16RandomStrollGoal6canUseEv @ 0x1676d8 =====
int __fastcall RandomStrollGoal::canUse(RandomStrollGoal *this)
{
  _DWORD *v1; // r9
  int result; // r0
  _DWORD *v3; // r4
  int v4; // r7
  float v5; // s16
  unsigned int v6; // r8
  unsigned int v7; // r0
  int v8; // r1
  unsigned int v9; // r10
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
  int v25; // r2
  int v26; // r3
  int v27; // r6
  float (__fastcall *v28)(_DWORD *, unsigned int *); // r2
  float v29; // r0
  int v30; // r2
  int v31; // r3
  _DWORD *v32; // r3
  _DWORD *v33; // r2
  int v34; // r3
  unsigned int v35; // r1
  _DWORD *v36; // r0
  int v38; // [sp+Ch] [bp-50h]
  unsigned int v39; // [sp+28h] [bp-34h] BYREF
  unsigned int v40; // [sp+2Ch] [bp-30h]
  unsigned int v41; // [sp+30h] [bp-2Ch]
  unsigned int v42; // [sp+34h] [bp-28h] BYREF
  unsigned int v43; // [sp+38h] [bp-24h]
  unsigned int v44; // [sp+3Ch] [bp-20h]
  _DWORD v45[3]; // [sp+40h] [bp-1Ch] BYREF
  int v46; // [sp+4Ch] [bp-10h] BYREF
  int v47; // [sp+50h] [bp-Ch]
  int v48; // [sp+54h] [bp-8h]

  v1 = (_DWORD *)*((_DWORD *)this + 2);
  if ( (int)PathfinderMob::getNoActionTime((PathfinderMob *)v1) > 99
    || Random::genrand_int32((Random *)(v1[14] + 96)) % 0x78 )
  {
    return 0;
  }
  v3 = v1 + 110;
  v4 = 10;
  v5 = -99999.0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  do
  {
    v6 = Random::genrand_int32((Random *)(v1 + 110));
    v7 = Random::genrand_int32((Random *)(v1 + 110));
    v8 = v1[735];
    v9 = v7;
    if ( v8 < 624 )
    {
      v32 = &v1[v8];
      v22 = v8 + 1;
      v23 = v32[111];
    }
    else
    {
      if ( v8 == 625 )
      {
        v33 = v1 + 110;
        v34 = 1;
        v35 = 5489;
        v1[111] = 5489;
        do
        {
          v36 = v33 + 110;
          ++v33;
          v35 = v34 + 1812433253 * (v35 ^ (v35 >> 30));
          ++v34;
          *(v36 - 108) = v35;
        }
        while ( v34 != 624 );
        v1[735] = 624;
      }
      v10 = v1 + 110;
      v11 = 227;
      v12 = v1[111];
      v13 = v4;
      v14 = 440;
      do
      {
        v15 = v12 & 0x80000000;
        v16 = (_DWORD *)((char *)v3 + v14 - 432);
        v14 = (char *)++v10 - (char *)v1;
        --v11;
        v12 = *v16;
        *v10 = v10[397] ^ ((*v16 & 0x7FFFFFFF | v15) >> 1) ^ Random::genrand_int32(void)::mag01[*v16 & 1 | v15 & 1];
      }
      while ( v11 );
      v17 = v1[338];
      v18 = v1 + 110;
      do
      {
        v19 = v18 + 110;
        v20 = v17 & 0x80000000;
        v21 = *(_DWORD *)((char *)v3 + v11 + 4);
        v11 += 4;
        v17 = v18[229];
        ++v18;
        v19[118] = v21 ^ ((v17 & 0x7FFFFFFF | v20) >> 1) ^ Random::genrand_int32(void)::mag01[v17 & 1 | v20 & 1];
      }
      while ( v11 != 1584 );
      v22 = 1;
      v23 = v1[111];
      v4 = v13;
      v1[734] = v1[507] ^ ((v23 & 0x7FFFFFFF | v1[734] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v23 & 1];
    }
    v24 = v23 ^ (v23 >> 11) ^ ((v23 ^ (v23 >> 11)) << 7) & 0x9D2C5680;
    v1[735] = v22;
    v45[1] = v1[7];
    v43 = v9 % 0xE - 7;
    v44 = ((v24 << 15) & 0xEFC60000 ^ v24 ^ (((v24 << 15) & 0xEFC60000 ^ v24) >> 18)) % 0x14 - 10;
    v25 = v1[8];
    v42 = v6 % 0x14 - 10;
    v26 = v1[6];
    v45[2] = v25;
    v45[0] = v26;
    TilePos::TilePos(&v46, v45);
    v27 = *v1;
    v43 += v47;
    v44 += v48;
    v28 = *(float (__fastcall **)(_DWORD *, unsigned int *))(v27 + 700);
    v42 += v46;
    v29 = v28(v1, &v42);
    if ( v29 > v5 )
    {
      v5 = v29;
      v38 = 1;
      v39 = v42;
      v40 = v43;
      v41 = v44;
    }
    --v4;
  }
  while ( v4 );
  result = v38;
  if ( v38 )
  {
    Vec3::Vec3((float *)&v46, (int *)&v39);
    v30 = v46;
    *((_DWORD *)this + 4) = v47;
    v31 = v48;
    *((_DWORD *)this + 3) = v30;
    *((_DWORD *)this + 5) = v31;
    return 1;
  }
  return result;
}


// ===== _ZN16RandomStrollGoalC2EP13PathfinderMobf @ 0x17d264 =====
// Alternative name is '_ZN16RandomStrollGoalC1EP13PathfinderMobf'
Goal *__fastcall RandomStrollGoal::RandomStrollGoal(Goal *a1, Mob *a2, int a3)
{
  Goal::Goal(a1, a2);
  *((_DWORD *)a1 + 6) = a3;
  *(_DWORD *)a1 = &off_429F10;
  Goal::setRequiredControlFlags((int)a1, 3);
  return a1;
}


// ===== DATA _ZTV16RandomStrollGoal @ 0x429f08 =====
// hex: 000000000000000045d31500dddb1500d976160041f2150071cd150059f21500
// ===== DATA _ZTV16RandomStrollGoal_ptr @ 0x481964 =====
// hex: 089f4200e08d4200e87d4200a8814200c8814200e881420008824200f4fcfa00
