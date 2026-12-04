// ===== _ZN13ChestRendererD2Ev @ 0x21161c =====
// Alternative name is '_ZN13ChestRendererD1Ev'
void __fastcall ChestRenderer::~ChestRenderer(ChestRenderer *this)
{
  *(_DWORD *)this = &off_436EE8;
  *((_DWORD *)this + 141) = &off_4348B8;
  ModelPart::~ModelPart((ChestRenderer *)((char *)this + 940));
  ModelPart::~ModelPart((ChestRenderer *)((char *)this + 812));
  ModelPart::~ModelPart((ChestRenderer *)((char *)this + 684));
  Model::~Model((ChestRenderer *)((char *)this + 564));
  *((_DWORD *)this + 14) = &off_4348B8;
  ModelPart::~ModelPart((ChestRenderer *)((char *)this + 432));
  ModelPart::~ModelPart((ChestRenderer *)((char *)this + 304));
  ModelPart::~ModelPart((ChestRenderer *)((char *)this + 176));
  Model::~Model((ChestRenderer *)((char *)this + 56));
  TileEntityRenderer::~TileEntityRenderer(this);
}


// ===== _ZN13ChestRendererD0Ev @ 0x211694 =====
void __fastcall ChestRenderer::~ChestRenderer(ChestRenderer *this)
{
  *(_DWORD *)this = &off_436EE8;
  *((_DWORD *)this + 141) = &off_4348B8;
  ModelPart::~ModelPart((ChestRenderer *)((char *)this + 940));
  ModelPart::~ModelPart((ChestRenderer *)((char *)this + 812));
  ModelPart::~ModelPart((ChestRenderer *)((char *)this + 684));
  Model::~Model((ChestRenderer *)((char *)this + 564));
  *((_DWORD *)this + 14) = &off_4348B8;
  ModelPart::~ModelPart((ChestRenderer *)((char *)this + 432));
  ModelPart::~ModelPart((ChestRenderer *)((char *)this + 304));
  ModelPart::~ModelPart((ChestRenderer *)((char *)this + 176));
  Model::~Model((ChestRenderer *)((char *)this + 56));
  TileEntityRenderer::~TileEntityRenderer(this);
  operator delete(this);
}


