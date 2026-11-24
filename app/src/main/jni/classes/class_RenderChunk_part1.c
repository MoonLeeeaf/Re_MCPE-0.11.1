// ===== _ZN11RenderChunk11_initLayersEP11MaterialPtrRKSs @ 0x1a48bc =====
int __fastcall RenderChunk::_initLayers(int a1, int *a2)
{
  int v4; // r1
  int v5; // r3
  int v6; // r3
  int v7; // r3
  int v8; // r3
  int v9; // r3
  int *v11; // [sp+0h] [bp-14h] BYREF
  _BYTE v12[12]; // [sp+4h] [bp-10h] BYREF

  v4 = *(_DWORD *)(*a2 - 12) + 14;
  v11 = &dword_FAFC44;
  sub_3AB2C0(&v11, v4);
  sub_3AB500(&v11, "terrain_opaque", 14);
  sub_3AB378(&v11, a2);
  RenderMaterialGroup::getMaterial((int)v12, (int)&RenderMaterialGroup::switchable, (int)&v11);
  MaterialPtr::operator=(a1, v12);
  MaterialPtr::~MaterialPtr((MaterialPtr *)v12);
  sub_3AA720(v11 - 3, v12);
  v5 = *a2;
  v11 = &dword_FAFC44;
  sub_3AB2C0(&v11, *(_DWORD *)(v5 - 12) + 13);
  sub_3AB500(&v11, "terrain_blend", 13);
  sub_3AB378(&v11, a2);
  RenderMaterialGroup::getMaterial((int)v12, (int)&RenderMaterialGroup::switchable, (int)&v11);
  MaterialPtr::operator=(a1 + 48, v12);
  MaterialPtr::~MaterialPtr((MaterialPtr *)v12);
  sub_3AA720(v11 - 3, v12);
  v6 = *a2;
  v11 = &dword_FAFC44;
  sub_3AB2C0(&v11, *(_DWORD *)(v6 - 12) + 13);
  sub_3AB500(&v11, "terrain_alpha", 13);
  sub_3AB378(&v11, a2);
  RenderMaterialGroup::getMaterial((int)v12, (int)&RenderMaterialGroup::switchable, (int)&v11);
  MaterialPtr::operator=(a1 + 24, v12);
  MaterialPtr::~MaterialPtr((MaterialPtr *)v12);
  sub_3AA720(v11 - 3, v12);
  v7 = *a2;
  v11 = &dword_FAFC44;
  sub_3AB2C0(&v11, *(_DWORD *)(v7 - 12) + 25);
  sub_3AB500(&v11, "terrain_alpha_single_side", 25);
  sub_3AB378(&v11, a2);
  RenderMaterialGroup::getMaterial((int)v12, (int)&RenderMaterialGroup::switchable, (int)&v11);
  MaterialPtr::operator=(a1 + 36, v12);
  MaterialPtr::~MaterialPtr((MaterialPtr *)v12);
  sub_3AA720(v11 - 3, v12);
  v8 = *a2;
  v11 = &dword_FAFC44;
  sub_3AB2C0(&v11, *(_DWORD *)(v8 - 12) + 18);
  sub_3AB500(&v11, "terrain_doubleside", 18);
  sub_3AB378(&v11, a2);
  RenderMaterialGroup::getMaterial((int)v12, (int)&RenderMaterialGroup::switchable, (int)&v11);
  MaterialPtr::operator=(a1 + 12, v12);
  MaterialPtr::~MaterialPtr((MaterialPtr *)v12);
  sub_3AA720(v11 - 3, v12);
  v9 = *a2;
  v11 = &dword_FAFC44;
  sub_3AB2C0(&v11, *(_DWORD *)(v9 - 12) + 11);
  sub_3AB500(&v11, "terrain_far", 11);
  sub_3AB378(&v11, a2);
  RenderMaterialGroup::getMaterial((int)v12, (int)&RenderMaterialGroup::switchable, (int)&v11);
  MaterialPtr::operator=(a1 + 60, v12);
  MaterialPtr::~MaterialPtr((MaterialPtr *)v12);
  return sub_3AA720(v11 - 3, v12);
}


