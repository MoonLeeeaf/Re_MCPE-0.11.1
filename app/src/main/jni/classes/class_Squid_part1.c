// ===== _ZN5Squid12getMaxHealthEv @ 0x15c81c =====
int __fastcall Squid::getMaxHealth(Squid *this)
{
  return 10;
}


// ===== _ZN5Squid15getAmbientSoundEv @ 0x15c820 =====
void *__fastcall Squid::getAmbientSound(Squid *this)
{
  return &byte_3DA938;
}


// ===== _ZN5Squid14getSoundVolumeEv @ 0x15c82c =====
int __fastcall Squid::getSoundVolume(Squid *this)
{
  return 1053609165;
}


// ===== _ZN5Squid12getDeathLootEv @ 0x15c838 =====
int __fastcall Squid::getDeathLoot(Squid *this)
{
  return *(__int16 *)(Item::dye_powder + 18);
}


// ===== _ZN5Squid6travelEff @ 0x15c850 =====
int __fastcall Squid::travel(Squid *this, float a2, float a3)
{
  return (*(int (__fastcall **)(Squid *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
           this,
           *((_DWORD *)this + 18),
           *((_DWORD *)this + 19),
           *((_DWORD *)this + 20));
}


// ===== _ZN5Squid12getHurtSoundEv @ 0x15e568 =====
Squid *__fastcall Squid::getHurtSound(Squid *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, &byte_3DA938, v3);
  return this;
}


// ===== _ZN5Squid13getDeathSoundEv @ 0x15e584 =====
Squid *__fastcall Squid::getDeathSound(Squid *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, &byte_3DA938, v3);
  return this;
}


