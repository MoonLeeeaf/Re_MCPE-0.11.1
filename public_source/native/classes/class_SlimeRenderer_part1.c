// ===== _ZN13SlimeRendererD2Ev @ 0x15fe34 =====
// Alternative name is '_ZN13SlimeRendererD1Ev'
void __fastcall SlimeRenderer::~SlimeRenderer(SlimeRenderer *this)
{
  int v2; // r0

  *(_DWORD *)this = &off_428F10;
  MaterialPtr::~MaterialPtr((SlimeRenderer *)((char *)this + 112));
  v2 = *((_DWORD *)this + 27);
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  *((_DWORD *)this + 27) = 0;
  MobRenderer::~MobRenderer(this);
}


// ===== _ZN13SlimeRenderer12prepareArmorER3Mobif @ 0x160634 =====
int __fastcall SlimeRenderer::prepareArmor(Model **this, Mob *a2, int a3, float a4)
{
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      glColor = LODWORD(Color::WHITE);
      dword_F9FA9C = LODWORD(flt_F9FB7C);
      dword_F9FAA0 = LODWORD(flt_F9FB80);
      flt_F9FAA4 = flt_F9FB84;
    }
    return -1;
  }
  else
  {
    MobRenderer::setArmor((MobRenderer *)this, *(this + 27));
    return 1;
  }
}


// ===== _ZN13SlimeRendererD0Ev @ 0x1610dc =====
void __fastcall SlimeRenderer::~SlimeRenderer(SlimeRenderer *this)
{
  int v2; // r0

  *(_DWORD *)this = &off_428F10;
  MaterialPtr::~MaterialPtr((SlimeRenderer *)((char *)this + 112));
  v2 = *((_DWORD *)this + 27);
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  *((_DWORD *)this + 27) = 0;
  MobRenderer::~MobRenderer(this);
  operator delete(this);
}


// ===== _ZN13SlimeRenderer5scaleER3MobR6Matrixf @ 0x1680f4 =====
float *__fastcall SlimeRenderer::scale(SlimeRenderer *this, Mob *a2, Matrix *a3, float a4)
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


// ===== _ZN13SlimeRendererC2Ev @ 0x16ec90 =====
// Alternative name is '_ZN13SlimeRendererC1Ev'
void __fastcall SlimeRenderer::SlimeRenderer(SlimeRenderer *this)
{
  SlimeModel *v2; // r6
  void *v3; // r0
  SlimeModel *v4; // r5
  int v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  _BYTE v8[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v9[2]; // [sp+Ch] [bp-8h] BYREF

  v2 = (SlimeModel *)operator new(0x27Cu);
  SlimeModel::SlimeModel(v2, 16);
  MobRenderer::MobRenderer(this, v2, 0.25);
  *((_DWORD *)this + 27) = 0;
  *(_DWORD *)this = &off_428F10;
  sub_3AC20C(v9, "slime_outer", v8);
  MaterialPtr::MaterialPtr((char *)this + 112, &RenderMaterialGroup::switchable, v9);
  v3 = (void *)(v9[0] - 12);
  if ( (int *)(v9[0] - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v9[0] - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = (SlimeModel *)operator new(0x27Cu);
  SlimeModel::SlimeModel(v4, 0);
  v5 = *((_DWORD *)this + 27);
  *((_DWORD *)this + 27) = v4;
  if ( v5 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
    v4 = (SlimeModel *)*((_DWORD *)this + 27);
  }
  *((_DWORD *)v4 + 8) = (char *)this + 112;
}


// ===== _ZN13SlimeRenderer6renderER6EntityRK4Vec3ff @ 0x194f84 =====
// attributes: thunk
int __fastcall SlimeRenderer::render(int a1, int a2, int a3, int a4, float a5)
{
  return MobRenderer::render(a1, a2, a3, a4, a5);
}


// ===== DATA _ZTV13SlimeRenderer @ 0x428f08 =====
// hex: 000000000000000035fe1500dd10160095042c00854f1900f5651a00512c1b00
// ===== DATA _ZTV13SlimeRenderer_ptr @ 0x4816c0 =====
// hex: 088f4200809b420080894200700cfa0098faf90038aef5002caef500b51f1600