// ===== _ZN11RenderChunk13initMaterialsEv @ 0x1a4ac4 =====
void __fastcall RenderChunk::initMaterials(RenderChunk *this)
{
  void *v1; // r0
  void *v2; // r0
  unsigned int *v3; // r3
  int v4; // r2
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-14h] BYREF
  int v8; // [sp+8h] [bp-10h] BYREF
  int v9[3]; // [sp+Ch] [bp-Ch] BYREF

  sub_3AC20C(&v8, "terrain_fading_in", v7);
  RenderMaterialGroup::getMaterial((int)v9, (int)&RenderMaterialGroup::switchable, (int)&v8);
  MaterialPtr::operator=(&RenderChunk::fadingChunksMaterial, v9);
  MaterialPtr::~MaterialPtr((MaterialPtr *)v9);
  v1 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v3 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 <= 0 )
      operator delete(v1);
  }
  RenderChunk::_initLayers((int)&RenderChunk::materialMap, &Util::EMPTY_STRING);
  sub_3AC20C(v9, "_fog", v7);
  RenderChunk::_initLayers((int)&RenderChunk::fogMaterialMap, v9);
  v2 = (void *)(v9[0] - 12);
  if ( (int *)(v9[0] - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v9[0] - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v2);
  }
}


// ===== _ZN11RenderChunk12getDataStateER10TileSource @ 0x1a4bac =====
int __fastcall RenderChunk::getDataState(_DWORD *a1, int a2)
{
  int v4; // r4
  int v5; // r7
  int v6; // r5
  int v7; // r9
  int *v8; // r0
  int v9; // r3
  int result; // r0
  int v11; // r2
  unsigned int v12; // r3
  int v13; // r6
  int v14; // r7
  _DWORD v15[3]; // [sp+0h] [bp-Ch] BYREF

  v4 = a1[7];
  v5 = 0;
  v6 = a1[9];
  v7 = a1[17];
LABEL_7:
  v13 = v7 + v4 - v5;
  v14 = v5 - v4;
  while ( 1 )
  {
    if ( v4 == v13 )
      return 2;
    v8 = *(int **)(a2 + 16);
    v9 = *v8;
    v15[0] = v4++;
    v15[1] = v6;
    result = (*(int (__fastcall **)(int *, _DWORD *))(v9 + 8))(v8, v15);
    if ( !result )
      return result;
    __dmb(0xFu);
    v11 = v14 + v4;
    v12 = *(unsigned __int8 *)(result + 64);
    __dmb(0xFu);
    if ( v12 <= 3 )
      return 1;
    if ( v4 > a1[10] )
    {
      ++v6;
      v4 = a1[7];
      v5 = v11;
      if ( v6 > a1[12] )
        v6 = a1[9];
      goto LABEL_7;
    }
  }
}


// ===== _ZN11RenderChunk7rebuildEv @ 0x1a4c20 =====
void __fastcall RenderChunk::rebuild(ChunkSource ***this)
{
  RenderChunkBuilder::build(*(this + 37), (RenderChunk *)this);
}


// ===== _ZN11RenderChunk15_chooseMaterialE12TerrainLayerdb @ 0x1a4c40 =====
char *__fastcall RenderChunk::_chooseMaterial(int a1, int a2, double a3, char a4)
{
  int v4; // r1
  char *v5; // r3
  double v7; // d7
  int v8; // s14

  if ( a2 == 5 && (v7 = a3 - *(double *)(a1 + 264), v7 < 1.20000005) )
  {
    *(float *)&v8 = (1.20000005 - v7) * 0.2;
    glColor = v8;
    return (char *)&RenderChunk::fadingChunksMaterial;
  }
  else
  {
    v4 = 3 * a2;
    if ( a4 )
      v5 = (char *)&RenderChunk::fogMaterialMap;
    else
      v5 = (char *)&RenderChunk::materialMap;
    return &v5[4 * v4];
  }
}


