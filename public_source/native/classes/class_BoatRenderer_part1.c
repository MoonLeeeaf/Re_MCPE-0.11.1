// ===== _ZN12BoatRenderer14onAppSuspendedEv @ 0x2896d8 =====
int __fastcall BoatRenderer::onAppSuspended(BoatRenderer *this)
{
  return Mesh::reset((BoatRenderer *)((char *)this + 1116));
}


// ===== _ZN12BoatRendererD2Ev @ 0x28b41c =====
// Alternative name is '_ZN12BoatRendererD1Ev'
void __fastcall BoatRenderer::~BoatRenderer(BoatRenderer *this)
{
  RenderMaterialGroup **v2; // r5
  ModelPart *v3; // r4

  v2 = (RenderMaterialGroup **)((char *)this + 1092);
  v3 = (BoatRenderer *)((char *)this + 836);
  *(_DWORD *)this = &off_43C9C0;
  *((_DWORD *)this + 17) = &off_43C9E8;
  Mesh::~Mesh((BoatRenderer *)((char *)this + 1116));
  MaterialPtr::~MaterialPtr((RenderMaterialGroup **)this + 276);
  MaterialPtr::~MaterialPtr(v2);
  *((_DWORD *)this + 19) = &off_43F380;
  while ( v3 != (ModelPart *)v2 )
  {
    v2 -= 32;
    ModelPart::~ModelPart((ModelPart *)v2);
  }
  do
  {
    v3 = (ModelPart *)((char *)v3 - 128);
    ModelPart::~ModelPart(v3);
  }
  while ( (BoatRenderer *)((char *)this + 196) != v3 );
  Model::~Model((BoatRenderer *)((char *)this + 76));
  AppPlatformListener::~AppPlatformListener((BoatRenderer *)((char *)this + 68));
  EntityRenderer::~EntityRenderer(this);
}


// ===== _ZN12BoatRendererD0Ev @ 0x28b4a8 =====
void __fastcall BoatRenderer::~BoatRenderer(BoatRenderer *this)
{
  RenderMaterialGroup **v2; // r5
  ModelPart *v3; // r4

  v2 = (RenderMaterialGroup **)((char *)this + 1092);
  v3 = (BoatRenderer *)((char *)this + 836);
  *(_DWORD *)this = &off_43C9C0;
  *((_DWORD *)this + 17) = &off_43C9E8;
  Mesh::~Mesh((BoatRenderer *)((char *)this + 1116));
  MaterialPtr::~MaterialPtr((RenderMaterialGroup **)this + 276);
  MaterialPtr::~MaterialPtr(v2);
  *((_DWORD *)this + 19) = &off_43F380;
  while ( v3 != (ModelPart *)v2 )
  {
    v2 -= 32;
    ModelPart::~ModelPart((ModelPart *)v2);
  }
  do
  {
    v3 = (ModelPart *)((char *)v3 - 128);
    ModelPart::~ModelPart(v3);
  }
  while ( (BoatRenderer *)((char *)this + 196) != v3 );
  Model::~Model((BoatRenderer *)((char *)this + 76));
  AppPlatformListener::~AppPlatformListener((BoatRenderer *)((char *)this + 68));
  EntityRenderer::~EntityRenderer(this);
  operator delete(this);
}


// ===== _ZN12BoatRendererC1Ev @ 0x29b75c =====
// Alternative name is '_ZN12BoatRendererC2Ev'
void __fastcall BoatRenderer::BoatRenderer(BoatRenderer *this)
{
  void *v2; // r0
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2
  unsigned int *v6; // r3
  int v7; // r2
  _BYTE v8[4]; // [sp+4h] [bp-Ch] BYREF
  int v9; // [sp+Ch] [bp-4h] BYREF

  EntityRenderer::EntityRenderer(this, 1);
  AppPlatformListener::AppPlatformListener((BoatRenderer *)((char *)this + 68));
  *(_DWORD *)this = &off_43C9C0;
  *((_DWORD *)this + 17) = &off_43C9E8;
  BoatModel::BoatModel((BoatRenderer *)((char *)this + 76));
  sub_3AC20C(&v9, "shadow_front", v8);
  MaterialPtr::MaterialPtr(
    (BoatRenderer *)((char *)this + 1092),
    (RenderMaterialGroup *)&RenderMaterialGroup::common,
    (int)&v9);
  v2 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v2);
  }
  sub_3AC20C(&v9, "shadow_back", v8);
  MaterialPtr::MaterialPtr(
    (BoatRenderer *)((char *)this + 1104),
    (RenderMaterialGroup *)&RenderMaterialGroup::common,
    (int)&v9);
  v3 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  Mesh::Mesh((BoatRenderer *)((char *)this + 1116));
}


