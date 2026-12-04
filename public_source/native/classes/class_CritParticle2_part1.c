// ===== _ZN13CritParticle210normalTickEv @ 0x1c25cc =====
int __fastcall CritParticle2::normalTick(CritParticle2 *this)
{
  int v2; // r3
  int v3; // r2
  int v4; // r5
  int result; // r0
  float v6; // s8
  float v7; // s9
  float v8; // s10
  int v9; // r3
  float v10; // s13

  v2 = *((_DWORD *)this + 93);
  *((_DWORD *)this + 15) = *((_DWORD *)this + 6);
  v3 = *((_DWORD *)this + 82);
  v4 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 17) = *((_DWORD *)this + 8);
  *((_DWORD *)this + 16) = v4;
  *((_DWORD *)this + 93) = v2 + 1;
  if ( v2 >= v3 )
    (*(void (__fastcall **)(CritParticle2 *))(*(_DWORD *)this + 12))(this);
  result = (*(int (__fastcall **)(CritParticle2 *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
             this,
             *((_DWORD *)this + 18),
             *((_DWORD *)this + 19),
             *((_DWORD *)this + 20));
  v6 = *((float *)this + 20);
  v7 = *((float *)this + 97);
  v8 = *((float *)this + 98);
  v9 = *((unsigned __int8 *)this + 269);
  v10 = *((float *)this + 18) * 0.7;
  *((float *)this + 19) = (float)(*((float *)this + 19) * 0.7) - 0.02;
  *((float *)this + 18) = v10;
  *((float *)this + 97) = v7 * 0.96;
  *((float *)this + 20) = v6 * 0.7;
  *((float *)this + 98) = v8 * 0.9;
  if ( v9 )
  {
    *((float *)this + 18) = v10 * 0.7;
    *((float *)this + 20) = (float)(v6 * 0.7) * 0.7;
  }
  return result;
}


// ===== _ZN13CritParticle24initERK4Vec3S2_i @ 0x1c49ec =====
int __fastcall CritParticle2::init(int a1, int a2, float *a3, int a4)
{
  float v4; // s10
  float v6; // s15
  float v7; // s14
  float v8; // s16
  float v9; // r0
  float v10; // s14
  float v11; // s13
  float v12; // r0
  int (__fastcall *v13)(int); // r3

  v4 = *(float *)(a1 + 80);
  v6 = a3[2] * 0.4;
  v7 = (float)(a3[1] * 0.4) + (float)(*(float *)(a1 + 76) * 0.1);
  *(float *)(a1 + 72) = (float)(*(float *)(a1 + 72) * 0.1) + (float)(*a3 * 0.4);
  *(float *)(a1 + 76) = v7;
  *(float *)(a1 + 80) = v6 + (float)(v4 * 0.1);
  v8 = (float)a4;
  v9 = COERCE_FLOAT(Mth::random((Mth *)a1));
  v10 = (float)(*(float *)(a1 + 376) * 0.75) * v8;
  v11 = (float)(v9 * 0.3) + 0.6;
  *(float *)(a1 + 376) = v10;
  *(float *)(a1 + 424) = v10;
  *(float *)(a1 + 392) = v11;
  *(float *)(a1 + 388) = v11;
  *(float *)(a1 + 384) = v11;
  v12 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v9)));
  v13 = *(int (__fastcall **)(int))(*(_DWORD *)a1 + 72);
  *(_DWORD *)(a1 + 328) = (int)(float)((float)(6.0 / (float)((float)(v12 * 0.8) + 0.6)) * v8);
  return v13(a1);
}


// ===== _ZN13CritParticle2D2Ev @ 0x1c592c =====
// Alternative name is '_ZN13CritParticle2D1Ev'
void __fastcall CritParticle2::~CritParticle2(CritParticle2 *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN13CritParticle2D0Ev @ 0x1c594c =====
void __fastcall CritParticle2::~CritParticle2(CritParticle2 *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN13CritParticle26renderER11Tessellatorffffff @ 0x1c686c =====
int __fastcall CritParticle2::render(
        int this,
        Tessellator *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v8; // s14
  float v9; // s15

  if ( *(_BYTE *)(this + 420) )
  {
    v8 = (float)((float)(a3 + (float)*(int *)(this + 372)) / (float)*(int *)(this + 328)) * 32.0;
    v9 = 1.0;
    if ( v8 < 0.0 )
      v8 = 0.0;
    if ( v8 <= 1.0 )
      v9 = v8;
    *(float *)(this + 376) = v9 * *(float *)(this + 424);
    return Particle::render((Particle *)this, a2, a3, a4, a5, a6, a7, a8);
  }
  return this;
}


// ===== DATA _ZTV13CritParticle2 @ 0x430220 =====
// hex: 00000000000000002d591c004d591c00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV13CritParticle2_ptr @ 0x4822c4 =====
// hex: 2002430070004300ac5bfa0008c9f900b8364300f03643002837430060374300
