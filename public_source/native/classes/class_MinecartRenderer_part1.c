// ===== _ZN16MinecartRendererD2Ev @ 0x161518 =====
// Alternative name is '_ZN16MinecartRendererD1Ev'
void __fastcall MinecartRenderer::~MinecartRenderer(MinecartRenderer *this)
{
  ModelPart *v1; // r5
  ModelPart *v2; // r4

  v1 = (MinecartRenderer *)((char *)this + 188);
  v2 = (MinecartRenderer *)((char *)this + 828);
  *(_DWORD *)this = &off_4295D8;
  *((_DWORD *)this + 17) = &off_429598;
  do
  {
    v2 = (ModelPart *)((char *)v2 - 128);
    ModelPart::~ModelPart(v2);
  }
  while ( v1 != v2 );
  Model::~Model((MinecartRenderer *)((char *)this + 68));
  EntityRenderer::~EntityRenderer(this);
}


// ===== _ZN16MinecartRendererD0Ev @ 0x161564 =====
void __fastcall MinecartRenderer::~MinecartRenderer(MinecartRenderer *this)
{
  ModelPart *v1; // r5
  ModelPart *v2; // r4

  v1 = (MinecartRenderer *)((char *)this + 188);
  v2 = (MinecartRenderer *)((char *)this + 828);
  *(_DWORD *)this = &off_4295D8;
  *((_DWORD *)this + 17) = &off_429598;
  do
  {
    v2 = (ModelPart *)((char *)v2 - 128);
    ModelPart::~ModelPart(v2);
  }
  while ( v1 != v2 );
  Model::~Model((MinecartRenderer *)((char *)this + 68));
  EntityRenderer::~EntityRenderer(this);
  operator delete(this);
}


// ===== _ZN16MinecartRenderer22renderMinecartContentsER6EntityfP4Tilei @ 0x177074 =====
void __fastcall MinecartRenderer::renderMinecartContents(
        MinecartRenderer *this,
        Entity *a2,
        float a3,
        Tile *a4,
        int a5)
{
  _BYTE v5[8]; // [sp+0h] [bp-8h] BYREF

  MatrixStack::push((MatrixStack *)v5);
  MatrixStack::Ref::~Ref((MatrixStack::Ref *)v5);
}