// ===== _ZN5SquidD2Ev @ 0x15e6a4 =====
// Alternative name is '_ZN5SquidD1Ev'
void __fastcall Squid::~Squid(Squid *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN5SquidD0Ev @ 0x15e6c4 =====
void __fastcall Squid::~Squid(Squid *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN5Squid10normalTickEv @ 0x15e73c =====
// attributes: thunk
int __fastcall Squid::normalTick(Squid *this)
{
  return WaterAnimal::normalTick(this);
}


// ===== _ZN5Squid8canSpawnEv @ 0x160030 =====
int __fastcall Squid::canSpawn(Squid *this)
{
  float v1; // s16

  v1 = *((float *)this + 7);
  if ( v1 <= 45.0 || v1 >= (float)(int)Level::getSeaLevel(*(Level **)(*((_DWORD *)this + 12) + 12)) )
    return 0;
  else
    return WaterAnimal::canSpawn(this);
}


// ===== _ZN5Squid13dropDeathLootEv @ 0x165fa0 =====
int __fastcall Squid::dropDeathLoot(Squid *this)
{
  int v1; // r3
  bool v3; // zf
  char *v4; // r3
  int v5; // r1
  int v6; // r5
  char *v7; // r4
  int v8; // r2
  unsigned int v9; // r0
  char *v10; // r12
  int v11; // r0
  char *v12; // r1
  unsigned int v13; // r5
  char *v14; // r4
  char *v15; // r12
  int v16; // r4
  unsigned int v17; // r3
  signed int v18; // r4
  unsigned int v19; // r3
  signed int v20; // r8
  int (__fastcall *v21)(Squid *, _BYTE *, _DWORD); // r7
  int result; // r0
  char *v23; // r0
  unsigned int v24; // r1
  int v25; // r2
  char *v26; // r4
  _BYTE v27[20]; // [sp+0h] [bp-14h] BYREF

  v1 = *((_DWORD *)this + 735);
  if ( v1 < 624 )
  {
    v16 = v1 + 1;
    v17 = *((_DWORD *)this + v1 + 111);
  }
  else
  {
    v3 = v1 == 625;
    v4 = (char *)this + 440;
    if ( v3 )
    {
      v23 = (char *)this + 440;
      v24 = 5489;
      v25 = 1;
      *((_DWORD *)this + 111) = 5489;
      do
      {
        v26 = &v4[v23 - (char *)this];
        v23 += 4;
        v24 = v25 + 1812433253 * (v24 ^ (v24 >> 30));
        ++v25;
        *((_DWORD *)v26 - 108) = v24;
      }
      while ( v25 != 624 );
      *((_DWORD *)this + 735) = 624;
    }
    v5 = v4 - (char *)this;
    v6 = *((_DWORD *)this + 111);
    v7 = v4;
    v8 = 227;
    do
    {
      v9 = v6 & 0x80000000;
      v10 = &v4[v5 - 432];
      v7 += 4;
      v5 = v7 - (char *)this;
      --v8;
      v6 = *(_DWORD *)v10;
      *(_DWORD *)&v4[v7 - (char *)this - 440] = *(_DWORD *)&v4[v7 - (char *)this + 1148]
                                              ^ ((*(_DWORD *)v10 & 0x7FFFFFFF | v9) >> 1)
                                              ^ Random::genrand_int32(void)::mag01[*(_DWORD *)v10 & 1 | v9 & 1];
    }
    while ( v8 );
    v11 = *((_DWORD *)this + 338);
    v12 = v4;
    do
    {
      v13 = v11 & 0x80000000;
      v14 = &v4[v12 - (char *)this];
      v15 = &v4[v8];
      v8 += 4;
      v12 += 4;
      v11 = *((_DWORD *)v14 + 119);
      *((_DWORD *)v14 + 118) = *((_DWORD *)v15 + 1)
                             ^ ((v11 & 0x7FFFFFFF | v13) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v11 & 1 | v13 & 1];
    }
    while ( v8 != 1584 );
    v16 = 1;
    v17 = *((_DWORD *)this + 111);
    *((_DWORD *)this + 734) = *((_DWORD *)this + 507)
                            ^ ((v17 & 0x7FFFFFFF | *((_DWORD *)this + 734) & 0x80000000) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v17 & 1];
  }
  *((_DWORD *)this + 735) = v16;
  v18 = 0;
  v19 = ((((v17 ^ (v17 >> 11)) << 7) & 0x9D2C5680 ^ v17 ^ (v17 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v17 ^ (v17 >> 11)) << 7)
      & 0x9D2C5680
      ^ v17
      ^ (v17 >> 11);
  v20 = (v19 ^ (v19 >> 18)) % 3;
  do
  {
    ++v18;
    v21 = *(int (__fastcall **)(Squid *, _BYTE *, _DWORD))(*(_DWORD *)this + 280);
    ItemInstance::ItemInstance((ItemInstance *)v27, (const Item *)Item::dye_powder, 1, 0);
    result = v21(this, v27, 0);
  }
  while ( v18 <= v20 );
  return result;
}


// ===== _ZN5Squid13_randomInkDirEv @ 0x168828 =====
Squid *__fastcall Squid::_randomInkDir(Squid *this, float a2)
{
  int v4; // r4
  float v5; // s18
  float v6; // s19
  float v7; // s20
  unsigned int v8; // r0
  int v9; // r3
  float v10; // s14
  float v11; // s18
  int v12; // r2
  int v13; // r0
  unsigned int *v14; // r5
  int v15; // r3
  unsigned int v16; // r1
  int *v17; // r12
  int v18; // r0
  int v19; // r2
  unsigned int v20; // r1
  int v21; // r5
  int v22; // r12
  int v23; // r0
  unsigned int v24; // r3
  unsigned int v25; // r3
  float v26; // s14
  float v27; // s19
  float v28; // s16
  float v29; // s13
  float v30; // s14
  float v32; // s14
  float v33; // r1
  float v34; // r2
  unsigned int v35; // r1
  int v36; // r2
  int v37; // r3
  int v38; // r0
  float v39[4]; // [sp+4h] [bp-10h] BYREF

  Entity::getViewVector((Entity *)v39, a2);
  v4 = LODWORD(a2) + 440;
  v5 = -(float)(v39[0] * 0.25);
  v6 = -(float)(v39[1] * 0.25);
  v7 = -(float)(v39[2] * 0.25);
  v8 = Random::genrand_int32((Random *)(LODWORD(a2) + 440));
  v9 = *(_DWORD *)(LODWORD(a2) + 2940);
  v10 = (double)v8 * 2.32830644e-10;
  v11 = (float)(v5 - *(float *)(LODWORD(a2) + 172))
      + (float)((float)(*(float *)(LODWORD(a2) + 172) + *(float *)(LODWORD(a2) + 172)) * v10);
  if ( v9 < 624 )
  {
    v23 = v9 + 1;
    v24 = *(_DWORD *)(LODWORD(a2) + 4 * v9 + 444);
  }
  else
  {
    if ( v9 == 625 )
    {
      v35 = 5489;
      v36 = LODWORD(a2) + 440;
      v37 = 1;
      *(_DWORD *)(LODWORD(a2) + 444) = 5489;
      do
      {
        v38 = v36 + 440;
        v36 += 4;
        v35 = v37 + 1812433253 * (v35 ^ (v35 >> 30));
        ++v37;
        *(_DWORD *)(v38 - 432) = v35;
      }
      while ( v37 != 624 );
      *(_DWORD *)(LODWORD(a2) + 2940) = 624;
    }
    v12 = 440;
    v13 = *(_DWORD *)(LODWORD(a2) + 444);
    v14 = (unsigned int *)(LODWORD(a2) + 440);
    v15 = 227;
    do
    {
      v16 = v13 & 0x80000000;
      v17 = (int *)(v12 + v4 - 432);
      v12 = (int)++v14 - LODWORD(a2);
      --v15;
      v13 = *v17;
      *v14 = v14[397] ^ ((*v17 & 0x7FFFFFFF | v16) >> 1) ^ Random::genrand_int32(void)::mag01[*v17 & 1 | v16 & 1];
    }
    while ( v15 );
    v18 = *(_DWORD *)(LODWORD(a2) + 1352);
    v19 = LODWORD(a2) + 440;
    do
    {
      v20 = v18 & 0x80000000;
      v21 = v19 + 440;
      v22 = v4 + v15;
      v15 += 4;
      v19 += 4;
      v18 = *(_DWORD *)(v21 + 476);
      *(_DWORD *)(v21 + 472) = *(_DWORD *)(v22 + 4)
                             ^ ((v18 & 0x7FFFFFFF | v20) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v18 & 1 | v20 & 1];
    }
    while ( v15 != 1584 );
    v23 = 1;
    v24 = *(_DWORD *)(LODWORD(a2) + 444);
    *(_DWORD *)(LODWORD(a2) + 2936) = *(_DWORD *)(LODWORD(a2) + 2028)
                                    ^ ((*(_DWORD *)(LODWORD(a2) + 2936) & 0x80000000 | v24 & 0x7FFFFFFF) >> 1)
                                    ^ Random::genrand_int32(void)::mag01[v24 & 1];
  }
  *(_DWORD *)(LODWORD(a2) + 2940) = v23;
  v25 = ((((v24 ^ (v24 >> 11)) << 7) & 0x9D2C5680 ^ v24 ^ (v24 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v24 ^ (v24 >> 11)) << 7)
      & 0x9D2C5680
      ^ v24
      ^ (v24 >> 11);
  v26 = (double)(v25 ^ (v25 >> 18)) * 2.32830644e-10;
  v27 = (float)(v6 + 0.5) + (float)(v26 * *(float *)(LODWORD(a2) + 176));
  v28 = (double)Random::genrand_int32((Random *)(LODWORD(a2) + 440)) * 2.32830644e-10;
  v29 = (float)(v7 - *(float *)(LODWORD(a2) + 172))
      + (float)((float)(*(float *)(LODWORD(a2) + 172) + *(float *)(LODWORD(a2) + 172)) * v28);
  v30 = sqrt((float)((float)((float)(v11 * v11) + (float)(v29 * v29)) + (float)(v27 * v27)));
  if ( v30 < 0.0001 )
  {
    v33 = flt_F5AE20;
    v34 = flt_F5AE24;
    *(float *)this = Vec3::ZERO;
    *((float *)this + 1) = v33;
    *((float *)this + 2) = v34;
  }
  else
  {
    v32 = 1.0 / v30;
    *(float *)this = v32 * v11;
    *((float *)this + 1) = v27 * v32;
    *((float *)this + 2) = v29 * v32;
  }
  return this;
}


// ===== _ZN5Squid6aiStepEv @ 0x168a98 =====
int __fastcall Squid::aiStep(Squid *this)
{
  float *v2; // r7
  float v3; // s15
  float *v4; // r9
  int v5; // s18
  int v6; // r3
  float *v7; // r5
  float *v8; // r8
  int (__fastcall *v9)(Squid *); // r3
  float *v10; // r10
  float v11; // s18
  float v12; // s18
  float v13; // s16
  float v14; // s16
  float v15; // s15
  float *v16; // r5
  float v17; // s14
  float v18; // s13
  int v19; // r2
  float v20; // s15
  float v21; // s14
  float v22; // s16
  double v23; // r0
  float v24; // s14
  float v25; // s13
  float v26; // s15
  float v27; // s16
  double v28; // r0
  float v29; // s14
  float v30; // s15
  float v31; // s15
  int v32; // r1
  int v33; // r3
  int v34; // r3
  float v35; // s15
  float v36; // s14
  int *v37; // r2
  int v38; // r3
  float v39; // s13
  bool v40; // cc
  unsigned int v41; // r0
  float v42; // s14
  float v43; // s13
  float v44; // s12
  float v45; // s17
  double v46; // r0
  float v47; // s13
  float v48; // s15
  float v49; // s12
  float v50; // s14
  float v51; // s14
  float v52; // s15
  float v53; // s14
  int v54; // r6
  _BYTE v56[12]; // [sp+Ch] [bp-28h] BYREF
  float v57[3]; // [sp+18h] [bp-1Ch] BYREF
  float v58[4]; // [sp+24h] [bp-10h] BYREF

  *((_DWORD *)this + 739) = 0;
  *((_DWORD *)this + 740) = 0;
  AgableMob::aiStep(this);
  v2 = (float *)((char *)this + 3216);
  v3 = (float)*((int *)this + 55);
  v4 = (float *)((char *)this + 3224);
  v5 = *((_DWORD *)this + 77);
  v6 = *(_DWORD *)this;
  v7 = (float *)((char *)this + 3244);
  v8 = (float *)((char *)this + 3252);
  *((_DWORD *)this + 805) = *((_DWORD *)this + 804);
  v9 = *(int (__fastcall **)(Squid *))(v6 + 544);
  v10 = (float *)((char *)this + 3264);
  *((_DWORD *)this + 807) = *((_DWORD *)this + 806);
  v11 = (float)v5;
  *((_DWORD *)this + 812) = *((_DWORD *)this + 811);
  *((_DWORD *)this + 814) = *((_DWORD *)this + 813);
  if ( v3 < 0.0 )
    v3 = 0.0;
  v12 = v3 / v11;
  v13 = 1.75;
  if ( !v9(this) )
    v13 = 1.0;
  v14 = v13 * v12;
  v15 = *v7 + (float)(v14 * *v10);
  *v7 = v15;
  if ( v15 > (float)(3.1416 + 3.1416) )
  {
    *v7 = v15 - (float)(3.1416 + 3.1416);
    v41 = Random::genrand_int32((Squid *)((char *)this + 440));
    if ( v41 == 10 * (v41 / 0xA) )
    {
      v42 = (double)Random::genrand_int32((Squid *)((char *)this + 440)) * 2.32830644e-10;
      *v10 = 0.2 / (float)(v42 + 1.0);
    }
  }
  if ( (*(int (__fastcall **)(Squid *))(*(_DWORD *)this + 140))(this) )
  {
    if ( *v7 < 3.1416 )
    {
      v35 = *v7 / 3.1416;
      v36 = 0.75;
      v37 = (int *)(unsigned __int16)(int)(float)((float)((float)(3.1416 * 10430.0) * v35) * v35);
      v38 = (int)&Mth::_sin[(_DWORD)v37];
      v39 = (float)(3.1416 * 0.25) * *(float *)v38;
      v40 = v35 <= 0.75;
      if ( v35 > 0.75 )
      {
        v37 = (int *)((char *)this + 3260);
        v16 = (float *)((char *)this + 3268);
        v38 = 1065353216;
      }
      else
      {
        v16 = (float *)((char *)this + 3268);
        v35 = 0.8;
        v36 = *((float *)this + 817);
      }
      if ( v40 )
        v35 = v36 * v35;
      *v8 = v39;
      if ( v40 )
      {
        *v16 = v35;
      }
      else
      {
        *v37 = v38;
        *(_DWORD *)v16 = v38;
      }
    }
    else
    {
      v16 = (float *)((char *)this + 3268);
      v17 = *((float *)this + 815) * 0.9;
      v18 = *((float *)this + 817);
      *v8 = 0.0;
      *((float *)this + 815) = v17;
      *((float *)this + 817) = v18 * 0.99;
    }
    if ( !*(_BYTE *)(*(_DWORD *)(*((_DWORD *)this + 12) + 12) + 12) )
    {
      v19 = *((_DWORD *)this + 808);
      *((_DWORD *)this + 19) = *((_DWORD *)this + 809);
      *((_DWORD *)this + 18) = v19;
      *((_DWORD *)this + 20) = *((_DWORD *)this + 810);
    }
LABEL_11:
    if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
      goto LABEL_12;
    goto LABEL_16;
  }
  v31 = *v7;
  v16 = (float *)((char *)this + 3268);
  v32 = *(unsigned __int8 *)(*(_DWORD *)(*((_DWORD *)this + 12) + 12) + 12);
  *v8 = (float)(3.1416 * 0.25) * fabsf(Mth::_sin[(unsigned __int16)(int)(float)(10430.0 * v31)]);
  *((float *)this + 817) = v14;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 809) = 0;
  if ( v32 )
    goto LABEL_11;
  v33 = *(unsigned __int8 *)(*((_DWORD *)this + 14) + 12);
  *((float *)this + 19) = (float)(*((float *)this + 19) + -0.08) * 0.98;
  if ( !v33 )
  {
LABEL_12:
    if ( (*(int (__fastcall **)(Squid *))(*(_DWORD *)this + 140))(this) )
    {
      v43 = *((float *)this + 20);
      v44 = *((float *)this + 18);
      v45 = sqrt((float)((float)(v43 * v43) + (float)(v44 * v44)));
      v46 = atan2(v44, v43);
      v47 = *((float *)this + 19);
      v48 = *v4 + (float)((float)(3.1416 * *v16) * 1.5);
      v49 = v46;
      v50 = *((float *)this + 85)
          + (float)((float)((float)((float)-(float)(v49 * 180.0) / 3.1416) - *((float *)this + 85)) * 0.1);
      *((float *)this + 85) = v50;
      *((float *)this + 21) = v50;
      *v4 = v48;
      v51 = atan2(v45, v47);
      v52 = *v2 + (float)((float)((float)((float)-(float)(v51 * 180.0) / 3.1416) - *v2) * 0.1);
      *v2 = v52;
      *((float *)this + 22) = v52;
      LODWORD(v28) = Random::genrand_int32((Squid *)((char *)this + 440));
      v53 = (double)LODWORD(v28) * 2.32830644e-10;
      if ( v45 > v53 )
      {
        v54 = *(_DWORD *)(*((_DWORD *)this + 12) + 12);
        (*(void (__fastcall **)(_BYTE *, Squid *))(*(_DWORD *)this + 24))(v56, this);
        Squid::_randomInkDir((Squid *)v57, *(float *)&this);
        v58[1] = v57[1] * 0.1;
        v58[2] = v57[2] * 0.1;
        v58[0] = v57[0] * 0.1;
        LODWORD(v28) = Level::addParticle(v54, 1, v56, v58, 500);
      }
    }
    else
    {
      v20 = *((float *)this + 810);
      v21 = *((float *)this + 808);
      v22 = (float)(v20 * v20) + (float)(v21 * v21);
      v23 = atan2(v21, v20);
      v24 = *((float *)this + 809);
      v25 = v23;
      v26 = *((float *)this + 85)
          + (float)((float)((float)((float)-(float)(v25 * 180.0) / 3.1416) - *((float *)this + 85)) * 0.1);
      v27 = sqrt(v22);
      *((float *)this + 85) = v26;
      *((float *)this + 21) = v26;
      v28 = atan2(v27, v24);
      v29 = v28;
      v30 = *v2 + (float)((float)((float)((float)-(float)(v29 * 180.0) / 3.1416) - *v2) * 0.1);
      *v2 = v30;
      *((float *)this + 22) = v30;
    }
    return LODWORD(v28);
  }
LABEL_16:
  LODWORD(v28) = (*(int (__fastcall **)(Squid *))(*(_DWORD *)this + 140))(this);
  if ( LODWORD(v28) )
    *v4 = *v4 + (float)((float)(3.1416 * *v16) * 1.5);
  v34 = *((_DWORD *)this + 22);
  *((_DWORD *)this + 85) = *((_DWORD *)this + 21);
  *(_DWORD *)v2 = v34;
  return LODWORD(v28);
}


// ===== _ZN5Squid17spawnInkParticlesEv @ 0x168f90 =====
int __fastcall Squid::spawnInkParticles(Squid *this)
{
  int v2; // r0
  int v3; // r5
  int v4; // r10
  int v5; // r9
  int v6; // r11
  int v7; // r5
  int v8; // r6
  int result; // r0
  _BYTE v10[12]; // [sp+Ch] [bp-28h] BYREF
  float v11[3]; // [sp+18h] [bp-1Ch] BYREF
  float v12[4]; // [sp+24h] [bp-10h] BYREF

  v2 = (*(int (__fastcall **)(Squid *))(*(_DWORD *)this + 544))(this);
  v3 = 0;
  if ( v2 )
    v4 = 300;
  else
    v4 = 500;
  if ( v2 )
    v5 = 8;
  else
    v5 = 15;
  do
  {
    ++v3;
    v6 = *(_DWORD *)(*((_DWORD *)this + 12) + 12);
    (*(void (__fastcall **)(_BYTE *, Squid *))(*(_DWORD *)this + 24))(v10, this);
    Squid::_randomInkDir((Squid *)v11, *(float *)&this);
    v12[1] = v11[1] * 0.1;
    v12[2] = v11[2] * 0.1;
    v12[0] = v11[0] * 0.1;
    Level::addParticle(v6, 25, v10, v12, v4);
  }
  while ( v5 != v3 );
  v7 = 5;
  do
  {
    v8 = *(_DWORD *)(*((_DWORD *)this + 12) + 12);
    (*(void (__fastcall **)(float *, Squid *))(*(_DWORD *)this + 24))(v11, this);
    Squid::_randomInkDir((Squid *)v12, *(float *)&this);
    result = Level::addParticle(v8, 1, v11, v12, 500);
    --v7;
  }
  while ( v7 );
  return result;
}


// ===== _ZN5Squid4hurtER18EntityDamageSourcei @ 0x169058 =====
int __fastcall Squid::hurt(Level **this, EntityDamageSource *a2, int a3)
{
  int v5; // r6
  JumpControl *JumpControl; // r0

  v5 = Mob::hurt((Mob *)this, a2, a3);
  if ( (*(int (__fastcall **)(EntityDamageSource *))(*(_DWORD *)a2 + 12))(a2) )
  {
    Squid::spawnInkParticles((Squid *)this);
    Level::broadcastEntityEvent(*(this + 14), (Entity *)this, 15);
  }
  else
  {
    JumpControl = (JumpControl *)Mob::getJumpControl((Mob *)this);
    JumpControl::jump(JumpControl);
  }
  return v5;
}


// ===== _ZN5Squid17handleEntityEventEc @ 0x169090 =====
int __fastcall Squid::handleEntityEvent(Squid *this, int a2)
{
  if ( a2 == 15 )
    return Squid::spawnInkParticles(this);
  else
    return Mob::handleEntityEvent(this, a2);
}


// ===== _ZN5Squid15getWaterHeightsERhRfS1_ @ 0x16909c =====
int __fastcall Squid::getWaterHeights(TileSource **this, unsigned __int8 *a2, float *a3, float *a4)
{
  int result; // r0
  int v8; // r4
  bool v9; // cc
  float v10; // s14
  float v11; // s15
  int v13; // [sp+8h] [bp+0h] BYREF
  int v14; // [sp+Ch] [bp+4h]
  _BYTE v15[16]; // [sp+14h] [bp+Ch] BYREF

  (*((void (__fastcall **)(_BYTE *, TileSource **))*this + 6))(v15, this);
  TilePos::TilePos(&v13, v15);
  result = TileSource::getTopSolidBlock(*(this + 12), (const TilePos *)&v13, 0);
  v8 = v14;
  v9 = v14 <= 127;
  *a2 = result;
  if ( v9 )
  {
    while ( 1 )
    {
      result = TileSource::getTile((TileSource *)v15, *(this + 12));
      if ( *(unsigned __int8 *)(Tile::water + 68) != v15[0] && *(unsigned __int8 *)(Tile::calmWater + 68) != v15[0] )
        break;
      v8 = v14 + 1;
      v14 = v8;
      if ( v8 > 127 )
        goto LABEL_8;
    }
    v8 = v14;
  }
LABEL_8:
  v10 = (float)v8 - 5.0;
  *a4 = (float)v8 - 1.5;
  *a3 = v10;
  v11 = (float)*a2;
  if ( *a4 < v11 )
  {
    *a4 = v11 + 0.5;
    v10 = *a3;
    v11 = (float)*a2;
  }
  if ( v10 < v11 )
    *a3 = v11 + 0.5;
  return result;
}


// ===== _ZN5Squid21chooseRandomDirectionER4Vec3 @ 0x169410 =====
unsigned int __fastcall Squid::chooseRandomDirection(_DWORD *a1, float *a2)
{
  int v2; // r2
  _DWORD *v4; // r3
  int v5; // r4
  int v6; // r7
  unsigned int *v7; // r5
  int v8; // r2
  unsigned int v9; // r6
  int *v10; // r12
  int v11; // r7
  _DWORD *v12; // r4
  unsigned int v13; // r6
  _DWORD *v14; // r5
  char *v15; // r12
  int v16; // r6
  unsigned int v17; // r2
  int v18; // r5
  float v19; // s14
  float v20; // s19
  unsigned int result; // r0
  float v22; // s16
  unsigned int v23; // r5
  _DWORD *v24; // r4
  int v25; // r2
  _DWORD *v26; // r6

  v2 = a1[735];
  v4 = a1 + 110;
  if ( v2 < 624 )
  {
    v16 = v2 + 1;
    v17 = a1[v2 + 111];
  }
  else
  {
    if ( v2 == 625 )
    {
      v23 = 5489;
      v24 = a1 + 110;
      v25 = 1;
      a1[111] = 5489;
      do
      {
        v26 = v24 + 110;
        ++v24;
        v23 = v25 + 1812433253 * (v23 ^ (v23 >> 30));
        ++v25;
        *(v26 - 108) = v23;
      }
      while ( v25 != 624 );
      a1[735] = 624;
    }
    v5 = 440;
    v6 = a1[111];
    v7 = a1 + 110;
    v8 = 227;
    do
    {
      v9 = v6 & 0x80000000;
      v10 = (_DWORD *)((char *)v4 + v5 - 432);
      v5 = (char *)++v7 - (char *)a1;
      --v8;
      v6 = *v10;
      *v7 = v7[397] ^ ((*v10 & 0x7FFFFFFF | v9) >> 1) ^ Random::genrand_int32(void)::mag01[*v10 & 1 | v9 & 1];
    }
    while ( v8 );
    v11 = a1[338];
    v12 = a1 + 110;
    do
    {
      v13 = v11 & 0x80000000;
      v14 = v12 + 110;
      v15 = (char *)v4 + v8;
      v8 += 4;
      ++v12;
      v11 = v14[119];
      v14[118] = *((_DWORD *)v15 + 1)
               ^ ((v11 & 0x7FFFFFFF | v13) >> 1)
               ^ Random::genrand_int32(void)::mag01[v11 & 1 | v13 & 1];
    }
    while ( v8 != 1584 );
    v16 = 1;
    v17 = a1[111];
    a1[734] = a1[507] ^ ((a1[734] & 0x80000000 | v17 & 0x7FFFFFFF) >> 1) ^ Random::genrand_int32(void)::mag01[v17 & 1];
  }
  v18 = v17 ^ (v17 >> 11);
  a1[735] = v16;
  v19 = (double)((((v18 << 7) & 0x9D2C5680 ^ v18) << 15)
               & 0xEFC60000
               ^ (v18 << 7)
               & 0x9D2C5680
               ^ v18
               ^ (((((v18 << 7) & 0x9D2C5680 ^ v18) << 15) & 0xEFC60000 ^ (v18 << 7) & 0x9D2C5680 ^ v18) >> 18))
      * 2.32830644e-10;
  v20 = (float)((float)(3.1416 * 10430.0) + (float)(3.1416 * 10430.0)) * v19;
  *a2 = Mth::_sin[(unsigned __int16)(int)(float)(v20 + 16384.0)] * 0.2;
  result = Random::genrand_int32((Random *)(a1 + 110));
  v22 = (double)result * 2.32830644e-10;
  a2[1] = (float)(v22 * 0.2) - 0.1;
  a2[2] = Mth::_sin[(unsigned __int16)(int)v20] * 0.2;
  return result;
}


// ===== _ZN5Squid25checkForSteeringCollisionERK4Vec3fRS0_ @ 0x16ccb4 =====
int __fastcall Squid::checkForSteeringCollision(_DWORD *a1, float *a2, float a3, float *a4)
{
  float v8; // s11
  float v9; // s12
  float v10; // s13
  float v11; // s14
  int v12; // r8
  unsigned int v13; // r9
  float v14; // s14
  int v15; // r0
  int v16; // r0
  int v17; // r0
  float v18; // s16
  float v19; // r1
  float v20; // r2
  float v22; // r1
  float v23; // r2
  float v24; // r1
  float v25; // r2
  float v26; // r1
  float v27; // r2
  float v28; // [sp+1Ch] [bp-130h] BYREF
  float v29; // [sp+20h] [bp-12Ch] BYREF
  float v30; // [sp+24h] [bp-128h]
  float v31; // [sp+28h] [bp-124h]
  float v32; // [sp+2Ch] [bp-120h] BYREF
  float v33; // [sp+30h] [bp-11Ch]
  float v34; // [sp+34h] [bp-118h]
  float v35; // [sp+38h] [bp-114h] BYREF
  float v36; // [sp+3Ch] [bp-110h]
  float v37; // [sp+40h] [bp-10Ch]
  float v38; // [sp+44h] [bp-108h] BYREF
  float v39; // [sp+48h] [bp-104h]
  float v40; // [sp+4Ch] [bp-100h]
  _DWORD v41[10]; // [sp+50h] [bp-FCh] BYREF
  _DWORD v42[10]; // [sp+78h] [bp-D4h] BYREF
  _DWORD v43[10]; // [sp+A0h] [bp-ACh] BYREF
  float v44[16]; // [sp+C8h] [bp-84h] BYREF
  float v45; // [sp+108h] [bp-44h] BYREF
  float v46; // [sp+10Ch] [bp-40h]
  float v47; // [sp+110h] [bp-3Ch]
  float v48; // [sp+114h] [bp-38h]
  float v49; // [sp+118h] [bp-34h]
  float v50; // [sp+11Ch] [bp-30h]
  float v51; // [sp+120h] [bp-2Ch]
  float v52; // [sp+124h] [bp-28h]
  float v53; // [sp+128h] [bp-24h]
  float v54; // [sp+12Ch] [bp-20h]
  float v55; // [sp+130h] [bp-1Ch]
  float v56; // [sp+134h] [bp-18h]
  float v57; // [sp+138h] [bp-14h]
  float v58; // [sp+13Ch] [bp-10h]
  float v59; // [sp+140h] [bp-Ch]
  float v60; // [sp+144h] [bp-8h]

  (*(void (__fastcall **)(float *, _DWORD *, float))(*a1 + 24))(&v29, a1, COERCE_FLOAT(LODWORD(a3)));
  v8 = *a2;
  v9 = a2[1];
  v10 = a2[2];
  *a4 = *a2;
  a4[1] = v9;
  a4[2] = v10;
  v11 = sqrt((float)((float)((float)(v8 * v8) + (float)(v9 * v9)) + (float)(v10 * v10)));
  if ( v11 <= 0.0 )
    return 0;
  v12 = 0;
  v13 = 1;
  v14 = 1.0 / v11;
  HitResult::HitResult((HitResult *)v41);
  v15 = a1[12];
  v46 = v30 + (float)((float)(v14 * v9) * a3);
  v47 = v31 + (float)((float)(v14 * v10) * a3);
  v45 = v29 + (float)((float)(v14 * v8) * a3);
  TileSource::clip(v15, v41, &v29, &v45, 0, 1);
  if ( v41[0] == 2 )
  {
    *a4 = v14 * v8;
    a4[1] = v14 * v9;
    a4[2] = v14 * v10;
    return 0;
  }
  else
  {
    HitResult::HitResult((HitResult *)v42);
    HitResult::HitResult((HitResult *)v43);
    v44[0] = 1.0;
    memset(&v44[1], 0, 16);
    v44[5] = 1.0;
    memset(&v44[6], 0, 16);
    v44[10] = 1.0;
    memset(&v44[11], 0, 16);
    v44[15] = 1.0;
    v45 = 1.0;
    v46 = 0.0;
    v47 = 0.0;
    v48 = 0.0;
    v49 = 0.0;
    v50 = 1.0;
    v51 = 0.0;
    v52 = 0.0;
    v53 = 0.0;
    v54 = 0.0;
    v55 = 1.0;
    v56 = 0.0;
    v57 = 0.0;
    v58 = 0.0;
    v59 = 0.0;
    v60 = 1.0;
    Matrix::rotate(v44, 30.0, &Vec3::UNIT_Y);
    Matrix::rotate(&v45, -30.0, &Vec3::UNIT_Y);
    v35 = v14 * v8;
    v37 = v14 * v10;
    v32 = v14 * v8;
    v34 = v14 * v10;
    v33 = 0.0;
    v36 = 0.0;
    v28 = 0.0;
    Matrix::transform3(v44, &v32, &v28);
    Matrix::transform3(&v45, &v35, &v28);
    v16 = a1[12];
    v39 = v30 + (float)(a3 * v33);
    v38 = v29 + (float)(a3 * v32);
    v40 = v31 + (float)(a3 * v34);
    TileSource::clip(v16, v42, &v29, &v38, 0, 1);
    v17 = a1[12];
    v38 = v29 + (float)(a3 * v35);
    v39 = v30 + (float)(a3 * v36);
    v40 = v31 + (float)(a3 * v37);
    TileSource::clip(v17, v43, &v29, &v38, 0, 1);
    if ( v42[0] != 2 )
    {
      if ( v43[0] == 2 )
      {
        v22 = v36;
        v23 = v37;
        *a4 = v35;
        a4[1] = v22;
        a4[2] = v23;
        return v12;
      }
      v18 = HitResult::distanceTo((HitResult *)v42, (Entity *)a1);
      if ( v18 >= HitResult::distanceTo((HitResult *)v43, (Entity *)a1) )
      {
        v26 = v33;
        v27 = v34;
        v12 = 1;
        *a4 = v32;
        a4[1] = v26;
        a4[2] = v27;
        return v12;
      }
      goto LABEL_7;
    }
    if ( v43[0] == 2 )
    {
      v13 = Random::genrand_int32((Random *)(a1 + 110)) & 0x8000000;
      if ( !v13 )
      {
LABEL_7:
        v19 = v36;
        v20 = v37;
        v12 = v13;
        *a4 = v35;
        a4[1] = v19;
        a4[2] = v20;
        return v12;
      }
    }
    v24 = v33;
    v25 = v34;
    *a4 = v32;
    a4[1] = v24;
    a4[2] = v25;
    return 0;
  }
}


// ===== _ZN5SquidC2ER10TileSource @ 0x177480 =====
// Alternative name is '_ZN5SquidC1ER10TileSource'
void __fastcall Squid::Squid(Squid *this, TileSource *a2)
{
  int v3; // r2
  char *v4; // r3
  int v5; // r2
  int v6; // r7
  unsigned int *v7; // r5
  int i; // r4
  unsigned int v9; // r1
  char *v10; // r12
  int v11; // r1
  char *v12; // r4
  int v13; // r2
  unsigned int v14; // r7
  char *v15; // r5
  char *v16; // r12
  int v17; // r4
  unsigned int v18; // r3
  unsigned int v19; // r3
  int v20; // r3
  float v21; // s14
  MoveControl *v22; // r4
  int v23; // r0
  int v24; // r3
  char v25; // r0
  Goal *v26; // r7
  Goal *v27; // r7
  Goal *v28; // r7
  Goal *v29; // r7
  Goal *v30; // r7
  char *v31; // r0
  unsigned int v32; // r1
  int v33; // r2
  char *v34; // r4
  Goal *v35; // [sp+4h] [bp-4h] BYREF

  WaterAnimal::WaterAnimal(this, a2);
  v3 = *((_DWORD *)this + 735);
  *(_DWORD *)this = &off_428300;
  *((_DWORD *)this + 804) = 0;
  *((_DWORD *)this + 805) = 0;
  *((_DWORD *)this + 806) = 0;
  *((_DWORD *)this + 807) = 0;
  *((_DWORD *)this + 808) = 0;
  *((_DWORD *)this + 809) = 0;
  *((_DWORD *)this + 810) = 0;
  *((_DWORD *)this + 811) = 0;
  *((_DWORD *)this + 812) = 0;
  *((_DWORD *)this + 813) = 0;
  *((_DWORD *)this + 814) = 0;
  *((_DWORD *)this + 815) = 0;
  *((_DWORD *)this + 816) = 0;
  *((_DWORD *)this + 817) = 0;
  if ( v3 < 624 )
  {
    v17 = v3 + 1;
    v18 = *((_DWORD *)this + v3 + 111);
  }
  else
  {
    v4 = (char *)this + 440;
    if ( v3 == 625 )
    {
      v31 = (char *)this + 440;
      v32 = 5489;
      v33 = 1;
      *((_DWORD *)this + 111) = 5489;
      do
      {
        v34 = v31 + 440;
        v31 += 4;
        v32 = v33 + 1812433253 * (v32 ^ (v32 >> 30));
        ++v33;
        *((_DWORD *)v34 - 108) = v32;
      }
      while ( v33 != 624 );
      *((_DWORD *)this + 735) = 624;
    }
    v5 = 440;
    v6 = *((_DWORD *)this + 111);
    v7 = (unsigned int *)((char *)this + 440);
    for ( i = 0; i != 227; ++i )
    {
      v9 = v6 & 0x80000000;
      v10 = &v4[v5 - 432];
      v5 = (char *)++v7 - (char *)this;
      v6 = *(_DWORD *)v10;
      *v7 = v7[397]
          ^ ((*(_DWORD *)v10 & 0x7FFFFFFF | v9) >> 1)
          ^ Random::genrand_int32(void)::mag01[*(_DWORD *)v10 & 1 | v9 & 1];
    }
    v11 = *((_DWORD *)this + 338);
    v12 = (char *)this + 440;
    v13 = 0;
    do
    {
      v14 = v11 & 0x80000000;
      v15 = v12 + 440;
      v16 = &v4[v13];
      v13 += 4;
      v12 += 4;
      v11 = *((_DWORD *)v15 + 119);
      *((_DWORD *)v15 + 118) = *((_DWORD *)v16 + 1)
                             ^ ((v11 & 0x7FFFFFFF | v14) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v11 & 1 | v14 & 1];
    }
    while ( v13 != 1584 );
    v17 = 1;
    v18 = *((_DWORD *)this + 111);
    *((_DWORD *)this + 734) = *((_DWORD *)this + 507)
                            ^ ((v18 & 0x7FFFFFFF | *((_DWORD *)this + 734) & 0x80000000) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v18 & 1];
  }
  *((_DWORD *)this + 735) = v17;
  v19 = ((((v18 ^ (v18 >> 11)) << 7) & 0x9D2C5680 ^ v18 ^ (v18 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v18 ^ (v18 >> 11)) << 7)
      & 0x9D2C5680
      ^ v18
      ^ (v18 >> 11);
  v20 = v19 ^ (v19 >> 18);
  v21 = (double)(unsigned int)v20 * 2.32830644e-10;
  *((float *)this + 816) = 0.2 / (float)(v21 + 1.0);
  *((_DWORD *)this + 58) = 34;
  ((void (__fastcall *)(char *, const char *, int, int))loc_3AADD4)((char *)this + 2996, "mob/squid.png", 13, v20);
  (*(void (__fastcall **)(Squid *, int, int))(*(_DWORD *)this + 344))(this, 1064514355, 1064514355);
  v22 = (MoveControl *)operator new(0x20u);
  MoveControl::MoveControl(v22, this);
  *((_DWORD *)v22 + 7) = this;
  *(_DWORD *)v22 = &off_427A38;
  v23 = *((_DWORD *)this + 767);
  *((_DWORD *)this + 767) = v22;
  if ( v23 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v23 + 4))(v23);
  v24 = *(_DWORD *)this;
  *((_BYTE *)this + 312) = 0;
  v25 = (*(int (__fastcall **)(Squid *))(v24 + 544))(this);
  AgableMob::updateSize(this, v25);
  v26 = (Goal *)operator new(0x10u);
  Goal::Goal(v26, this);
  *((_DWORD *)v26 + 3) = this;
  *(_DWORD *)v26 = &off_428640;
  v35 = v26;
  GoalSelector::addGoal((char *)this + 3088, 0, &v35);
  if ( v35 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v35 + 4))(v35);
  v27 = (Goal *)operator new(0x14u);
  Goal::Goal(v27, this);
  *((_DWORD *)v27 + 3) = this;
  *(_DWORD *)v27 = &off_428610;
  v35 = v27;
  GoalSelector::addGoal((char *)this + 3088, 1, &v35);
  if ( v35 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v35 + 4))(v35);
  v28 = (Goal *)operator new(0x14u);
  Goal::Goal(v28, this);
  *((_DWORD *)v28 + 3) = this;
  *(_DWORD *)v28 = &off_4285E0;
  v35 = v28;
  GoalSelector::addGoal((char *)this + 3088, 2, &v35);
  if ( v35 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v35 + 4))(v35);
  v29 = (Goal *)operator new(0x10u);
  Goal::Goal(v29, this);
  *((_DWORD *)v29 + 3) = this;
  *(_DWORD *)v29 = &off_4286A0;
  v35 = v29;
  GoalSelector::addGoal((char *)this + 3088, 3, &v35);
  if ( v35 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v35 + 4))(v35);
  v30 = (Goal *)operator new(0x10u);
  Goal::Goal(v30, this);
  *((_DWORD *)v30 + 3) = this;
  *(_DWORD *)v30 = &off_428670;
  v35 = v30;
  GoalSelector::addGoal((char *)this + 3088, 4, &v35);
  if ( v35 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v35 + 4))(v35);
}


// ===== DATA _ZTV5Squid @ 0x4282f8 =====
// hex: 0000000000000000a5e61500c5e61500d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV5Squid_ptr @ 0x4818e0 =====
// hex: f8824200307a42003886420008864200d88542009886420068864200600cfa00
