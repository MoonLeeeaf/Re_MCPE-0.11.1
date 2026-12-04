// ===== _ZN14PortalParticle10normalTickEv @ 0x15cc20 =====
int __fastcall PortalParticle::normalTick(int this)
{
  int v1; // r2
  float v2; // s8
  float v3; // s9
  float v4; // s12
  float v5; // s10
  float v6; // s11
  float v7; // s14
  int v8; // r4
  int v9; // s6
  float v10; // s15
  float v11; // s13

  v1 = *(_DWORD *)(this + 372);
  v2 = *(float *)(this + 428);
  v3 = *(float *)(this + 72);
  v4 = *(float *)(this + 424);
  v5 = *(float *)(this + 76);
  v6 = *(float *)(this + 80);
  v7 = *(float *)(this + 432);
  v8 = *(_DWORD *)(this + 24);
  *(_DWORD *)(this + 64) = *(_DWORD *)(this + 28);
  *(_DWORD *)(this + 372) = v1 + 1;
  v9 = *(_DWORD *)(this + 328);
  *(_DWORD *)(this + 60) = v8;
  *(_DWORD *)(this + 68) = *(_DWORD *)(this + 32);
  v10 = (float)v1 / (float)v9;
  v11 = 1.0 - (float)((float)((float)(v10 + v10) * v10) - v10);
  *(float *)(this + 24) = v4 + (float)(v11 * v3);
  *(float *)(this + 28) = (float)((float)(v2 + 1.0) - v10) + (float)(v11 * v5);
  *(float *)(this + 32) = v7 + (float)(v11 * v6);
  if ( v1 >= v9 )
    return (*(int (__fastcall **)(int))(*(_DWORD *)this + 12))(this);
  return this;
}