// ===== _ZN16MinecartRenderer6renderER6EntityRK4Vec3ff @ 0x1781f0 =====
void __fastcall MinecartRenderer::render(EntityShaderManager *a1, float *a2, float *a3, float a4, float a5)
{
  unsigned int *UniqueID; // r0
  unsigned int v9; // r1
  unsigned int v10; // r0
  unsigned __int64 v11; // r4
  unsigned __int64 v12; // r2
  int v13; // r0
  __int64 v14; // r4
  __int64 v15; // r4
  float v16; // s20
  int v17; // s21
  float v18; // s19
  float v19; // r1
  float v20; // r2
  float v21; // r5
  float v22; // s17
  float v23; // s18
  float v24; // s19
  float *v25; // r5
  float v26; // s20
  int HurtDir; // r0
  unsigned int DisplayOffset; // s17
  Tile *DisplayTile; // r4
  int DisplayData; // r9
  void *v31; // r0
  void *v32; // r0
  float v33; // s9
  float v34; // s10
  float v35; // s11
  float v36; // s14
  float v37; // s14
  float v38; // s9
  float v39; // s17
  float v40; // s14
  float v41; // s18
  float v42; // s14
  unsigned int *v43; // r3
  int v44; // r2
  unsigned int *v45; // r3
  int v46; // r2
  _BYTE v48[4]; // [sp+38h] [bp-8h] BYREF
  _BYTE v49[4]; // [sp+3Ch] [bp-4h] BYREF
  int v50; // [sp+40h] [bp+0h] BYREF
  float *v51; // [sp+44h] [bp+4h]
  float v52[2]; // [sp+48h] [bp+8h] BYREF
  float v53; // [sp+50h] [bp+10h] BYREF
  float v54; // [sp+54h] [bp+14h]
  float v55; // [sp+58h] [bp+18h]
  float v56; // [sp+5Ch] [bp+1Ch] BYREF
  float v57; // [sp+60h] [bp+20h]
  float v58; // [sp+64h] [bp+24h]
  float v59; // [sp+68h] [bp+28h] BYREF
  float v60; // [sp+6Ch] [bp+2Ch]
  float v61; // [sp+70h] [bp+30h]
  float v62; // [sp+74h] [bp+34h] BYREF
  float v63; // [sp+78h] [bp+38h]
  float v64; // [sp+7Ch] [bp+3Ch]

  MatrixStack::push((MatrixStack *)&v50);
  UniqueID = (unsigned int *)Entity::getUniqueID((Entity *)a2);
  v9 = *UniqueID;
  v10 = UniqueID[1];
  v11 = v9 * (unsigned __int64)v9;
  v12 = 98761 * __PAIR64__(v10, v9);
  v13 = v11 + 97199825 * (HIDWORD(v11) + 2 * v9 * v10);
  v14 = 97199825LL * (unsigned int)v11;
  HIDWORD(v14) += v13;
  v15 = v14 + v12;
  v62 = (float)((float)((float)((float)((v15 >> 16) & 7) + 0.5) * 0.125) + -0.5) * 0.004;
  v63 = (float)((float)((float)((float)((v15 >> 20) & 7) + 0.5) * 0.125) + -0.5) * 0.004;
  v64 = (float)((float)((float)((float)((v15 >> 24) & 7) + 0.5) * 0.125) + -0.5) * 0.004;
  Matrix::translate(v51, &v62);
  v16 = a2[47] + (float)(a5 * (float)(a2[6] - a2[47]));
  *(float *)&v17 = a2[48] + (float)(a5 * (float)(a2[7] - a2[48]));
  v18 = a2[49] + (float)(a5 * (float)(a2[8] - a2[49]));
  Entity::getInterpolatedRotation((Entity *)v52, *(float *)&a2);
  v53 = 0.0;
  v54 = 0.0;
  v55 = 0.0;
  v19 = a3[1];
  v20 = a3[2];
  v21 = v52[0];
  v56 = *a3;
  v57 = v19;
  v58 = v20;
  if ( Minecart::getPos((int)a2, &v53, v16, v17, v18) )
  {
    v59 = 0.0;
    v60 = 0.0;
    v61 = 0.0;
    v62 = 0.0;
    v63 = 0.0;
    v64 = 0.0;
    if ( !Minecart::getPosOffs((int)a2, &v59, v16, *(float *)&v17, v18, 0.3) )
    {
      v59 = v53;
      v60 = v54;
      v61 = v55;
    }
    if ( !Minecart::getPosOffs((int)a2, &v62, v16, *(float *)&v17, v18, -0.3) )
    {
      v62 = v53;
      v63 = v54;
      v64 = v55;
    }
    v33 = v62 - v59;
    v34 = v63 - v60;
    v35 = v64 - v61;
    v36 = sqrt((float)((float)((float)(v33 * v33) + (float)(v34 * v34)) + (float)(v35 * v35)));
    v57 = (float)(v57 + (float)((float)(v63 + v60) * 0.5)) - *(float *)&v17;
    v56 = (float)(v53 + v56) - v16;
    v58 = (float)(v55 + v58) - v18;
    if ( v36 != 0.0 )
    {
      if ( v36 < 0.0001 )
      {
        v38 = Vec3::ZERO;
        v39 = flt_F5AE20;
        v40 = flt_F5AE24;
      }
      else
      {
        v37 = 1.0 / v36;
        v38 = v37 * v33;
        v39 = v37 * v34;
        v40 = v37 * v35;
      }
      v41 = atan2(v40, v38);
      a4 = (float)(v41 * 180.0) / 3.1416;
      v42 = atan(v39);
      v21 = v42 * 73.0;
    }
  }
  Matrix::translate(v51, &v56);
  v22 = 0.0;
  v62 = 0.0;
  v64 = 0.0;
  v63 = 1.0;
  Matrix::rotate(v51, 180.0 - a4, &v62);
  v62 = 0.0;
  v63 = 0.0;
  v64 = 1.0;
  Matrix::rotate(v51, COERCE_FLOAT(LODWORD(v21) ^ 0x80000000), &v62);
  v23 = (float)Minecart::getHurtTime((Minecart *)a2) - a5;
  v24 = COERCE_FLOAT(Minecart::getDamage((Minecart *)a2));
  if ( v23 > 0.0 )
  {
    v25 = v51;
    v26 = Mth::_sin[(unsigned __int16)(int)(float)(v23 * 10430.0)];
    HurtDir = Minecart::getHurtDir((Minecart *)a2);
    v63 = 0.0;
    v64 = 0.0;
    v62 = 1.0;
    if ( (float)(v24 - a5) >= 0.0 )
      v22 = v24 - a5;
    Matrix::rotate(v25, (float)((float)((float)(v23 * v22) * 0.1) * v26) * (float)HurtDir, &v62);
  }
  DisplayOffset = Minecart::getDisplayOffset((Minecart *)a2);
  DisplayTile = (Tile *)Minecart::getDisplayTile((Minecart *)a2);
  DisplayData = Minecart::getDisplayData((Minecart *)a2);
  EntityShaderManager::_setupShaderParameters(a1, (Entity *)a2, (const Color *)&Color::NIL, a5);
  if ( DisplayTile )
  {
    MatrixStack::push((MatrixStack *)&v59);
    sub_3AC20C(&v62, "terrain-atlas.tga", v48);
    EntityRenderer::bindTexture(a1, &v62, 0);
    v31 = (void *)(LODWORD(v62) - 12);
    if ( (int *)(LODWORD(v62) - 12) != &dword_FAFC38 )
    {
      v43 = (unsigned int *)(LODWORD(v62) - 4);
      __dmb(0xFu);
      do
        v44 = __ldrex(v43);
      while ( __strex(v44 - 1, v43) );
      __dmb(0xFu);
      if ( v44 <= 0 )
        operator delete(v31);
    }
    v62 = 0.75;
    v63 = 0.75;
    v64 = 0.75;
    Matrix::scale((float *)LODWORD(v60), &v62);
    v62 = 0.0;
    v64 = 0.0;
    v63 = vcvts_n_f32_s32(DisplayOffset, 4u);
    Matrix::translate((float *)LODWORD(v60), &v62);
    MinecartRenderer::renderMinecartContents(a1, (Entity *)a2, a5, DisplayTile, DisplayData);
    MatrixStack::Ref::~Ref((MatrixStack::Ref *)&v59);
  }
  v64 = 1.0;
  v62 = -1.0;
  v63 = -1.0;
  Matrix::scale(v51, &v62);
  if ( !(*(int (__fastcall **)(float *))(*(_DWORD *)a2 + 128))(a2) )
  {
    sub_3AC20C(&v62, "entity/minecart.png", v49);
    EntityRenderer::bindTexture(a1, &v62, 0);
    v32 = (void *)(LODWORD(v62) - 12);
    if ( (int *)(LODWORD(v62) - 12) != &dword_FAFC38 )
    {
      v45 = (unsigned int *)(LODWORD(v62) - 4);
      __dmb(0xFu);
      do
        v46 = __ldrex(v45);
      while ( __strex(v46 - 1, v45) );
      __dmb(0xFu);
      if ( v46 <= 0 )
        operator delete(v32);
    }
    MinecartModel::render((int)a1 + 68, (Entity *)a2, 0.0, 0.0, -0.1, 0.0, 0.0, 0.0625);
  }
  MatrixStack::Ref::~Ref((MatrixStack::Ref *)&v50);
}


// ===== _ZN16MinecartRendererC2Ev @ 0x17d588 =====
// Alternative name is '_ZN16MinecartRendererC1Ev'
void __fastcall MinecartRenderer::MinecartRenderer(MinecartRenderer *this)
{
  EntityRenderer::EntityRenderer(this, 0);
  *(_DWORD *)this = &off_4295D8;
  MinecartModel::MinecartModel((MinecartRenderer *)((char *)this + 68));
}


// ===== DATA _ZTV16MinecartRenderer @ 0x4295d0 =====
// hex: 0000000000000000191516006515160095042c00f1811700f5651a00512c1b00
// ===== DATA _ZTV16MinecartRenderer_ptr @ 0x481708 =====
// hex: d09542000cf73e001caef50038fcfa008817430028874200f8954200e0824300
