// ===== _ZN17LavaSlimeRendererD2Ev @ 0x2b2a80 =====
// Alternative name is '_ZN17LavaSlimeRendererD1Ev'
void __fastcall LavaSlimeRenderer::~LavaSlimeRenderer(LavaSlimeRenderer *this)
{
  *(_DWORD *)this = &off_43EF20;
  MobRenderer::~MobRenderer(this);
}


// ===== _ZN17LavaSlimeRendererD0Ev @ 0x2b2aa0 =====
void __fastcall LavaSlimeRenderer::~LavaSlimeRenderer(LavaSlimeRenderer *this)
{
  *(_DWORD *)this = &off_43EF20;
  MobRenderer::~MobRenderer(this);
  operator delete(this);
}


// ===== _ZN17LavaSlimeRenderer5scaleER3MobR6Matrixf @ 0x2bc440 =====
float *__fastcall LavaSlimeRenderer::scale(LavaSlimeRenderer *this, Mob *a2, Matrix *a3, float a4)
{
  int SlimeSize; // r0
  float v8; // s13
  float v10[4]; // [sp+4h] [bp-10h] BYREF

  SlimeSize = Slime::getSlimeSize(a2);
  v8 = (float)((float)(*((float *)a2 + 807) + (float)(a4 * (float)(*((float *)a2 + 806) - *((float *)a2 + 807))))
             / (float)((float)((float)SlimeSize * 0.5) + 1.0))
     + 1.0;
  v10[0] = (float)SlimeSize / v8;
  v10[2] = v10[0];
  v10[1] = v8 * (float)SlimeSize;
  return Matrix::scale((float *)a3, v10);
}


// ===== _ZN17LavaSlimeRendererC1Ev @ 0x2c3a4c =====
// Alternative name is '_ZN17LavaSlimeRendererC2Ev'
void __fastcall LavaSlimeRenderer::LavaSlimeRenderer(LavaSlimeRenderer *this)
{
  LavaSlimeModel *v2; // r5

  v2 = (LavaSlimeModel *)operator new(0x4F8u);
  LavaSlimeModel::LavaSlimeModel(v2);
  MobRenderer::MobRenderer(this, v2, 0.25);
  *(_DWORD *)this = &off_43EF20;
}


// ===== DATA _ZTV17LavaSlimeRenderer @ 0x43ef18 =====
// hex: 0000000000000000812a2b00a12a2b0095042c001d261b00f5651a00512c1b00
// ===== DATA _ZTV17LavaSlimeRenderer_ptr @ 0x483340 =====
// hex: 18ef430038d6430098fd430080e24300b0e443001001440058d9430040e74300