// ===== _ZN11RenderChunk24updateDistanceFromPlayerERK4Vec3 @ 0x1a4d34 =====
float *__fastcall RenderChunk::updateDistanceFromPlayer(int a1, float *a2)
{
  float *result; // r0
  float v5; // [sp+4h] [bp-10h] BYREF
  float v6; // [sp+8h] [bp-Ch]
  float v7; // [sp+Ch] [bp-8h]

  result = Vec3::Vec3(&v5, (int *)(a1 + 16));
  *(float *)(a1 + 104) = (float)((float)((float)(v5 - *a2) * (float)(v5 - *a2))
                               + (float)((float)(v6 - a2[1]) * (float)(v6 - a2[1])))
                       + (float)((float)(v7 - a2[2]) * (float)(v7 - a2[2]));
  return result;
}


// ===== _ZN11RenderChunk15_tryChangeStateENS_5StateES0_ @ 0x1a4dc0 =====
int __fastcall RenderChunk::_tryChangeState(int a1, int a2, unsigned int a3)
{
  unsigned int *v3; // r0
  unsigned int v4; // r3
  bool v5; // zf
  unsigned int v6; // r4
  int result; // r0

  v3 = (unsigned int *)(a1 + 156);
  __dmb(0xFu);
  do
  {
    v4 = __ldrex(v3);
    v5 = v4 == a2;
    if ( v4 != a2 )
      break;
    v6 = __strex(a3, v3);
    v5 = v6 == 0;
  }
  while ( v6 );
  result = v5;
  __dmb(0xFu);
  return result;
}


// ===== _ZN11RenderChunk12_changeStateENS_5StateES0_ @ 0x1a4df0 =====
// attributes: thunk
int __fastcall RenderChunk::_changeState(int a1, int a2, unsigned int a3)
{
  return RenderChunk::_tryChangeState(a1, a2, a3);
}


// ===== _ZN11RenderChunk12startRebuildERSt10unique_ptrI18RenderChunkBuilderSt14default_deleteIS1_EE @ 0x1a4df4 =====
int __fastcall RenderChunk::startRebuild(int a1, ChunkViewSource ***a2)
{
  ChunkViewSource **v2; // r3
  RenderChunkBuilder *v4; // r5
  ChunkViewSource *v5; // r0
  int v6; // r6
  int v7; // r5
  int v8; // r3
  int v9; // r3
  int v10; // t1
  _DWORD v12[3]; // [sp+0h] [bp-1Ch] BYREF
  _DWORD v13[4]; // [sp+Ch] [bp-10h] BYREF

  v2 = *a2;
  *a2 = 0;
  v4 = *(RenderChunkBuilder **)(a1 + 148);
  *(_DWORD *)(a1 + 148) = v2;
  if ( v4 )
  {
    RenderChunkBuilder::~RenderChunkBuilder(v4);
    operator delete(v4);
    v2 = *(ChunkViewSource ***)(a1 + 148);
  }
  v5 = *v2;
  v6 = *(_DWORD *)(a1 + 4);
  v7 = *(_DWORD *)(a1 + 8);
  v8 = *(_DWORD *)(a1 + 12);
  v12[0] = v6 - 1;
  v13[0] = v6 + 17;
  v13[1] = v7 + 17;
  v12[2] = v8 - 1;
  v13[2] = v8 + 17;
  v12[1] = v7 - 1;
  ChunkViewSource::move(v5, (const TilePos *)v12, (const TilePos *)v13);
  v9 = *(_DWORD *)(a1 + 148);
  *(_BYTE *)(v9 + 8) = *(_BYTE *)(a1 + 167);
  v10 = *(_DWORD *)(a1 + 161);
  *(_BYTE *)(a1 + 167) = 0;
  *(_DWORD *)(v9 + 16) = v10;
  *(_WORD *)(v9 + 20) = *(_WORD *)(a1 + 165);
  return RenderChunk::_changeState(a1, 0, 1u);
}


