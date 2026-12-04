// ===== _ZN13SquidRenderer6getBobER3Mobf @ 0x15d0fc =====
float __fastcall SquidRenderer::getBob(SquidRenderer *this, Mob *a2, float a3)
{
  return *((float *)a2 + 814) + (float)(a3 * (float)(*((float *)a2 + 813) - *((float *)a2 + 814)));
}


// ===== _ZN13SquidRendererD2Ev @ 0x15fdec =====
// Alternative name is '_ZN13SquidRendererD1Ev'
void __fastcall SquidRenderer::~SquidRenderer(SquidRenderer *this)
{
  *(_DWORD *)this = &off_42A250;
  MobRenderer::~MobRenderer(this);
}


// ===== _ZN13SquidRendererD0Ev @ 0x15fe0c =====
void __fastcall SquidRenderer::~SquidRenderer(SquidRenderer *this)
{
  *(_DWORD *)this = &off_42A250;
  MobRenderer::~MobRenderer(this);
  operator delete(this);
}


// ===== _ZN13SquidRenderer14setupRotationsER6EntityffR6Matrixf @ 0x167f94 =====
int __fastcall SquidRenderer::setupRotations(SquidRenderer *this, Entity *a2, int a3, float a4, Matrix *a5, float a6)
{
  float v7; // s14
  float v8; // s11
  float v9; // s15
  float v10; // s12
  int v14; // [sp+Ch] [bp+0h] BYREF
  int v15; // [sp+10h] [bp+4h]
  int v16; // [sp+14h] [bp+8h]

  v7 = *((float *)a2 + 805);
  v8 = *((float *)a2 + 804) - v7;
  v9 = *((float *)a2 + 807);
  v10 = *((float *)a2 + 806);
  v14 = 0;
  v16 = 0;
  v15 = 1065353216;
  Matrix::rotate((float *)a5, 180.0 - a4, (float *)&v14);
  v14 = 1065353216;
  v15 = 0;
  v16 = 0;
  Matrix::rotate((float *)a5, v7 + (float)(a6 * v8), (float *)&v14);
  v14 = 0;
  v15 = 1065353216;
  v16 = 0;
  Matrix::rotate((float *)a5, v9 + (float)(a6 * (float)(v10 - v9)), (float *)&v14);
  return MobRenderer::setupRotations((int)this, (int)a2, a3, 0, (int)a5, a6);
}


// ===== _ZN13SquidRendererC2EP5Modelf @ 0x17cbec =====
// Alternative name is '_ZN13SquidRendererC1EP5Modelf'
void __fastcall SquidRenderer::SquidRenderer(SquidRenderer *this, Model *a2, float a3)
{
  MobRenderer::MobRenderer(this, a2, a3);
  *(_DWORD *)this = &off_42A250;
}


// ===== _ZN13SquidRenderer6renderER6EntityRK4Vec3ff @ 0x194f88 =====
// attributes: thunk
int __fastcall SquidRenderer::render(int a1, int a2, int a3, int a4, float a5)
{
  return MobRenderer::render(a1, a2, a3, a4, a5);
}


// ===== DATA _ZTV13SquidRenderer @ 0x42a248 =====
// hex: 0000000000000000edfd15000dfe150095042c00894f1900f5651a00512c1b00
// ===== DATA _ZTV13SquidRenderer_ptr @ 0x4816bc =====
// hex: 48a24200088f4200809b420080894200700cfa0098faf90038aef5002caef500
