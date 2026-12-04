// ===== _ZN13HeartParticle4initERK4Vec3S2_i @ 0x195afc =====
int __fastcall HeartParticle::init(float *a1, int a2, int a3, int a4)
{
  float v4; // s12
  float v5; // s13
  float v6; // s14
  int (__fastcall *v7)(float *); // r3
  float v8; // s15

  v4 = a1[20];
  v5 = a1[18] * 0.01;
  a1[19] = (float)(a1[19] * 0.01) + 0.1;
  a1[18] = v5;
  a1[20] = v4 * 0.01;
  v6 = 2.0;
  if ( a4 )
    v6 = (float)a4;
  v7 = *(int (__fastcall **)(float *))(*(_DWORD *)a1 + 72);
  v8 = (float)(a1[94] * 0.75) * v6;
  a1[94] = v8;
  a1[105] = v8;
  return v7(a1);
}


// ===== _ZN13HeartParticle10normalTickEv @ 0x195b64 =====
int __fastcall HeartParticle::normalTick(HeartParticle *this)
{
  int v2; // r3
  int v3; // r2
  int v4; // r5
  int result; // r0
  float v6; // s14
  float v7; // s15
  float v8; // s13
  float v9; // s12
  int v10; // r3
  bool v11; // zf
  float v12; // s14
  float v13; // s13
  float v14; // s14

  v2 = *((_DWORD *)this + 93);
  *((_DWORD *)this + 15) = *((_DWORD *)this + 6);
  v3 = *((_DWORD *)this + 82);
  v4 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 17) = *((_DWORD *)this + 8);
  *((_DWORD *)this + 16) = v4;
  *((_DWORD *)this + 93) = v2 + 1;
  if ( v2 >= v3 )
    (*(void (__fastcall **)(HeartParticle *))(*(_DWORD *)this + 12))(this);
  result = (*(int (__fastcall **)(HeartParticle *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
             this,
             *((_DWORD *)this + 18),
             *((_DWORD *)this + 19),
             *((_DWORD *)this + 20));
  v6 = *((float *)this + 7);
  v7 = *((float *)this + 16);
  v8 = *((float *)this + 18);
  v9 = *((float *)this + 19);
  v10 = *((unsigned __int8 *)this + 269);
  v11 = v6 == v7;
  if ( v6 == v7 )
  {
    v7 = 1.1;
    v12 = *((float *)this + 20);
    v8 = v8 * 1.1;
  }
  else
  {
    v12 = *((float *)this + 20);
  }
  if ( v11 )
    v12 = v12 * v7;
  v13 = v8 * 0.86;
  v14 = v12 * 0.86;
  *((float *)this + 18) = v13;
  *((float *)this + 20) = v14;
  *((float *)this + 19) = v9 * 0.86;
  if ( v10 )
  {
    *((float *)this + 18) = v13 * 0.7;
    *((float *)this + 20) = v14 * 0.7;
  }
  return result;
}


// ===== _ZN13HeartParticleD2Ev @ 0x196eac =====
// Alternative name is '_ZN13HeartParticleD1Ev'
void __fastcall HeartParticle::~HeartParticle(HeartParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN13HeartParticleD0Ev @ 0x196ecc =====
void __fastcall HeartParticle::~HeartParticle(HeartParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN13HeartParticle6renderER11Tessellatorffffff @ 0x196fcc =====
int __fastcall HeartParticle::render(
        HeartParticle *this,
        Tessellator *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v8; // s15

  v8 = (float)((float)(a3 + (float)*((int *)this + 93)) / (float)*((int *)this + 82)) * 32.0;
  if ( v8 < 0.0 )
    v8 = 0.0;
  if ( v8 > 1.0 )
    v8 = 1.0;
  *((float *)this + 94) = v8 * *((float *)this + 105);
  return Particle::render(this, a2, a3, a4, a5, a6, a7, a8);
}


// ===== DATA _ZTV13HeartParticle @ 0x42b290 =====
// hex: 0000000000000000ad6e1900cd6e1900d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV13HeartParticle_ptr @ 0x4822a4 =====
// hex: 90b24200a05bfa00400c4300e00843003007430080054300d0034300900a4300