// ===== _ZN11RenderChunk8setDirtyEb @ 0x1a4e6c =====
int __fastcall RenderChunk::setDirty(RenderChunk *this, bool a2)
{
  int v4; // r3
  int v5; // r5

  __dmb(0xFu);
  v4 = *((_DWORD *)this + 39);
  __dmb(0xFu);
  if ( !v4 || RenderChunk::_tryChangeState((int)this, 4, 0) || (v5 = RenderChunk::_tryChangeState((int)this, 3, 0)) != 0 )
  {
    v5 = 1;
    *((_BYTE *)this + 160) |= a2;
  }
  else
  {
    RenderChunk::_tryChangeState((int)this, 1, 2u);
  }
  return v5;
}


// ===== _ZN11RenderChunk5resetEv @ 0x1a5954 =====
int __fastcall RenderChunk::reset(RenderChunk *this)
{
  char *v2; // r0

  *((_BYTE *)this + 240) = 0;
  v2 = (char *)this + 108;
  *(_QWORD *)(v2 + 156) = 0;
  *((_BYTE *)this + 152) = 0;
  *((_BYTE *)this + 248) = 0;
  return Mesh::reset((Mesh *)v2);
}


// ===== _ZN11RenderChunk6setPosERK7TilePos @ 0x1a5978 =====
int *__fastcall RenderChunk::setPos(int *this, const TilePos *a2)
{
  int *v2; // r4
  int v4; // r2
  int v5; // r3
  int v6; // r5
  int v7; // r2
  int v8; // r3
  int *v9; // r5
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int *v13; // r4
  int v14; // r9
  int v15; // r12
  int v16; // r1
  int v17; // r2
  int v18; // lr
  float v19; // s11
  int v20; // s12
  int v21; // r6
  int v22; // s14
  int v23; // r6
  int v24; // s15
  int v25; // s6
  int v26; // r6
  int v27; // r6
  float v28; // s7
  float v29; // s8
  int v30; // s10
  int v31; // r9
  int v32; // r6
  int v33; // r5
  int v34; // r6
  int v35; // r5
  int v36; // r1
  int v37; // r2
  int v38; // r3
  int v39; // r1
  int v40; // r2
  int v41; // r3
  int v42; // r1
  int v43; // r2
  int v44; // r3
  int v45; // [sp+8h] [bp-5Ch]
  int v46; // [sp+Ch] [bp-58h]
  int v47; // [sp+Ch] [bp-58h]
  int v48; // [sp+Ch] [bp-58h]
  int v49; // [sp+10h] [bp-54h]
  int v50; // [sp+10h] [bp-54h]
  int v51; // [sp+10h] [bp-54h]
  int v52; // [sp+14h] [bp-50h]
  _DWORD v53[3]; // [sp+18h] [bp-4Ch] BYREF
  float v54[3]; // [sp+24h] [bp-40h] BYREF
  int v55; // [sp+30h] [bp-34h] BYREF
  int v56; // [sp+34h] [bp-30h]
  int v57; // [sp+38h] [bp-2Ch]
  int v58; // [sp+3Ch] [bp-28h]
  int v59; // [sp+40h] [bp-24h]
  int v60; // [sp+44h] [bp-20h]
  int v61; // [sp+48h] [bp-1Ch]
  int v62; // [sp+4Ch] [bp-18h]
  int *v63; // [sp+50h] [bp-14h]
  int v64; // [sp+54h] [bp-10h]
  int v65; // [sp+58h] [bp-Ch]
  int v66; // [sp+5Ch] [bp-8h]

  v2 = this;
  if ( *(_DWORD *)a2 != *(this + 1) || *((_DWORD *)a2 + 1) != *(this + 2) || *((_DWORD *)a2 + 2) != *(this + 3) )
  {
    RenderChunk::reset((RenderChunk *)this);
    v4 = *((_DWORD *)a2 + 1);
    v5 = *((_DWORD *)a2 + 2);
    v2[1] = *(_DWORD *)a2;
    v6 = *(_DWORD *)a2;
    v2[2] = v4;
    v2[3] = v5;
    v7 = *((_DWORD *)a2 + 2);
    v8 = *((_DWORD *)a2 + 1);
    v2[4] = v6 + 8;
    v9 = v2 + 19;
    v2[5] = v8 + 8;
    v2[6] = v7 + 8;
    Vec3::Vec3(v54, v2 + 1);
    AABB::AABB((int)&v55, v54, 16.0);
    v10 = v56;
    v11 = v57;
    v12 = v58;
    v13 = v2 + 7;
    v14 = *(v13 - 2);
    v15 = *(v13 - 1);
    *v9 = v55;
    v9[1] = v10;
    v9[2] = v11;
    v9[3] = v12;
    v9 += 4;
    v16 = v60;
    v17 = v61;
    v18 = *(v13 - 3);
    *v9 = v59;
    v9[1] = v16;
    v9[2] = v17;
    v45 = v15 + 8 * dword_F9DE18;
    v46 = dword_F9DE24;
    v19 = (float)(v18 + 8 * Facing::DIRECTION[0]);
    v20 = v14 + 8 * dword_F9DE20;
    v49 = dword_F9DE1C;
    *((float *)v13 + 36) = (float)(v14 + 8 * dword_F9DE14);
    *((float *)v13 + 35) = v19;
    v54[1] = 0.0;
    v53[1] = 0;
    v21 = dword_F9DE28;
    *((float *)v13 + 37) = (float)v45;
    *((float *)v13 + 40) = (float)(v15 + 8 * v46);
    v22 = v18 + 8 * v21;
    v23 = v14 + 8 * dword_F9DE2C;
    *((float *)v13 + 39) = (float)v20;
    v24 = v23;
    v25 = v15 + 8 * dword_F9DE30;
    v26 = dword_F9DE38;
    *((float *)v13 + 38) = (float)(v18 + 8 * v49);
    v52 = v26;
    v47 = dword_F9DE3C;
    v27 = dword_F9DE34;
    *((float *)v13 + 41) = (float)v22;
    v50 = v27;
    *((float *)v13 + 42) = (float)v24;
    v28 = (float)(v14 + 8 * v52);
    v29 = (float)(v15 + 8 * v47);
    v30 = v14 + 8 * dword_F9DE44;
    v31 = v14 + 8 * dword_F9DE50;
    v48 = dword_F9DE48;
    *((float *)v13 + 46) = v29;
    v32 = dword_F9DE54;
    *((float *)v13 + 43) = (float)v25;
    *((float *)v13 + 45) = v28;
    *((float *)v13 + 44) = (float)(v18 + 8 * v50);
    v33 = dword_F9DE4C;
    v51 = dword_F9DE40;
    *((float *)v13 + 48) = (float)v30;
    *((float *)v13 + 51) = (float)v31;
    *((float *)v13 + 49) = (float)(v15 + 8 * v48);
    *((float *)v13 + 52) = (float)(v15 + 8 * v32);
    *((float *)v13 + 47) = (float)(v18 + 8 * v51);
    *((float *)v13 + 50) = (float)(v18 + 8 * v33);
    v34 = *(_DWORD *)a2;
    v35 = *((_DWORD *)a2 + 2);
    v53[0] = *(_DWORD *)a2 - 1;
    LODWORD(v54[2]) = v35 + 17;
    v53[2] = v35 - 1;
    LODWORD(v54[0]) = v34 + 17;
    Bounds::Bounds((Bounds *)&v55, (const TilePos *)v53, (const TilePos *)v54, 16, 0);
    v36 = v56;
    v37 = v57;
    v38 = v58;
    *v13 = v55;
    v13[1] = v36;
    v13[2] = v37;
    v13[3] = v38;
    v13 += 4;
    v39 = v60;
    v40 = v61;
    v41 = v62;
    *v13 = v59;
    v13[1] = v39;
    v13[2] = v40;
    v13[3] = v41;
    v13 += 4;
    this = v63;
    v42 = v64;
    v43 = v65;
    v44 = v66;
    *v13 = (int)v63;
    v13[1] = v42;
    v13[2] = v43;
    v13[3] = v44;
  }
  return this;
}