// ===== _ZN14PortalParticleD2Ev @ 0x15efe0 =====
// Alternative name is '_ZN14PortalParticleD1Ev'
void __fastcall PortalParticle::~PortalParticle(PortalParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN14PortalParticleD0Ev @ 0x15f000 =====
void __fastcall PortalParticle::~PortalParticle(PortalParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN14PortalParticle6renderER11Tessellatorffffff @ 0x15f070 =====
int __fastcall PortalParticle::render(
        PortalParticle *this,
        Tessellator *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v8; // s15

  v8 = 1.0 - (float)((float)(a3 + (float)*((int *)this + 93)) / (float)*((int *)this + 82));
  *((float *)this + 94) = (float)(1.0 - (float)(v8 * v8)) * *((float *)this + 105);
  return Particle::render(this, a2, a3, a4, a5, a6, a7, a8);
}


// ===== _ZN14PortalParticle4initERK4Vec3S2_i @ 0x1668d0 =====
int __fastcall PortalParticle::init(int a1, int *a2, int *a3)
{
  int TimeMs; // r0
  int *v7; // r2
  int v8; // r3
  unsigned int v9; // r1
  char v10; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r3
  int v14; // lr
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r4
  unsigned int *v19; // r3
  int v20; // r1
  unsigned int v21; // r2
  int v22; // r2
  int *v23; // r4
  int v24; // r3
  int v25; // r6
  char *v26; // r1
  unsigned int v27; // r5
  int v28; // r4
  unsigned int v29; // r3
  unsigned int v30; // r2
  int v31; // r6
  int v32; // r0
  unsigned int v33; // r3
  int v34; // r2
  int v35; // r0
  int v36; // r5
  float v37; // s14
  float v38; // s13
  unsigned int v39; // r0
  int (__fastcall *v40)(int); // r3
  float v41; // s16
  float v42; // s13
  unsigned int v44; // r1
  int *v45; // r2
  int v46; // r3
  _DWORD v47[8]; // [sp+18h] [bp-9F0h] BYREF
  int v48; // [sp+38h] [bp-9D0h] BYREF
  int v49; // [sp+3Ch] [bp-9CCh]
  _DWORD v50[397]; // [sp+3C4h] [bp-644h] BYREF
  unsigned int v51; // [sp+9F8h] [bp-10h]
  int v52; // [sp+9FCh] [bp-Ch]
  char v53; // [sp+A00h] [bp-8h]
  int v54; // [sp+A04h] [bp-4h]

  TimeMs = getTimeMs();
  v7 = &v48;
  v8 = 1;
  v9 = TimeMs;
  v48 = TimeMs;
  v49 = TimeMs;
  v53 = 0;
  v54 = 0;
  do
  {
    ++v7;
    v9 = v8 + 1812433253 * (v9 ^ (v9 >> 30));
    ++v8;
    v7[1] = v9;
  }
  while ( v8 != 624 );
  v52 = 624;
  v10 = Random::genrand_int32((Random *)&v48);
  TextureUVCoordinateSet::TextureUVCoordinateSet(
    v47,
    (float)(16 * (v10 & 7)) * 0.0039062,
    0,
    (float)(16 * (v10 & 7) + 16) * 0.0039062,
    1031798784,
    1132462080,
    1132462080,
    -1,
    0);
  v11 = v47[1];
  v12 = v47[2];
  v13 = v47[3];
  v14 = v52;
  *(_DWORD *)(a1 + 332) = v47[0];
  *(_DWORD *)(a1 + 336) = v11;
  *(_DWORD *)(a1 + 340) = v12;
  *(_DWORD *)(a1 + 344) = v13;
  v15 = v47[5];
  v16 = v47[6];
  v17 = v47[7];
  *(_DWORD *)(a1 + 348) = v47[4];
  *(_DWORD *)(a1 + 352) = v15;
  *(_DWORD *)(a1 + 356) = v16;
  *(_DWORD *)(a1 + 360) = v17;
  if ( v14 < 624 )
  {
    v28 = v14 + 1;
    v29 = *(&v48 + v14 + 1);
  }
  else
  {
    if ( v14 == 625 )
    {
      v44 = 5489;
      v45 = &v48;
      v46 = 1;
      v49 = 5489;
      do
      {
        ++v45;
        v44 = v46 + 1812433253 * (v44 ^ (v44 >> 30));
        ++v46;
        v45[1] = v44;
      }
      while ( v46 != 624 );
      v52 = 624;
    }
    v18 = v49;
    v19 = (unsigned int *)&v48;
    do
    {
      v20 = v19[2];
      ++v19;
      v21 = v20 & 0x7FFFFFFF | v18 & 0x80000000;
      v18 = v20;
      *v19 = v19[397] ^ (v21 >> 1) ^ Random::genrand_int32(void)::mag01[v20 & 1];
    }
    while ( v19 != v50 );
    v22 = v50[1];
    v23 = &v48;
    v24 = 0;
    do
    {
      v25 = v23[229];
      v26 = (char *)&v48 + v24;
      v24 += 4;
      v27 = v25 & 0x7FFFFFFF | v22 & 0x80000000;
      v22 = v25;
      ++v23;
      v23[227] = *((_DWORD *)v26 + 1) ^ (v27 >> 1) ^ Random::genrand_int32(void)::mag01[v25 & 1];
    }
    while ( v24 != 1584 );
    v28 = 1;
    v29 = v49;
    v51 = v50[170] ^ ((v51 & 0x80000000 | v49 & 0x7FFFFFFF) >> 1) ^ Random::genrand_int32(void)::mag01[v49 & 1];
  }
  v30 = ((v29 ^ (v29 >> 11)) << 7) & 0x9D2C5680 ^ v29 ^ (v29 >> 11);
  v31 = *a3;
  *(_DWORD *)(a1 + 76) = a3[1];
  v32 = a3[2];
  v33 = (v30 << 15) & 0xEFC60000 ^ v30;
  v34 = *a2;
  *(_DWORD *)(a1 + 72) = v31;
  *(_DWORD *)(a1 + 80) = v32;
  *(_DWORD *)(a1 + 424) = v34;
  *(_DWORD *)(a1 + 24) = v34;
  v35 = a2[1];
  v36 = a2[2];
  v52 = v28;
  *(_DWORD *)(a1 + 428) = v35;
  *(_DWORD *)(a1 + 28) = v35;
  *(_DWORD *)(a1 + 432) = v36;
  *(_DWORD *)(a1 + 32) = v36;
  *(_DWORD *)(a1 + 328) = (v33 ^ (v33 >> 18)) % 0xA + 40;
  v37 = (double)Random::genrand_int32((Random *)&v48) * 2.32830644e-10;
  v38 = (float)(v37 * 0.2) + 0.5;
  *(float *)(a1 + 376) = v38;
  *(float *)(a1 + 420) = v38;
  v39 = Random::genrand_int32((Random *)&v48);
  v40 = *(int (__fastcall **)(int))(*(_DWORD *)a1 + 72);
  v41 = (double)v39 * 2.32830644e-10;
  v42 = (float)(v41 * 0.6) + 0.4;
  *(float *)(a1 + 384) = v42;
  *(float *)(a1 + 388) = v42 * 0.3;
  *(float *)(a1 + 392) = v42 * 0.9;
  return v40(a1);
}


// ===== DATA _ZTV14PortalParticle @ 0x429018 =====
// hex: 0000000000000000e1ef150001f01500d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV14PortalParticle_ptr @ 0x482294 =====
// hex: 1890420050114300a45bfa00c0fe420090b24200a05bfa00400c4300e0084300