// ===== _ZN13ChestRenderer6renderER10TileSourceR10TileEntityRK4Vec3fRK11MaterialPtrRKSs @ 0x230cdc =====
void __fastcall ChestRenderer::render(
        EntityShaderManager *a1,
        TileSource *this,
        int a3,
        float *a4,
        float a5,
        int a6,
        const void **a7)
{
  int Data; // r0
  int v11; // r9
  float v12; // s15
  float v13; // s14
  float v14; // r1
  bool v15; // zf
  float *v16; // r9
  float v17; // s17
  float v18; // r0
  float v19; // s15
  float v20; // s16
  float *v21; // r9
  float v22; // r3
  float v23; // r2
  float v24; // r1
  char *v25; // r0
  float v26; // s15
  unsigned int *v27; // r3
  int v28; // r2
  int v29; // [sp+8h] [bp-2Ch]
  float *v30; // [sp+8h] [bp-2Ch]
  const char *v31; // [sp+Ch] [bp-28h]
  char v32[4]; // [sp+10h] [bp-24h] BYREF
  char *v33; // [sp+18h] [bp-1Ch] BYREF
  MatrixStack *v34; // [sp+1Ch] [bp-18h] BYREF
  float *v35; // [sp+20h] [bp-14h]
  float v36; // [sp+24h] [bp-10h] BYREF
  float v37; // [sp+28h] [bp-Ch]
  float v38; // [sp+2Ch] [bp-8h]

  if ( !*(_BYTE *)(a3 + 152) )
    return;
  if ( *(_DWORD *)(a3 + 4) == TilePos::MIN
    && *(_DWORD *)(a3 + 8) == dword_FA265C
    && *(_DWORD *)(a3 + 12) == dword_FA2660 )
  {
    v11 = 0;
  }
  else
  {
    v29 = (int)a4;
    Data = TileSource::getData(this, (const TilePos *)(a3 + 4));
    a4 = (float *)v29;
    v11 = Data;
  }
  v30 = a4;
  MatrixStack::push((MatrixStack *)&v34, (int)&MatrixStack::World);
  v12 = v30[2];
  v13 = v30[1] + 1.0;
  v36 = *v30;
  v37 = v13;
  v38 = v12 + 1.0;
  Matrix::translate(v35, &v36);
  v36 = 1.0;
  v37 = -1.0;
  v38 = -1.0;
  Matrix::scale(v35, &v36);
  v36 = 0.5;
  v37 = 0.5;
  v38 = 0.5;
  Matrix::translate(v35, &v36);
  if ( *(_DWORD *)(a3 + 4) == TilePos::MIN
    && *(_DWORD *)(a3 + 8) == dword_FA265C
    && *(_DWORD *)(a3 + 12) == dword_FA2660 )
  {
    v36 = -1.0;
    v37 = 0.0;
    v38 = 0.0;
    Matrix::translate(v35, &v36);
  }
  else
  {
    switch ( v11 )
    {
      case 2:
        v14 = 180.0;
        break;
      case 3:
        v14 = 0.0;
        break;
      case 4:
        v14 = 90.0;
        break;
      case 5:
        v14 = -90.0;
        break;
      default:
        v14 = 0.0;
        break;
    }
    v36 = 0.0;
    v38 = 0.0;
    v37 = 1.0;
    Matrix::rotate(v35, v14, &v36);
    v36 = -0.5;
    v37 = -0.5;
    v38 = -0.5;
    Matrix::translate(v35, &v36);
  }
  if ( *(_DWORD *)(a3 + 148) )
  {
    v15 = v11 == 2;
    if ( v11 != 2 )
      v15 = v11 == 5;
    v16 = v35;
    v17 = -1.0;
    if ( !v15 )
      v17 = 1.0;
    v18 = COERCE_FLOAT(ChestTileEntity::getModelOffsetX((ChestTileEntity *)a3));
    v37 = 0.0;
    v38 = 0.0;
    v36 = v17 * v18;
    Matrix::translate(v16, &v36);
    v19 = (float)(1.0 - *(float *)(a3 + 132)) - (float)(a5 * (float)(*(float *)(a3 + 128) - *(float *)(a3 + 132)));
    v20 = 1.0 - (float)((float)(v19 * v19) * v19);
    if ( *(_DWORD *)(a3 + 148) )
    {
      v21 = (float *)((char *)a1 + 564);
      v31 = "item/chest/double_normal.png";
      goto LABEL_21;
    }
  }
  else
  {
    v26 = (float)(1.0 - *(float *)(a3 + 132)) - (float)(a5 * (float)(*(float *)(a3 + 128) - *(float *)(a3 + 132)));
    v20 = 1.0 - (float)((float)(v26 * v26) * v26);
  }
  v21 = (float *)((char *)a1 + 56);
  v31 = "item/chest/normal.png";
LABEL_21:
  v22 = *(float *)(a3 + 4);
  v15 = LODWORD(v22) == TilePos::MIN;
  v23 = *(float *)(a3 + 8);
  v21[33] = -(float)(v20 * (float)(3.1416 * 0.5));
  if ( v15 && LODWORD(v23) == dword_FA265C && *(_DWORD *)(a3 + 12) == dword_FA2660 )
  {
    TilePos::TilePos(&v36, &TileEntityRenderDispatcher::playerPos);
  }
  else
  {
    v24 = *(float *)(a3 + 12);
    v36 = v22;
    v37 = v23;
    v38 = v24;
  }
  EntityShaderManager::_setupShaderParameters(a1, this, (const TilePos *)&v36, a5);
  sub_3AC20C(&v33, v31, v32);
  TileEntityRenderer::_renderModel((int)a1, v21, (const void **)&v33, a6, a7);
  v25 = v33 - 12;
  if ( v33 - 12 != (char *)&dword_FAFC38 )
  {
    v27 = (unsigned int *)(v33 - 4);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v25);
  }
  MatrixStack::Ref::~Ref(&v34);
}


// ===== DATA _ZTV13ChestRenderer @ 0x436ee0 =====
// hex: 00000000000000001d1621009516210095042c00dd0c230011c9150000000000
// ===== DATA _ZTV13ChestRenderer_ptr @ 0x48263c =====
// hex: e06e430084404800804048007c40480078404800d06143001046430050464300