// ===== _ZN11RenderChunkC2ERK7TilePos @ 0x1a5be4 =====
// Alternative name is '_ZN11RenderChunkC1ERK7TilePos'
void __fastcall RenderChunk::RenderChunk(RenderChunk *this, const TilePos *a2)
{
  AABB *v3; // r0

  v3 = (RenderChunk *)((char *)this + 76);
  *((_DWORD *)v3 - 18) = 0x7FFFFFFF;
  *((_DWORD *)v3 - 17) = 0x7FFFFFFF;
  *((_DWORD *)this + 3) = 0x7FFFFFFF;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  AABB::AABB(v3);
  *((_DWORD *)this + 26) = 2139095039;
  Mesh::Mesh((RenderChunk *)((char *)this + 108));
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 45) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_BYTE *)this + 167) = 1;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_BYTE *)this + 160) = 0;
  *((_BYTE *)this + 161) = 0;
  *((_BYTE *)this + 162) = 0;
  *((_BYTE *)this + 163) = 0;
  *((_BYTE *)this + 164) = 0;
  *((_BYTE *)this + 165) = 0;
  *((_BYTE *)this + 166) = 0;
  *((_BYTE *)this + 240) = 0;
  *((_DWORD *)this + 61) = 0;
  *((_BYTE *)this + 248) = 0;
  *((_BYTE *)this + 256) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 70) = 0;
  *((_DWORD *)this + 71) = 0;
  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 73) = 0;
  *((_DWORD *)this + 74) = 0;
  *((_DWORD *)this + 75) = 0;
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 77) = 0;
  *((_DWORD *)this + 78) = 0;
  *((_DWORD *)this + 79) = 0;
  RenderChunk::setPos((int *)this, a2);
}


