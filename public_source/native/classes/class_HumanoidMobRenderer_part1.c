// ===== _ZN19HumanoidMobRendererD2Ev @ 0x1c572c =====
// Alternative name is '_ZN19HumanoidMobRendererD1Ev'
void __fastcall HumanoidMobRenderer::~HumanoidMobRenderer(HumanoidMobRenderer *this)
{
  *(_DWORD *)this = &off_433568;
  MobRenderer::~MobRenderer(this);
}


// ===== _ZN19HumanoidMobRendererD0Ev @ 0x1c574c =====
void __fastcall HumanoidMobRenderer::~HumanoidMobRenderer(HumanoidMobRenderer *this)
{
  *(_DWORD *)this = &off_433568;
  MobRenderer::~MobRenderer(this);
  operator delete(this);
}


// ===== _ZN19HumanoidMobRenderer19additionalRenderingER3Mobf @ 0x1d91d0 =====
void __fastcall HumanoidMobRenderer::additionalRendering(HumanoidMobRenderer *this, Mob *a2, float a3)
{
  ItemInstance *v6; // r0
  ItemInstance *v7; // r5
  int v8; // r1
  int v9; // r3
  int v10; // r9
  float *v11; // r0
  float v12; // r1
  float *v13; // r0
  int v14; // r3
  MatrixStack *v15; // [sp+4h] [bp-18h] BYREF
  Matrix *v16; // [sp+8h] [bp-14h]
  int v17; // [sp+Ch] [bp-10h] BYREF
  int v18; // [sp+10h] [bp-Ch]
  int v19; // [sp+14h] [bp-8h]

  v6 = (ItemInstance *)(*(int (__fastcall **)(Mob *))(*(_DWORD *)a2 + 552))(a2);
  v7 = v6;
  if ( v6 && *(_BYTE *)v6 )
  {
    MatrixStack::push((MatrixStack *)&v15, (int)&MatrixStack::World);
    if ( (*(int (__fastcall **)(Mob *))(*(_DWORD *)a2 + 544))(a2) )
    {
      v17 = 0;
      v18 = 1059061760;
      v19 = 0;
      Matrix::translate((float *)v16, (float *)&v17);
      v18 = 0;
      v19 = 0;
      v17 = -1082130432;
      Matrix::rotate((float *)v16, -20.0, (float *)&v17);
      v17 = 1056964608;
      v18 = 1056964608;
      v19 = 1056964608;
      Matrix::scale((float *)v16, (float *)&v17);
    }
    ModelPart::translateTo((ModelPart *)(*((_DWORD *)this + 27) + 504), v16, 0.0625);
    v19 = 1031798784;
    v18 = 1054867456;
    v17 = -1115684864;
    Matrix::translate((float *)v16, (float *)&v17);
    v9 = *((_DWORD *)v7 + 2);
    v10 = *((_DWORD *)v7 + 1);
    if ( v9 && TileTessellator::canRender(*(TileTessellator **)(v9 + 84), v8) )
    {
      v17 = 0;
      v18 = 1044381696;
      v19 = -1096810496;
      Matrix::translate((float *)v16, (float *)&v17);
      v18 = 0;
      v19 = 0;
      v17 = 1065353216;
      Matrix::rotate((float *)v16, 200.0, (float *)&v17);
      v18 = 1065353216;
      v17 = 0;
      v19 = 0;
      Matrix::rotate((float *)v16, 45.0, (float *)&v17);
      v17 = 1052770304;
      v18 = 1052770304;
      v19 = 1052770304;
      Matrix::scale((float *)v16, (float *)&v17);
    }
    else
    {
      if ( v10 == Item::bow )
      {
        v17 = 0;
        v19 = 0;
        v18 = 1065353216;
        Matrix::rotate((float *)v16, 180.0, (float *)&v17);
        v14 = 1040187392;
        v13 = (float *)v16;
        v17 = 1036831949;
        v19 = -1094293914;
      }
      else
      {
        if ( v10 == Item::fishingRod )
        {
          v18 = 0;
          v19 = 0;
          v17 = 1065353216;
          Matrix::rotate((float *)v16, 180.0, (float *)&v17);
          v12 = -15.0;
          v11 = (float *)v16;
          v17 = 1065353216;
          v18 = 0;
          v19 = 0;
        }
        else
        {
          if ( !(*(int (__fastcall **)(int))(*(_DWORD *)v10 + 104))(v10) )
          {
            v18 = 1044381696;
            v17 = 1048576000;
            v19 = -1103101952;
            Matrix::translate((float *)v16, (float *)&v17);
            v17 = 1052770304;
            v18 = 1052770304;
            v19 = 1052770304;
            Matrix::scale((float *)v16, (float *)&v17);
            v17 = 0;
            v18 = 0;
            v19 = 1065353216;
            Matrix::rotate((float *)v16, 60.0, (float *)&v17);
            v17 = 1065353216;
            v18 = 0;
            v19 = 0;
            Matrix::rotate((float *)v16, -90.0, (float *)&v17);
            v19 = 1065353216;
            v17 = 0;
            v18 = 0;
            Matrix::rotate((float *)v16, 20.0, (float *)&v17);
            goto LABEL_14;
          }
          v11 = (float *)v16;
          v12 = 180.0;
          v17 = 0;
          v19 = 0;
          v18 = 1065353216;
        }
        Matrix::rotate(v11, v12, (float *)&v17);
        v13 = (float *)v16;
        v14 = 1049079316;
        v19 = 0;
        v17 = 1036831949;
      }
      v18 = v14;
      Matrix::translate(v13, (float *)&v17);
      v17 = 1059061760;
      v18 = 1059061760;
      v19 = 1059061760;
      Matrix::scale((float *)v16, (float *)&v17);
      v17 = 1065353216;
      v18 = 0;
      v19 = 0;
      Matrix::rotate((float *)v16, 80.0, (float *)&v17);
      v18 = 1065353216;
      v17 = 0;
      v19 = 0;
      Matrix::rotate((float *)v16, 45.0, (float *)&v17);
    }
LABEL_14:
    ItemInHandRenderer::renderItem(*(ItemInHandRenderer **)(EntityRenderer::entityRenderDispatcher + 8), a2, v7, a3);
    MatrixStack::Ref::~Ref(&v15);
  }
}


// ===== _ZN19HumanoidMobRendererC2EP13HumanoidModelf @ 0x1dd074 =====
// Alternative name is '_ZN19HumanoidMobRendererC1EP13HumanoidModelf'
void __fastcall HumanoidMobRenderer::HumanoidMobRenderer(HumanoidMobRenderer *this, HumanoidModel *a2, float a3)
{
  MobRenderer::MobRenderer(this, a2, a3);
  *((_DWORD *)this + 27) = a2;
  *(_DWORD *)this = &off_433568;
}


// ===== DATA _ZTV19HumanoidMobRenderer @ 0x433560 =====
// hex: 00000000000000002d571c004d571c0095042c001d261b00f5651a00512c1b00
// ===== DATA _ZTV19HumanoidMobRenderer_ptr @ 0x4820f4 =====
// hex: 60354300d8fc420060fd4200a8fd420078fe4200c0354300b85bfa0070324300
