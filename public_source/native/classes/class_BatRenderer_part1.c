// ===== _ZN11BatRendererD2Ev @ 0x199f94 =====
// Alternative name is '_ZN11BatRendererD1Ev'
void __fastcall BatRenderer::~BatRenderer(BatRenderer *this)
{
  *(_DWORD *)this = &off_42AB60;
  MobRenderer::~MobRenderer(this);
}


// ===== _ZN11BatRendererD0Ev @ 0x199fb4 =====
void __fastcall BatRenderer::~BatRenderer(BatRenderer *this)
{
  *(_DWORD *)this = &off_42AB60;
  MobRenderer::~MobRenderer(this);
  operator delete(this);
}


// ===== _ZN11BatRenderer5scaleER3MobR6Matrixf @ 0x19a654 =====
void __fastcall BatRenderer::scale(int a1, int a2, float *a3)
{
  float v3; // s5
  float v4; // s6
  float v5; // s7
  float v6; // s8
  float v7; // s9
  float v8; // s10
  float v9; // s11
  float v10; // s12
  float v11; // s14
  float v12; // s13
  float v13; // s4

  v3 = a3[2];
  v4 = a3[3];
  v5 = a3[4];
  v6 = a3[5];
  v7 = a3[6];
  v8 = a3[7];
  v9 = a3[8];
  v10 = a3[9];
  v11 = a3[10];
  v12 = a3[11];
  v13 = a3[1] * 0.35;
  *a3 = *a3 * 0.35;
  a3[1] = v13;
  a3[2] = v3 * 0.35;
  a3[3] = v4 * 0.35;
  a3[4] = v5 * 0.35;
  a3[5] = v6 * 0.35;
  a3[6] = v7 * 0.35;
  a3[7] = v8 * 0.35;
  a3[8] = v9 * 0.35;
  a3[9] = v10 * 0.35;
  a3[10] = v11 * 0.35;
  a3[11] = v12 * 0.35;
}


// ===== _ZN11BatRenderer14setupRotationsER6EntityffR6Matrixf @ 0x19e1f0 =====
float __fastcall BatRenderer::setupRotations(BatRenderer *this, Entity *a2, int a3, float a4, Matrix *a5, float a6)
{
  int v11; // [sp+Ch] [bp-10h] BYREF
  float v12; // [sp+10h] [bp-Ch]
  int v13; // [sp+14h] [bp-8h]

  v11 = 0;
  v13 = 0;
  if ( Bat::isResting(a2) )
    v12 = -0.1;
  else
    v12 = Mth::_sin[(unsigned __int16)(int)(float)((float)(*(float *)&a3 * 3129.1) + 16384.0)] * 0.1;
  Matrix::translate((float *)a5, (float *)&v11);
  return MobRenderer::setupRotations((int)this, (int)a2, a3, a4, (float *)a5, a6);
}


// ===== _ZN11BatRendererC2Ev @ 0x1a6390 =====
// Alternative name is '_ZN11BatRendererC1Ev'
void __fastcall BatRenderer::BatRenderer(BatRenderer *this)
{
  BatModel *v2; // r5

  v2 = (BatModel *)operator new(0x478u);
  BatModel::BatModel(v2);
  MobRenderer::MobRenderer(this, v2, 0.25);
  *(_DWORD *)this = &off_42AB60;
}


// ===== DATA _ZTV11BatRenderer @ 0x42ab58 =====
// hex: 0000000000000000959f1900b59f190095042c001d261b00f5651a00512c1b00
// ===== DATA _ZTV11BatRenderer_ptr @ 0x481cd4 =====
// hex: 58ab420068a44200b8b1420020a54200ac1ffa00acbcf500a0a9420058ce4200
