// ===== _ZN12SignRendererD2Ev @ 0x255e18 =====
// Alternative name is '_ZN12SignRendererD1Ev'
void __fastcall SignRenderer::~SignRenderer(RenderMaterialGroup **this)
{
  *this = (RenderMaterialGroup *)&off_439078;
  MaterialPtr::~MaterialPtr(this + 108);
  *(this + 14) = (RenderMaterialGroup *)&off_437940;
  ModelPart::~ModelPart((ModelPart *)(this + 76));
  ModelPart::~ModelPart((ModelPart *)(this + 44));
  Model::~Model((Model *)(this + 14));
  TileEntityRenderer::~TileEntityRenderer((TileEntityRenderer *)this);
}


// ===== _ZN12SignRendererD0Ev @ 0x255e68 =====
void __fastcall SignRenderer::~SignRenderer(RenderMaterialGroup **this)
{
  *this = (RenderMaterialGroup *)&off_439078;
  MaterialPtr::~MaterialPtr(this + 108);
  *(this + 14) = (RenderMaterialGroup *)&off_437940;
  ModelPart::~ModelPart((ModelPart *)(this + 76));
  ModelPart::~ModelPart((ModelPart *)(this + 44));
  Model::~Model((Model *)(this + 14));
  TileEntityRenderer::~TileEntityRenderer((TileEntityRenderer *)this);
  operator delete(this);
}


// ===== _ZN12SignRendererC2Ev @ 0x26ab28 =====
// Alternative name is '_ZN12SignRendererC1Ev'
void __fastcall SignRenderer::SignRenderer(SignRenderer *this)
{
  void *v2; // r0
  unsigned int *v3; // r3
  int v4; // r2
  _BYTE v5[4]; // [sp+4h] [bp-Ch] BYREF
  int v6; // [sp+Ch] [bp-4h] BYREF

  TileEntityRenderer::TileEntityRenderer(this);
  *(_DWORD *)this = &off_439078;
  SignModel::SignModel((SignRenderer *)((char *)this + 56));
  sub_3AC20C(&v6, "sign_text", v5);
  MaterialPtr::MaterialPtr(
    (SignRenderer *)((char *)this + 432),
    (RenderMaterialGroup *)&RenderMaterialGroup::common,
    (int)&v6);
  v2 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v3 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 <= 0 )
      operator delete(v2);
  }
}


