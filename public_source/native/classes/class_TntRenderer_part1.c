// ===== _ZN11TntRendererD2Ev @ 0x289938 =====
// Alternative name is '_ZN11TntRendererD1Ev'
void __fastcall TntRenderer::~TntRenderer(TntRenderer *this)
{
  *(_DWORD *)this = &off_43C030;
  EntityRenderer::~EntityRenderer(this);
}


// ===== _ZN11TntRendererD0Ev @ 0x289958 =====
void __fastcall TntRenderer::~TntRenderer(TntRenderer *this)
{
  *(_DWORD *)this = &off_43C030;
  EntityRenderer::~EntityRenderer(this);
  operator delete(this);
}


// ===== _ZN11TntRenderer6renderER6EntityRK4Vec3ff @ 0x292538 =====
void __fastcall TntRenderer::render(_DWORD *a1, Entity *a2, float *a3, int a4, float a5)
{
  int v8; // r3
  float v9; // s14
  float v10; // s14
  char *v11; // r0
  _DWORD *v12; // r0
  unsigned int *v13; // r3
  int v14; // r2
  _BYTE v15[4]; // [sp+4h] [bp-1Ch] BYREF
  MatrixStack *v16; // [sp+Ch] [bp-14h] BYREF
  float *v17; // [sp+10h] [bp-10h]
  const void *v18[3]; // [sp+14h] [bp-Ch] BYREF

  MatrixStack::push((MatrixStack *)&v16, (int)&MatrixStack::World);
  Matrix::translate(v17, a3);
  v8 = *((_DWORD *)a2 + 81);
  v9 = (float)v8;
  if ( (float)((float)v8 - a5) < 9.0 )
  {
    v10 = (float)((float)((float)(-1.0 - v9) + a5) * 0.1) + 1.0;
    if ( v10 < 0.0 )
      v10 = 0.0;
    if ( v10 > 1.0 )
      v10 = 1.0;
    *(float *)v18 = (float)((float)((float)(v10 * v10) * (float)(v10 * v10)) * 0.3) + 1.0;
    v18[1] = v18[0];
    v18[2] = v18[0];
    Matrix::scale(v17, (float *)v18);
    v8 = *((_DWORD *)a2 + 81);
    v9 = (float)v8;
  }
  glColor = 1.0;
  dword_F9FA9C = 1.0;
  dword_F9FAA0 = 1.0;
  flt_F9FAA4 = (float)((float)((float)((float)(a5 + -1.0) - v9) * 0.01) + 1.0) * 0.8;
  if ( ((v8 / 5) & 1) != 0 )
    EntityShaderManager::_setupShaderParameters((EntityShaderManager *)a1, a2, (const Color *)&Color::NIL, a5);
  else
    EntityShaderManager::_setupShaderParameters((EntityShaderManager *)a1, 0.8, (const Color *)&Color::WHITE);
  sub_3AC20C(v18, "terrain-atlas.tga", v15);
  EntityRenderer::bindTexture((int)a1, v18, 0);
  v11 = (char *)v18[0] - 12;
  if ( (char *)v18[0] - 12 != (char *)&dword_FAFC38 )
  {
    v13 = (unsigned int *)((char *)v18[0] - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v11);
  }
  v12 = (_DWORD *)a1[17];
  LOWORD(v18[0]) = *(unsigned __int8 *)(Tile::tnt + 68);
  TileTessellator::renderTile(v12, (unsigned __int8 *)v18, (const MaterialPtr *)(a1 + 1));
  MatrixStack::Ref::~Ref(&v16);
}


// ===== _ZN11TntRendererC1ER15TileTessellator @ 0x297afc =====
// Alternative name is '_ZN11TntRendererC2ER15TileTessellator'
void __fastcall TntRenderer::TntRenderer(TntRenderer *this, TileTessellator *a2)
{
  EntityRenderer::EntityRenderer(this, 0);
  *((_DWORD *)this + 17) = a2;
  *(_DWORD *)this = &off_43C030;
}


// ===== DATA _ZTV11TntRenderer @ 0x43c028 =====
// hex: 0000000000000000399928005999280095042c0039252900f5651a00512c1b00
// ===== DATA _ZTV11TntRenderer_ptr @ 0x483154 =====
// hex: 28c0430008b5430038ca4300a8d0430050cf430000cb430020ca4300c8b44300
