// ===== _ZN13SpellParticle4initERK4Vec3S2_i @ 0x1c4cd8 =====
float __fastcall SpellParticle::init(int a1, int a2, int *a3)
{
  float v5; // s17
  float v6; // r0
  float v7; // r0
  float v8; // s19
  float v9; // r0
  float v10; // s18
  float v11; // r0
  float v12; // s10
  float v13; // s9
  float v14; // s11
  float v15; // s8
  float v16; // s14
  float v17; // s14
  float v18; // s13
  float result; // r0
  int v20; // r2
  int v21; // r3

  v5 = COERCE_FLOAT(Mth::random((Mth *)a1));
  v6 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v5)));
  *(float *)(a1 + 72) = (float)(v5 + -0.5) + (float)((float)((float)(v6 + v6) * 0.4) - 0.4);
  v7 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v6)));
  *(float *)(a1 + 76) = (float)((float)((float)(v7 + v7) * 0.4) - 0.4) + 1.0;
  v8 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v7)));
  v9 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v8)));
  *(float *)(a1 + 80) = (float)(v8 + -0.5) + (float)((float)((float)(v9 + v9) * 0.4) - 0.4);
  v10 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v9)));
  v11 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v10)));
  v12 = *(float *)(a1 + 72);
  v13 = *(float *)(a1 + 76);
  v14 = *(float *)(a1 + 80);
  v15 = *(float *)(a1 + 376);
  v16 = sqrt((float)((float)((float)(v12 * v12) + (float)(v13 * v13)) + (float)(v14 * v14)));
  v17 = 1.0 / v16;
  v18 = (float)((float)(v10 + v11) * 0.15) + 0.15;
  *(float *)(a1 + 72) = (float)((float)(v12 * 0.4) * v17) * v18;
  *(float *)(a1 + 76) = (float)((float)((float)((float)(v13 * 0.4) * v17) * v18) + 0.1) * 0.2;
  *(float *)(a1 + 80) = (float)((float)(v14 * 0.4) * v17) * v18;
  *(float *)(a1 + 376) = v15 * 0.75;
  result = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v11)));
  v20 = *a3;
  *(_DWORD *)(a1 + 388) = a3[1];
  v21 = a3[2];
  *(_DWORD *)(a1 + 384) = v20;
  *(_DWORD *)(a1 + 392) = v21;
  *(_DWORD *)(a1 + 328) = (int)(8.0 / (result * 0.8 + 0.2));
  return result;
}


// ===== _ZN13SpellParticleD2Ev @ 0x1c5bfc =====
// Alternative name is '_ZN13SpellParticleD1Ev'
void __fastcall SpellParticle::~SpellParticle(SpellParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN13SpellParticleD0Ev @ 0x1c5c1c =====
void __fastcall SpellParticle::~SpellParticle(SpellParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN13SpellParticle10normalTickEv @ 0x1c5f98 =====
int __fastcall SpellParticle::normalTick(SpellParticle *this)
{
  int v1; // r2
  int v2; // r1
  int v4; // r5
  int v5; // r3
  int v6; // r3
  int v7; // r1
  int v8; // r1
  int v9; // r2
  int v10; // r3
  float v11; // s15
  int v12; // r7
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int (__fastcall *v16)(SpellParticle *, _DWORD, _DWORD, _DWORD); // r6
  int result; // r0
  float v18; // s14
  float v19; // s15
  float v20; // s13
  float v21; // s12
  int v22; // r3
  bool v23; // zf
  float v24; // s14
  float v25; // s13
  float v26; // s14
  _DWORD v27[9]; // [sp+18h] [bp-24h] BYREF

  v1 = *((_DWORD *)this + 93);
  v2 = *((_DWORD *)this + 82);
  *((_DWORD *)this + 15) = *((_DWORD *)this + 6);
  v4 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 17) = *((_DWORD *)this + 8);
  v5 = v1 + 1;
  *((_DWORD *)this + 16) = v4;
  *((_DWORD *)this + 93) = v1 + 1;
  if ( v1 >= v2 )
  {
    (*(void (__fastcall **)(SpellParticle *))(*(_DWORD *)this + 12))(this);
    v5 = *((_DWORD *)this + 93);
    v2 = *((_DWORD *)this + 82);
  }
  v6 = *((_DWORD *)this + 105) + 7 - 8 * v5 / v2;
  v7 = (v6 + 15) & (v6 >> 31);
  if ( v6 >= 0 )
    v7 = v6;
  TextureUVCoordinateSet::TextureUVCoordinateSet(
    v27,
    (float)(16 * (v6 % 16)) * 0.0039062,
    (float)(int)(v7 & 0xFFFFFFF0) * 0.0039062,
    (float)(16 * (v6 % 16) + 16) * 0.0039062,
    (float)(int)((v7 & 0xFFFFFFF0) + 16) * 0.0039062,
    1132462080,
    1132462080,
    -1,
    0);
  v8 = v27[1];
  v9 = v27[2];
  v10 = v27[3];
  v11 = *((float *)this + 19) + 0.004;
  v12 = *(_DWORD *)this;
  *((_DWORD *)this + 83) = v27[0];
  *((_DWORD *)this + 84) = v8;
  *((_DWORD *)this + 85) = v9;
  *((_DWORD *)this + 86) = v10;
  v13 = v27[5];
  v14 = v27[6];
  v15 = v27[7];
  v16 = *(int (__fastcall **)(SpellParticle *, _DWORD, _DWORD, _DWORD))(v12 + 44);
  *((_DWORD *)this + 87) = v27[4];
  *((_DWORD *)this + 88) = v13;
  *((_DWORD *)this + 89) = v14;
  *((_DWORD *)this + 90) = v15;
  *((float *)this + 19) = v11;
  result = v16(this, *((_DWORD *)this + 18), LODWORD(v11), *((_DWORD *)this + 20));
  v18 = *((float *)this + 7);
  v19 = *((float *)this + 16);
  v20 = *((float *)this + 18);
  v21 = *((float *)this + 19);
  v22 = *((unsigned __int8 *)this + 269);
  v23 = v18 == v19;
  if ( v18 == v19 )
  {
    v19 = 1.1;
    v24 = *((float *)this + 20);
    v20 = v20 * 1.1;
  }
  else
  {
    v24 = *((float *)this + 20);
  }
  if ( v23 )
    v24 = v24 * v19;
  v25 = v20 * 0.96;
  v26 = v24 * 0.96;
  *((float *)this + 18) = v25;
  *((float *)this + 20) = v26;
  *((float *)this + 19) = v21 * 0.96;
  if ( v22 )
  {
    *((float *)this + 18) = v25 * 0.7;
    *((float *)this + 20) = v26 * 0.7;
  }
  return result;
}


// ===== DATA _ZTV13SpellParticle @ 0x430df0 =====
// hex: 0000000000000000fd5b1c001d5c1c00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV13SpellParticle_ptr @ 0x482288 =====
// hex: f00d430000134300805643001890420050114300a45bfa00c0fe420090b24200