// ===== _ZN11RenderChunkD2Ev @ 0x1a5d50 =====
// Alternative name is '_ZN11RenderChunkD1Ev'
void __fastcall RenderChunk::~RenderChunk(RenderChunk *this)
{
  void *v2; // r5

  v2 = (void *)*((_DWORD *)this + 37);
  if ( v2 )
  {
    RenderChunkBuilder::~RenderChunkBuilder(*((RenderChunkBuilder **)this + 37));
    operator delete(v2);
  }
  *((_DWORD *)this + 37) = 0;
  Mesh::~Mesh((RenderChunk *)((char *)this + 108));
}


// ===== _ZN11RenderChunk16makeReadyAsEmptyEv @ 0x1a5f18 =====
int __fastcall RenderChunk::makeReadyAsEmpty(RenderChunk *this)
{
  Mesh::reset((RenderChunk *)((char *)this + 108));
  *((_BYTE *)this + 248) = 1;
  *((_BYTE *)this + 256) = 0;
  *((_DWORD *)this + 63) = 1097859072;
  memset((char *)this + 161, -1, 6u);
  *((_BYTE *)this + 152) = 1;
  return RenderChunk::_changeState((int)this, 0, 3u);
}


// ===== _ZN11RenderChunk10endRebuildEv @ 0x1a6190 =====
char *__fastcall RenderChunk::endRebuild(RenderChunk *this)
{
  int v2; // r5
  char *v3; // r6
  int v4; // r3
  int v5; // r7
  int *v7; // r3
  int *v8; // r6
  char *v9; // r2
  char v10; // r0
  char v11; // r1
  int v12; // lr
  int v13; // r5
  int v14; // r0
  int v15; // r1
  unsigned int v16; // r2
  __int64 v17; // r0
  _BYTE v18[40]; // [sp+0h] [bp-28h] BYREF

  v2 = *((_DWORD *)this + 37);
  v3 = *(char **)(*(_DWORD *)(v2 + 4) + 664);
  ChunkViewSource::clear(*(ChunkViewSource **)v2);
  __dmb(0xFu);
  v4 = *((_DWORD *)this + 39);
  __dmb(0xFu);
  if ( v4 == 1 )
  {
    if ( v3[204] )
    {
      Tessellator::end((Tessellator *)v18, v3, 0);
      Mesh::operator=((RenderChunk *)((char *)this + 108), (Mesh *)v18);
      Mesh::~Mesh((Mesh *)v18);
      Tessellator::setOffset((Tessellator *)v3, 0.0, 0.0, 0.0);
      RenderChunkBuilder::trim((RenderChunkBuilder *)v2);
    }
    else
    {
      Mesh::reset((RenderChunk *)((char *)this + 108));
    }
    v7 = (int *)(v2 + 24);
    v8 = (int *)(v2 + 72);
    v9 = (char *)this + 272;
    *(_DWORD *)((char *)this + 161) = *(_DWORD *)(v2 + 16);
    *(_WORD *)((char *)this + 165) = *(_WORD *)(v2 + 20);
    v10 = *(_BYTE *)(v2 + 9);
    *((_DWORD *)this + 63) = *(_DWORD *)(v2 + 12);
    v11 = *(_BYTE *)(v2 + 10);
    *((_BYTE *)this + 256) = v10;
    *((_BYTE *)this + 248) = v11;
    do
    {
      v12 = *v7;
      v7 += 4;
      v13 = *(v7 - 3);
      v9 += 16;
      v14 = *(v7 - 2);
      v15 = *(v7 - 1);
      *((_DWORD *)v9 - 4) = v12;
      *((_DWORD *)v9 - 3) = v13;
      *((_DWORD *)v9 - 2) = v14;
      *((_DWORD *)v9 - 1) = v15;
    }
    while ( v7 != v8 );
    if ( !*((_BYTE *)this + 152) || Mesh::isValid((RenderChunk *)((char *)this + 108)) )
      v16 = 4;
    else
      v16 = 3;
    RenderChunk::_changeState((int)this, 1, v16);
    if ( !*((_BYTE *)this + 152) )
    {
      LODWORD(v17) = getTimeS();
      *((_QWORD *)this + 33) = v17;
    }
    *((_BYTE *)this + 160) = 0;
    *((_BYTE *)this + 152) = 1;
    return (char *)this + 148;
  }
  else
  {
    __dmb(0xFu);
    v5 = *((_DWORD *)this + 39);
    __dmb(0xFu);
    if ( v5 == 2 )
    {
      Tessellator::clear((Tessellator *)v3);
      *((_BYTE *)this + 167) |= *(_BYTE *)(v2 + 8);
      RenderChunk::_changeState((int)this, 2, 0);
    }
    return (char *)this + 148;
  }
}