// ===== _ZN12BoatRenderer6renderER6EntityRK4Vec3ff @ 0x2a3004 =====
void __fastcall BoatRenderer::render(int a1, Entity *a2, float *a3, float a4, float a5)
{
  float v8; // s16
  unsigned int *UniqueID; // r0
  unsigned __int64 v10; // r4
  __int64 v11; // r2
  __int64 v12; // r2
  float v13; // r1
  float v14; // r2
  float *v15; // r6
  float v16; // r2
  float v17; // s15
  int v18; // r3
  int v19; // r1
  int v20; // r3
  int v21; // r1
  int v22; // r3
  int v23; // r1
  int v24; // r3
  int v25; // r2
  int v26; // r3
  float v27; // s18
  float v28; // s19
  float *v29; // r4
  float v30; // s20
  int HurtDir; // r0
  float v32; // r3
  int v33; // r3
  int v34; // r3
  int v35; // r3
  int v36; // r3
  int v37; // r3
  int v38; // r3
  int v39; // r3
  int WoodID; // r0
  float v42; // [sp+2Ch] [bp-78h] BYREF
  float v43; // [sp+30h] [bp-74h] BYREF
  float v44; // [sp+34h] [bp-70h] BYREF
  MatrixStack *v45; // [sp+38h] [bp-6Ch] BYREF
  float *v46; // [sp+3Ch] [bp-68h]
  float v47[2]; // [sp+40h] [bp-64h] BYREF
  float v48[3]; // [sp+48h] [bp-5Ch] BYREF
  float v49; // [sp+54h] [bp-50h] BYREF
  int v50; // [sp+58h] [bp-4Ch]
  float v51; // [sp+5Ch] [bp-48h]
  float v52; // [sp+60h] [bp-44h] BYREF
  float v53; // [sp+64h] [bp-40h]
  float v54; // [sp+68h] [bp-3Ch]
  int v55; // [sp+6Ch] [bp-38h]
  int v56; // [sp+70h] [bp-34h]
  int v57; // [sp+74h] [bp-30h]
  int v58; // [sp+78h] [bp-2Ch]
  int v59; // [sp+7Ch] [bp-28h]
  int v60; // [sp+80h] [bp-24h]
  int v61; // [sp+84h] [bp-20h]
  int v62; // [sp+88h] [bp-1Ch]
  int v63; // [sp+8Ch] [bp-18h]
  int v64; // [sp+90h] [bp-14h]
  int v65; // [sp+94h] [bp-10h]
  int v66; // [sp+98h] [bp-Ch]
  int v67; // [sp+9Ch] [bp-8h]

  v8 = 0.0;
  MatrixStack::push((MatrixStack *)&v45, (int)&MatrixStack::World);
  UniqueID = (unsigned int *)Entity::getUniqueID(a2);
  v10 = *UniqueID * (unsigned __int64)*UniqueID;
  v11 = 97199825LL * (unsigned int)v10;
  HIDWORD(v11) += v10 + 97199825 * (HIDWORD(v10) + 2 * *UniqueID * UniqueID[1]);
  v12 = v11 + 98761LL * *(_QWORD *)UniqueID;
  v52 = (float)((float)((float)((float)((v12 >> 16) & 7) + 0.5) * 0.125) + -0.5) * 0.004;
  v53 = (float)((float)((float)((float)((v12 >> 20) & 7) + 0.5) * 0.125) + -0.5) * 0.004;
  v54 = (float)((float)((float)((float)((v12 >> 24) & 7) + 0.5) * 0.125) + -0.5) * 0.004;
  Matrix::translate(v46, &v52);
  Entity::getInterpolatedRotation((Entity *)v47, *(float *)&a2);
  v13 = a3[1];
  v14 = a3[2];
  v48[0] = *a3;
  v48[1] = v13;
  v48[2] = v14;
  Matrix::translate(v46, v48);
  v15 = v46;
  v50 = 1065353216;
  v49 = 0.0;
  v51 = 0.0;
  v42 = 180.0 - a4;
  glm::rotate<float>(&v52, (int)v46, &v42, &v49);
  v16 = v54;
  v17 = -v47[0];
  *v15 = v52;
  v15[1] = v53;
  v18 = v55;
  v15[2] = v16;
  LODWORD(v10) = v46;
  *((_DWORD *)v15 + 3) = v18;
  *((_DWORD *)v15 + 4) = v56;
  *((_DWORD *)v15 + 5) = v57;
  v19 = v61;
  *((_DWORD *)v15 + 6) = v58;
  *((_DWORD *)v15 + 7) = v59;
  *((_DWORD *)v15 + 8) = v60;
  v20 = v62;
  *((_DWORD *)v15 + 9) = v19;
  v21 = v64;
  *((_DWORD *)v15 + 10) = v20;
  *((_DWORD *)v15 + 11) = v63;
  v22 = v65;
  *((_DWORD *)v15 + 12) = v21;
  v23 = v66;
  *((_DWORD *)v15 + 13) = v22;
  v24 = v67;
  *((_DWORD *)v15 + 14) = v23;
  *((_DWORD *)v15 + 15) = v24;
  v49 = 0.0;
  v50 = 0;
  v51 = 1.0;
  v43 = v17;
  glm::rotate<float>(&v52, v10, &v43, &v49);
  *(float *)v10 = v52;
  *(float *)(v10 + 4) = v53;
  *(float *)(v10 + 8) = v54;
  *(_DWORD *)(v10 + 12) = v55;
  *(_DWORD *)(v10 + 16) = v56;
  *(_DWORD *)(v10 + 20) = v57;
  *(_DWORD *)(v10 + 24) = v58;
  *(_DWORD *)(v10 + 28) = v59;
  *(_DWORD *)(v10 + 32) = v60;
  *(_DWORD *)(v10 + 36) = v61;
  v25 = v65;
  *(_DWORD *)(v10 + 40) = v62;
  *(_DWORD *)(v10 + 44) = v63;
  *(_DWORD *)(v10 + 48) = v64;
  v26 = v66;
  *(_DWORD *)(v10 + 52) = v25;
  *(_DWORD *)(v10 + 56) = v26;
  *(_DWORD *)(v10 + 60) = v67;
  v27 = (float)Boat::getHurtTime(a2) - a5;
  v28 = COERCE_FLOAT(Boat::getDamage(a2));
  if ( v27 > 0.0 )
  {
    v29 = v46;
    v30 = Mth::_sin[(unsigned __int16)(int)(float)(v27 * 10430.0)];
    HurtDir = Boat::getHurtDir(a2);
    v50 = 0;
    v51 = 0.0;
    v49 = 1.0;
    if ( (float)(v28 - a5) >= 0.0 )
      v8 = v28 - a5;
    v44 = (float)((float)((float)(v27 * v8) * 0.1) * v30) * (float)HurtDir;
    glm::rotate<float>(&v52, (int)v29, &v44, &v49);
    v32 = v53;
    *v29 = v52;
    v29[1] = v32;
    v33 = v55;
    v29[2] = v54;
    *((_DWORD *)v29 + 3) = v33;
    v34 = v57;
    *((_DWORD *)v29 + 4) = v56;
    *((_DWORD *)v29 + 5) = v34;
    v35 = v59;
    *((_DWORD *)v29 + 6) = v58;
    *((_DWORD *)v29 + 7) = v35;
    v36 = v61;
    *((_DWORD *)v29 + 8) = v60;
    *((_DWORD *)v29 + 9) = v36;
    v37 = v63;
    *((_DWORD *)v29 + 10) = v62;
    *((_DWORD *)v29 + 11) = v37;
    v38 = v65;
    *((_DWORD *)v29 + 12) = v64;
    *((_DWORD *)v29 + 13) = v38;
    v39 = v67;
    *((_DWORD *)v29 + 14) = v66;
    *((_DWORD *)v29 + 15) = v39;
  }
  EntityShaderManager::_setupShaderParameters((EntityShaderManager *)a1, a2, a5);
  v54 = 1.0;
  v52 = -1.0;
  v53 = -1.0;
  Matrix::scale(v46, &v52);
  if ( (dword_FA20A0 & 1) == 0 && _cxa_guard_acquire(&dword_FA20A0) )
  {
    sub_3AC20C(dword_FA2048, "entity/boat/boat_oak.png", &v52);
    sub_3AC20C(&dword_FA204C, "entity/boat/boat_spruce.png", &v52);
    sub_3AC20C(&dword_FA2050, "entity/boat/boat_birch.png", &v52);
    sub_3AC20C(&dword_FA2054, "entity/boat/boat_jungle.png", &v52);
    sub_3AC20C(&dword_FA2058, "entity/boat/boat_acacia.png", &v52);
    sub_3AC20C(&dword_FA205C, "entity/boat/boat_darkoak.png", &v52);
    _cxa_guard_release(&dword_FA20A0);
    sub_368904(0, (void (*)(void *))sub_28C1B4);
  }
  WoodID = Boat::getWoodID(a2);
  EntityRenderer::bindTexture(a1, (const void **)&dword_FA2048[WoodID], 0);
  BoatModel::render((BoatModel *)(a1 + 76), a2, a5, 0.0, -0.1, 0.0, 0.0, 0.0625);
  MatrixStack::Ref::~Ref(&v45);
}


