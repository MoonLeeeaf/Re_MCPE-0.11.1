// ===== _ZN15CreeperRendererD2Ev @ 0x1c5774 =====
// Alternative name is '_ZN15CreeperRendererD1Ev'
void __fastcall CreeperRenderer::~CreeperRenderer(CreeperRenderer *this)
{
  *(_DWORD *)this = &off_42FCE0;
  MobRenderer::~MobRenderer(this);
}


// ===== _ZN15CreeperRendererD0Ev @ 0x1c5794 =====
void __fastcall CreeperRenderer::~CreeperRenderer(CreeperRenderer *this)
{
  *(_DWORD *)this = &off_42FCE0;
  MobRenderer::~MobRenderer(this);
  operator delete(this);
}


// ===== _ZN15CreeperRenderer5scaleER3MobR6Matrixf @ 0x1d8cb8 =====
float *__fastcall CreeperRenderer::scale(CreeperRenderer *this, Mob *a2, Matrix *a3, float a4)
{
  float v5; // s13
  float Swelling; // s14
  float v7; // s13
  float v8; // s9
  float v10[3]; // [sp+4h] [bp-Ch] BYREF

  v5 = 0.0;
  Swelling = Creeper::getSwelling(a2, a4);
  if ( Swelling >= 0.0 )
    v5 = Swelling;
  if ( v5 > 1.0 )
    v5 = 1.0;
  v7 = (float)(v5 * v5) * (float)(v5 * v5);
  v8 = (float)((float)(Swelling * 0.01) * Mth::_sin[(unsigned __int16)(int)(float)((float)(10430.0 * 100.0) * Swelling)])
     + 1.0;
  v10[1] = (float)((float)(v7 * 0.1) + 1.0) / v8;
  v10[0] = (float)((float)(v7 * 0.4) + 1.0) * v8;
  v10[2] = v10[0];
  return Matrix::scale((float *)a3, v10);
}


// ===== DATA _ZTV15CreeperRenderer @ 0x42fcd8 =====
// hex: 000000000000000075571c0095571c00b16f1c001d261b00f5651a00512c1b00
// ===== DATA _ZTV15CreeperRenderer_ptr @ 0x4820f8 =====
// hex: d8fc420060fd4200a8fd420078fe4200c0354300b85bfa007032430008284300