// ===== _ZN12SignRenderer11_renderTextER10TileEntityf @ 0x27e194 =====
void __fastcall SignRenderer::_renderText(TileEntityRenderDispatcher **this, TileEntity *a2, float a3)
{
  int Font; // r0
  MaterialPtr *v7; // r10
  int *v8; // r4
  float v9; // s15
  float v10; // s16
  Font *v11; // r5
  float v12; // s15
  float v13; // s16
  TileEntity *v14; // r8
  int i; // r7
  int v16; // r0
  int v17; // r1
  int *v18; // r0
  int *v19; // r0
  int LineLength; // r0
  void *v21; // r0
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r3
  int v25; // r2
  int v26; // [sp+38h] [bp-1Ch] BYREF
  MatrixStack *v27; // [sp+3Ch] [bp-18h] BYREF
  float *v28; // [sp+40h] [bp-14h]
  float v29; // [sp+44h] [bp-10h] BYREF
  float v30; // [sp+48h] [bp-Ch]
  float v31; // [sp+4Ch] [bp-8h]

  MatrixStack::push((MatrixStack *)&v27, (int)&MatrixStack::World);
  Font = TileEntityRenderer::getFont(this);
  v7 = (MaterialPtr *)(this + 108);
  v29 = 0.0;
  v8 = (int *)((char *)a2 + 96);
  v9 = a3 * 0.07;
  v30 = a3 * 0.5;
  v10 = a3 * 0.016667;
  v31 = v9;
  v11 = (Font *)Font;
  Matrix::translate(v28, &v29);
  v12 = -v10;
  v29 = v10;
  v31 = v10;
  v13 = -20.0;
  v30 = v12;
  Matrix::scale(v28, &v29);
  v14 = a2;
  for ( i = 0; i != 4; ++i )
  {
    if ( *((_DWORD *)v14 + 28) == i )
    {
      v17 = *(_DWORD *)(*v8 - 12) + 2;
      v29 = COERCE_FLOAT(&dword_FAFC44);
      sub_3AB2C0(&v29, v17);
      sub_3AB500(&v29, "> ", 2);
      sub_3AB378(&v29, v8);
      v18 = (int *)sub_3AB500(&v29, " <", 2);
      v26 = *v18;
      *v18 = (int)&dword_FAFC44;
      v19 = (int *)(LODWORD(v29) - 12);
      if ( (int *)(LODWORD(v29) - 12) != &dword_FAFC38 )
      {
        v24 = (unsigned int *)(LODWORD(v29) - 4);
        __dmb(0xFu);
        do
          v25 = __ldrex(v24);
        while ( __strex(v25 - 1, v24) );
        __dmb(0xFu);
        if ( v25 <= 0 )
          operator delete(v19);
      }
      LineLength = Font::getLineLength(v11, &v26);
      Font::drawCached((int)v11, (Mesh *)&v26, COERCE_MESH_((float)-LineLength * 0.5), v13, (int)&Color::BLACK, 0, v7);
      v21 = (void *)(v26 - 12);
      if ( (int *)(v26 - 12) != &dword_FAFC38 )
      {
        v22 = (unsigned int *)(v26 - 4);
        __dmb(0xFu);
        do
          v23 = __ldrex(v22);
        while ( __strex(v23 - 1, v22) );
        __dmb(0xFu);
        if ( v23 <= 0 )
          operator delete(v21);
      }
    }
    else
    {
      v16 = Font::getLineLength(v11, v8);
      Font::drawCached((int)v11, (Mesh *)v8, COERCE_MESH_((float)-v16 * 0.5), v13, (int)&Color::BLACK, 0, v7);
    }
    ++v8;
    v13 = v13 + 10.0;
  }
  MatrixStack::Ref::~Ref(&v27);
}