// ===== _ZN11RenderChunk6renderE12TerrainLayerdb @ 0x1aa384 =====
void __fastcall RenderChunk::render(int a1, int a2, double a3, char a4)
{
  char *v6; // r0

  v6 = RenderChunk::_chooseMaterial(a1, a2, a3, a4);
  Mesh::render(
    (Mesh *)(a1 + 108),
    (const MaterialPtr *)v6,
    *(_DWORD *)(a1 + 8 * (a2 + 34)),
    *(_DWORD *)(a1 + 8 * (a2 + 34) + 4));
}


// ===== DATA _ZN11RenderChunk14fogMaterialMapE_ptr @ 0x481bf8 =====
// hex: 78bbf500c0bbf50010db4300680dfa007c27fa00e89d4300b0334300f827fa00
// ===== DATA _ZN11RenderChunk11materialMapE_ptr @ 0x481bfc =====
// hex: c0bbf50010db4300680dfa007c27fa00e89d4300b0334300f827fa00e0f9f900
// ===== DATA _ZN11RenderChunk20fadingChunksMaterialE_ptr @ 0x481d90 =====
// hex: 08bcf50010def90048a7420098a54200d0c54200e8b74200ecbdf90028c64200
// ===== DATA _ZN11RenderChunk14fogMaterialMapE @ 0xf5bb78 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN11RenderChunk11materialMapE @ 0xf5bbc0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN11RenderChunk20fadingChunksMaterialE @ 0xf5bc08 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
