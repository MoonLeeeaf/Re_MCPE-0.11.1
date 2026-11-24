// ===== _ZN13GhastRendererD2Ev @ 0x2de2f8 =====
// Alternative name is '_ZN13GhastRendererD1Ev'
void __fastcall GhastRenderer::~GhastRenderer(GhastRenderer *this)
{
  *(_DWORD *)this = &off_440678;
  MobRenderer::~MobRenderer(this);
}


// ===== _ZN13GhastRendererD0Ev @ 0x2de318 =====
void __fastcall GhastRenderer::~GhastRenderer(GhastRenderer *this)
{
  *(_DWORD *)this = &off_440678;
  MobRenderer::~MobRenderer(this);
  operator delete(this);
}


// ===== _ZN13GhastRenderer5scaleER3MobR6Matrixf @ 0x2e0714 =====
void __fastcall GhastRenderer::scale(GhastRenderer *this, Mob *a2, Matrix *a3, float a4)
{
  float v4; // s5
  float v5; // s6
  float v6; // s7
  float v7; // s8
  float v8; // s9
  float v9; // s10
  float v10; // s11
  float v11; // s12
  float v12; // s14
  float v13; // s13
  float v14; // s4

  v4 = *((float *)a3 + 2);
  v5 = *((float *)a3 + 3);
  v6 = *((float *)a3 + 4);
  v7 = *((float *)a3 + 5);
  v8 = *((float *)a3 + 6);
  v9 = *((float *)a3 + 7);
  v10 = *((float *)a3 + 8);
  v11 = *((float *)a3 + 9);
  v12 = *((float *)a3 + 10);
  v13 = *((float *)a3 + 11);
  v14 = *((float *)a3 + 1) * 4.5;
  *(float *)a3 = *(float *)a3 * 4.5;
  *((float *)a3 + 1) = v14;
  *((float *)a3 + 2) = v4 * 4.5;
  *((float *)a3 + 3) = v5 * 4.5;
  *((float *)a3 + 4) = v6 * 4.5;
  *((float *)a3 + 5) = v7 * 4.5;
  *((float *)a3 + 6) = v8 * 4.5;
  *((float *)a3 + 7) = v9 * 4.5;
  *((float *)a3 + 8) = v10 * 4.5;
  *((float *)a3 + 9) = v11 * 4.5;
  *((float *)a3 + 10) = v12 * 4.5;
  *((float *)a3 + 11) = v13 * 4.5;
}


// ===== _ZN13GhastRendererC1Ev @ 0x2edf90 =====
// Alternative name is '_ZN13GhastRendererC2Ev'
void __fastcall GhastRenderer::GhastRenderer(GhastRenderer *this)
{
  GhastModel *v2; // r5

  v2 = (GhastModel *)operator new(0x578u);
  GhastModel::GhastModel(v2);
  MobRenderer::MobRenderer(this, v2, 0.5);
  *(_DWORD *)this = &off_440678;
}


// ===== DATA _ZTV13GhastRenderer @ 0x440670 =====
// hex: 0000000000000000f9e22d0019e32d0095042c001d261b00f5651a00512c1b00
// ===== DATA _ZTV13GhastRenderer_ptr @ 0x4834b4 =====
// hex: 70064400c45bfa000457fa00fc56fa0040234400c8034400b0034400e8174400