// ===== _ZN12SignRenderer6renderER10TileSourceR10TileEntityRK4Vec3fRK11MaterialPtrRKSs @ 0x27e394 =====
void __fastcall SignRenderer::render(int a1, const TilePos *a2, int a3, float *a4, float a5, int a6, const void **a7)
{
  const TilePos *v7; // r9
  int v12; // r10
  float v13; // s17
  float v14; // s16
  float v15; // s18
  float v16; // s13
  float v17; // s14
  float v18; // s10
  float v19; // s5
  int v20; // s4
  float v21; // s11
  float v22; // s6
  float v23; // s12
  float v24; // s7
  float v25; // s9
  float v26; // s8
  int v27; // r0
  int v28; // r12
  int v29; // lr
  float v30; // s14
  float v31; // s5
  float *v32; // r0
  float v33; // s15
  float v34; // s6
  float v35; // s18
  float v36; // s7
  float v37; // s8
  int v38; // lr
  float v39; // s15
  float v40; // lr
  char *v41; // r0
  float v42; // s13
  float v43; // s14
  unsigned int *v44; // r3
  int v45; // r2
  _BYTE v46[4]; // [sp+10h] [bp-9Ch] BYREF
  unsigned __int8 v47; // [sp+18h] [bp-94h] BYREF
  unsigned __int8 v48; // [sp+19h] [bp-93h]
  MatrixStack *v49; // [sp+20h] [bp-8Ch] BYREF
  float *v50; // [sp+24h] [bp-88h]
  float v51; // [sp+28h] [bp-84h] BYREF
  float v52; // [sp+2Ch] [bp-80h]
  float v53; // [sp+30h] [bp-7Ch]
  float v54; // [sp+34h] [bp-78h]
  int v55; // [sp+38h] [bp-74h]
  int v56; // [sp+3Ch] [bp-70h]
  int v57; // [sp+40h] [bp-6Ch]
  int v58; // [sp+44h] [bp-68h]
  float v59; // [sp+48h] [bp-64h]
  float v60; // [sp+4Ch] [bp-60h]
  float v61; // [sp+50h] [bp-5Ch]
  float v62; // [sp+54h] [bp-58h]
  int v63; // [sp+58h] [bp-54h]
  int v64; // [sp+5Ch] [bp-50h]
  int v65; // [sp+60h] [bp-4Ch]
  int v66; // [sp+64h] [bp-48h]
  float v67; // [sp+68h] [bp-44h] BYREF
  float v68; // [sp+6Ch] [bp-40h]
  float v69; // [sp+70h] [bp-3Ch]
  int v70; // [sp+74h] [bp-38h]
  int v71; // [sp+78h] [bp-34h]
  int v72; // [sp+7Ch] [bp-30h]
  int v73; // [sp+80h] [bp-2Ch]
  int v74; // [sp+84h] [bp-28h]
  float v75; // [sp+88h] [bp-24h]
  int v76; // [sp+8Ch] [bp-20h]
  float v77; // [sp+90h] [bp-1Ch]
  int v78; // [sp+94h] [bp-18h]
  int v79; // [sp+98h] [bp-14h]
  int v80; // [sp+9Ch] [bp-10h]
  int v81; // [sp+A0h] [bp-Ch]
  int v82; // [sp+A4h] [bp-8h]

  v7 = (const TilePos *)(a3 + 4);
  TileSource::getTileAndData((TileSource *)&v47, a2, (const TilePos *)(a3 + 4));
  v12 = Tile::tiles[v47];
  MatrixStack::push((MatrixStack *)&v49, (int)&MatrixStack::World);
  if ( v12 == Tile::sign )
  {
    v42 = *a4;
    v43 = a4[2];
    v68 = a4[1] + 0.5;
    v69 = v43 + 0.5;
    v67 = v42 + 0.5;
    Matrix::translate(v50, &v67);
    v68 = 1.0;
    v67 = 0.0;
    v69 = 0.0;
    Matrix::rotate(v50, -vcvts_n_f32_s32(360 * v48, 4u), &v67);
    *(_BYTE *)(a1 + 329) = 1;
  }
  else
  {
    if ( v48 == 2 )
    {
      v15 = -0.000000087423;
      v13 = 0.000000087423;
      v14 = -1.0;
    }
    else if ( v48 == 4 )
    {
      v15 = 1.0;
      v14 = -0.000000043711;
      v13 = -1.0;
    }
    else
    {
      v13 = -0.0;
      v14 = -0.000000043711;
      v15 = -1.0;
      if ( v48 == 5 )
      {
        v13 = 1.0;
      }
      else
      {
        v15 = 0.0;
        v14 = 1.0;
      }
    }
    v16 = *a4;
    v17 = a4[2];
    v68 = a4[1] + 0.5;
    v69 = v17 + 0.5;
    v67 = v16 + 0.5;
    Matrix::translate(v50, &v67);
    v67 = v14;
    v69 = v15;
    v77 = v14;
    v68 = 0.0;
    v75 = v13;
    v71 = 0;
    v73 = 0;
    v76 = 0;
    v72 = 1065353216;
    v79 = 0;
    v51 = 0.0;
    v55 = 0;
    v59 = 0.0;
    v63 = 0;
    v18 = v50[8];
    v80 = 0;
    v52 = 0.0;
    v19 = *v50;
    v56 = 0;
    v20 = *((_DWORD *)v50 + 4);
    v60 = 0.0;
    v64 = 0;
    v21 = v50[9];
    v81 = 0;
    v22 = v50[1];
    v53 = 0.0;
    v57 = 0;
    v61 = 0.0;
    v65 = 0;
    v23 = v50[10];
    v70 = 0;
    v24 = v50[2];
    v74 = 0;
    v78 = 0;
    v82 = 0;
    v54 = 0.0;
    v58 = 0;
    v62 = 0.0;
    v66 = 0;
    v25 = v50[11];
    v26 = v50[3];
    v27 = *((_DWORD *)v50 + 5);
    v28 = *((_DWORD *)v50 + 6);
    v29 = *((_DWORD *)v50 + 7);
    v30 = (float)(v21 * v15) + (float)(v14 * v22);
    v51 = (float)(v18 * v15) + (float)(v14 * v19);
    v55 = v20;
    v31 = *v50;
    v56 = v27;
    v32 = v50;
    v57 = v28;
    v58 = v29;
    v33 = (float)(v23 * v15) + (float)(v14 * v24);
    v52 = v30;
    v34 = v50[1];
    v35 = (float)(v25 * v15) + (float)(v14 * v26);
    v53 = v33;
    v36 = v50[2];
    v54 = v35;
    v37 = v50[3];
    v59 = (float)(v14 * v18) + (float)(v13 * v31);
    v63 = *((_DWORD *)v50 + 12);
    v60 = (float)(v14 * v21) + (float)(v13 * v34);
    v64 = *((_DWORD *)v50 + 13);
    v61 = (float)(v14 * v23) + (float)(v13 * v36);
    v65 = *((_DWORD *)v50 + 14);
    v62 = (float)(v14 * v25) + (float)(v13 * v37);
    v66 = *((_DWORD *)v50 + 15);
    *v50 = v51;
    v38 = v55;
    v32[1] = v30;
    v32[2] = v33;
    v32[3] = v35;
    *((_DWORD *)v32 + 4) = v38;
    *((_DWORD *)v32 + 5) = v56;
    *((_DWORD *)v32 + 6) = v57;
    *((_DWORD *)v32 + 7) = v58;
    v39 = v61;
    v32[8] = v59;
    v40 = v60;
    v32[10] = v39;
    v32[11] = v62;
    *((_DWORD *)v32 + 12) = v63;
    v32[9] = v40;
    *((_DWORD *)v32 + 13) = v64;
    *((_DWORD *)v32 + 14) = v65;
    *((_DWORD *)v32 + 15) = v66;
    v67 = 0.0;
    v68 = -0.3125;
    v69 = -0.4375;
    Matrix::translate(v32, &v67);
    *(_BYTE *)(a1 + 329) = 0;
  }
  MatrixStack::push((MatrixStack *)&v51, (int)&MatrixStack::World);
  v67 = 0.66667;
  v68 = -0.66667;
  v69 = -0.66667;
  Matrix::scale((float *)LODWORD(v52), &v67);
  EntityShaderManager::_setupShaderParameters((EntityShaderManager *)a1, a2, v7, a5);
  sub_3AC20C(&v67, "item/sign.png", v46);
  TileEntityRenderer::_renderModel(a1, (_DWORD *)(a1 + 56), (const void **)&v67, a6, a7);
  v41 = (char *)(LODWORD(v67) - 12);
  if ( (int *)(LODWORD(v67) - 12) != &dword_FAFC38 )
  {
    v44 = (unsigned int *)(LODWORD(v67) - 4);
    __dmb(0xFu);
    do
      v45 = __ldrex(v44);
    while ( __strex(v45 - 1, v44) );
    __dmb(0xFu);
    if ( v45 <= 0 )
      operator delete(v41);
  }
  MatrixStack::Ref::~Ref((MatrixStack **)&v51);
  SignRenderer::_renderText((TileEntityRenderDispatcher **)a1, (TileEntity *)a3, 0.66667);
  MatrixStack::Ref::~Ref(&v49);
}


// ===== DATA _ZTV12SignRenderer @ 0x439070 =====
// hex: 0000000000000000195e2500695e250095042c0095e3270011c9150000000000
// ===== DATA _ZTV12SignRenderer_ptr @ 0x482ecc =====
// hex: 70904300cc1ffa00f0a24300e08b4300c41ffa0050a44300308b430078a64300
