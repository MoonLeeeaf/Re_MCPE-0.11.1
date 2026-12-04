// ===== _ZN16EnderManRendererD2Ev @ 0x199f4c =====
// Alternative name is '_ZN16EnderManRendererD1Ev'
void __fastcall EnderManRenderer::~EnderManRenderer(EnderManRenderer *this)
{
  *(_DWORD *)this = &off_42B860;
  MobRenderer::~MobRenderer(this);
}


// ===== _ZN16EnderManRendererD0Ev @ 0x199f6c =====
void __fastcall EnderManRenderer::~EnderManRenderer(EnderManRenderer *this)
{
  *(_DWORD *)this = &off_42B860;
  MobRenderer::~MobRenderer(this);
  operator delete(this);
}


// ===== _ZN16EnderManRendererC2ER15TileTessellator @ 0x1a63c8 =====
// Alternative name is '_ZN16EnderManRendererC1ER15TileTessellator'
void __fastcall EnderManRenderer::EnderManRenderer(EnderManRenderer *this, TileTessellator *a2)
{
  EnderManModel *v4; // r6

  v4 = (EnderManModel *)operator new(0x488u);
  EnderManModel::EnderManModel(v4);
  MobRenderer::MobRenderer(this, v4, 0.5);
  *((_DWORD *)this + 27) = a2;
  *(_DWORD *)this = &off_42B860;
}


// ===== _ZN16EnderManRenderer19additionalRenderingER3Mobf @ 0x1b236c =====
void __fastcall EnderManRenderer::additionalRendering(EnderManRenderer *this, Mob *a2, float a3)
{
  char *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-1Ch] BYREF
  MatrixStack *v8; // [sp+Ch] [bp-14h] BYREF
  float *v9; // [sp+10h] [bp-10h]
  int v10; // [sp+14h] [bp-Ch] BYREF
  int v11; // [sp+18h] [bp-8h]
  int v12; // [sp+1Ch] [bp-4h]

  MobRenderer::additionalRendering(this, a2, a3);
  EnderMan::getCarryingBlock((EnderMan *)&v10);
  if ( (_BYTE)v10 )
  {
    MatrixStack::push((MatrixStack *)&v8, (int)&MatrixStack::World);
    v10 = 0;
    v11 = 1060110336;
    v12 = -1086324736;
    Matrix::translate(v9, (float *)&v10);
    v11 = 0;
    v12 = 0;
    v10 = 1065353216;
    Matrix::rotate(v9, 20.0, (float *)&v10);
    v11 = 1065353216;
    v10 = 0;
    v12 = 0;
    Matrix::rotate(v9, 45.0, (float *)&v10);
    v10 = -1090519040;
    v11 = -1090519040;
    v12 = 1056964608;
    Matrix::scale(v9, (float *)&v10);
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
    EnderMan::getCarryingBlock((EnderMan *)&v10);
    TileTessellator::renderTile(*((_DWORD *)this + 27), &v10, (char *)this + 28);
    MatrixStack::Ref::~Ref(&v8);
  }
}


// ===== _ZN16EnderManRenderer6renderER6EntityRK4Vec3ff @ 0x1b2a58 =====
void __fastcall EnderManRenderer::render(int *a1, EnderMan *this, float *a3, int a4, int a5)
{
  int v7; // r4
  float v10; // r0
  float v11; // r1
  float v12; // r2
  char v13; // r7
  int v14; // r3
  float v15; // s15
  float v16; // s14
  float v17; // s20
  float v18; // s14
  float v19; // s21
  float v20; // s18
  _BOOL4 v21; // r3
  float v22; // s18
  float v23; // s20
  float v24; // s14
  float v25; // s19
  float v26; // s14
  float v27; // s20
  float v28; // s18
  _BOOL4 v29; // r7
  float v30; // s18
  float v31[2]; // [sp+Ch] [bp-Ch] BYREF
  float v32; // [sp+14h] [bp-4h]

  v7 = a1[18];
  *(_BYTE *)(v7 + 1029) = EnderMan::isCreepy(this);
  EnderMan::getCarryingBlock((EnderMan *)v31);
  v10 = *a3;
  v11 = a3[1];
  v12 = a3[2];
  v13 = LOBYTE(v31[0]);
  v14 = *(unsigned __int8 *)(v7 + 1029);
  if ( LOBYTE(v31[0]) )
    v13 = 1;
  *(_BYTE *)(v7 + 1028) = v13;
  v31[0] = v10;
  v31[1] = v11;
  v32 = v12;
  if ( v14 )
  {
    if ( *((_BYTE *)this + 2944) )
    {
      v15 = v31[0] + (float)(*((float *)this + 737) * 0.02);
      *((_BYTE *)this + 2944) = 0;
      v31[0] = v15;
      do
      {
        v16 = (double)Random::genrand_int32((EnderMan *)((char *)this + 440)) * 2.32830644e-10;
        v17 = (float)(v16 + v16) - 1.0;
        v18 = (double)Random::genrand_int32((EnderMan *)((char *)this + 440)) * 2.32830644e-10;
        v19 = (float)(v18 + v18) - 1.0;
        v20 = (float)(v17 * v17) + (float)(v19 * v19);
        v21 = v20 == 0.0;
        if ( v20 >= 1.0 )
          v21 = 1;
      }
      while ( v21 );
      v22 = sqrtf((float)(logf((float)(v17 * v17) + (float)(v19 * v19)) * -2.0) / v20);
      v23 = v17 * v22;
      *((float *)this + 737) = v19 * v22;
      *((_BYTE *)this + 2944) = 1;
    }
    else
    {
      do
      {
        v24 = (double)Random::genrand_int32((EnderMan *)((char *)this + 440)) * 2.32830644e-10;
        v25 = (float)(v24 + v24) - 1.0;
        v26 = (double)Random::genrand_int32((EnderMan *)((char *)this + 440)) * 2.32830644e-10;
        v27 = (float)(v26 + v26) - 1.0;
        v28 = (float)(v25 * v25) + (float)(v27 * v27);
        v29 = v28 == 0.0;
        if ( v28 >= 1.0 )
          v29 = 1;
      }
      while ( v29 );
      v30 = sqrtf((float)(logf((float)(v25 * v25) + (float)(v27 * v27)) * -2.0) / v28);
      v23 = v27 * v30;
      v31[0] = v31[0] + (float)((float)(v25 * v30) * 0.02);
      *((float *)this + 737) = v23;
      *((_BYTE *)this + 2944) = 0;
    }
    v32 = v32 + (float)(v23 * 0.02);
  }
  MobRenderer::render(a1, *(float *)&this, (int)v31, a4, *(float *)&a5);
}


// ===== DATA _ZTV16EnderManRenderer @ 0x42b858 =====
// hex: 00000000000000004d9f19006d9f190095042c00592a1b00f5651a00512c1b00
// ===== DATA _ZTV16EnderManRenderer_ptr @ 0x481cd0 =====
// hex: 58b8420058ab420068a44200b8b1420020a54200ac1ffa00acbcf500a0a94200