// ===== _ZN12BoatRenderer15renderWaterHoleER6EntityRK4Vec3RK4Vec2f @ 0x2a342c =====
void __fastcall BoatRenderer::renderWaterHole(int a1, float a2, float *a3, int a4)
{
  Mesh *v4; // r5
  TileSource *v9; // r0
  int Material; // r0
  GLint v11; // r11
  float v12; // s15
  float *v13; // r8
  float v14; // r2
  float v15; // s15
  int v16; // r3
  float *v17; // r7
  int v18; // r1
  int v19; // r0
  int v20; // r3
  int v21; // r3
  int v22; // r0
  int v23; // r1
  float v24; // r2
  float *v25; // r0
  int v26; // r1
  int v27; // r2
  float v28; // [sp+0h] [bp-74h] BYREF
  float v29; // [sp+4h] [bp-70h] BYREF
  float v30[2]; // [sp+8h] [bp-6Ch] BYREF
  MatrixStack *v31; // [sp+10h] [bp-64h] BYREF
  float *v32; // [sp+14h] [bp-60h]
  _DWORD v33[3]; // [sp+18h] [bp-5Ch] BYREF
  float v34; // [sp+24h] [bp-50h] BYREF
  float v35; // [sp+28h] [bp-4Ch]
  float v36; // [sp+2Ch] [bp-48h]
  int v37; // [sp+30h] [bp-44h] BYREF
  int v38; // [sp+34h] [bp-40h]
  float v39; // [sp+38h] [bp-3Ch]
  int v40; // [sp+3Ch] [bp-38h]
  int v41; // [sp+40h] [bp-34h]
  int v42; // [sp+44h] [bp-30h]
  int v43; // [sp+48h] [bp-2Ch]
  int v44; // [sp+4Ch] [bp-28h]
  int v45; // [sp+50h] [bp-24h]
  int v46; // [sp+54h] [bp-20h]
  int v47; // [sp+58h] [bp-1Ch]
  int v48; // [sp+5Ch] [bp-18h]
  int v49; // [sp+60h] [bp-14h]
  int v50; // [sp+64h] [bp-10h]
  int v51; // [sp+68h] [bp-Ch]
  int v52; // [sp+6Ch] [bp-8h]

  v4 = (Mesh *)(a1 + 1116);
  if ( !Mesh::isValid((Mesh *)(a1 + 1116)) )
  {
    LevelRenderer::buildUnitCube((LevelRenderer *)&v37);
    Mesh::operator=(v4, (Mesh *)&v37);
    Mesh::~Mesh((Mesh *)&v37);
  }
  TilePos::TilePos(v33, a3);
  v9 = *(TileSource **)(LODWORD(a2) + 48);
  v39 = *(float *)&v33[2];
  v38 = v33[1] + 1;
  v37 = v33[0];
  Material = TileSource::getMaterial(v9, (const TilePos *)&v37);
  v11 = *(unsigned __int8 *)(Material + 4);
  if ( !*(_BYTE *)(Material + 4) )
  {
    Entity::getInterpolatedRotation((Entity *)v30, a2);
    MatrixStack::push((MatrixStack *)&v31, (int)&MatrixStack::World);
    Matrix::translate(v32, a3);
    v12 = *(float *)(a4 + 4);
    v13 = v32;
    v34 = 0.0;
    v35 = 1.0;
    v36 = 0.0;
    v28 = 180.0 - v12;
    glm::rotate<float>((float *)&v37, (int)v32, &v28, &v34);
    v14 = v39;
    v15 = -v30[0];
    *(_DWORD *)v13 = v37;
    *((_DWORD *)v13 + 1) = v38;
    v16 = v40;
    v13[2] = v14;
    v17 = v32;
    *((_DWORD *)v13 + 3) = v16;
    *((_DWORD *)v13 + 4) = v41;
    *((_DWORD *)v13 + 5) = v42;
    v18 = v46;
    *((_DWORD *)v13 + 6) = v43;
    *((_DWORD *)v13 + 7) = v44;
    *((_DWORD *)v13 + 8) = v45;
    v19 = v49;
    v20 = v47;
    *((_DWORD *)v13 + 9) = v18;
    *((_DWORD *)v13 + 10) = v20;
    v21 = v48;
    *((_DWORD *)v13 + 12) = v19;
    v22 = v50;
    *((_DWORD *)v13 + 11) = v21;
    *((_DWORD *)v13 + 13) = v22;
    *((_DWORD *)v13 + 14) = v51;
    *((_DWORD *)v13 + 15) = v52;
    v29 = v15;
    v34 = 0.0;
    v35 = 0.0;
    v36 = 1.0;
    glm::rotate<float>((float *)&v37, (int)v17, &v29, &v34);
    v23 = v37;
    *((_DWORD *)v17 + 1) = v38;
    v24 = v39;
    *(_DWORD *)v17 = v23;
    v25 = v32;
    v17[2] = v24;
    *((_DWORD *)v17 + 3) = v40;
    *((_DWORD *)v17 + 4) = v41;
    *((_DWORD *)v17 + 5) = v42;
    v26 = v46;
    *((_DWORD *)v17 + 6) = v43;
    *((_DWORD *)v17 + 7) = v44;
    *((_DWORD *)v17 + 8) = v45;
    v27 = v47;
    *((_DWORD *)v17 + 9) = v26;
    *((_DWORD *)v17 + 10) = v27;
    *((_DWORD *)v17 + 11) = v48;
    *((_DWORD *)v17 + 12) = v49;
    *((_DWORD *)v17 + 13) = v50;
    *((_DWORD *)v17 + 14) = v51;
    *((_DWORD *)v17 + 15) = v52;
    v37 = -1082130432;
    v39 = 1.0;
    v38 = -1082130432;
    Matrix::scale(v25, (float *)&v37);
    v37 = 1072064102;
    v38 = 1053609165;
    v39 = 1.1;
    Matrix::scale(v32, (float *)&v37);
    glStencilFunc(0x207u, 1, 0xFFu);
    glStencilOp(0x1E00u, 0x1E00u, 0x1E01u);
    Mesh::render(v4, (const MaterialPtr *)(a1 + 1092), v11, v11);
    glStencilFunc(0x207u, v11, 0xFFu);
    glStencilOp(0x1E00u, 0x1E00u, 0x1E01u);
    Mesh::render(v4, (const MaterialPtr *)(a1 + 1104), v11, v11);
    MatrixStack::Ref::~Ref(&v31);
  }
}


// ===== DATA _ZTV12BoatRenderer @ 0x43c9b8 =====
// hex: 00000000000000001db42800a9b4280095042c0005302a00f5651a00512c1b00
// ===== DATA _ZTV12BoatRenderer_ptr @ 0x483188 =====
// hex: b8c9430078f3430008ca43006c22fa00f8bc4300c8c6430010b14300a8b34300
