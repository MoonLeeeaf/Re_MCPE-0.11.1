// ===== _ZN19MushroomCowRendererD2Ev @ 0x1c56e4 =====
// Alternative name is '_ZN19MushroomCowRendererD1Ev'
void __fastcall MushroomCowRenderer::~MushroomCowRenderer(MushroomCowRenderer *this)
{
  *(_DWORD *)this = &off_42FDF8;
  MobRenderer::~MobRenderer(this);
}


// ===== _ZN19MushroomCowRendererD0Ev @ 0x1c5704 =====
void __fastcall MushroomCowRenderer::~MushroomCowRenderer(MushroomCowRenderer *this)
{
  *(_DWORD *)this = &off_42FDF8;
  MobRenderer::~MobRenderer(this);
  operator delete(this);
}


// ===== _ZN19MushroomCowRenderer19additionalRenderingER3Mobf @ 0x1d9668 =====
void __fastcall MushroomCowRenderer::additionalRendering(MushroomCowRenderer *this, Mob *a2, float a3)
{
  char *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+8h] [bp-1Ch] BYREF
  MatrixStack *v8; // [sp+Ch] [bp-18h] BYREF
  Matrix *v9; // [sp+10h] [bp-14h]
  int v10; // [sp+14h] [bp-10h] BYREF
  int v11; // [sp+18h] [bp-Ch]
  int v12; // [sp+1Ch] [bp-8h]

  if ( !(*(int (__fastcall **)(Mob *))(*(_DWORD *)a2 + 544))(a2) )
  {
    glColor = LODWORD(Color::WHITE);
    dword_F9FA9C = LODWORD(flt_F9FB7C);
    dword_F9FAA0 = LODWORD(flt_F9FB80);
    flt_F9FAA4 = flt_F9FB84;
    sub_3AC20C(&v10, "terrain-atlas.tga", v7);
    EntityRenderer::bindTexture((int)this, (const void **)&v10, 0);
    v4 = (char *)(v10 - 12);
    if ( (int *)(v10 - 12) != &dword_FAFC38 )
    {
      v5 = (unsigned int *)(v10 - 4);
      __dmb(0xFu);
      do
        v6 = __ldrex(v5);
      while ( __strex(v6 - 1, v5) );
      __dmb(0xFu);
      if ( v6 <= 0 )
        operator delete(v4);
    }
    MatrixStack::push((MatrixStack *)&v8, (int)&MatrixStack::World);
    v10 = 1065353216;
    v12 = 1065353216;
    v11 = -1082130432;
    Matrix::scale((float *)v9, (float *)&v10);
    v12 = 1056964608;
    v10 = 1045220557;
    v11 = 1053609165;
    Matrix::translate((float *)v9, (float *)&v10);
    v11 = 1065353216;
    v10 = 0;
    v12 = 0;
    Matrix::rotate((float *)v9, 42.0, (float *)&v10);
    TileTessellator::renderTile(*((_DWORD *)this + 28), (char *)this + 108, *((_DWORD *)this + 18) + 48);
    v11 = 0;
    v10 = 1036831949;
    v12 = -1088841318;
    Matrix::translate((float *)v9, (float *)&v10);
    v10 = 0;
    v11 = 1065353216;
    v12 = 0;
    Matrix::rotate((float *)v9, 42.0, (float *)&v10);
    TileTessellator::renderTile(*((_DWORD *)this + 28), (char *)this + 108, *((_DWORD *)this + 18) + 48);
    MatrixStack::Ref::~Ref(&v8);
    MatrixStack::push((MatrixStack *)&v8, (int)&MatrixStack::World);
    ModelPart::translateTo((ModelPart *)(*((_DWORD *)this + 18) + 120), v9, 0.0625);
    v11 = -1082130432;
    v10 = 1065353216;
    v12 = 1065353216;
    Matrix::scale((float *)v9, (float *)&v10);
    v10 = 0;
    v11 = 1061158912;
    v12 = -1102263091;
    Matrix::translate((float *)v9, (float *)&v10);
    v11 = 1065353216;
    v10 = 0;
    v12 = 0;
    Matrix::rotate((float *)v9, 12.0, (float *)&v10);
    TileTessellator::renderTile(*((_DWORD *)this + 28), (char *)this + 108, *((_DWORD *)this + 18) + 48);
    MatrixStack::Ref::~Ref(&v8);
  }
}


// ===== DATA _ZTV19MushroomCowRenderer @ 0x42fdf0 =====
// hex: 0000000000000000e5561c0005571c0095042c001d261b00f5651a00512c1b00
// ===== DATA _ZTV19MushroomCowRenderer_ptr @ 0x4820f0 =====
// hex: f0fd420060354300d8fc420060fd4200a8fd420078fe4200c0354300b85bfa00
