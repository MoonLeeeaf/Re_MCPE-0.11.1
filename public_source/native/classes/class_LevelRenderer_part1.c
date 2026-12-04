// ===== _ZN13LevelRenderer11addParticleE12ParticleTypeRK4Vec3S3_i @ 0x1987c0 =====
int __fastcall LevelRenderer::addParticle(int a1, int a2, float *a3)
{
  float v3; // s13
  float v4; // s14

  v3 = a3[1] - *(float *)(a1 + 964);
  v4 = a3[2] - *(float *)(a1 + 968);
  if ( (float)((float)((float)((float)(*a3 - *(float *)(a1 + 960)) * (float)(*a3 - *(float *)(a1 + 960)))
                     + (float)(v3 * v3))
             + (float)(v4 * v4)) > 1024.0 )
    return 0;
  else
    return ParticleEngine::instance(*(_DWORD *)(*(_DWORD *)(a1 + 188) + 300));
}


// ===== _ZN13LevelRenderer11onLowMemoryEv @ 0x19881c =====
Tessellator *__fastcall LevelRenderer::onLowMemory(LevelRenderer *this)
{
  Tessellator *result; // r0
  RenderChunkBuilder **v3; // r4
  RenderChunkBuilder **i; // r5
  RenderChunkBuilder *v5; // t1

  result = (Tessellator *)Tessellator::trim((Tessellator *)Tessellator::instance);
  v3 = (RenderChunkBuilder **)*((_DWORD *)this + 305);
  for ( i = (RenderChunkBuilder **)*((_DWORD *)this + 306); i != v3; result = RenderChunkBuilder::trim(v5) )
    v5 = *v3++;
  return result;
}


// ===== _ZN13LevelRenderer9playSoundERKSsfffff @ 0x1990b8 =====
float __fastcall LevelRenderer::playSound(int a1, int a2, float a3, float a4, float a5, float a6, float a7)
{
  float v7; // s17
  float v8; // s15
  Entity *v13; // r0
  float result; // r0

  v8 = 1.0;
  v13 = *(Entity **)(*(_DWORD *)(a1 + 188) + 328);
  if ( a6 <= 1.0 )
    v7 = 256.0;
  else
    v8 = 16.0;
  if ( a6 > 1.0 )
    v7 = (float)(a6 * v8) * (float)(a6 * v8);
  result = COERCE_FLOAT(Entity::distanceToSqr(v13, a3, a4, a5));
  if ( result < v7 )
    return COERCE_FLOAT(
             (*(int (__fastcall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(a1 + 188) + 136))(
               *(_DWORD *)(a1 + 188),
               a2,
               LODWORD(a3),
               LODWORD(a4),
               LODWORD(a5),
               LODWORD(a6),
               LODWORD(a7)));
  return result;
}


// ===== _ZN13LevelRenderer10levelEventE10LevelEventRK4Vec3i @ 0x19fd78 =====
void __fastcall LevelRenderer::levelEvent(int a1, int a2, int *a3, int a4)
{
  Mth *v8; // r0
  float v9; // s14
  float v10; // s16
  int v11; // r9
  float v12; // s22
  float v13; // s23
  float v14; // s24
  int v15; // r5
  Random *v16; // r4
  float *v17; // r8
  float v18; // s20
  float v19; // s14
  float v20; // s21
  float v21; // s14
  float v22; // s27
  float v23; // s26
  _BOOL4 v24; // r3
  float v25; // s26
  float v26; // s21
  float v27; // s26
  int v28; // r5
  int v29; // r10
  int v30; // r9
  int v31; // r6
  void *v32; // r0
  unsigned int *v33; // r3
  int v34; // r2
  int v35; // r5
  int v36; // r9
  int v37; // r8
  int v38; // r6
  float v39; // s14
  float v40; // s20
  float v41; // s14
  float v42; // s26
  float v43; // s21
  _BOOL4 v44; // r3
  float v45; // s21
  float *v46; // r8
  float v47; // s21
  float v48; // s14
  float v49; // s26
  float v50; // s14
  float v51; // s28
  float v52; // s27
  _BOOL4 v53; // r3
  float v54; // r0
  float v55; // s27
  double v56; // d14
  float v57; // s27
  unsigned int v58; // r0
  float v59; // s13
  float v60; // s11
  float v61; // s12
  int v62; // r4
  float v63; // s14
  int v64; // r5
  int v65; // r9
  int v66; // r8
  int v67; // r6
  const char *v68; // r1
  int v69; // r6
  _BYTE v70[4]; // [sp+1Ch] [bp-20h] BYREF
  float v71[3]; // [sp+20h] [bp-1Ch] BYREF
  _DWORD v72[4]; // [sp+2Ch] [bp-10h] BYREF

  v8 = (Mth *)Random::genrand_int32((Random *)(*(_DWORD *)(a1 + 24) + 96));
  if ( !a4 )
  {
    v9 = (double)(unsigned int)v8 * 2.32830644e-10;
    v10 = (float)(v9 * 0.1) + 0.9;
    if ( a2 != 1003 )
      goto LABEL_3;
LABEL_17:
    if ( COERCE_FLOAT(Mth::random(v8)) < 0.5 )
    {
      v28 = *(_DWORD *)(a1 + 24);
      v29 = *a3;
      v30 = a3[1];
      v31 = a3[2];
      sub_3AC20C(v72, "random.door_open", v70);
      Level::playSound(v28, v29, v30, v31, (int)v72, 1065353216, v10);
      v32 = (void *)(v72[0] - 12);
      if ( (int *)(v72[0] - 12) != &dword_FAFC38 )
      {
        v33 = (unsigned int *)(v72[0] - 4);
        __dmb(0xFu);
        do
          v34 = __ldrex(v33);
        while ( __strex(v34 - 1, v33) );
        __dmb(0xFu);
        if ( v34 <= 0 )
          operator delete(v32);
      }
      return;
    }
    v68 = "random.door_close";
    goto LABEL_27;
  }
  v10 = (float)a4 * 0.001;
  if ( a2 == 1003 )
    goto LABEL_17;
LABEL_3:
  if ( a2 < 1004 )
  {
    if ( a2 == 1001 )
    {
      v68 = "random.pop";
    }
    else if ( a2 <= 1001 )
    {
      v68 = "random.click";
      if ( a2 != 1000 )
        return;
    }
    else
    {
      v68 = "random.bow";
    }
LABEL_27:
    v35 = *(_DWORD *)(a1 + 24);
    v36 = *a3;
    v37 = a3[1];
    v38 = a3[2];
    sub_3AC20C(v72, v68, v70);
    Level::playSound(v35, v36, v37, v38, (int)v72, 1065353216, v10);
LABEL_28:
    sub_3AA720(v72[0] - 12, v71);
    return;
  }
  if ( a2 == 1015 )
  {
    v64 = *(_DWORD *)(a1 + 24);
    v65 = *a3;
    v66 = a3[1];
    v67 = a3[2];
    sub_3AC20C(v72, "mob.bat.takeoff", v70);
    Level::playSound(v64, v65, v66, v67, (int)v72, 1028443341, v10);
    goto LABEL_28;
  }
  if ( a2 < 1016 )
  {
    v68 = "random.fizz";
    if ( a2 != 1004 )
      return;
    goto LABEL_27;
  }
  if ( a2 == 2001 )
  {
    v69 = *(_DWORD *)(a1 + 24);
    TilePos::TilePos(v72, a3);
    LOBYTE(v71[0]) = a4;
    BYTE1(v71[0]) = a4 >> 12;
    Level::_destroyEffect(v69, v72, v71, &Vec3::ZERO);
  }
  else if ( a2 == 2004 )
  {
    v11 = 20;
    v12 = (float)(unsigned __int8)a4;
    v13 = v12 + v12;
    v14 = (float)(a4 >> 8);
    do
    {
      v15 = *(_DWORD *)(a1 + 24);
      v16 = (Random *)(v15 + 96);
      if ( *(_BYTE *)(v15 + 2600) )
      {
        v17 = (float *)(v15 + 2604);
        v18 = *(float *)(v15 + 2604) * 0.02;
        *(_BYTE *)(v15 + 2600) = 0;
      }
      else
      {
        do
        {
          v39 = (double)Random::genrand_int32((Random *)(v15 + 96)) * 2.32830644e-10;
          v40 = (float)(v39 + v39) - 1.0;
          v41 = (double)Random::genrand_int32((Random *)(v15 + 96)) * 2.32830644e-10;
          v42 = (float)(v41 + v41) - 1.0;
          v43 = (float)(v40 * v40) + (float)(v42 * v42);
          v44 = v43 == 0.0;
          if ( v43 >= 1.0 )
            v44 = 1;
        }
        while ( v44 );
        v45 = sqrtf((float)(logf((float)(v40 * v40) + (float)(v42 * v42)) * -2.0) / v43);
        *(float *)(v15 + 2604) = v42 * v45;
        *(_BYTE *)(v15 + 2600) = 1;
        v15 = *(_DWORD *)(a1 + 24);
        v16 = (Random *)(v15 + 96);
        v18 = (float)(v40 * v45) * 0.02;
        if ( *(_BYTE *)(v15 + 2600) )
        {
          v46 = (float *)(v15 + 2604);
          v47 = *(float *)(v15 + 2604);
          *(_BYTE *)(v15 + 2600) = 0;
          v26 = v47 * 0.02;
          do
          {
LABEL_35:
            v48 = (double)Random::genrand_int32(v16) * 2.32830644e-10;
            v49 = (float)(v48 + v48) - 1.0;
            v50 = (double)Random::genrand_int32(v16) * 2.32830644e-10;
            v51 = (float)(v50 + v50) - 1.0;
            v52 = (float)(v49 * v49) + (float)(v51 * v51);
            v53 = v52 == 0.0;
            if ( v52 >= 1.0 )
              v53 = 1;
          }
          while ( v53 );
          v54 = logf((float)(v49 * v49) + (float)(v51 * v51));
          v16 = (Random *)(*(_DWORD *)(a1 + 24) + 96);
          v55 = sqrtf((float)(v54 * -2.0) / v52);
          v27 = v49 * v55;
          *v46 = v51 * v55;
          *(_BYTE *)(v15 + 2600) = 1;
          goto LABEL_39;
        }
        v17 = (float *)(v15 + 2604);
      }
      do
      {
        v19 = (double)Random::genrand_int32(v16) * 2.32830644e-10;
        v20 = (float)(v19 + v19) - 1.0;
        v21 = (double)Random::genrand_int32(v16) * 2.32830644e-10;
        v22 = (float)(v21 + v21) - 1.0;
        v23 = (float)(v20 * v20) + (float)(v22 * v22);
        v24 = v23 == 0.0;
        if ( v23 >= 1.0 )
          v24 = 1;
      }
      while ( v24 );
      v25 = sqrtf((float)(logf((float)(v20 * v20) + (float)(v22 * v22)) * -2.0) / v23);
      *v17 = v22 * v25;
      *(_BYTE *)(v15 + 2600) = 1;
      v15 = *(_DWORD *)(a1 + 24);
      v16 = (Random *)(v15 + 96);
      v26 = (float)(v20 * v25) * 0.02;
      if ( !*(_BYTE *)(v15 + 2600) )
      {
        v46 = (float *)(v15 + 2604);
        goto LABEL_35;
      }
      *(_BYTE *)(v15 + 2600) = 0;
      v27 = *(float *)(v15 + 2604);
LABEL_39:
      v56 = (double)Random::genrand_int32(v16);
      v57 = (double)Random::genrand_int32((Random *)(*(_DWORD *)(a1 + 24) + 96)) * 2.32830644e-10;
      v58 = Random::genrand_int32((Random *)(*(_DWORD *)(a1 + 24) + 96));
      v59 = *((float *)a3 + 2);
      v60 = *(float *)a3;
      v61 = *((float *)a3 + 1);
      v62 = *(_DWORD *)(a1 + 24);
      *(float *)&v72[2] = v27 * 0.02;
      *(float *)v72 = v18;
      *(float *)&v72[1] = v26;
      v63 = (double)v58 * 2.32830644e-10;
      v71[2] = (float)((float)(v59 - v12) - (float)((float)(v27 * 0.02) * 10.0)) + (float)(v63 * v13);
      *(float *)&v56 = v56 * 2.32830644e-10;
      v71[0] = (float)((float)(v60 - v12) - (float)(v18 * 10.0)) + (float)(*(float *)&v56 * v13);
      v71[1] = (float)(v61 - (float)(v26 * 10.0)) + (float)(v57 * v14);
      Level::addParticle(v62, 4, v71, v72, 0);
      --v11;
    }
    while ( v11 );
  }
}


// ===== _ZN13LevelRenderer14onAppSuspendedEv @ 0x1a5f5c =====
int __fastcall LevelRenderer::onAppSuspended(LevelRenderer *this)
{
  RenderChunk **v2; // r5
  RenderChunk **v3; // r6
  RenderChunk *v4; // r0
  RenderChunk *v5; // t1
  RenderChunkBuilder **v6; // r10
  RenderChunkBuilder **v7; // r8
  RenderChunkBuilder **v8; // r5
  RenderChunkBuilder *v9; // r6
  RenderChunkBuilder *v10; // t1
  RenderChunkBuilder *v11; // r5
  Mesh *v12; // r5
  Mesh *v13; // r0
  Mesh *v14; // r4
  Mesh *v15; // r0

  v2 = (RenderChunk **)*((_DWORD *)this + 37);
  v3 = (RenderChunk **)*((_DWORD *)this + 38);
  while ( v3 != v2 )
  {
    v5 = *v2++;
    v4 = v5;
    if ( v5 )
      RenderChunk::reset(v4);
  }
  Mesh::reset((LevelRenderer *)((char *)this + 220));
  Mesh::reset((LevelRenderer *)((char *)this + 260));
  Mesh::reset((LevelRenderer *)((char *)this + 380));
  Mesh::reset((LevelRenderer *)((char *)this + 340));
  v6 = (RenderChunkBuilder **)*((_DWORD *)this + 305);
  v7 = (RenderChunkBuilder **)*((_DWORD *)this + 306);
  if ( v6 != v7 )
  {
    v8 = (RenderChunkBuilder **)*((_DWORD *)this + 305);
    do
    {
      v10 = *v8++;
      v9 = v10;
      if ( v10 )
      {
        RenderChunkBuilder::~RenderChunkBuilder(v9);
        operator delete(v9);
      }
      *(v8 - 1) = 0;
    }
    while ( v7 != v8 );
  }
  v11 = (RenderChunkBuilder *)*((_DWORD *)this + 308);
  *((_DWORD *)this + 306) = v6;
  *((_DWORD *)this + 308) = 0;
  if ( v11 )
  {
    RenderChunkBuilder::~RenderChunkBuilder(v11);
    operator delete(v11);
  }
  v12 = (LevelRenderer *)((char *)this + 780);
  Mesh::reset((LevelRenderer *)((char *)this + 300));
  v13 = (LevelRenderer *)((char *)this + 420);
  v14 = (LevelRenderer *)((char *)this + 460);
  Mesh::reset(v13);
  while ( v12 != v14 )
  {
    v15 = v14;
    v14 = (Mesh *)((char *)v14 + 40);
    Mesh::reset(v15);
  }
  return PoolAllocator::trim((PoolAllocator *)&Boxed<RenderChunk>::Base::allocator);
}


// ===== _ZN13LevelRenderer13buildUnitCubeEv @ 0x1a6f8c =====
LevelRenderer *__fastcall LevelRenderer::buildUnitCube(LevelRenderer *this)
{
  _DWORD v3[4]; // [sp+8h] [bp-10h] BYREF

  Tessellator::begin((Tessellator *)Tessellator::instance, 24);
  v3[0] = 1065353216;
  v3[1] = 1065353216;
  v3[2] = 1065353216;
  v3[3] = 1056964608;
  Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)v3);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.5, -0.5, -0.5, 1.0, 1.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.5, 0.5, -0.5, 1.0, 0.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.5, 0.5, -0.5, 0.0, 0.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.5, -0.5, -0.5, 0.0, 1.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.5, -0.5, 0.5, 1.0, 1.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.5, -0.5, 0.5, 0.0, 1.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.5, 0.5, 0.5, 0.0, 0.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.5, 0.5, 0.5, 1.0, 0.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.5, -0.5, -0.5, 1.0, 1.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.5, -0.5, -0.5, 0.0, 1.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.5, -0.5, 0.5, 0.0, 0.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.5, -0.5, 0.5, 1.0, 0.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.5, 0.5, -0.5, 1.0, 1.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.5, 0.5, 0.5, 1.0, 0.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.5, 0.5, 0.5, 0.0, 0.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.5, 0.5, -0.5, 0.0, 1.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.5, -0.5, -0.5, 1.0, 1.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.5, -0.5, 0.5, 1.0, 0.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.5, 0.5, 0.5, 0.0, 0.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.5, 0.5, -0.5, 0.0, 1.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.5, -0.5, -0.5, 1.0, 1.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.5, 0.5, -0.5, 0.0, 1.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.5, 0.5, 0.5, 0.0, 0.0);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.5, -0.5, 0.5, 1.0, 0.0);
  Tessellator::end(this, Tessellator::instance, 0);
  return this;
}


// ===== _ZN13LevelRenderer13_buildSkyMeshEv @ 0x1a7188 =====
void __fastcall LevelRenderer::_buildSkyMesh(LevelRenderer *this)
{
  double v1; // d8
  double v3; // d9
  int v4; // r4
  float v5; // s18
  float v6; // s16
  signed int i; // r4
  _BYTE v8[44]; // [sp+0h] [bp-2Ch] BYREF

  v1 = -0.0;
  v3 = 1.0;
  v4 = 0;
  Tessellator::begin(Tessellator::instance, 2, 12);
  Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&Color::BLACK);
  Tessellator::vertex((Tessellator *)Tessellator::instance, 0.0, 128.0, 0.0);
  while ( 1 )
  {
    ++v4;
    Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&Color::WHITE);
    v6 = v1;
    v5 = v3;
    Tessellator::vertex((Tessellator *)Tessellator::instance, v5 * 2000.0, 128.0, -(float)(2000.0 * v6));
    if ( v4 == 11 )
      break;
    v3 = cos((float)-(float)(0.62832 * (float)v4));
    v1 = sin((float)-(float)(0.62832 * (float)v4));
  }
  Tessellator::beginIndices((Tessellator *)Tessellator::instance, 0);
  for ( i = 0; i != 11; Tessellator::triangle((Tessellator *)Tessellator::instance, 0, i, i % 10 + 1) )
    ++i;
  Tessellator::end((Tessellator *)v8, Tessellator::instance, 0);
  Mesh::operator=((LevelRenderer *)((char *)this + 300), (Mesh *)v8);
  Mesh::~Mesh((Mesh *)v8);
}


// ===== _ZN13LevelRenderer15_buildStarsMeshEv @ 0x1a72a8 =====
void __fastcall LevelRenderer::_buildStarsMesh(LevelRenderer *this)
{
  unsigned int v1; // r2
  _DWORD *v2; // r1
  int v3; // r3
  int v5; // r7
  float v6; // s14
  float v7; // s27
  float v8; // s14
  float v9; // s20
  float v10; // s14
  float v11; // s26
  unsigned int v12; // r0
  float v13; // s14
  int v15; // r4
  int v16; // r6
  float v17; // s25
  float v18; // s25
  float v19; // s27
  float v20; // s26
  float v21; // s12
  float v22; // s22
  float v23; // s13
  float v24; // s13
  float v25; // s25
  float v26; // s14
  float v27; // s21
  float v28; // s20
  double v29; // r0
  float v30; // s27
  float v31; // s26
  float v32; // s25
  float v33; // s15
  float v34; // s15
  float v35; // s24
  float v36; // s23
  float v37; // s14
  float v38; // s14
  float v39; // s19
  float v40; // s18
  int v41; // s13
  float v42; // s13
  float v43; // s12
  _BYTE v44[40]; // [sp+0h] [bp-9FCh] BYREF
  _DWORD v45[626]; // [sp+28h] [bp-9D4h] BYREF
  char v46; // [sp+9F0h] [bp-Ch]
  int v47; // [sp+9F4h] [bp-8h]

  v1 = 10842;
  v45[0] = 10842;
  v45[1] = 10842;
  v2 = v45;
  v3 = 1;
  v46 = 0;
  v47 = 0;
  do
  {
    ++v2;
    v1 = v3 + 1812433253 * (v1 ^ (v1 >> 30));
    ++v3;
    v2[1] = v1;
  }
  while ( v3 != 624 );
  v45[625] = 624;
  v5 = 1500;
  Tessellator::begin((Tessellator *)Tessellator::instance, 6000);
  do
  {
    while ( 1 )
    {
      v6 = (double)Random::genrand_int32((Random *)v45) * 2.32830644e-10;
      v7 = (float)(v6 + v6) - 1.0;
      v8 = (double)Random::genrand_int32((Random *)v45) * 2.32830644e-10;
      v9 = (float)(v8 + v8) - 1.0;
      v10 = (double)Random::genrand_int32((Random *)v45) * 2.32830644e-10;
      v11 = (float)(v10 + v10) - 1.0;
      v12 = Random::genrand_int32((Random *)v45);
      v13 = (float)((float)(v11 * v11) + (float)(v7 * v7)) + (float)(v9 * v9);
      if ( v13 < 1.0 && v13 > 0.01 )
        break;
      if ( !--v5 )
        goto LABEL_12;
    }
    v15 = 0;
    v16 = 0;
    v17 = sqrt(v13);
    v18 = 1.0 / v17;
    v19 = v18 * v7;
    v20 = v18 * v11;
    v21 = (double)v12 * 2.32830644e-10;
    v22 = (float)(v21 * 0.1) + 0.15;
    v23 = atan2(v19, v20);
    v24 = v23 * 10430.0;
    v25 = v18 * v9;
    v26 = sqrt((float)((float)(v19 * v19) + (float)(v20 * v20)));
    v27 = Mth::_sin[(unsigned __int16)(int)v24];
    v28 = Mth::_sin[(unsigned __int16)(int)(float)(v24 + 16384.0)];
    v29 = atan2(v26, v25);
    v30 = v19 * 100.0;
    v31 = v20 * 100.0;
    v32 = v25 * 100.0;
    v33 = v29;
    v34 = v33 * 10430.0;
    v35 = Mth::_sin[(unsigned __int16)(int)v34];
    v36 = Mth::_sin[(unsigned __int16)(int)(float)(v34 + 16384.0)];
    v37 = (double)Random::genrand_int32((Random *)v45) * 2.32830644e-10;
    v38 = v37 * 65536.0;
    v39 = Mth::_sin[(unsigned __int16)(int)v38];
    v40 = Mth::_sin[(unsigned __int16)(int)(float)(v38 + 16384.0)];
    do
    {
      ++v15;
      v41 = v16 - 1;
      v16 = v15 & 2;
      v42 = (float)v41 * v22;
      v43 = (float)(v16 - 1) * v22;
      Tessellator::vertex(
        (Tessellator *)Tessellator::instance,
        (float)(v30 - (float)((float)((float)(v42 * v39) + (float)(v43 * v40)) * v28))
      + (float)((float)-(float)(v36 * (float)((float)(v42 * v40) - (float)(v43 * v39))) * v27),
        v32 + (float)((float)((float)(v42 * v40) - (float)(v43 * v39)) * v35),
        (float)(v31 + (float)((float)((float)(v42 * v39) + (float)(v43 * v40)) * v27))
      + (float)((float)-(float)(v36 * (float)((float)(v42 * v40) - (float)(v43 * v39))) * v28));
    }
    while ( v15 != 4 );
    --v5;
  }
  while ( v5 );
LABEL_12:
  Tessellator::end((Tessellator *)v44, Tessellator::instance, v5);
  Mesh::operator=((LevelRenderer *)((char *)this + 380), (Mesh *)v44);
  Mesh::~Mesh((Mesh *)v44);
}


// ===== _ZN13LevelRenderer20_buildSunAndMoonQuadEbi @ 0x1a75c8 =====
LevelRenderer *__fastcall LevelRenderer::_buildSunAndMoonQuad(LevelRenderer *this, bool a2, int a3, int a4)
{
  float v5; // s17
  float v6; // s16
  float v7; // r6
  float v8; // r5
  float v9; // s18
  float v10; // s19
  int v12; // r4
  int v13; // r2

  if ( a3 )
  {
    v5 = 1.0;
    v6 = 0.0;
    v7 = -30.0;
    v8 = 30.0;
    v9 = 0.0;
    v10 = 1.0;
  }
  else
  {
    v12 = (a4 + 3) & (a4 >> 31);
    if ( a4 >= 0 )
      v12 = a4;
    v7 = -20.0;
    v13 = (((v12 < 0) + (unsigned __int8)(v12 >> 2)) & 1) - ((unsigned int)v12 >> 31);
    v8 = 20.0;
    v5 = (float)(v13 + 1) * 0.5;
    v6 = (float)v13 * 0.5;
    v10 = (float)(a4 % 4 + 1) * 0.25;
    v9 = (float)(a4 % 4) * 0.25;
  }
  Tessellator::begin((Tessellator *)Tessellator::instance, 4);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, v7, 0.0, v7, v10, v6);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, v8, 0.0, v7, v9, v6);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, v8, 0.0, v8, v9, v5);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, v7, 0.0, v8, v10, v5);
  Tessellator::end(this, Tessellator::instance, 0);
  return this;
}


// ===== _ZN13LevelRenderer22_buildSunAndMoonMeshesEv @ 0x1a76e0 =====
void __fastcall LevelRenderer::_buildSunAndMoonMeshes(LevelRenderer *this)
{
  Mesh *v2; // r6
  int v3; // r4
  _BYTE v4[44]; // [sp+0h] [bp-2Ch] BYREF

  v2 = (LevelRenderer *)((char *)this + 460);
  LevelRenderer::_buildSunAndMoonQuad((LevelRenderer *)v4, (bool)this, 1, 0);
  v3 = 0;
  Mesh::operator=((LevelRenderer *)((char *)this + 420), (Mesh *)v4);
  Mesh::~Mesh((Mesh *)v4);
  do
  {
    LevelRenderer::_buildSunAndMoonQuad((LevelRenderer *)v4, (bool)this, 0, v3++);
    Mesh::operator=(v2, (Mesh *)v4);
    Mesh::~Mesh((Mesh *)v4);
    v2 = (Mesh *)((char *)v2 + 40);
  }
  while ( v3 != 8 );
}


// ===== _ZN13LevelRenderer18_buildShadowVolumeEv @ 0x1a7730 =====
void __fastcall LevelRenderer::_buildShadowVolume(LevelRenderer *this)
{
  double v1; // d9
  int v3; // r4
  double i; // d7
  float v5; // s18
  float v6; // s16
  unsigned int j; // r4
  unsigned int v8; // r6
  unsigned int v9; // r7
  unsigned int v10; // r1
  unsigned int v11; // r3
  _BYTE v12[44]; // [sp+0h] [bp-2Ch] BYREF

  v1 = 0.885456017;
  v3 = 1;
  Tessellator::begin(Tessellator::instance, 2, 28);
  Tessellator::vertex((Tessellator *)Tessellator::instance, 0.25, -3.0, 0.0);
  Tessellator::vertex((Tessellator *)Tessellator::instance, 0.75, 0.001, 0.0);
  for ( i = 0.464723188; ; i = sin((float)((float)v3 * 0.48332)) )
  {
    v5 = v1;
    ++v3;
    v6 = i;
    Tessellator::vertex((Tessellator *)Tessellator::instance, v5 * 0.25, -3.0, -(float)(0.25 * v6));
    Tessellator::vertex((Tessellator *)Tessellator::instance, v5 * 0.75, 0.001, -(float)(0.75 * v6));
    if ( v3 == 14 )
      break;
    v1 = cos((float)((float)v3 * 0.48332));
  }
  Tessellator::beginIndices((Tessellator *)Tessellator::instance, 0);
  for ( j = 2; j != 28; j += 2 )
  {
    v8 = j - 1;
    v9 = j + 1;
    Tessellator::triangle((Tessellator *)Tessellator::instance, j - 2, j - 1, j);
    Tessellator::triangle((Tessellator *)Tessellator::instance, j - 1, j + 1, j);
    v10 = j;
    v11 = j - 2;
    Tessellator::triangle((Tessellator *)Tessellator::instance, v10, 0, v11);
    Tessellator::triangle((Tessellator *)Tessellator::instance, 1u, v9, v8);
  }
  Tessellator::end((Tessellator *)v12, Tessellator::instance, 0);
  Mesh::operator=((LevelRenderer *)((char *)this + 220), (Mesh *)v12);
  Mesh::~Mesh((Mesh *)v12);
}


// ===== _ZN13LevelRenderer19_buildShadowOverlayEv @ 0x1a7890 =====
void __fastcall LevelRenderer::_buildShadowOverlay(LevelRenderer *this)
{
  _BYTE v2[40]; // [sp+0h] [bp-28h] BYREF

  Tessellator::begin(Tessellator::instance, 2, 8);
  Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&Color::NIL);
  Tessellator::vertex((Tessellator *)Tessellator::instance, -50.0, 2.5, -50.0);
  Tessellator::vertex((Tessellator *)Tessellator::instance, 50.0, 2.5, -50.0);
  Tessellator::vertex((Tessellator *)Tessellator::instance, 50.0, 2.5, 50.0);
  Tessellator::vertex((Tessellator *)Tessellator::instance, -50.0, 2.5, 50.0);
  Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&Color::WHITE);
  Tessellator::vertex((Tessellator *)Tessellator::instance, -50.0, -1.0, -50.0);
  Tessellator::vertex((Tessellator *)Tessellator::instance, 50.0, -1.0, -50.0);
  Tessellator::vertex((Tessellator *)Tessellator::instance, 50.0, -1.0, 50.0);
  Tessellator::vertex((Tessellator *)Tessellator::instance, -50.0, -1.0, 50.0);
  Tessellator::beginIndices((Tessellator *)Tessellator::instance, 0);
  Tessellator::triangle((Tessellator *)Tessellator::instance, 0, 4u, 1u);
  Tessellator::triangle((Tessellator *)Tessellator::instance, 4u, 5u, 1u);
  Tessellator::triangle((Tessellator *)Tessellator::instance, 1u, 5u, 2u);
  Tessellator::triangle((Tessellator *)Tessellator::instance, 5u, 6u, 2u);
  Tessellator::triangle((Tessellator *)Tessellator::instance, 2u, 6u, 3u);
  Tessellator::triangle((Tessellator *)Tessellator::instance, 6u, 7u, 3u);
  Tessellator::triangle((Tessellator *)Tessellator::instance, 3u, 7u, 0);
  Tessellator::triangle((Tessellator *)Tessellator::instance, 7u, 4u, 0);
  Tessellator::quad((Tessellator *)Tessellator::instance, 4u, 0);
  Tessellator::end((Tessellator *)v2, Tessellator::instance, 0);
  Mesh::operator=((LevelRenderer *)((char *)this + 260), (Mesh *)v2);
  Mesh::~Mesh((Mesh *)v2);
}


// ===== _ZN13LevelRenderer14_initResourcesEv @ 0x1a79f0 =====
int __fastcall LevelRenderer::_initResources(LevelRenderer *this)
{
  LevelRenderer::_buildSkyMesh(this);
  LevelRenderer::_buildStarsMesh(this);
  LevelRenderer::_buildSunAndMoonMeshes(this);
  LevelRenderer::_buildShadowVolume(this);
  LevelRenderer::_buildShadowOverlay(this);
  return Mesh::reset((LevelRenderer *)((char *)this + 340));
}


// ===== _ZN13LevelRenderer15setupClearColorEf @ 0x1a7a1c =====
LevelRenderer *__fastcall LevelRenderer::setupClearColor(LevelRenderer *this, float a2)
{
  int *v2; // r1
  int v4; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r3
  _DWORD *v8; // t0

  v2 = (int *)(LODWORD(a2) + 1172);
  v4 = *v2;
  v8 = v2 + 1;
  v5 = v2[1];
  v6 = *++v8;
  v7 = v8[1];
  *(_DWORD *)this = v4;
  *((_DWORD *)this + 1) = v5;
  *((_DWORD *)this + 2) = v6;
  *((_DWORD *)this + 3) = v7;
  return this;
}


// ===== _ZN13LevelRenderer4tickEv @ 0x1a7b00 =====
int __fastcall LevelRenderer::tick(LevelRenderer *this)
{
  void **isStarved; // r7
  int v3; // r3
  int Main; // r9
  _DWORD *v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r3
  float v11; // s14
  float v12; // s13
  TileSource *v13; // r0
  int v14; // r3
  float v15; // s14
  int v16; // s15
  bool v17; // fnf
  float v18; // s14
  float v19; // s13
  float v20; // s16
  int result; // r0
  void *v22[2]; // [sp+4h] [bp-18h] BYREF
  void (__fastcall *v23)(void **, void **, int); // [sp+Ch] [bp-10h]
  int (*v24)(); // [sp+10h] [bp-Ch]

  v3 = *((_DWORD *)this + 6);
  ++*((_DWORD *)this + 7);
  if ( v3 )
  {
    isStarved = (void **)BackgroundQueuePool::isStarved(this);
    if ( !isStarved )
    {
      v23 = 0;
      isStarved = v22;
      Main = BackgroundQueuePool::getMain(0);
      v5 = (_DWORD *)operator new(4u);
      *v5 = this;
      v22[0] = v5;
      v24 = sub_1A8484;
      v23 = (void (__fastcall *)(void **, void **, int))sub_199258;
      BackgroundQueue::queue(Main, (int)v22, (int)&BackgroundQueue::NOP, 1);
      if ( v23 )
        v23(v22, v22, 3);
    }
  }
  v6 = *((_DWORD *)this + 47);
  *((_DWORD *)this + 301) = *((_DWORD *)this + 302);
  v7 = (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 176))(v6);
  v11 = *((float *)this + 240);
  v12 = (float)(int)v11;
  if ( v11 >= v12 )
    v8 = (int)v11;
  else
    v10 = (int)v11;
  v13 = *(TileSource **)(v7 + 48);
  if ( v11 < v12 )
    v8 = v10 - 1;
  v14 = *(_DWORD *)(*((_DWORD *)this + 47) + 328);
  v15 = *(float *)(v14 + 28);
  v16 = (int)v15;
  v17 = v15 < (float)(int)v15;
  v18 = *(float *)(v14 + 32);
  if ( v17 )
    isStarved = (void **)v16;
  else
    v9 = v16;
  v19 = (float)(int)v18;
  if ( v17 )
    v9 = (int)isStarved - 1;
  if ( v18 >= v19 )
    v14 = (int)v18;
  else
    isStarved = (void **)(int)v18;
  if ( v18 < v19 )
    v14 = (int)isStarved - 1;
  v20 = COERCE_FLOAT(TileSource::getBrightness(v13, v8, v9, v14));
  result = MinecraftClient::getOptions(*((MinecraftClient **)this + 47));
  *((float *)this + 302) = *((float *)this + 302)
                         + (float)((float)((float)((float)((float)*(int *)(result + 20) * 0.0052083)
                                                 - *((float *)this + 302))
                                         + (float)(v20 * (float)(1.0 - (float)((float)*(int *)(result + 20) * 0.0052083))))
                                 * 0.1);
  return result;
}


// ===== _ZN13LevelRenderer15_buildImmediateER11RenderChunk @ 0x1a7c70 =====
void __fastcall LevelRenderer::_buildImmediate(ChunkViewSource ***this, ChunkSource ***a2)
{
  char *v4; // r0
  ChunkViewSource **v5; // r3
  RenderChunkBuilder *v6; // r4

  if ( RenderChunk::isDirty((RenderChunk *)a2) )
  {
    RenderChunk::startRebuild((int)a2, this + 308);
    RenderChunk::rebuild(a2);
    v4 = RenderChunk::endRebuild((RenderChunk *)a2);
    v5 = *(ChunkViewSource ***)v4;
    *(_DWORD *)v4 = 0;
    v6 = (RenderChunkBuilder *)*(this + 308);
    *(this + 308) = v5;
    if ( v6 )
    {
      RenderChunkBuilder::~RenderChunkBuilder(v6);
      operator delete(v6);
    }
  }
}


// ===== _ZN13LevelRenderer14_scheduleChunkER5BoxedI11RenderChunkE @ 0x1a7cb8 =====
int __fastcall LevelRenderer::_scheduleChunk(int a1, int *a2)
{
  int v4; // r1
  int v5; // r5
  int v6; // r7
  void *v7; // r6
  int v8; // r10
  int *v9; // r0
  int v10; // r6
  unsigned int *v11; // r3
  unsigned int v12; // r1
  int v13; // r0
  float v14; // s15
  void *v16[2]; // [sp+4h] [bp-24h] BYREF
  void (__fastcall *v17)(void **, void **, int); // [sp+Ch] [bp-1Ch]
  int (__fastcall *v18)(ChunkSource *****); // [sp+10h] [bp-18h]
  RenderChunk **v19[2]; // [sp+14h] [bp-14h] BYREF
  void (__fastcall *v20)(RenderChunk ***, RenderChunk ***, int); // [sp+1Ch] [bp-Ch]
  int (*v21)(); // [sp+20h] [bp-8h]

  v4 = *(_DWORD *)(a1 + 1224);
  if ( *(_DWORD *)(a1 + 1220) == v4 )
    return 0;
  v5 = *a2;
  RenderChunk::startRebuild(*a2, (ChunkViewSource ***)(v4 - 4));
  v6 = *(_DWORD *)(a1 + 1224);
  *(_DWORD *)(a1 + 1224) = v6 - 4;
  v7 = *(void **)(v6 - 4);
  if ( v7 )
  {
    RenderChunkBuilder::~RenderChunkBuilder(*(RenderChunkBuilder **)(v6 - 4));
    operator delete(v7);
  }
  *(_DWORD *)(v6 - 4) = 0;
  v17 = 0;
  v8 = BackgroundQueuePool::getFor(0);
  v9 = (int *)operator new(4u);
  v10 = *a2;
  v11 = (unsigned int *)(*a2 + 320);
  *v9 = v5;
  v16[0] = v9;
  v18 = sub_1A4C2C;
  v17 = (void (__fastcall *)(void **, void **, int))sub_199290;
  __dmb(0xFu);
  do
    v12 = __ldrex(v11);
  while ( __strex(v12 + 1, v11) );
  __dmb(0xFu);
  v20 = 0;
  v13 = operator new(0xCu);
  v14 = sqrtf(*(float *)(v5 + 104));
  *(_DWORD *)v13 = v10;
  *(_DWORD *)(v13 + 4) = v5;
  *(_DWORD *)(v13 + 8) = a1;
  v19[0] = (RenderChunk **)v13;
  v21 = sub_1AF89C;
  v20 = (void (__fastcall *)(RenderChunk ***, RenderChunk ***, int))sub_1A5DC8;
  BackgroundQueue::queue(v8, (int)v16, (int)v19, (int)v14);
  if ( v20 )
    v20(v19, v19, 3);
  if ( v17 )
    v17(v16, v16, 3);
  return 1;
}


// ===== _ZN13LevelRenderer11_canRebuildER5BoxedI11RenderChunkE @ 0x1a7de0 =====
int __fastcall LevelRenderer::_canRebuild(int a1, RenderChunk **a2)
{
  RenderChunk *v3; // r5
  TileSource *v5; // r8
  int hasChunksAt; // r4
  int v9; // r3
  int v10; // lr
  int v11; // r3
  _DWORD v12[3]; // [sp+4h] [bp-Ch] BYREF

  v3 = *a2;
  v5 = *(TileSource **)(*(_DWORD *)(*(_DWORD *)(a1 + 188) + 328) + 48);
  if ( !RenderChunk::isDirty(*a2) )
    return 1;
  hasChunksAt = TileSource::hasChunksAt(v5, (RenderChunk *)((char *)v3 + 28));
  if ( !hasChunksAt )
    return 1;
  if ( !RenderChunk::hasImmediateChange(v3) )
  {
    v9 = *((_DWORD *)v3 + 2);
    v12[0] = *((_DWORD *)v3 + 1) + 16;
    v10 = v9 + 16;
    v11 = *((_DWORD *)v3 + 3);
    v12[1] = v10;
    v12[2] = v11 + 16;
    if ( !TileSource::containsAny(v5, (RenderChunk *)((char *)v3 + 4), (const TilePos *)v12) )
    {
      RenderChunk::makeReadyAsEmpty(v3);
      return hasChunksAt;
    }
    return LevelRenderer::_scheduleChunk(a1, (int *)a2);
  }
  LevelRenderer::_buildImmediate((ChunkViewSource ***)a1, (ChunkSource ***)v3);
  return hasChunksAt;
}


// ===== _ZN13LevelRenderer14updateViewAreaER6Entity @ 0x1a7e78 =====
Semaphore *__fastcall LevelRenderer::updateViewArea(LevelRenderer *this, Entity *a2)
{
  Semaphore *result; // r0
  float v5; // s14
  float v6; // s14
  int Main; // r9
  _DWORD *v8; // r0
  void *v9[2]; // [sp+4h] [bp-14h] BYREF
  int (__fastcall *v10)(void **, void **, int); // [sp+Ch] [bp-Ch]
  int (*v11)(); // [sp+10h] [bp-8h]

  result = (Semaphore *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 47) + 176))(*((_DWORD *)this + 47));
  if ( *((_DWORD *)result + 872) == 3 )
  {
    v5 = *((float *)this + 240) - *((float *)this + 52);
    v6 = sqrt((float)((float)((float)(v5 * v5)
                            + (float)((float)(*((float *)this + 241) - *((float *)this + 53))
                                    * (float)(*((float *)this + 241) - *((float *)this + 53))))
                    + (float)((float)(*((float *)this + 242) - *((float *)this + 54))
                            * (float)(*((float *)this + 242) - *((float *)this + 54)))));
    if ( v6 > 16.0 )
    {
      Main = BackgroundQueuePool::getMain(result);
      v8 = (_DWORD *)operator new(8u);
      *v8 = this;
      v8[1] = a2;
      v9[0] = v8;
      v11 = sub_1B6808;
      v10 = sub_1992C8;
      result = BackgroundQueue::queue(Main, (int)v9, (int)&BackgroundQueue::NOP, 1);
      if ( v10 )
        return (Semaphore *)v10(v9, v9, 3);
    }
  }
  return result;
}


// ===== _ZN13LevelRenderer20_affectsTessellationEi @ 0x1a7f64 =====
bool __fastcall LevelRenderer::_affectsTessellation(LevelRenderer *this, int a2)
{
  int v2; // r2
  int v3; // r3
  _BOOL4 result; // r0

  v2 = Tile::tiles[(_DWORD)this];
  result = 0;
  if ( v2 )
  {
    if ( Tile::translucency[(_DWORD)this] < 1.0 )
      return 1;
    v3 = *(_DWORD *)(v2 + 84);
    if ( v3 != -1 && v3 != 22 )
      return 1;
  }
  return result;
}


// ===== _ZN13LevelRenderer17_getRenderChunkAtERK7TilePosb @ 0x1a7fac =====
int *__fastcall LevelRenderer::_getRenderChunkAt(LevelRenderer *this, const TilePos *a2, bool a3)
{
  int v5; // r7
  int v6; // r6
  TileSource *v7; // r11
  float v9; // s17
  float v10; // s12
  float v11; // s13
  int v12; // r2
  int v13; // r3
  bool v14; // cf
  int v15; // r2
  int ChunkAt; // r0
  RenderChunk *v17; // r5
  int v18; // r3
  unsigned int *v19; // r3
  unsigned int v20; // r2
  void *v21; // r10
  _BYTE v22[8]; // [sp+Ch] [bp-18h] BYREF
  _BYTE v23[4]; // [sp+14h] [bp-10h] BYREF
  unsigned int v24; // [sp+18h] [bp-Ch]

  if ( (dword_F5B86C & 1) == 0 && _cxa_guard_acquire(&dword_F5B86C) )
  {
    dword_F5B868 = 0;
    _cxa_guard_release(&dword_F5B86C);
    sub_368904(&dword_F5B868, (void (*)(void *))Boxed<RenderChunk>::~Boxed);
  }
  v5 = *((_DWORD *)this + 37);
  v6 = (*(int *)a2 >> 4)
     - *((_DWORD *)this + 25)
     + *((_DWORD *)this + 31) * ((*((int *)a2 + 2) >> 4) - *((_DWORD *)this + 27))
     + *((_DWORD *)this + 34) * ((int)__usat(7u, *((_DWORD *)a2 + 1)) / *((_DWORD *)this + 36) - *((_DWORD *)this + 26));
  v7 = *(TileSource **)((*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 47) + 156))(*((_DWORD *)this + 47)) + 48);
  if ( *(_DWORD *)(v5 + 4 * v6) )
    return (int *)(v5 + 4 * v6);
  v10 = (float)(*((int *)a2 + 2) >> 4) - (float)((float)(*((_DWORD *)this + 27) + *((_DWORD *)this + 30)) * 0.5);
  v11 = (float)((int)__usat(7u, *((_DWORD *)a2 + 1)) / *((_DWORD *)this + 36))
      - (float)((float)(*((_DWORD *)this + 26) + *((_DWORD *)this + 29)) * 0.5);
  v9 = (float)(*(int *)a2 >> 4) - (float)((float)(*((_DWORD *)this + 25) + *((_DWORD *)this + 28)) * 0.5);
  if ( (float)((float)((float)(v9 * v9) + (float)(v10 * v10)) + (float)(v11 * v11)) >= (float)((float)((float)((float)*((int *)this + 31) * 0.5) - 0.45)
                                                                                             * (float)((float)((float)*((int *)this + 31) * 0.5) - 0.45))
    || !TileSource::hasTile(v7, a2) )
  {
    return (int *)(v5 + 4 * v6);
  }
  ChunkPos::ChunkPos((ChunkPos *)v22, a2);
  TilePos::TilePos((TilePos *)v23, (const ChunkPos *)v22, 0);
  v12 = *((_DWORD *)a2 + 1);
  v13 = v12 + 15;
  v14 = v12 < 0;
  v15 = v12 & ~(v12 >> 31);
  if ( v14 )
    v15 = v13;
  v24 = v15 & 0xFFFFFFF0;
  ChunkAt = TileSource::getChunkAt(v7, a2);
  if ( !ChunkAt || *(_BYTE *)(ChunkAt + 36) )
    return &dword_F5B868;
  v17 = (RenderChunk *)PoolAllocator::get((PoolAllocator *)&Boxed<RenderChunk>::Base::allocator);
  RenderChunk::RenderChunk(v17, (const TilePos *)v23);
  v18 = *(_DWORD *)(v5 + 4 * v6);
  *((_DWORD *)v17 + 80) = 1;
  if ( v18 )
  {
    v19 = (unsigned int *)(v18 + 320);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 == 1 )
    {
      v21 = *(void **)(v5 + 4 * v6);
      if ( v21 )
      {
        RenderChunk::~RenderChunk(*(RenderChunk **)(v5 + 4 * v6));
        PoolAllocator::release((PoolAllocator *)&Boxed<RenderChunk>::Base::allocator, v21);
      }
    }
  }
  *(_DWORD *)(v5 + 4 * v6) = v17;
  RenderChunk::updateDistanceFromPlayer((int)v17, (float *)this + 240);
  return (int *)(v5 + 4 * v6);
}


// ===== _ZN13LevelRenderer9_setDirtyERK3Posbb @ 0x1a8270 =====
LevelRenderer *__fastcall LevelRenderer::_setDirty(LevelRenderer *result, int *a2, int a3, int a4)
{
  int v4; // r4
  int v5; // r5
  int v6; // r6
  int v7; // r8
  int v8; // r12
  int v9; // r1
  RenderChunk *v10; // r5
  char isTileVisible; // r0
  _DWORD v12[4]; // [sp+4h] [bp-10h] BYREF

  v4 = *a2;
  v5 = *((_DWORD *)result + 25);
  if ( *a2 >= v5 && v4 <= *((_DWORD *)result + 28) )
  {
    v6 = a2[1];
    v7 = *((_DWORD *)result + 26);
    if ( v6 >= v7 && v6 <= *((_DWORD *)result + 29) )
    {
      v8 = a2[2];
      v9 = *((_DWORD *)result + 27);
      if ( v8 >= v9 && v8 <= *((_DWORD *)result + 30) )
      {
        v10 = *(RenderChunk **)(*((_DWORD *)result + 37)
                              + 4
                              * (v4 - v5 + *((_DWORD *)result + 31) * (v8 - v9) + *((_DWORD *)result + 34) * (v6 - v7)));
        if ( v10 )
        {
          if ( a4 )
            *((_BYTE *)v10 + 167) = 1;
          if ( a3 )
          {
            v12[2] = 16 * v8;
            v12[0] = 16 * v4;
            v12[1] = 16 * v6;
            isTileVisible = LevelRenderer::isTileVisible(result, (const TilePos *)v12);
            return (LevelRenderer *)RenderChunk::setDirty(v10, isTileVisible);
          }
          else
          {
            return (LevelRenderer *)RenderChunk::setDirty(v10, 0);
          }
        }
      }
    }
  }
  return result;
}


// ===== _ZN13LevelRenderer9_setDirtyERK7TilePosbb @ 0x1a8300 =====
LevelRenderer *__fastcall LevelRenderer::_setDirty(LevelRenderer *this, const TilePos *a2, bool a3, bool a4)
{
  int v5; // r0
  int v6; // r4
  int v8[3]; // [sp+4h] [bp-Ch] BYREF

  v5 = (int)__usat(7u, *((_DWORD *)a2 + 1)) / *((_DWORD *)this + 36);
  v6 = *(_DWORD *)a2;
  v8[2] = *((int *)a2 + 2) >> 4;
  v8[0] = v6 >> 4;
  v8[1] = v5;
  return LevelRenderer::_setDirty(this, v8, a3, a4);
}


// ===== _ZN13LevelRenderer9_setDirtyERK7TilePosS2_bb @ 0x1a833c =====
LevelRenderer *__fastcall LevelRenderer::_setDirty(
        LevelRenderer *this,
        const TilePos *a2,
        const TilePos *a3,
        int a4,
        bool a5)
{
  int v7; // r5
  int v8; // r7
  LevelRenderer *result; // r0
  int v10; // r3
  int v11; // r2
  int v12; // r3
  int v13; // r1
  bool v14; // cc
  int v15; // [sp+Ch] [bp-48h] BYREF
  int v16; // [sp+10h] [bp-44h]
  int v17; // [sp+14h] [bp-40h]
  int *v18; // [sp+18h] [bp-3Ch]
  int v19; // [sp+1Ch] [bp-38h]
  _DWORD v20[13]; // [sp+20h] [bp-34h] BYREF

  Bounds::Bounds((Bounds *)v20, a2, a3, 16, 0);
  v7 = 0;
  v8 = v20[10];
  v18 = v20;
  v19 = 0;
  v15 = v20[0];
  v16 = v20[1];
  v17 = v20[2];
  while ( 1 )
  {
    result = this;
    if ( v8 == v7 )
      break;
    LevelRenderer::_setDirty(this, &v15, a4, a5);
    v10 = v18[3];
    v7 = v19 + 1;
    ++v15;
    ++v19;
    if ( v15 > v10 )
    {
      v11 = v18[5];
      v12 = v17 + 1;
      v13 = *v18;
      v14 = ++v17 <= v11;
      if ( v17 > v11 )
      {
        v11 = v18[2];
        v12 = v16;
      }
      v15 = v13;
      if ( !v14 )
      {
        v17 = v11;
        v16 = v12 + 1;
      }
    }
  }
  return result;
}


// ===== _ZN13LevelRenderer13onTileChangedEP10TileSourceRK7TilePos8FullTileS5_i @ 0x1a83b8 =====
LevelRenderer *__fastcall LevelRenderer::onTileChanged(
        LevelRenderer *a1,
        int a2,
        int *a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5,
        unsigned int a6)
{
  int v9; // r1
  int v10; // lr
  int v11; // r3
  int v12; // r2
  int v13; // r12
  _BOOL4 v14; // r4
  int v15; // r2
  int v16; // r7
  int v17; // r5
  LevelRenderer *result; // r0
  _DWORD v19[3]; // [sp+8h] [bp-1Ch] BYREF
  _DWORD v20[4]; // [sp+14h] [bp-10h] BYREF

  if ( LevelRenderer::_affectsTessellation((LevelRenderer *)*a4, a2)
    || (result = (LevelRenderer *)LevelRenderer::_affectsTessellation((LevelRenderer *)*a5, v9)) != 0 )
  {
    v10 = *a4;
    v11 = (a6 >> 3) & 1;
    v12 = *a5;
    if ( v10 == v12 )
    {
      v13 = *a4;
      v14 = 0;
    }
    else
    {
      v13 = *a5;
      v14 = 1;
      if ( v11 )
      {
        v13 = *a5;
        v14 = !Tile::lightEmission[v10] && !Tile::lightEmission[v12];
      }
    }
    v15 = *a3;
    v16 = a3[1];
    v17 = a3[2];
    v19[0] = v15 - v14;
    v20[0] = v15 + v14;
    v19[1] = v16 - v14;
    v20[1] = v16 + v14;
    v19[2] = v17 - v14;
    v20[2] = v14 + v17;
    return LevelRenderer::_setDirty(
             a1,
             (const TilePos *)v19,
             (const TilePos *)v20,
             v11,
             Tile::solid[v10] != Tile::solid[v13]);
  }
  return result;
}


// ===== _ZN13LevelRenderer13onAreaChangedER10TileSourceRK7TilePosS4_ @ 0x1a846c =====
LevelRenderer *__fastcall LevelRenderer::onAreaChanged(
        LevelRenderer *this,
        TileSource *a2,
        const TilePos *a3,
        const TilePos *a4)
{
  return LevelRenderer::_setDirty(this, a3, a4, 0, 1);
}


// ===== _ZN13LevelRenderer13onNewChunkForER6PlayerR10LevelChunk @ 0x1a8520 =====
LevelRenderer *__fastcall LevelRenderer::onNewChunkFor(LevelRenderer *this, Player *a2, LevelChunk *a3)
{
  LevelRenderer *result; // r0
  LevelRenderer *v7; // r4
  int v8; // r3
  int v9; // r10
  int v10; // r7
  int v11; // r12
  int v12; // r7
  int v13; // r3
  int v14; // r8
  TileSource *v15; // r0
  bool v16; // zf
  int v17; // r1
  int v18; // r2
  int v19; // r1
  bool v20; // cc
  int v21; // r1
  _DWORD v22[2]; // [sp+Ch] [bp-68h] BYREF
  _DWORD v23[3]; // [sp+14h] [bp-60h] BYREF
  _DWORD v24[3]; // [sp+20h] [bp-54h] BYREF
  int v25; // [sp+2Ch] [bp-48h] BYREF
  int v26; // [sp+30h] [bp-44h]
  int v27; // [sp+34h] [bp-40h]
  int *v28; // [sp+38h] [bp-3Ch]
  int v29; // [sp+3Ch] [bp-38h]
  _DWORD v30[13]; // [sp+40h] [bp-34h] BYREF

  result = (LevelRenderer *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 47) + 156))(*((_DWORD *)this + 47));
  v7 = result;
  if ( result == a2 )
  {
    v8 = *((_DWORD *)a3 + 3);
    v9 = *((_DWORD *)a3 + 1);
    v23[1] = *((_DWORD *)a3 + 2);
    v10 = *((_DWORD *)a3 + 5);
    v11 = *((_DWORD *)a3 + 6);
    v23[2] = v8 - 16;
    v24[1] = v10;
    v12 = *((_DWORD *)a3 + 4);
    v23[0] = v9 - 16;
    v24[2] = v11 + 16;
    v24[0] = v12 + 16;
    Bounds::Bounds((Bounds *)v30, (const TilePos *)v23, (const TilePos *)v24, 16, 0);
    result = (LevelRenderer *)v30[0];
    v13 = 0;
    v29 = 0;
    v14 = v30[10];
    v28 = v30;
    v25 = v30[0];
    v26 = v30[1];
    v27 = v30[2];
    while ( v14 != v13 )
    {
      while ( 1 )
      {
        v15 = (TileSource *)*((_DWORD *)v7 + 12);
        v22[1] = v27;
        v22[0] = v25;
        result = (LevelRenderer *)TileSource::getChunk(v15, (const ChunkPos *)v22);
        v16 = a3 == result;
        if ( a3 != result )
          v16 = result == 0;
        if ( !v16 )
        {
          result = (LevelRenderer *)LevelChunk::needsSaving(result, 0);
          if ( result )
            result = LevelRenderer::_setDirty(this, &v25, 0, 0);
        }
        v17 = v28[3];
        v13 = v29 + 1;
        ++v25;
        ++v29;
        if ( v25 <= v17 )
          break;
        v18 = v28[5];
        v19 = *v28;
        result = (LevelRenderer *)(v27 + 1);
        v20 = ++v27 <= v18;
        if ( v27 > v18 )
          v18 = v26;
        v25 = v19;
        if ( !v20 )
        {
          v21 = v28[2];
          v26 = v18 + 1;
          v27 = v21;
        }
        if ( v14 == v13 )
          return result;
      }
    }
  }
  return result;
}


// ===== _ZN13LevelRenderer14renderNameTagsEf @ 0x1a8620 =====
int __fastcall LevelRenderer::renderNameTags(int this, float a2)
{
  int v2; // r5
  int v3; // r4
  int Renderer; // r0

  v2 = this + 808;
  v3 = *(_DWORD *)(this + 816);
  if ( v3 != this + 808 )
  {
    do
    {
      Renderer = EntityRenderDispatcher::getRenderer(
                   EntityRenderDispatcher::instance,
                   *(_DWORD *)(*(_DWORD *)(v3 + 20) + 232));
      if ( Renderer )
        (*(void (__fastcall **)(int, _DWORD, _DWORD))(*(_DWORD *)Renderer + 20))(
          Renderer,
          *(_DWORD *)(v3 + 20),
          LODWORD(a2));
      this = sub_37F2F8(v3);
      v3 = this;
    }
    while ( v2 != this );
  }
  return this;
}


// ===== _ZN13LevelRenderer12gatherStats1Ev @ 0x1a8668 =====
LevelRenderer *__fastcall LevelRenderer::gatherStats1(LevelRenderer *this)
{
  int *v1; // r0
  unsigned int *v3; // r2
  int v4; // r3
  _DWORD v6[7]; // [sp+38h] [bp-B4h] BYREF
  _BYTE v7[4]; // [sp+54h] [bp-98h] BYREF
  int v8; // [sp+58h] [bp-94h]
  int *v9; // [sp+5Ch] [bp-90h]
  _DWORD v10[29]; // [sp+60h] [bp-8Ch] BYREF
  char v11; // [sp+D4h] [bp-18h]
  char v12; // [sp+D5h] [bp-17h]
  int v13; // [sp+D8h] [bp-14h]
  int v14; // [sp+DCh] [bp-10h]
  int v15; // [sp+E0h] [bp-Ch]
  int v16; // [sp+E4h] [bp-8h]

  sub_39B3B8(v10);
  v11 = 0;
  v10[28] = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v10[0] = off_480730;
  sub_37E8AC(v10, 0);
  v10[0] = off_480708;
  sub_37E8AC(v10, 0);
  v10[0] = off_4807D4;
  memset(&v6[1], 0, 24);
  v6[0] = off_47F718;
  sub_39CE7C(v7);
  v8 = 24;
  v6[0] = off_4805F0;
  v9 = &dword_FAFC44;
  sub_37E8AC(v10, v6);
  sub_39E324(this, v6);
  v1 = v9 - 3;
  v10[0] = off_4807D4;
  v6[0] = off_4805F0;
  if ( v9 - 3 != &dword_FAFC38 )
  {
    v3 = (unsigned int *)(v9 - 1);
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 <= 0 )
      operator delete(v1);
  }
  v6[0] = off_47F718;
  sub_37DD28(v7);
  v10[0] = off_47FDD0;
  sub_39B6CC(v10);
  return this;
}


// ===== _ZN13LevelRenderer16_getTileRendererEv @ 0x1a883c =====
TileTessellator *__fastcall LevelRenderer::_getTileRenderer(LevelRenderer *this)
{
  int v2; // r3
  TileTessellator *result; // r0
  TileSource *v4; // r5
  TileTessellator *v5; // r8
  int v6; // r7
  _DWORD *v7; // r5
  _DWORD *v8; // r6
  void *v9; // r0

  v2 = *(_DWORD *)(*((_DWORD *)this + 47) + 328);
  result = (TileTessellator *)*((_DWORD *)this + 213);
  v4 = *(TileSource **)(v2 + 48);
  if ( result )
  {
    if ( v4 != *((TileSource **)result + 1) )
    {
      *((_DWORD *)result + 1) = v4;
      return (TileTessellator *)*((_DWORD *)this + 213);
    }
  }
  else
  {
    v5 = (TileTessellator *)operator new(0x11C24u);
    TileTessellator::TileTessellator(v5, (Tessellator *)Tessellator::instance, v4);
    v6 = *((_DWORD *)this + 213);
    *((_DWORD *)this + 213) = v5;
    if ( v6 )
    {
      v7 = *(_DWORD **)(v6 + 704);
      if ( v7 )
      {
        while ( 1 )
        {
          v8 = (_DWORD *)*v7;
          Mesh::~Mesh((Mesh *)(v7 + 2));
          operator delete(v7);
          if ( !v8 )
            break;
          v7 = v8;
        }
      }
      memset(*(void **)(v6 + 696), 0, 4 * *(_DWORD *)(v6 + 700));
      v9 = *(void **)(v6 + 696);
      *(_DWORD *)(v6 + 708) = 0;
      *(_DWORD *)(v6 + 704) = 0;
      operator delete(v9);
      MaterialPtr::~MaterialPtr((MaterialPtr *)(v6 + 652));
      operator delete((void *)v6);
      return (TileTessellator *)*((_DWORD *)this + 213);
    }
    else
    {
      return v5;
    }
  }
  return result;
}


// ===== _ZN13LevelRenderer19_tileCanHaveOverlayEP4Tile @ 0x1a88f0 =====
bool __fastcall LevelRenderer::_tileCanHaveOverlay(LevelRenderer *this, Tile *a2)
{
  int v2; // r3
  _BOOL4 result; // r0

  result = 1;
  if ( a2 )
  {
    v2 = *((_DWORD *)a2 + 21);
    if ( v2 == -1 || v2 == 22 )
      return 0;
  }
  return result;
}


// ===== _ZN13LevelRenderer19_skyDarkeningFactorEv @ 0x1a89a8 =====
float __fastcall LevelRenderer::_skyDarkeningFactor(LevelRenderer *this)
{
  return *((float *)this + 303) * 0.2;
}


// ===== _ZN13LevelRenderer9_setupFogERK6Entityif @ 0x1a89c4 =====
int __fastcall LevelRenderer::_setupFog(Level **this, const Entity *a2, int a3, float a4)
{
  Level *v5; // r10
  float FogBrightness; // s17
  TileSource *v9; // r7
  float *v10; // r9
  float *v11; // r6
  int Biome; // r0
  float v13; // s15
  float *v14; // r8
  float *v15; // r7
  float v16; // s18
  float v17; // s17
  float v18; // s14
  float v19; // s12
  Level *v20; // r3
  float v21; // s13
  float v22; // s14
  int (__fastcall *v23)(const Entity *, _DWORD); // r3
  float v24; // s15
  float v25; // r1
  float v26; // s16
  float v27; // r0
  float v28; // s10
  float v29; // s13
  float v30; // s14
  float v31; // s15
  float v32; // s12
  float v33; // r0
  float v34; // s14
  float v35; // s13
  float v36; // s12
  float v37; // s15
  ShaderUniform *v38; // r0
  float v40; // s15
  float FogStartDistance; // r0
  float v42; // [sp+0h] [bp-14h] BYREF
  float v43; // [sp+4h] [bp-10h]
  float v44; // [sp+8h] [bp-Ch]
  float v45; // [sp+Ch] [bp-8h]

  v5 = (Level *)*((_DWORD *)a2 + 14);
  FogBrightness = LevelRenderer::getFogBrightness(this, a4);
  if ( (*(int (__fastcall **)(const Entity *, int))(*(_DWORD *)a2 + 152))(a2, Material::water) )
  {
    v9 = (TileSource *)*((_DWORD *)a2 + 12);
    v10 = (float *)(this + 296);
    TilePos::TilePos(&v42, this + 240);
    v11 = (float *)(this + 293);
    Biome = TileSource::getBiome(v9, (const TilePos *)&v42);
    v13 = (float)(FogBrightness * 0.65) + 0.35;
    v14 = (float *)(this + 294);
    v15 = (float *)(this + 295);
    v16 = 0.0;
    v17 = 10.0;
    v18 = *(float *)(Biome + 104);
    v19 = v13 * *(float *)(Biome + 96);
    v20 = *(Level **)(Biome + 108);
    v21 = v13 * *(float *)(Biome + 100);
    *((float *)this + 293) = v19;
    v22 = v13 * v18;
    *((float *)this + 294) = v21;
    *((float *)this + 295) = v22;
    *(this + 296) = v20;
  }
  else if ( (*(int (__fastcall **)(const Entity *, int))(*(_DWORD *)a2 + 152))(a2, Material::lava) )
  {
    v10 = (float *)(this + 296);
    v11 = (float *)(this + 293);
    v19 = 0.6;
    v14 = (float *)(this + 294);
    *(this + 293) = (Level *)1058642330;
    v21 = 0.1;
    v15 = (float *)(this + 295);
    *(this + 294) = (Level *)1036831949;
    v22 = 0.0;
    *(this + 295) = 0;
    v17 = 0.64;
    *(this + 296) = (Level *)1065353216;
    v16 = 0.0;
  }
  else
  {
    v40 = (float)(FogBrightness * 0.94) + 0.06;
    v10 = (float *)(this + 296);
    v11 = (float *)(this + 293);
    v14 = (float *)(this + 294);
    v15 = (float *)(this + 295);
    *(this + 296) = (Level *)1065353216;
    *((float *)this + 293) = v40 * 0.67059;
    *((float *)this + 294) = v40 * 0.82353;
    *((float *)this + 295) = (float)(FogBrightness * 0.91) + 0.09;
    FogStartDistance = LevelRenderer::getFogStartDistance((LevelRenderer *)this);
    v19 = *((float *)this + 293);
    v21 = *((float *)this + 294);
    v22 = *((float *)this + 295);
    v17 = *((float *)this + 51);
    v16 = FogStartDistance;
  }
  v23 = *(int (__fastcall **)(const Entity *, _DWORD))(*(_DWORD *)a2 + 152);
  v24 = *((float *)this + 302) + (float)((float)(*((float *)this + 301) - *((float *)this + 302)) * a4);
  *v11 = v19 * v24;
  *v14 = v21 * v24;
  *v15 = v22 * v24;
  if ( !v23(a2, 0) )
  {
    Level::getSunriseColor((Level *)&v42, v5);
    v25 = a4;
    v26 = v45;
    v27 = COERCE_FLOAT(Level::getSunIntensity(v5, v25, a2, 0.35));
    v28 = *v15;
    v29 = (float)(v27 * v26) * v44;
    v30 = 1.0 - (float)(v27 * v26);
    v31 = (float)((float)(v27 * v26) * v26) + (float)(v30 * *v10);
    v32 = (float)((float)(v27 * v26) * v43) + (float)(v30 * *v14);
    *v11 = (float)((float)(v27 * v26) * v42) + (float)(v30 * *v11);
    *v14 = v32;
    *v15 = v29 + (float)(v30 * v28);
    *v10 = v31;
    v33 = LevelRenderer::_skyDarkeningFactor((LevelRenderer *)this);
    v34 = *v15;
    v35 = *v10;
    v36 = *v14 - v33;
    *v11 = *v11 - v33;
    *v14 = v36;
    *v15 = v34 - v33;
    *v10 = v35 - v33;
  }
  ShaderUniform::operator<<(*(this + 270));
  v37 = (float)(int)*(this + 49);
  v38 = *(this + 271);
  v42 = v16 / v37;
  v43 = v17 / v37;
  return ShaderUniform::operator<<(v38);
}


// ===== _ZN13LevelRendererC2EP15MinecraftClientSt10shared_ptrI12TextureAtlasE @ 0x1ac0d4 =====
// Alternative name is '_ZN13LevelRendererC1EP15MinecraftClientSt10shared_ptrI12TextureAtlasE'
int __fastcall LevelRenderer::LevelRenderer(int a1, int a2, int *a3)
{
  Mesh *v6; // r5
  Mesh *v7; // r6
  Mesh *v8; // r0
  int v9; // r2
  int v10; // r0
  char *v11; // r2
  int v12; // r0
  char *v13; // r2
  int v14; // r0
  char *v15; // r2
  int v16; // r0
  char *v17; // r2
  int v18; // r0
  char *v19; // r2
  int v20; // r0
  char *v21; // r2
  int v22; // r0
  char *v23; // r2
  int v24; // r7
  _DWORD *TextureItem; // r5
  char *v26; // r0
  RenderChunk *v27; // r0
  TextureUVCoordinateSet *v28; // r5
  TextureUVCoordinateSet *i; // r6
  TextureUVCoordinateSet *v30; // r0
  __int64 v31; // r0
  char v33[4]; // [sp+Ch] [bp-10h] BYREF
  char v34[4]; // [sp+10h] [bp-Ch] BYREF
  const void *v35[2]; // [sp+14h] [bp-8h] BYREF

  v6 = (Mesh *)(a1 + 460);
  v7 = (Mesh *)(a1 + 780);
  *(_DWORD *)a1 = &off_42A950;
  AppPlatformListener::AppPlatformListener((AppPlatformListener *)(a1 + 4));
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 108) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 152) = 0;
  *(_DWORD *)(a1 + 156) = 0;
  *(_DWORD *)(a1 + 160) = 0;
  *(_DWORD *)(a1 + 164) = 0;
  *(_DWORD *)(a1 + 168) = 0;
  *(_DWORD *)(a1 + 176) = 0;
  *(_DWORD *)(a1 + 180) = 0;
  *(_DWORD *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 20) = 1;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)a1 = &off_42C7D0;
  *(_DWORD *)(a1 + 4) = &off_42C834;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 188) = a2;
  *(_DWORD *)(a1 + 208) = 2139095039;
  *(_DWORD *)(a1 + 192) = 0;
  *(_DWORD *)(a1 + 212) = 2139095039;
  *(_DWORD *)(a1 + 196) = -1;
  *(_DWORD *)(a1 + 216) = 2139095039;
  Mesh::Mesh((Mesh *)(a1 + 220));
  Mesh::Mesh((Mesh *)(a1 + 260));
  Mesh::Mesh((Mesh *)(a1 + 300));
  Mesh::Mesh((Mesh *)(a1 + 340));
  Mesh::Mesh((Mesh *)(a1 + 380));
  Mesh::Mesh((Mesh *)(a1 + 420));
  do
  {
    v8 = v6;
    v6 = (Mesh *)((char *)v6 + 40);
    Mesh::Mesh(v8);
  }
  while ( v6 != v7 );
  *(_DWORD *)(a1 + 792) = 0;
  *(_DWORD *)(a1 + 796) = 0;
  v9 = *(_DWORD *)(a2 + 308);
  *(_DWORD *)(a1 + 808) = 0;
  *(_DWORD *)(a1 + 812) = 0;
  *(_DWORD *)(a1 + 780) = 0;
  *(_DWORD *)(a1 + 824) = 0;
  *(_DWORD *)(a1 + 784) = 0;
  *(_DWORD *)(a1 + 828) = 0;
  *(_DWORD *)(a1 + 788) = 0;
  *(_DWORD *)(a1 + 832) = 0;
  *(_DWORD *)(a1 + 836) = 0;
  *(_DWORD *)(a1 + 840) = 0;
  *(_DWORD *)(a1 + 844) = 0;
  *(_DWORD *)(a1 + 848) = 0;
  *(_DWORD *)(a1 + 852) = 0;
  *(_DWORD *)(a1 + 856) = 0;
  *(_DWORD *)(a1 + 860) = 0;
  *(_DWORD *)(a1 + 864) = 0;
  *(_DWORD *)(a1 + 868) = 0;
  *(_DWORD *)(a1 + 872) = 0;
  *(_DWORD *)(a1 + 876) = 0;
  *(_DWORD *)(a1 + 880) = 0;
  *(_DWORD *)(a1 + 884) = 0;
  *(_DWORD *)(a1 + 888) = 0;
  *(_DWORD *)(a1 + 892) = 0;
  *(_DWORD *)(a1 + 896) = 0;
  *(_DWORD *)(a1 + 900) = 0;
  *(_DWORD *)(a1 + 904) = 0;
  *(_DWORD *)(a1 + 908) = 0;
  *(_DWORD *)(a1 + 800) = v9;
  *(_DWORD *)(a1 + 816) = a1 + 808;
  *(_DWORD *)(a1 + 820) = a1 + 808;
  *(_DWORD *)(a1 + 912) = 0;
  *(_DWORD *)(a1 + 928) = 0;
  *(_DWORD *)(a1 + 916) = 0;
  *(_DWORD *)(a1 + 932) = 0;
  *(_DWORD *)(a1 + 920) = 0;
  *(_DWORD *)(a1 + 936) = 0;
  *(_DWORD *)(a1 + 924) = 0;
  TextureAtlasTextureItem::TextureAtlasTextureItem((TextureAtlasTextureItem *)(a1 + 940));
  *(_DWORD *)(a1 + 960) = 0;
  *(_DWORD *)(a1 + 964) = 0;
  *(_DWORD *)(a1 + 968) = 0;
  sub_3AC20C(v35, "shadow_back", v33);
  MaterialPtr::MaterialPtr(a1 + 972, &RenderMaterialGroup::common, v35);
  sub_3AA720((char *)v35[0] - 12, v34);
  sub_3AC20C(v35, "shadow_front", v33);
  MaterialPtr::MaterialPtr(a1 + 984, &RenderMaterialGroup::common, v35);
  sub_3AA720((char *)v35[0] - 12, v34);
  sub_3AC20C(v35, "shadow_overlay", v33);
  MaterialPtr::MaterialPtr(a1 + 996, &RenderMaterialGroup::common, v35);
  sub_3AA720((char *)v35[0] - 12, v34);
  sub_3AC20C(v35, "stars", v33);
  MaterialPtr::MaterialPtr(a1 + 1008, &RenderMaterialGroup::common, v35);
  sub_3AA720((char *)v35[0] - 12, v34);
  sub_3AC20C(v35, "skyplane", v33);
  MaterialPtr::MaterialPtr(a1 + 1020, &RenderMaterialGroup::common, v35);
  sub_3AA720((char *)v35[0] - 12, v34);
  sub_3AC20C(v35, "sun_moon", v33);
  MaterialPtr::MaterialPtr(a1 + 1032, &RenderMaterialGroup::common, v35);
  sub_3AA720((char *)v35[0] - 12, v34);
  sub_3AC20C(v35, "selection_overlay", v33);
  MaterialPtr::MaterialPtr(a1 + 1044, &RenderMaterialGroup::common, v35);
  sub_3AA720((char *)v35[0] - 12, v34);
  sub_3AC20C(v35, "cracks_overlay", v33);
  MaterialPtr::MaterialPtr(a1 + 1056, &RenderMaterialGroup::common, v35);
  sub_3AA720((char *)v35[0] - 12, v34);
  sub_3AC20C(v35, "clouds", v33);
  MaterialPtr::MaterialPtr(a1 + 1068, &RenderMaterialGroup::switchable, v35);
  sub_3AA720((char *)v35[0] - 12, v34);
  sub_3AC20C(v35, "FOG_COLOR", v33);
  v10 = ShaderUniform::get(v35);
  v11 = (char *)v35[0];
  *(_DWORD *)(a1 + 1080) = v10;
  sub_3AA720(v11 - 12, v34);
  sub_3AC20C(v35, "FOG_CONTROL", v33);
  v12 = ShaderUniform::get(v35);
  v13 = (char *)v35[0];
  *(_DWORD *)(a1 + 1084) = v12;
  sub_3AA720(v13 - 12, v34);
  sub_3AC20C(v35, "TIME", v33);
  v14 = ShaderUniform::get(v35);
  v15 = (char *)v35[0];
  *(_DWORD *)(a1 + 1088) = v14;
  sub_3AA720(v15 - 12, v34);
  sub_3AC20C(v35, "CHUNK_ORIGIN", v33);
  v16 = ShaderUniform::get(v35);
  v17 = (char *)v35[0];
  *(_DWORD *)(a1 + 1092) = v16;
  sub_3AA720(v17 - 12, v34);
  sub_3AC20C(v35, "VIEW_DIR", v33);
  v18 = ShaderUniform::get(v35);
  v19 = (char *)v35[0];
  *(_DWORD *)(a1 + 1096) = v18;
  sub_3AA720(v19 - 12, v34);
  sub_3AC20C(v35, "VIEW_POS", v33);
  v20 = ShaderUniform::get(v35);
  v21 = (char *)v35[0];
  *(_DWORD *)(a1 + 1100) = v20;
  sub_3AA720(v21 - 12, v34);
  sub_3AC20C(v35, "FAR_CHUNKS_DISTANCE", v33);
  v22 = ShaderUniform::get(v35);
  v23 = (char *)v35[0];
  *(_DWORD *)(a1 + 1104) = v22;
  sub_3AA720(v23 - 12, v34);
  *(_QWORD *)(a1 + 1112) = 0;
  Stopwatch::Stopwatch((Stopwatch *)(a1 + 1120));
  *(_DWORD *)(a1 + 1172) = 0;
  *(_DWORD *)(a1 + 1176) = 0;
  *(_DWORD *)(a1 + 1180) = 0;
  *(_DWORD *)(a1 + 1184) = 0;
  *(_DWORD *)(a1 + 1188) = 0;
  *(_DWORD *)(a1 + 1192) = 0;
  *(_DWORD *)(a1 + 1196) = 0;
  *(_DWORD *)(a1 + 1200) = 0;
  *(_DWORD *)(a1 + 1204) = 0;
  *(_DWORD *)(a1 + 1208) = 0;
  *(_DWORD *)(a1 + 1212) = 0;
  *(_DWORD *)(a1 + 1220) = 0;
  *(_DWORD *)(a1 + 1224) = 0;
  *(_DWORD *)(a1 + 1228) = 0;
  *(_DWORD *)(a1 + 1232) = 0;
  LevelRenderer::_initResources((LevelRenderer *)a1);
  v24 = *a3;
  sub_3AC20C(v35, "destroy", v33);
  TextureItem = TextureAtlas::getTextureItem(v24, v35);
  sub_3AB964(a1 + 940, TextureItem);
  std::vector<TextureUVCoordinateSet>::operator=((_DWORD *)(a1 + 944), TextureItem + 1);
  v26 = (char *)v35[0];
  *(_DWORD *)(a1 + 956) = TextureItem[4];
  v27 = (RenderChunk *)sub_3AA720(v26 - 12, v34);
  v28 = *(TextureUVCoordinateSet **)(a1 + 944);
  for ( i = *(TextureUVCoordinateSet **)(a1 + 948); i != v28; v27 = (RenderChunk *)TextureUVCoordinateSet::fix(v30) )
  {
    v30 = v28;
    v28 = (TextureUVCoordinateSet *)((char *)v28 + 32);
  }
  RenderChunk::initMaterials(v27);
  LODWORD(v31) = getTimeS();
  *(_QWORD *)(a1 + 1112) = v31;
  return a1;
}


// ===== _ZN13LevelRendererD2Ev @ 0x1af58c =====
// Alternative name is '_ZN13LevelRendererD1Ev'
void __fastcall LevelRenderer::~LevelRenderer(LevelRenderer *this)
{
  RenderChunkBuilder *v2; // r5
  RenderChunkBuilder **v3; // r5
  RenderChunkBuilder **v4; // r8
  RenderChunkBuilder *v5; // r6
  RenderChunkBuilder *v6; // t1
  RenderChunkBuilder **v7; // r0
  void *v8; // r0
  LevelRenderer *v9; // r5
  void *v10; // r0
  int v11; // r8
  _DWORD *v12; // r5
  void *v13; // r0
  void *v14; // r0
  void *v15; // r0
  int v16; // r0
  int v17; // r0
  Mesh *v18; // r5
  void *v19; // r0
  _DWORD *v20; // r6
  char v21[8]; // [sp+4h] [bp-8h] BYREF

  v2 = (RenderChunkBuilder *)*((_DWORD *)this + 308);
  *(_DWORD *)this = &off_42C7D0;
  *((_DWORD *)this + 1) = &off_42C834;
  if ( v2 )
  {
    RenderChunkBuilder::~RenderChunkBuilder(v2);
    operator delete(v2);
  }
  v3 = (RenderChunkBuilder **)*((_DWORD *)this + 305);
  v4 = (RenderChunkBuilder **)*((_DWORD *)this + 306);
  *((_DWORD *)this + 308) = 0;
  if ( v3 == v4 )
  {
    v7 = v3;
  }
  else
  {
    do
    {
      v6 = *v3++;
      v5 = v6;
      if ( v6 )
      {
        RenderChunkBuilder::~RenderChunkBuilder(v5);
        operator delete(v5);
      }
      *(v3 - 1) = 0;
    }
    while ( v3 != v4 );
    v7 = (RenderChunkBuilder **)*((_DWORD *)this + 305);
  }
  if ( v7 )
    operator delete(v7);
  *((_DWORD *)this + 280) = &off_440580;
  MaterialPtr::~MaterialPtr((LevelRenderer *)((char *)this + 1068));
  MaterialPtr::~MaterialPtr((LevelRenderer *)((char *)this + 1056));
  MaterialPtr::~MaterialPtr((LevelRenderer *)((char *)this + 1044));
  MaterialPtr::~MaterialPtr((LevelRenderer *)((char *)this + 1032));
  MaterialPtr::~MaterialPtr((LevelRenderer *)((char *)this + 1020));
  MaterialPtr::~MaterialPtr((LevelRenderer *)((char *)this + 1008));
  MaterialPtr::~MaterialPtr((LevelRenderer *)((char *)this + 996));
  MaterialPtr::~MaterialPtr((LevelRenderer *)((char *)this + 984));
  MaterialPtr::~MaterialPtr((LevelRenderer *)((char *)this + 972));
  v8 = (void *)*((_DWORD *)this + 236);
  if ( v8 )
    operator delete(v8);
  sub_3AA720(*((_DWORD *)this + 235) - 12, v21);
  v9 = (LevelRenderer *)((char *)this + 928);
  do
  {
    v10 = (void *)*((_DWORD *)v9 - 3);
    if ( v10 )
      operator delete(v10);
    v9 = (LevelRenderer *)((char *)v9 - 12);
  }
  while ( (LevelRenderer *)((char *)this + 856) != v9 );
  v11 = *((_DWORD *)this + 213);
  if ( v11 )
  {
    v12 = *(_DWORD **)(v11 + 704);
    if ( v12 )
    {
      while ( 1 )
      {
        v20 = (_DWORD *)*v12;
        Mesh::~Mesh((Mesh *)(v12 + 2));
        operator delete(v12);
        if ( !v20 )
          break;
        v12 = v20;
      }
    }
    memset(*(void **)(v11 + 696), 0, 4 * *(_DWORD *)(v11 + 700));
    v13 = *(void **)(v11 + 696);
    *(_DWORD *)(v11 + 708) = 0;
    *(_DWORD *)(v11 + 704) = 0;
    operator delete(v13);
    MaterialPtr::~MaterialPtr((MaterialPtr *)(v11 + 652));
    operator delete((void *)v11);
  }
  v14 = (void *)*((_DWORD *)this + 210);
  *((_DWORD *)this + 213) = 0;
  if ( v14 )
    operator delete(v14);
  v15 = (void *)*((_DWORD *)this + 207);
  if ( v15 )
    operator delete(v15);
  std::_Rb_tree<EntityRendererId,std::pair<EntityRendererId const,Entity *>,std::_Select1st<std::pair<EntityRendererId const,Entity *>>,std::less<EntityRendererId>,std::allocator<std::pair<EntityRendererId const,Entity *>>>::_M_erase(
    (int)this + 804,
    *((_DWORD **)this + 203));
  v16 = *((_DWORD *)this + 199);
  if ( v16 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v16 + 4))(v16);
  v17 = *((_DWORD *)this + 198);
  *((_DWORD *)this + 199) = 0;
  if ( v17 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v17 + 4))(v17);
  v18 = (LevelRenderer *)((char *)this + 780);
  *((_DWORD *)this + 198) = 0;
  do
  {
    v18 = (Mesh *)((char *)v18 - 40);
    Mesh::~Mesh(v18);
  }
  while ( (LevelRenderer *)((char *)this + 460) != v18 );
  Mesh::~Mesh((LevelRenderer *)((char *)this + 420));
  Mesh::~Mesh((LevelRenderer *)((char *)this + 380));
  Mesh::~Mesh((LevelRenderer *)((char *)this + 340));
  Mesh::~Mesh((LevelRenderer *)((char *)this + 300));
  Mesh::~Mesh((LevelRenderer *)((char *)this + 260));
  Mesh::~Mesh((LevelRenderer *)((char *)this + 220));
  v19 = (void *)*((_DWORD *)this + 44);
  if ( v19 )
    operator delete(v19);
  GridArea<Boxed<RenderChunk>>::~GridArea((_DWORD *)this + 9);
  AppPlatformListener::~AppPlatformListener((LevelRenderer *)((char *)this + 4));
  *(_DWORD *)this = &off_42A3D8;
}


// ===== _ZN13LevelRendererD0Ev @ 0x1af7a8 =====
void __fastcall LevelRenderer::~LevelRenderer(LevelRenderer *this)
{
  LevelRenderer::~LevelRenderer(this);
  operator delete(this);
}


// ===== _ZN13LevelRenderer21_recreateTessellatorsEv @ 0x1af8dc =====
void __fastcall LevelRenderer::_recreateTessellators(LevelRenderer *this)
{
  int v2; // r3
  int v3; // r6
  int v4; // r7
  int i; // r5
  ChunkSource *v6; // r10
  RenderChunkBuilder *v7; // r11
  RenderChunkBuilder **v8; // r3
  RenderChunkBuilder **v9; // r2
  ChunkSource *v10; // r5
  RenderChunkBuilder *v11; // r6
  RenderChunkBuilder *v12; // r5
  RenderChunkBuilder *v13; // [sp+Ch] [bp-8h] BYREF

  v2 = *(_DWORD *)(*((_DWORD *)this + 47) + 328);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 48);
    v4 = 10 * BackgroundQueuePool::count(0);
    if ( v4 )
    {
      for ( i = 0; i != v4; ++i )
      {
        v6 = *(ChunkSource **)(v3 + 16);
        v7 = (RenderChunkBuilder *)operator new(0x50u);
        RenderChunkBuilder::RenderChunkBuilder(v7, v6, 0, 0);
        v8 = (RenderChunkBuilder **)*((_DWORD *)this + 306);
        v9 = (RenderChunkBuilder **)*((_DWORD *)this + 307);
        v13 = v7;
        if ( v8 == v9 )
        {
          std::vector<std::unique_ptr<RenderChunkBuilder>>::_M_emplace_back_aux<std::unique_ptr<RenderChunkBuilder>>(
            (char **)this + 305,
            (int *)&v13);
          v7 = v13;
        }
        else
        {
          if ( v8 )
          {
            v13 = 0;
            *v8 = v7;
            v7 = v13;
          }
          *((_DWORD *)this + 306) = v8 + 1;
        }
        if ( v7 )
        {
          RenderChunkBuilder::~RenderChunkBuilder(v7);
          operator delete(v7);
        }
      }
    }
    v10 = *(ChunkSource **)(v3 + 16);
    v11 = (RenderChunkBuilder *)operator new(0x50u);
    RenderChunkBuilder::RenderChunkBuilder(v11, v10, (Tessellator *)Tessellator::instance, 0);
    v12 = (RenderChunkBuilder *)*((_DWORD *)this + 308);
    *((_DWORD *)this + 308) = v11;
    if ( v12 )
    {
      RenderChunkBuilder::~RenderChunkBuilder(v12);
      operator delete(v12);
    }
  }
}


// ===== _ZN13LevelRenderer8setLevelEP5Level @ 0x1af9b0 =====
Level *__fastcall LevelRenderer::setLevel(LevelRenderer *this, Level *a2)
{
  RenderChunkBuilder *v2; // r8
  Level *result; // r0
  RenderChunkBuilder **v6; // r11
  RenderChunkBuilder **v7; // r7
  RenderChunkBuilder **v8; // r4
  RenderChunkBuilder *v9; // r6
  RenderChunkBuilder *v10; // t1
  RenderChunkBuilder *v11; // r4
  Tessellator *v12; // r4
  int v13; // r0
  TextureTessellator *v14; // r6
  int v15; // r0
  TileEntityRenderDispatcher *v16; // r0

  result = (Level *)*((_DWORD *)this + 6);
  if ( result != a2 )
  {
    *((_DWORD *)this + 52) = 2139095039;
    *((_DWORD *)this + 53) = 2139095039;
    *((_DWORD *)this + 54) = 2139095039;
    if ( result )
      Level::removeListener(result, this);
    GridArea<Boxed<RenderChunk>>::clear((_DWORD *)this + 9);
    std::_Rb_tree<EntityRendererId,std::pair<EntityRendererId const,Entity *>,std::_Select1st<std::pair<EntityRendererId const,Entity *>>,std::less<EntityRendererId>,std::allocator<std::pair<EntityRendererId const,Entity *>>>::_M_erase(
      (int)this + 804,
      *((_DWORD **)this + 203));
    v6 = (RenderChunkBuilder **)*((_DWORD *)this + 305);
    v7 = (RenderChunkBuilder **)*((_DWORD *)this + 306);
    *((_DWORD *)this + 203) = 0;
    *((_DWORD *)this + 204) = (char *)this + 808;
    *((_DWORD *)this + 205) = (char *)this + 808;
    *((_DWORD *)this + 206) = 0;
    if ( v6 != v7 )
      v2 = 0;
    *((_BYTE *)this + 1217) = 0;
    if ( v6 != v7 )
    {
      v8 = v6;
      do
      {
        v10 = *v8++;
        v9 = v10;
        if ( v10 )
        {
          RenderChunkBuilder::~RenderChunkBuilder(v9);
          operator delete(v9);
        }
        *(v8 - 1) = v2;
      }
      while ( v7 != v8 );
    }
    v11 = (RenderChunkBuilder *)*((_DWORD *)this + 308);
    *((_DWORD *)this + 306) = v6;
    *((_DWORD *)this + 308) = 0;
    if ( v11 )
    {
      RenderChunkBuilder::~RenderChunkBuilder(v11);
      operator delete(v11);
    }
    result = (Level *)PoolAllocator::trim((PoolAllocator *)&Boxed<RenderChunk>::Base::allocator);
    *((_DWORD *)this + 6) = a2;
    if ( a2 )
    {
      LevelRenderer::_recreateTessellators(this);
      v12 = (Tessellator *)operator new(0xD4u);
      Tessellator::Tessellator(v12, 0);
      v13 = *((_DWORD *)this + 198);
      *((_DWORD *)this + 198) = v12;
      if ( v13 )
      {
        (*(void (__fastcall **)(int))(*(_DWORD *)v13 + 4))(v13);
        v12 = (Tessellator *)*((_DWORD *)this + 198);
      }
      v14 = (TextureTessellator *)operator new(0x38u);
      TextureTessellator::TextureTessellator(v14, v12);
      v15 = *((_DWORD *)this + 199);
      *((_DWORD *)this + 199) = v14;
      if ( v15 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 4))(v15);
      v16 = (TileEntityRenderDispatcher *)EntityRenderDispatcher::setLevel(
                                            (EntityRenderDispatcher *)EntityRenderDispatcher::instance,
                                            *((Level **)this + 6));
      *(_DWORD *)(TileEntityRenderDispatcher::getInstance(v16) + 12) = *((_DWORD *)this + 47);
      Level::addListener(*((Level **)this + 6), this);
      return (Level *)(*(int (__fastcall **)(LevelRenderer *))(*(_DWORD *)this + 44))(this);
    }
  }
  return result;
}


// ===== _ZN13LevelRenderer12onAppResumedEv @ 0x1afaec =====
int __fastcall LevelRenderer::onAppResumed(LevelRenderer *this)
{
  GLBuffer::Pool::resetBoundBuffers((GLBuffer::Pool *)&GLBuffer::glBufferPool);
  LevelRenderer::_initResources(this);
  LevelRenderer::_recreateTessellators(this);
  return (*(int (__fastcall **)(LevelRenderer *))(*(_DWORD *)this + 44))(this);
}


// ===== _ZN13LevelRenderer19onBrightnessChangedER10TileSourceRK7TilePos @ 0x1afc10 =====
void __fastcall LevelRenderer::onBrightnessChanged(LevelRenderer *this, TileSource *a2, const TilePos *a3)
{
  int *v3; // r3
  int v4; // r4
  int v5; // r1
  int v6; // r2

  v3 = (int *)*((_DWORD *)this + 45);
  if ( v3 == *((int **)this + 46) )
  {
    std::vector<TilePos>::_M_emplace_back_aux<TilePos const&>((_DWORD *)this + 44, (int *)a3);
  }
  else
  {
    if ( v3 )
    {
      v4 = *(_DWORD *)a3;
      v5 = *((_DWORD *)a3 + 1);
      v6 = *((_DWORD *)a3 + 2);
      *v3 = v4;
      v3[1] = v5;
      v3[2] = v6;
    }
    *((_DWORD *)this + 45) = v3 + 3;
  }
}


// ===== _ZN13LevelRenderer11_queueChunkER11RenderChunkfb @ 0x1afcb4 =====
void __fastcall LevelRenderer::_queueChunk(LevelRenderer *this, RenderChunk *a2, float a3, int a4)
{
  _DWORD *v7; // r2
  _DWORD *v8; // r1
  _DWORD *v9; // r3
  _DWORD *v10; // r2
  _DWORD *v11; // r3
  _DWORD *v12; // r2
  _DWORD *v13; // r3
  _DWORD *v14; // r2
  _DWORD *v15; // r3
  _DWORD *v16; // r2
  _DWORD *v17; // r3
  _DWORD *v18; // r2
  void **v19; // r0
  _DWORD *v20; // r2
  int v21; // [sp+4h] [bp-10h]
  int v22[2]; // [sp+Ch] [bp-8h] BYREF

  if ( *((float *)a2 + 26) > a3 )
  {
    if ( *((int *)a2 + 79) <= 0 )
      goto LABEL_7;
    v7 = (_DWORD *)*((_DWORD *)this + 230);
    v8 = (_DWORD *)*((_DWORD *)this + 231);
    v22[0] = (int)a2;
    if ( v7 != v8 )
    {
      if ( v7 )
      {
        *v7 = a2;
        v7 = (_DWORD *)*((_DWORD *)this + 230);
      }
      *((_DWORD *)this + 230) = v7 + 1;
      goto LABEL_7;
    }
    v21 = a4;
    std::vector<RenderChunk *>::_M_emplace_back_aux<RenderChunk *>((void **)this + 229, v22);
    a4 = v21;
    if ( a3 < *((float *)a2 + 26) )
    {
LABEL_7:
      if ( !a4 || *((int *)a2 + 77) <= 0 )
        return;
      v9 = (_DWORD *)*((_DWORD *)this + 227);
      v10 = (_DWORD *)*((_DWORD *)this + 228);
      v22[0] = (int)a2;
      if ( v9 != v10 )
        goto LABEL_10;
      v19 = (void **)((char *)this + 904);
      goto LABEL_37;
    }
  }
  if ( *((int *)a2 + 69) > 0 )
  {
    v11 = (_DWORD *)*((_DWORD *)this + 215);
    v12 = (_DWORD *)*((_DWORD *)this + 216);
    v22[0] = (int)a2;
    if ( v11 == v12 )
    {
      std::vector<RenderChunk *>::_M_emplace_back_aux<RenderChunk *>((void **)this + 214, v22);
    }
    else
    {
      if ( v11 )
      {
        *v11 = a2;
        v11 = (_DWORD *)*((_DWORD *)this + 215);
      }
      *((_DWORD *)this + 215) = v11 + 1;
    }
  }
  if ( *((int *)a2 + 71) > 0 )
  {
    v13 = (_DWORD *)*((_DWORD *)this + 218);
    v14 = (_DWORD *)*((_DWORD *)this + 219);
    v22[0] = (int)a2;
    if ( v13 == v14 )
    {
      std::vector<RenderChunk *>::_M_emplace_back_aux<RenderChunk *>((void **)this + 217, v22);
    }
    else
    {
      if ( v13 )
      {
        *v13 = a2;
        v13 = (_DWORD *)*((_DWORD *)this + 218);
      }
      *((_DWORD *)this + 218) = v13 + 1;
    }
  }
  if ( *((int *)a2 + 73) > 0 )
  {
    v15 = (_DWORD *)*((_DWORD *)this + 221);
    v16 = (_DWORD *)*((_DWORD *)this + 222);
    v22[0] = (int)a2;
    if ( v15 == v16 )
    {
      std::vector<RenderChunk *>::_M_emplace_back_aux<RenderChunk *>((void **)this + 220, v22);
    }
    else
    {
      if ( v15 )
      {
        *v15 = a2;
        v15 = (_DWORD *)*((_DWORD *)this + 221);
      }
      *((_DWORD *)this + 221) = v15 + 1;
    }
  }
  if ( *((int *)a2 + 75) > 0 )
  {
    v17 = (_DWORD *)*((_DWORD *)this + 224);
    v18 = (_DWORD *)*((_DWORD *)this + 225);
    v22[0] = (int)a2;
    if ( v17 == v18 )
    {
      std::vector<RenderChunk *>::_M_emplace_back_aux<RenderChunk *>((void **)this + 223, v22);
    }
    else
    {
      if ( v17 )
      {
        *v17 = a2;
        v17 = (_DWORD *)*((_DWORD *)this + 224);
      }
      *((_DWORD *)this + 224) = v17 + 1;
    }
  }
  if ( *((int *)a2 + 77) > 0 )
  {
    v9 = (_DWORD *)*((_DWORD *)this + 227);
    v19 = (void **)((char *)this + 904);
    v20 = (_DWORD *)*((_DWORD *)this + 228);
    v22[0] = (int)a2;
    if ( v9 != v20 )
    {
LABEL_10:
      if ( v9 )
      {
        *v9 = a2;
        v9 = (_DWORD *)*((_DWORD *)this + 227);
      }
      *((_DWORD *)this + 227) = v9 + 1;
      return;
    }
LABEL_37:
    std::vector<RenderChunk *>::_M_emplace_back_aux<RenderChunk *>(v19, v22);
  }
}


// ===== _ZN13LevelRenderer25_frustumVisibilityCullingERK4Vec3R13FrustumCullerbb @ 0x1afe28 =====
int __fastcall LevelRenderer::_frustumVisibilityCulling(LevelRenderer *this, float *a2, float *a3, int a4, char a5)
{
  int v5; // r9
  int v6; // r7
  float v9; // s17
  int v10; // r4
  int v11; // r8
  int v12; // r6
  float v13; // s16
  int *RenderChunkAt; // r10
  float *v15; // r0
  float v16; // s13
  float v17; // s14
  float v18; // s15
  float v19; // s4
  float *v20; // r3
  int v21; // r1
  float v22; // s3
  float v23; // s5
  float v24; // s2
  float v25; // s6
  float v26; // s1
  float v27; // s9
  float v28; // s13
  float v29; // s11
  float v30; // s8
  float v31; // s12
  float v32; // s15
  float v33; // s10
  int v34; // r0
  float v36; // s13
  float v37; // s14
  float v38; // s11
  float v39; // s12
  float v40; // s13
  float v41; // s9
  int v42; // r1
  int v43; // r2
  int v45; // [sp+Ch] [bp-20h]
  _DWORD v47[4]; // [sp+1Ch] [bp-10h] BYREF

  v5 = *((_DWORD *)this + 35);
  v6 = 0;
  v9 = *((float *)this + 50) * *((float *)this + 50);
  v10 = *((_DWORD *)this + 25);
  v45 = 0;
  v11 = *((_DWORD *)this + 26);
  v12 = *((_DWORD *)this + 27);
  v13 = *((float *)this + 51) * *((float *)this + 51);
  if ( v5 )
  {
    do
    {
      v47[0] = 16 * v10;
      v47[1] = 16 * v11;
      v47[2] = 16 * v12;
      RenderChunkAt = LevelRenderer::_getRenderChunkAt(this, (const TilePos *)v47, 1);
      v15 = (float *)*RenderChunkAt;
      if ( *RenderChunkAt )
      {
        v16 = a3[304];
        v17 = a3[305];
        v18 = a3[306];
        v19 = v15[20] - v16;
        v20 = a3 + 3;
        v21 = 5;
        v22 = v15[23] - v16;
        v23 = v15[21] - v17;
        v24 = v15[24] - v17;
        v25 = v15[22] - v18;
        v26 = v15[25] - v18;
        while ( 1 )
        {
          v27 = *v20;
          v28 = *(v20 - 3);
          v29 = *(v20 - 2);
          v30 = *(v20 - 1);
          v20 += 16;
          v31 = v28 * v19;
          v32 = v27 + (float)(v30 * v25);
          v33 = (float)(v29 * v23) + (float)(v28 * v19);
          if ( (float)(v32 + v33) <= 0.0 )
          {
            v36 = v28 * v22;
            v37 = v36 + (float)(v29 * v23);
            if ( (float)(v37 + v32) <= 0.0 )
            {
              v38 = v29 * v24;
              v39 = v38 + v31;
              if ( (float)(v39 + v32) <= 0.0 )
              {
                v40 = v38 + v36;
                if ( (float)(v40 + v32) <= 0.0 )
                {
                  v41 = v27 + (float)(v30 * v26);
                  if ( (float)(v41 + v33) <= 0.0
                    && (float)(v41 + v37) <= 0.0
                    && (float)(v41 + v39) <= 0.0
                    && (float)(v41 + v40) <= 0.0 )
                  {
                    break;
                  }
                }
              }
            }
          }
          if ( !--v21 )
          {
            RenderChunk::updateDistanceFromPlayer((int)v15, a2);
            v34 = *RenderChunkAt;
            if ( v13 >= *(float *)(*RenderChunkAt + 104)
              && (!*(_BYTE *)(v34 + 152) || Mesh::isValid((Mesh *)(v34 + 108))) )
            {
              if ( a5 )
              {
                ++v45;
              }
              else
              {
                v42 = *RenderChunkAt;
                v45 += 2;
                v43 = *(unsigned __int8 *)(*RenderChunkAt + 152);
                *(_DWORD *)(v42 + 244) = *((_DWORD *)this + 48);
                *(_BYTE *)(v42 + 240) = 1;
                if ( v43 )
                  LevelRenderer::_queueChunk(this, (RenderChunk *)v42, v9, a4);
              }
            }
            break;
          }
        }
      }
      if ( ++v10 > *((_DWORD *)this + 28) )
      {
        ++v12;
        v10 = *((_DWORD *)this + 25);
        if ( v12 > *((_DWORD *)this + 30) )
        {
          ++v11;
          v12 = *((_DWORD *)this + 27);
        }
      }
      ++v6;
    }
    while ( v6 != v5 );
  }
  *((_BYTE *)this + 1216) = 1;
  return v45;
}


// ===== _ZN13LevelRenderer26_advancedVisibilityCullingERK4Vec3R13FrustumCullerb @ 0x1b002c =====
int __fastcall LevelRenderer::_advancedVisibilityCulling(int a1, float *a2, float *a3, int a4)
{
  int v4; // r4
  float v5; // s19
  int v6; // r6
  int v7; // r5
  int v8; // r7
  int v9; // r6
  int v10; // r12
  int v11; // r11
  int v12; // r9
  int v13; // r8
  float v14; // s18
  int v15; // r10
  int v16; // r9
  int *RenderChunkAt; // r3
  int v18; // r2
  int v19; // r3
  int v20; // r3
  int v21; // r5
  int v22; // r6
  int v23; // r9
  int v24; // r7
  float v25; // s16
  unsigned __int16 *v26; // r2
  int v27; // r11
  RenderChunk **v28; // r1
  char v29; // r4
  int v30; // r8
  RenderChunk *v31; // r6
  unsigned int v32; // r2
  int v33; // r3
  int v34; // r2
  bool v35; // cf
  int v36; // r3
  int v37; // r11
  int i; // r5
  int v39; // r0
  int v40; // r2
  float AmbientBrightness; // s16
  int v42; // s11
  float v43; // s15
  int result; // r0
  int *v45; // r0
  _WORD *v46; // r3
  int *v47; // r5
  int v48; // r5
  float v49; // s13
  float v50; // s15
  float v51; // s14
  int v52; // r2
  int v53; // r3
  int v54; // r2
  _BOOL4 isValid; // r0
  unsigned int v56; // r2
  unsigned int v57; // r0
  _DWORD *v58; // r0
  char *v59; // r12
  int v60; // lr
  int v61; // r1
  _DWORD *v62; // r2
  _DWORD *v63; // r2
  char *v64; // r3
  int v65; // r1
  unsigned int v66; // r3
  unsigned int v67; // r8
  _DWORD *v68; // r0
  int v69; // r7
  unsigned int v70; // r9
  int v71; // r2
  _DWORD *v72; // r3
  int v73; // r5
  _BYTE *v74; // lr
  char *v75; // r3
  _DWORD *v76; // r2
  int v77; // r1
  int v78; // [sp+8h] [bp-44h]
  int *v79; // [sp+8h] [bp-44h]
  bool v80; // [sp+14h] [bp-38h]
  int v81; // [sp+18h] [bp-34h]
  int v82; // [sp+24h] [bp-28h]
  int *v84; // [sp+2Ch] [bp-20h]
  int v87; // [sp+3Ch] [bp-10h]
  int v88; // [sp+40h] [bp-Ch]
  unsigned int v89; // [sp+44h] [bp-8h]
  int v90; // [sp+4Ch] [bp+0h] BYREF
  int v91; // [sp+50h] [bp+4h]
  int v92; // [sp+54h] [bp+8h]
  float v93[4]; // [sp+58h] [bp+Ch] BYREF
  int v94[3]; // [sp+68h] [bp+1Ch] BYREF
  int v95; // [sp+74h] [bp+28h] BYREF
  int v96; // [sp+78h] [bp+2Ch] BYREF
  int v97; // [sp+7Ch] [bp+30h]
  float v98[4]; // [sp+84h] [bp+38h] BYREF

  v4 = a1;
  v5 = *(float *)(a1 + 200) * *(float *)(a1 + 200);
  TilePos::TilePos(&v90, a2);
  v6 = (v91 + 15) & (v91 >> 31);
  if ( v91 >= 0 )
    v6 = v91;
  v7 = *(_DWORD *)(v4 + 100);
  v82 = v6 >> 4;
  dword_F5BB44 = cullingQueue;
  if ( v90 >> 4 < v7
    || v90 >> 4 > *(_DWORD *)(v4 + 112)
    || v91 >> 4 < *(_DWORD *)(v4 + 104)
    || v91 >> 4 > *(_DWORD *)(v4 + 116) )
  {
    v8 = *(_DWORD *)(v4 + 104);
    v9 = *(_DWORD *)(v4 + 108);
    goto LABEL_6;
  }
  v9 = *(_DWORD *)(v4 + 108);
  if ( v92 >> 4 < v9 || v92 >> 4 > *(_DWORD *)(v4 + 120) )
  {
    v8 = *(_DWORD *)(v4 + 104);
LABEL_6:
    v80 = v91 >= 0;
    if ( v91 < 0 )
      v10 = 0;
    else
      v10 = 7;
    v11 = v10;
    v12 = 0;
    v13 = *(_DWORD *)(v4 + 140);
    v14 = (float)v8 * 16.0;
LABEL_10:
    v15 = v12 - v7;
    v16 = v13 + v7 - v12;
    while ( v7 != v16 )
    {
      if ( v11 == v8 )
      {
        v93[1] = v14;
        v93[2] = (float)v9 * 16.0;
        v93[0] = (float)v7 * 16.0;
        AABB::AABB((int)&v95, v93, 16.0);
        if ( FrustumCuller::cubeInFrustum(a3, (float *)&v96, v98) )
        {
          TilePos::TilePos(v94, v93);
          RenderChunkAt = LevelRenderer::_getRenderChunkAt((LevelRenderer *)v4, (const TilePos *)v94, 1);
          v18 = dword_F5BB44;
          if ( dword_F5BB44 == dword_F5BB48 )
          {
            v56 = (dword_F5BB44 - cullingQueue) >> 3;
            if ( v56 )
            {
              if ( v56 > 2 * v56 || 2 * v56 >= 0x20000000 )
              {
                v88 = -8;
                v57 = -8;
              }
              else
              {
                v88 = 16 * v56;
                v57 = 16 * v56;
              }
            }
            else
            {
              v88 = 8;
              v57 = 8;
            }
            v79 = RenderChunkAt;
            v58 = (_DWORD *)operator new(v57);
            v59 = (char *)cullingQueue;
            v60 = dword_F5BB44;
            v89 = (unsigned int)(v58 + 2);
            v87 = (int)v58;
            v61 = (dword_F5BB44 - cullingQueue) >> 3;
            v62 = &v58[2 * v61];
            if ( v62 )
            {
              LOWORD(v58[2 * v61]) = 1;
              *((_BYTE *)v62 + 3) = 0;
              *((_BYTE *)v62 + 2) = v80;
              v62[1] = v79;
              v59 = (char *)cullingQueue;
              v60 = dword_F5BB44;
            }
            if ( v59 != (char *)v60 )
            {
              v63 = v58;
              v64 = v59;
              do
              {
                if ( v63 )
                {
                  v65 = *((_DWORD *)v64 + 1);
                  *v63 = *(_DWORD *)v64;
                  v63[1] = v65;
                }
                v64 += 8;
                v63 += 2;
              }
              while ( v64 != (char *)v60 );
              v89 = (unsigned int)v58 + ((v64 - (v59 + 8)) & 0xFFFFFFF8) + 16;
            }
            if ( v59 )
              operator delete(v59);
            dword_F5BB48 = v87 + v88;
            dword_F5BB44 = v89;
            cullingQueue = v87;
          }
          else
          {
            if ( dword_F5BB44 )
            {
              *(_DWORD *)(dword_F5BB44 + 4) = RenderChunkAt;
              *(_WORD *)v18 = 1;
              *(_BYTE *)(v18 + 2) = v80;
              *(_BYTE *)(v18 + 3) = 0;
              v19 = dword_F5BB44;
            }
            else
            {
              v19 = 0;
            }
            dword_F5BB44 = v19 + 8;
          }
        }
      }
      if ( ++v7 > *(_DWORD *)(v4 + 112) )
      {
        ++v9;
        v12 = v15 + v7;
        v7 = *(_DWORD *)(v4 + 100);
        if ( v9 > *(_DWORD *)(v4 + 120) )
        {
          ++v8;
          v9 = *(_DWORD *)(v4 + 108);
          v14 = (float)v8 * 16.0;
        }
        goto LABEL_10;
      }
    }
    v20 = cullingQueue;
    v21 = dword_F5BB44;
    v22 = cullingQueue;
    goto LABEL_22;
  }
  v45 = LevelRenderer::_getRenderChunkAt((LevelRenderer *)v4, (const TilePos *)&v90, 1);
  v46 = (_WORD *)dword_F5BB44;
  v47 = v45;
  if ( dword_F5BB44 == dword_F5BB48 )
  {
    v66 = (dword_F5BB44 - cullingQueue) >> 3;
    if ( v66 )
    {
      if ( v66 > 2 * v66 || 2 * v66 >= 0x20000000 )
        v67 = -8;
      else
        v67 = 16 * v66;
    }
    else
    {
      v67 = 8;
    }
    v68 = (_DWORD *)operator new(v67);
    v69 = (int)v68;
    v22 = (int)v68;
    v70 = (unsigned int)(v68 + 2);
    v71 = (dword_F5BB44 - cullingQueue) >> 3;
    v72 = &v68[2 * v71];
    if ( v72 )
    {
      LOWORD(v68[2 * v71]) = 0;
      *((_BYTE *)v72 + 3) = 0;
      v72[1] = v47;
      *((_BYTE *)v72 + 2) = -1;
    }
    v73 = dword_F5BB44;
    v74 = (_BYTE *)cullingQueue;
    if ( cullingQueue != dword_F5BB44 )
    {
      v75 = (char *)cullingQueue;
      v76 = v68;
      do
      {
        if ( v76 )
        {
          v77 = *((_DWORD *)v75 + 1);
          *v76 = *(_DWORD *)v75;
          v76[1] = v77;
        }
        v75 += 8;
        v76 += 2;
      }
      while ( v75 != (char *)v73 );
      v70 = (unsigned int)v68 + ((v75 - (v74 + 8)) & 0xFFFFFFF8) + 16;
    }
    if ( v74 )
      operator delete(v74);
    v21 = v70;
    dword_F5BB48 = v69 + v67;
    v20 = v69;
    cullingQueue = v69;
    dword_F5BB44 = v70;
  }
  else
  {
    if ( dword_F5BB44 )
    {
      *(_DWORD *)(dword_F5BB44 + 4) = v45;
      v46[1] = 255;
      v48 = dword_F5BB44;
      *v46 = 0;
    }
    else
    {
      v48 = 0;
    }
    v20 = cullingQueue;
    v21 = v48 + 8;
    dword_F5BB44 = v21;
    v22 = cullingQueue;
  }
LABEL_22:
  if ( v21 - v22 <= 7 )
    goto LABEL_54;
  v23 = v4;
  v24 = 0;
  v81 = 0;
  v25 = 0.0;
  do
  {
    v26 = (unsigned __int16 *)(v20 + 8 * v24);
    v27 = *v26;
    v28 = (RenderChunk **)*((_DWORD *)v26 + 1);
    v29 = *((_BYTE *)v26 + 2);
    v30 = *((unsigned __int8 *)v26 + 3);
    v31 = *v28;
    if ( *v28 )
    {
      v32 = *(_DWORD *)(v23 + 192);
      if ( !*((_BYTE *)v31 + 240) || v32 > *((_DWORD *)v31 + 61) )
      {
        *(_DWORD *)v31 = v29;
        *((_BYTE *)v31 + 240) = 1;
        *((_DWORD *)v31 + 61) = v32;
        if ( LevelRenderer::_canRebuild(v23, v28) )
        {
          if ( *((_BYTE *)v31 + 152) )
          {
            if ( Mesh::isValid((RenderChunk *)((char *)v31 + 108)) )
              LevelRenderer::_queueChunk((LevelRenderer *)v23, v31, v5, a4);
            v33 = *((_DWORD *)v31 + 2);
            v34 = v33 + 15;
            v35 = v33 < 0;
            v36 = v33 & ~(v33 >> 31);
            if ( v35 )
              v36 = v34;
            if ( v82 == v36 >> 4 )
            {
              v25 = v25 + *((float *)v31 + 63);
              ++v81;
            }
          }
          v37 = v27 + 1;
          for ( i = 0; i != 6; ++i )
          {
            if ( (v29 < 0 || (((int)*((unsigned __int8 *)v31 + v29 + 161) >> i) & 1) != 0)
              && ((v30 >> Facing::OPPOSITE_FACING[i]) & 1) == 0 )
            {
              LOBYTE(v93[0]) = (1 << i) | v30;
              RenderChunk::getFacing(&v95, v31, i);
              if ( v95 >> 4 >= *(_DWORD *)(v23 + 100)
                && v95 >> 4 <= *(_DWORD *)(v23 + 112)
                && v96 >> 4 >= *(_DWORD *)(v23 + 104)
                && v96 >> 4 <= *(_DWORD *)(v23 + 116)
                && v97 >> 4 >= *(_DWORD *)(v23 + 108)
                && v97 >> 4 <= *(_DWORD *)(v23 + 120) )
              {
                v84 = LevelRenderer::_getRenderChunkAt((LevelRenderer *)v23, (const TilePos *)&v95, 1);
                v39 = *v84;
                if ( *v84 )
                {
                  if ( *(_DWORD *)(v23 + 192) > *(_DWORD *)(v39 + 244) )
                  {
                    RenderChunk::updateDistanceFromPlayer(v39, a2);
                    v78 = *v84;
                    if ( FrustumCuller::cubeInFrustum(a3, (float *)(*v84 + 80), (float *)(*v84 + 92)) )
                    {
                      v52 = *(unsigned __int8 *)(v78 + 152);
                      v94[0] = v37;
                      if ( v52 )
                      {
                        isValid = Mesh::isValid((Mesh *)(v78 + 108));
                        v53 = v94[0];
                        if ( isValid )
                          goto LABEL_78;
                      }
                      else
                      {
                        v53 = v37;
LABEL_78:
                        if ( (unsigned __int8)i != 1 )
                        {
                          v54 = *v84;
                          if ( *(int *)(*v84 + 8) <= 47 && !(_BYTE)i )
                          {
                            v53 += 2;
                            v94[0] = v53;
                          }
                          if ( *(_BYTE *)(v54 + 256) && !*(_BYTE *)(v54 + 248) )
                          {
                            v53 += 3;
                            v94[0] = v53;
                          }
                        }
                      }
                      if ( *(_DWORD *)(v23 + 16) > v53 )
                        std::vector<CullingStep>::emplace_back<Boxed<RenderChunk> &,signed char const&,int &,ByteMask &>(
                          (void **)&cullingQueue,
                          (int)v84,
                          &Facing::OPPOSITE_FACING[i],
                          v94,
                          (char *)v93);
                      continue;
                    }
                    v40 = *(_DWORD *)(v23 + 192);
                    *(_BYTE *)(v78 + 240) = 0;
                    *(_DWORD *)(v78 + 244) = v40;
                  }
                }
              }
            }
          }
        }
        v20 = cullingQueue;
        v21 = dword_F5BB44;
      }
    }
    ++v24;
  }
  while ( v24 < (v21 - v20) >> 3 );
  v4 = v23;
  if ( v81 )
    *(float *)(v23 + 32) = *(float *)(v23 + 32)
                         + (float)((float)((float)(v25 / (float)v81) - *(float *)(v23 + 32)) * 0.1);
LABEL_54:
  AmbientBrightness = LevelRenderer::getAmbientBrightness((LevelRenderer *)v4);
  if ( (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(*(_DWORD *)(v4 + 188) + 328) + 152))(
         *(_DWORD *)(*(_DWORD *)(v4 + 188) + 328),
         Material::lava)
    || (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(*(_DWORD *)(v4 + 188) + 328) + 152))(
         *(_DWORD *)(*(_DWORD *)(v4 + 188) + 328),
         Material::water) )
  {
    v42 = *(_DWORD *)(v4 + 196);
    *(_DWORD *)(v4 + 200) = 1109393408;
    v43 = (float)v42 * 0.5;
    if ( v43 < 64.0 )
      v43 = 64.0;
    if ( v43 > 128.0 )
      v43 = 128.0;
    *(float *)(v4 + 204) = (float)v42 - v43;
  }
  else
  {
    v49 = (float)*(int *)(v4 + 196);
    v50 = v49 * 0.5;
    if ( (float)(v49 * 0.5) < 64.0 )
      v50 = 64.0;
    if ( v50 > 128.0 )
      v50 = 128.0;
    v51 = (float)(v50 * 0.5) + (float)(AmbientBrightness * (float)(v50 * 0.5));
    *(float *)(v4 + 200) = v51;
    *(float *)(v4 + 204) = (float)(v49 - v50) + v51;
  }
  result = (*(int (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)(*(_DWORD *)(v4 + 188) + 328) + 152))(
             *(_DWORD *)(*(_DWORD *)(v4 + 188) + 328),
             0)
         ^ 1;
  *(_BYTE *)(v4 + 1216) = result;
  return result;
}


// ===== _ZN13LevelRenderer10startFrameER13FrustumCullerff @ 0x1b06d0 =====
int __fastcall LevelRenderer::startFrame(int a1, float *a2, int a3, float a4)
{
  const Entity *v7; // r8
  int v8; // r1
  int v9; // r2
  int v10; // r4
  int (__fastcall *v11)(const Entity *, int); // r2
  int *v12; // r4
  int v13; // r0
  int v14; // r6
  int v15; // r2
  int SunIntensity; // r0
  int v17; // r4
  double v18; // r0
  float v19; // s13
  ShaderUniform *v20; // r6
  _DWORD v22[5]; // [sp+8h] [bp-24h] BYREF
  _BYTE v23[16]; // [sp+1Ch] [bp-10h] BYREF

  if ( *(_DWORD *)(MinecraftClient::getOptions(*(MinecraftClient **)(a1 + 188)) + 20) != *(_DWORD *)(a1 + 196) )
    (*(void (__fastcall **)(int))(*(_DWORD *)a1 + 44))(a1);
  v7 = *(const Entity **)(*(_DWORD *)(a1 + 188) + 328);
  Entity::getInterpolatedPosition((Entity *)v22, *(float *)&v7);
  v8 = v22[1];
  v9 = v22[2];
  v10 = *(_DWORD *)v7;
  *(_DWORD *)(a1 + 960) = v22[0];
  *(_DWORD *)(a1 + 964) = v8;
  *(_DWORD *)(a1 + 968) = v9;
  v11 = *(int (__fastcall **)(const Entity *, int))(v10 + 152);
  v12 = (int *)(a1 + 856);
  v13 = v11(v7, Material::water);
  if ( a1 + 856 != a1 + 928 )
  {
    do
    {
      v14 = *v12;
      v12 += 3;
      *(v12 - 2) = v14;
    }
    while ( (int *)(a1 + 928) != v12 );
  }
  v15 = *(unsigned __int8 *)(a1 + 20);
  ++*(_DWORD *)(a1 + 192);
  if ( v15 )
    LevelRenderer::_advancedVisibilityCulling(a1, (float *)(a1 + 960), a2, v13);
  else
    LevelRenderer::_frustumVisibilityCulling((LevelRenderer *)a1, (float *)(a1 + 960), a2, v13, 0);
  LevelRenderer::_setupFog((Level **)a1, v7, 1, a4);
  SunIntensity = Level::getSunIntensity(*(Level **)(a1 + 24), a4, v7, 0.9);
  v17 = *(_DWORD *)(a1 + 1088);
  *(_DWORD *)(a1 + 1212) = SunIntensity;
  LODWORD(v18) = getTimeS();
  v19 = v18 - *(double *)(a1 + 1112);
  ShaderUniform::operator<<(v17, LODWORD(v19));
  v20 = *(ShaderUniform **)(a1 + 1096);
  Entity::getViewVector((Entity *)v23, *(float *)&v7);
  ShaderUniform::operator<<(v20);
  ShaderUniform::operator<<(*(ShaderUniform **)(a1 + 1100));
  return ShaderUniform::operator<<(*(_DWORD *)(a1 + 1104), *(float *)(a1 + 200) - 7.0);
}


// ===== _ZN13LevelRenderer26_queueRenderEntitiesClientER10TileSourceRK8ChunkPosR13FrustumCullerf @ 0x1b08e4 =====
int __fastcall LevelRenderer::_queueRenderEntitiesClient(int a1, TileSource *a2, int *a3, float *a4, int a5)
{
  int v5; // r7
  int v8; // r3
  int **Entities; // r0
  int *v10; // r7
  int *v11; // r5
  int v12; // t1
  MinecraftClient *v13; // r0
  int v14; // r3
  int v15; // r8
  _DWORD *v16; // r1
  int v17; // r2
  int v18; // r3
  _DWORD *v19; // r2
  int v20; // lr
  int v21; // r0
  _DWORD *v22; // r3
  int v23; // r3
  _BOOL4 v24; // r0
  int v25; // r8
  int *v26; // r6
  int v27; // r7
  int v28; // r2
  int result; // r0
  _DWORD *i; // r7
  const TilePos *v31; // r1
  float v32; // r0
  int Instance; // r0
  _DWORD *v34; // r3
  MinecraftClient *v35; // r0
  int v38[3]; // [sp+24h] [bp-24h] BYREF
  int v39[3]; // [sp+30h] [bp-18h] BYREF
  float v40[3]; // [sp+3Ch] [bp-Ch] BYREF
  int v41[3]; // [sp+48h] [bp+0h] BYREF
  int v42; // [sp+54h] [bp+Ch] BYREF
  int v43; // [sp+58h] [bp+10h]

  v5 = a3[1];
  v42 = *a3 - 4;
  v43 = v5 - 4;
  TilePos::TilePos((TilePos *)v38, (const ChunkPos *)&v42, 0);
  v8 = *a3;
  v43 = a3[1] + 4;
  v42 = v8 + 4;
  TilePos::TilePos((TilePos *)v39, (const ChunkPos *)&v42, 0);
  v39[1] = 128;
  Vec3::Vec3(v40, v38);
  Vec3::Vec3((float *)v41, v39);
  AABB::AABB((int)&v42, v40, (float *)v41);
  Entities = (int **)TileSource::getEntities(a2, 0, (const AABB *)&v42);
  if ( *Entities != Entities[1] )
  {
    v10 = Entities[1];
    v11 = *Entities;
    while ( 1 )
    {
      v12 = *v11++;
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)v12 + 308))(v12) == 319 )
        goto LABEL_3;
      if ( !Entity::shouldRender((Entity *)*(v11 - 1)) )
        goto LABEL_3;
      (*(void (__fastcall **)(float *))(*(_DWORD *)*(v11 - 1) + 24))(v40);
      TilePos::TilePos(v41, v40);
      if ( !LevelRenderer::isTileVisible((LevelRenderer *)a1, (const TilePos *)v41) )
        goto LABEL_3;
      v13 = *(MinecraftClient **)(a1 + 188);
      v14 = *(v11 - 1);
      if ( v14 != *((_DWORD *)v13 + 82) )
        goto LABEL_8;
      if ( !*(_BYTE *)(MinecraftClient::getOptions(v13) + 245)
        && (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)(a1 + 188) + 328) + 308))(*(_DWORD *)(*(_DWORD *)(a1 + 188) + 328)) == 319
        && !(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)(a1 + 188) + 328) + 432))(*(_DWORD *)(*(_DWORD *)(a1 + 188) + 328)) )
      {
        goto LABEL_3;
      }
      v35 = *(MinecraftClient **)(a1 + 188);
      v14 = *(v11 - 1);
      if ( v14 == *((_DWORD *)v35 + 82) )
      {
        if ( !*(_BYTE *)(MinecraftClient::getOptions(v35) + 245) )
          goto LABEL_3;
        v15 = *(v11 - 1);
      }
      else
      {
LABEL_8:
        v15 = v14;
      }
      if ( FrustumCuller::cubeInFrustum(a4, (float *)(v15 + 144), (float *)(v15 + 156)) )
      {
        v16 = (_DWORD *)operator new(0x18u);
        if ( v16 )
        {
          v17 = *(_DWORD *)(v15 + 232);
          v16[1] = 0;
          v16[2] = 0;
          v16[3] = 0;
          v18 = *(v11 - 1);
          *v16 = 0;
          v16[4] = v17;
          v16[5] = v18;
        }
        v19 = *(_DWORD **)(a1 + 812);
        if ( v19 )
        {
          v20 = v16[4];
          while ( 1 )
          {
            v21 = v19[4];
            v22 = (_DWORD *)(v21 <= v20 ? v19[3] : v19[2]);
            if ( !v22 )
              break;
            v19 = v22;
          }
          if ( (_DWORD *)(a1 + 808) == v19 )
          {
            v24 = 1;
            v23 = a1 + 808;
          }
          else
          {
            v23 = a1 + 808;
            v24 = v21 > v20;
          }
        }
        else
        {
          v19 = (_DWORD *)(a1 + 808);
          v24 = 1;
          v23 = a1 + 808;
        }
        sub_37F3E0(v24, v16, v19, v23);
        ++*(_DWORD *)(a1 + 824);
        if ( v10 == v11 )
          break;
      }
      else
      {
LABEL_3:
        if ( v10 == v11 )
          break;
      }
    }
  }
  v25 = 0;
  v26 = &dword_FA09E0;
  do
  {
    v27 = *a3;
    v28 = *(v26 - 2);
    v41[1] = *(v26 - 1) + a3[1];
    v41[0] = v27 + v28;
    result = TileSource::getChunk(a2, (const ChunkPos *)v41);
    if ( result )
    {
      result += 86016;
      for ( i = *(_DWORD **)(result + 352); i; i = (_DWORD *)*i )
      {
        while ( 1 )
        {
          v31 = (const TilePos *)(i[2] + 4);
          v41[0] = i[2];
          result = LevelRenderer::isTileVisible((LevelRenderer *)a1, v31);
          if ( result )
            break;
          i = (_DWORD *)*i;
          if ( !i )
            goto LABEL_30;
        }
        v32 = (*(float (__fastcall **)(int, TileSource *))(*(_DWORD *)v41[0] + 48))(v41[0], a2);
        if ( v32 != 0.0 )
        {
          v34 = *(_DWORD **)(a1 + 832);
          if ( v34 == *(_DWORD **)(a1 + 836) )
          {
            std::vector<TileEntity *>::_M_emplace_back_aux<TileEntity * const&>((void **)(a1 + 828), v41);
          }
          else
          {
            if ( v34 )
            {
              *v34 = v41[0];
              v34 = *(_DWORD **)(a1 + 832);
            }
            *(_DWORD *)(a1 + 832) = v34 + 1;
          }
        }
        Instance = TileEntityRenderDispatcher::getInstance((TileEntityRenderDispatcher *)LODWORD(v32));
        result = TileEntityRenderDispatcher::render(Instance, v41[0], a5, &MaterialPtr::NONE, &Util::EMPTY_STRING);
      }
    }
LABEL_30:
    ++v25;
    v26 += 2;
  }
  while ( v25 != 57 );
  return result;
}


// ===== _ZN13LevelRenderer19_renderBlockOverlayER10TileSourcefP4TileRK7TilePos @ 0x1b2ebc =====
void __fastcall LevelRenderer::_renderBlockOverlay(
        LevelRenderer *this,
        TileSource *a2,
        float a3,
        Tile *a4,
        const TilePos *a5)
{
  float v8; // s15
  unsigned int v9; // s14
  TileTessellator *TileRenderer; // r0
  TileSource *v11; // r2
  int v12; // r7
  float v13; // r3
  int v14; // r7
  TileTessellator *v15; // r8
  int v16; // r7
  char *v17; // r0
  unsigned int *v18; // r3
  int v19; // r2
  _BYTE v20[4]; // [sp+Ch] [bp-20h] BYREF
  MatrixStack *v21[2]; // [sp+14h] [bp-18h] BYREF
  float v22; // [sp+1Ch] [bp-10h] BYREF
  float v23; // [sp+20h] [bp-Ch]
  unsigned int v24; // [sp+24h] [bp-8h]

  MatrixStack::push((MatrixStack *)v21, (int)&MatrixStack::World);
  v8 = *((float *)this + 240);
  *(float *)&v9 = -*((float *)this + 242);
  v23 = -*((float *)this + 241);
  v24 = v9;
  v22 = -v8;
  Matrix::translate((float *)v21[1], &v22);
  Tessellator::begin((Tessellator *)Tessellator::instance, 0);
  Tessellator::noColor((Tessellator *)Tessellator::instance);
  if ( !a4 )
    a4 = (Tile *)Tile::rock;
  TileRenderer = LevelRenderer::_getTileRenderer(this);
  v11 = a2;
  v12 = *((_DWORD *)a5 + 1);
  v24 = *((_DWORD *)a5 + 2) & 0xFFFFFFF0;
  LODWORD(v13) = v12 & 0xFFF0;
  v14 = *(_DWORD *)a5;
  v23 = v13;
  LODWORD(v22) = v14 & 0xFFFFFFF0;
  v15 = TileRenderer;
  TileTessellator::resetCache(TileRenderer, (const TilePos *)&v22, v11);
  TileTessellator::tessellateInWorld(v15, a4, a5, 0);
  v16 = *((_DWORD *)this + 200);
  sub_3AC20C(&v22, "terrain-atlas.tga", v20);
  Textures::bindTexture(v16, (const void **)&v22, 0, 1);
  v17 = (char *)(LODWORD(v22) - 12);
  if ( (int *)(LODWORD(v22) - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(LODWORD(v22) - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v17);
  }
  Tessellator::draw((Tessellator *)Tessellator::instance, (LevelRenderer *)((char *)this + 1044));
  MatrixStack::Ref::~Ref(v21);
}


// ===== _ZN13LevelRenderer15renderHitSelectER10TileSourceRK7TilePosfb @ 0x1b2fec =====
void __fastcall LevelRenderer::renderHitSelect(
        LevelRenderer *this,
        TileSource *a2,
        const TilePos *a3,
        float a4,
        bool a5)
{
  Tile *v9; // r5
  _BOOL4 v10; // r8
  TileEntityRenderDispatcher *TileEntity; // r0
  TileEntityRenderDispatcher *v12; // r4
  int Instance; // r0
  Tile *v14; // r0
  int (__fastcall *v15)(Tile *, TileSource *, const TilePos *, _DWORD *); // r5
  _BYTE v16[4]; // [sp+8h] [bp-14h] BYREF
  _DWORD v17[4]; // [sp+Ch] [bp-10h] BYREF

  TileSource::getTile((TileSource *)v16, a2);
  if ( v16[0] )
  {
    v9 = (Tile *)Tile::tiles[v16[0]];
    if ( v9 )
      v10 = a5;
    else
      v10 = 0;
  }
  else
  {
    v10 = 0;
    v9 = 0;
  }
  strcpy((char *)&glColor, "ff&?ff&?ff&?");
  BYTE1(flt_F9FAA4) = 0;
  HIWORD(flt_F9FAA4) = 16256;
  if ( LevelRenderer::_tileCanHaveOverlay(this, v9) )
  {
    LevelRenderer::_renderBlockOverlay(this, a2, a4, v9, a3);
  }
  else
  {
    TileEntity = (TileEntityRenderDispatcher *)TileSource::getTileEntity(a2, a3);
    v12 = TileEntity;
    if ( TileEntity )
    {
      Instance = TileEntityRenderDispatcher::getInstance(TileEntity);
      TileEntityRenderDispatcher::render(Instance, v12, LODWORD(a4), (char *)this + 1044, &Util::EMPTY_STRING);
      if ( !v10 )
        return;
      goto LABEL_11;
    }
  }
  if ( !v10 )
    return;
LABEL_11:
  v14 = v9;
  v15 = *(int (__fastcall **)(Tile *, TileSource *, const TilePos *, _DWORD *))(*(_DWORD *)v9 + 108);
  memset(v17, 0, 12);
  if ( v15(v14, a2, a3, v17) )
    LevelRenderer::renderHitSelect(this, a2, (const TilePos *)v17, a4, 0);
}


// ===== _ZN13LevelRenderer20_renderCracksOverlayEP4TileRK9HitResult @ 0x1b30e0 =====
void __fastcall LevelRenderer::_renderCracksOverlay(LevelRenderer *this, Tile *a2, const HitResult *a3)
{
  int v3; // r5
  char *v7; // r0
  float v8; // s15
  unsigned int v9; // s14
  float v10; // s16
  TileTessellator *TileRenderer; // r0
  float v12; // r3
  unsigned int v13; // r1
  TileTessellator *v14; // r11
  int *v15; // r0
  int v16; // r2
  int (__fastcall *v17)(int *); // r2
  int v18; // r0
  const TextureUVCoordinateSet *v19; // r0
  unsigned int *v20; // r3
  int v21; // r2
  int v22; // [sp+0h] [bp-1Ch] BYREF
  MatrixStack *v23[2]; // [sp+4h] [bp-18h] BYREF
  float v24; // [sp+Ch] [bp-10h] BYREF
  float v25; // [sp+10h] [bp-Ch]
  unsigned int v26; // [sp+14h] [bp-8h]

  v3 = *((_DWORD *)this + 200);
  sub_3AC20C(&v24, "terrain-atlas.tga", &v22);
  Textures::bindTexture(v3, (const void **)&v24, 0, 1);
  v7 = (char *)(LODWORD(v24) - 12);
  if ( (int *)(LODWORD(v24) - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(LODWORD(v24) - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v7);
  }
  MatrixStack::push((MatrixStack *)v23, (int)&MatrixStack::World);
  Tessellator::begin((Tessellator *)Tessellator::instance, 0);
  Tessellator::noColor((Tessellator *)Tessellator::instance);
  v8 = *((float *)this + 240);
  *(float *)&v9 = -*((float *)this + 242);
  v25 = -*((float *)this + 241);
  v26 = v9;
  v24 = -v8;
  Matrix::translate((float *)v23[1], &v24);
  if ( !a2 )
    a2 = (Tile *)Tile::rock;
  v10 = *((float *)this + 3) * 10.0;
  TileRenderer = LevelRenderer::_getTileRenderer(this);
  LODWORD(v12) = *((_DWORD *)a3 + 3) & 0xFFF0;
  v13 = *((_DWORD *)a3 + 4) & 0xFFFFFFF0;
  v14 = TileRenderer;
  v15 = (int *)*((_DWORD *)this + 47);
  v16 = *v15;
  LODWORD(v24) = *((_DWORD *)a3 + 2) & 0xFFFFFFF0;
  v17 = *(int (__fastcall **)(int *))(v16 + 156);
  v25 = v12;
  v26 = v13;
  v18 = v17(v15);
  TileTessellator::resetCache(v14, (const TilePos *)&v24, *(TileSource **)(v18 + 48));
  v19 = (const TextureUVCoordinateSet *)TextureAtlasTextureItem::operator[]((char *)this + 940, (int)v10);
  TileTessellator::tessellateInWorld(v14, a2, (const HitResult *)((char *)a3 + 8), v19);
  Tessellator::draw((Tessellator *)Tessellator::instance, (LevelRenderer *)((char *)this + 1056));
  MatrixStack::Ref::~Ref(v23);
}


// ===== _ZN13LevelRenderer12renderCracksER10TileSourceRK9HitResultf @ 0x1b3244 =====
void __fastcall LevelRenderer::renderCracks(LevelRenderer *this, TileSource *a2, const HitResult *a3, float a4)
{
  Tile *v6; // r5
  Tile *v7; // [sp+4h] [bp-4h] BYREF

  if ( *((float *)this + 3) > 0.0 )
  {
    TileSource::getTile((TileSource *)&v7, a2);
    if ( !(_BYTE)v7 )
    {
      v6 = 0;
      if ( !LevelRenderer::_tileCanHaveOverlay(this, 0) )
        return;
LABEL_6:
      LevelRenderer::_renderCracksOverlay(this, v6, a3);
      return;
    }
    v6 = (Tile *)Tile::tiles[(unsigned __int8)v7];
    if ( LevelRenderer::_tileCanHaveOverlay(this, v6) )
      goto LABEL_6;
  }
}


// ===== _ZN13LevelRenderer17_renderChunkQueueERKSt6vectorIP11RenderChunkSaIS2_EE12TerrainLayerb @ 0x1b32a8 =====
int __fastcall LevelRenderer::_renderChunkQueue(int a1, int ***a2, int a3, char a4)
{
  double v7; // r0
  int **v8; // r4
  int *v9; // t1
  int v10; // s14
  float v11; // s15
  ShaderUniform *v12; // r10
  double v14; // [sp+8h] [bp-2Ch]
  int **v15; // [sp+10h] [bp-24h]
  MatrixStack *v17[2]; // [sp+1Ch] [bp-18h] BYREF
  float v18[4]; // [sp+24h] [bp-10h] BYREF

  LODWORD(v7) = getTimeS();
  v8 = *a2;
  v15 = a2[1];
  v14 = v7;
  if ( *a2 != v15 )
  {
    do
    {
      v9 = *v8++;
      MatrixStack::push((MatrixStack *)v17, (int)&MatrixStack::World);
      v10 = v9[1];
      v11 = (float)v9[3];
      v18[1] = (float)v9[2];
      v18[2] = v11;
      v18[0] = (float)v10;
      Matrix::translate((float *)v17[1], v18);
      v12 = *(ShaderUniform **)(a1 + 1092);
      Vec3::Vec3(v18, v9 + 1);
      ShaderUniform::operator<<(v12);
      RenderChunk::render((int)v9, a3, v14, a4);
      MatrixStack::Ref::~Ref(v17);
    }
    while ( v15 != v8 );
  }
  return 0;
}


// ===== _ZN13LevelRenderer12renderChunksE12TerrainLayerfb @ 0x1b3354 =====
int __fastcall LevelRenderer::renderChunks(int a1, int a2, float a3, char a4)
{
  int v7; // r7
  char *v9; // r0
  float v10; // s15
  float v11; // s14
  int v12; // r5
  float v14; // s15
  float v15; // s14
  unsigned int *v16; // r3
  int v17; // r2
  int v18; // [sp+0h] [bp-1Ch] BYREF
  MatrixStack *v19; // [sp+4h] [bp-18h] BYREF
  float *v20; // [sp+8h] [bp-14h]
  float v21; // [sp+Ch] [bp-10h] BYREF
  float v22; // [sp+10h] [bp-Ch]
  float v23; // [sp+14h] [bp-8h]

  v7 = *(_DWORD *)(*(_DWORD *)(a1 + 188) + 308);
  sub_3AC20C(&v21, "terrain-atlas.tga", &v18);
  Textures::bindTexture(v7, (const void **)&v21, 0, 1);
  v9 = (char *)(LODWORD(v21) - 12);
  if ( (int *)(LODWORD(v21) - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(LODWORD(v21) - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v9);
  }
  Textures::bindDynamicTexture(*(_DWORD *)(*(_DWORD *)(a1 + 188) + 308), 0, 1);
  if ( *(_DWORD *)(a1 + 12 * a2 + 856) == *(_DWORD *)(a1 + 12 * a2 + 856 + 4) )
  {
    if ( a2 != 4 )
      return 0;
    MatrixStack::push((MatrixStack *)&v19, (int)&MatrixStack::World);
    v14 = *(float *)(a1 + 960);
    v15 = -*(float *)(a1 + 968);
    v22 = -*(float *)(a1 + 964);
    v23 = v15;
    v21 = -v14;
    Matrix::translate(v20, &v21);
    goto LABEL_10;
  }
  MatrixStack::push((MatrixStack *)&v19, (int)&MatrixStack::World);
  v10 = *(float *)(a1 + 960);
  v11 = -*(float *)(a1 + 968);
  v22 = -*(float *)(a1 + 964);
  v23 = v11;
  v21 = -v10;
  Matrix::translate(v20, &v21);
  if ( a2 == 4 )
  {
LABEL_10:
    if ( (unsigned int)(*(_DWORD *)(a1 + 844) - *(_DWORD *)(a1 + 840)) >> 2 )
    {
      glEnable(0xB90u);
      clearStencilBufferOnly(0);
      LevelRenderer::_renderWaterHoles(a1, a3);
      glStencilFunc(0x205u, 1, 0xFFu);
    }
    v12 = LevelRenderer::_renderChunkQueue(a1, (int ***)(a1 + 12 * a2 + 856), 4, a4);
    if ( (unsigned int)(*(_DWORD *)(a1 + 844) - *(_DWORD *)(a1 + 840)) >> 2 )
      glDisable(0xB90u);
    goto LABEL_5;
  }
  v12 = LevelRenderer::_renderChunkQueue(a1, (int ***)(a1 + 12 * a2 + 856), a2, a4);
LABEL_5:
  MatrixStack::Ref::~Ref(&v19);
  return v12;
}


// ===== _ZN13LevelRenderer13_renderShadowEfRK4Vec3f @ 0x1b3690 =====
void __fastcall LevelRenderer::_renderShadow(int a1, int a2, int *a3)
{
  int v6; // r2
  int v7; // r3
  MatrixStack *v8; // [sp+4h] [bp-18h] BYREF
  float *v9; // [sp+8h] [bp-14h]
  int v10; // [sp+Ch] [bp-10h] BYREF
  int v11; // [sp+10h] [bp-Ch]
  int v12; // [sp+14h] [bp-8h]

  MatrixStack::push((MatrixStack *)&v8, (int)&MatrixStack::World);
  v6 = a3[1];
  v12 = a3[2];
  v7 = *a3;
  v11 = v6;
  v10 = v7;
  Matrix::translate(v9, (float *)&v10);
  v10 = a2;
  v11 = a2;
  v12 = a2;
  Matrix::scale(v9, (float *)&v10);
  glStencilFunc(0x207u, 1, 0xFFu);
  glStencilOp(0x1E00u, 0x1E00u, 0x1E01u);
  Mesh::render((Mesh *)(a1 + 220), (const MaterialPtr *)(a1 + 972), 0, 0);
  glStencilFunc(0x207u, 0, 0xFFu);
  glStencilOp(0x1E00u, 0x1E00u, 0x1E01u);
  Mesh::render((Mesh *)(a1 + 220), (const MaterialPtr *)(a1 + 984), 0, 0);
  MatrixStack::Ref::~Ref(&v8);
}


// ===== _ZN13LevelRenderer19_renderEntityShadowERK6Entityf @ 0x1b373c =====
void __fastcall LevelRenderer::_renderEntityShadow(LevelRenderer *this, const Entity *a2, float a3)
{
  float v6; // s16
  float v7; // s14
  float v8; // s11
  float v9; // s13
  int v10[3]; // [sp+4h] [bp-Ch] BYREF

  v6 = COERCE_FLOAT((*(int (__fastcall **)(const Entity *))(*(_DWORD *)a2 + 156))(a2));
  if ( v6 > 0.0
    && !(*(int (__fastcall **)(const Entity *))(*(_DWORD *)a2 + 236))(a2)
    && !(*(int (__fastcall **)(const Entity *, _DWORD))(*(_DWORD *)a2 + 152))(a2, 0)
    && (!Entity::isMob(a2) || !(*(int (__fastcall **)(const Entity *))(*(_DWORD *)a2 + 128))(a2)) )
  {
    v7 = *((float *)a2 + 49);
    v8 = *((float *)a2 + 8) - v7;
    v9 = *((float *)a2 + 47) + (float)(a3 * (float)(*((float *)a2 + 6) - *((float *)a2 + 47)));
    *(float *)&v10[1] = (float)((float)(*((float *)a2 + 48) + *((float *)a2 + 27)) - *((float *)a2 + 42))
                      + (float)(a3 * (float)(*((float *)a2 + 7) - *((float *)a2 + 48)));
    *(float *)v10 = v9;
    *(float *)&v10[2] = v7 + (float)(a3 * v8);
    LevelRenderer::_renderShadow((int)this, SLODWORD(v6), v10);
  }
}


// ===== _ZN13LevelRenderer23_renderTileEntityShadowERK10TileEntityf @ 0x1b3800 =====
void __fastcall LevelRenderer::_renderTileEntityShadow(LevelRenderer *this, const TileEntity *a2, float a3)
{
  float v5; // s16
  int v6[3]; // [sp+0h] [bp-18h] BYREF
  float v7[3]; // [sp+Ch] [bp-Ch] BYREF

  v5 = COERCE_FLOAT(
         (*(int (__fastcall **)(const TileEntity *, _DWORD))(*(_DWORD *)a2 + 48))(
           a2,
           *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 47) + 328) + 48)));
  if ( v5 > 0.0 )
  {
    Vec3::Vec3(v7, (int *)a2 + 1);
    *(float *)&v6[1] = v7[1];
    *(float *)&v6[2] = v7[2] + 0.5;
    *(float *)v6 = v7[0] + 0.5;
    LevelRenderer::_renderShadow((int)this, SLODWORD(v5), v6);
  }
}


// ===== _ZN13LevelRenderer12_renderStarsEf @ 0x1b3870 =====
void __fastcall LevelRenderer::_renderStars(Level **this, float a2)
{
  int v3; // s15
  Level *v4; // r0
  float v5; // s16
  MatrixStack *v6[2]; // [sp+4h] [bp-14h] BYREF
  float v7[3]; // [sp+Ch] [bp-Ch] BYREF

  *(float *)&v3 = COERCE_FLOAT(Level::getStarBrightness(*(this + 6), a2));
  if ( *(float *)&v3 > 0.0 )
  {
    v4 = *(this + 6);
    glColor = v3;
    dword_F9FA9C = v3;
    dword_F9FAA0 = v3;
    flt_F9FAA4 = 1.0;
    v5 = COERCE_FLOAT(Level::getSunAngle(v4, 1.0));
    MatrixStack::push((MatrixStack *)v6, (int)&MatrixStack::World);
    v7[0] = 1.0;
    v7[1] = 0.0;
    v7[2] = 0.0;
    Matrix::rotate((float *)v6[1], v5 * 57.296, v7);
    Mesh::render((Mesh *)(this + 95), (const MaterialPtr *)(this + 252), 0, 0);
    MatrixStack::Ref::~Ref(v6);
  }
}


// ===== _ZN13LevelRenderer16_renderSunOrMoonEfb @ 0x1b3910 =====
void __fastcall LevelRenderer::_renderSunOrMoon(Level **this, float a2, int a3)
{
  float v5; // r0
  float v6; // s15
  float v7; // r1
  float v8; // s16
  int v10; // r8
  const char *v11; // r1
  char *v12; // r0
  float *v13; // r6
  float v14; // s17
  Mesh *v15; // r7
  const MaterialPtr *v16; // r4
  float v17; // s15
  int MoonPhase; // r0
  unsigned int *v19; // r3
  int v20; // r2
  int v21; // [sp+0h] [bp-1Ch] BYREF
  MatrixStack *v22; // [sp+4h] [bp-18h] BYREF
  float *v23; // [sp+8h] [bp-14h]
  float v24; // [sp+Ch] [bp-10h] BYREF
  int v25; // [sp+10h] [bp-Ch]
  float v26; // [sp+14h] [bp-8h]

  v5 = COERCE_FLOAT(Level::getSunAngle(*(this + 6), a2));
  v6 = 0.0;
  LOWORD(v7) = 0;
  if ( !a3 )
    v6 = 180.0;
  HIWORD(v7) = 17332;
  v8 = fmodf(v6 + (float)(v5 * 57.296), v7);
  if ( v8 <= 105.0 || v8 >= 255.0 )
  {
    v10 = (int)*(this + 200);
    v11 = "environment/sun.png";
    if ( !a3 )
      v11 = "environment/moon_phases.png";
    sub_3AC20C(&v24, v11, &v21);
    Textures::bindTexture(v10, (const void **)&v24, 0, 1);
    v12 = (char *)(LODWORD(v24) - 12);
    if ( (int *)(LODWORD(v24) - 12) != &dword_FAFC38 )
    {
      v19 = (unsigned int *)(LODWORD(v24) - 4);
      __dmb(0xFu);
      do
        v20 = __ldrex(v19);
      while ( __strex(v20 - 1, v19) );
      __dmb(0xFu);
      if ( v20 <= 0 )
        operator delete(v12);
    }
    MatrixStack::push((MatrixStack *)&v22, (int)&MatrixStack::World);
    v25 = 0;
    v26 = 0.0;
    v24 = 1.0;
    Matrix::rotate(v23, v8, &v24);
    v24 = 0.0;
    v26 = 0.0;
    v25 = 1123024896;
    Matrix::translate(v23, &v24);
    glColor = LODWORD(Color::WHITE);
    dword_F9FA9C = LODWORD(flt_F9FB7C);
    dword_F9FAA0 = LODWORD(flt_F9FB80);
    flt_F9FAA4 = flt_F9FB84;
    if ( a3 )
    {
      v13 = (float *)(this + 303);
      v14 = (float)(*((float *)this + 303) * 0.35) + 1.0;
      v15 = (Mesh *)(this + 105);
      v16 = (const MaterialPtr *)(this + 258);
      v24 = v14;
      v25 = LODWORD(v14);
      v26 = v14;
      Matrix::scale(v23, &v24);
      Mesh::render(v15, v16, 0, 0);
      v17 = *v13;
      if ( *v13 > 0.2 )
      {
        *(float *)&glColor = *(float *)&glColor * v17;
        *(float *)&dword_F9FA9C = *(float *)&dword_F9FA9C * v17;
        *(float *)&dword_F9FAA0 = *(float *)&dword_F9FAA0 * v17;
        Mesh::render(v15, v16, 0, 0);
        Mesh::render(v15, v16, 0, 0);
      }
      MatrixStack::Ref::~Ref(&v22);
    }
    else
    {
      MoonPhase = Level::getMoonPhase(*(this + 6));
      Mesh::render((Mesh *)(this + 10 * MoonPhase + 115), (const MaterialPtr *)(this + 258), 0, 0);
      MatrixStack::Ref::~Ref(&v22);
    }
  }
}


// ===== _ZN13LevelRenderer9renderSkyER6Entityf @ 0x1b3b30 =====
void __fastcall LevelRenderer::renderSky(LevelRenderer *this, Entity *a2, float a3)
{
  float v6; // r0
  int v7; // r2
  int v8; // s15
  float v9; // s12
  int v10; // s14
  int v11; // s14
  float v12; // s18
  float v13; // s17
  float v14; // s16
  float AmbientBrightness; // r0
  float v16; // s16
  float v17; // s18
  float v18; // s17
  float v19; // r0
  MatrixStack *v20[2]; // [sp+10h] [bp-54h] BYREF
  MatrixStack *v21[2]; // [sp+18h] [bp-4Ch] BYREF
  float v22; // [sp+20h] [bp-44h] BYREF
  float v23; // [sp+24h] [bp-40h]
  float v24; // [sp+28h] [bp-3Ch]
  int v25; // [sp+2Ch] [bp-38h]
  int v26; // [sp+30h] [bp-34h]
  int v27; // [sp+34h] [bp-30h]
  int v28; // [sp+38h] [bp-2Ch]
  int v29; // [sp+3Ch] [bp-28h]
  int v30; // [sp+40h] [bp-24h]
  int v31; // [sp+44h] [bp-20h]
  int v32; // [sp+48h] [bp-1Ch]
  int v33; // [sp+4Ch] [bp-18h]
  int v34; // [sp+50h] [bp-14h]
  int v35; // [sp+54h] [bp-10h]
  int v36; // [sp+58h] [bp-Ch]
  int v37; // [sp+5Ch] [bp-8h]

  if ( *((_BYTE *)this + 1216) )
  {
    MatrixStack::push((MatrixStack *)v20, (int)&MatrixStack::Projection);
    v6 = COERCE_FLOAT(GameRenderer::getFov(*(GameRenderer **)(*((_DWORD *)this + 47) + 296), a3, 1));
    v7 = *((_DWORD *)this + 47);
    v8 = *(_DWORD *)(v7 + 288);
    v9 = (float)*((int *)this + 49);
    v10 = *(_DWORD *)(v7 + 284);
    v23 = 0.0;
    v24 = 0.0;
    v25 = 0;
    v26 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v36 = 0;
    v22 = 1.0;
    v27 = 1065353216;
    v32 = 1065353216;
    v37 = 1065353216;
    Matrix::setPerspective((Matrix *)&v22, v6, (float)v10 / (float)v8, 2.0, v9 * 5120.0);
    MatrixStack::Ref::operator=((int)v20, &v22);
    v11 = *((_DWORD *)this + 49);
    MatrixStack::push((MatrixStack *)v21, (int)&MatrixStack::View);
    v22 = (float)v11 * 1.28;
    v23 = v22;
    v24 = v22;
    Matrix::scale((float *)v21[1], &v22);
    Level::getSkyColor((Level *)&v22, *((const Entity **)this + 6), *(float *)&a2);
    v12 = v22;
    v13 = v23;
    v14 = v24;
    AmbientBrightness = LevelRenderer::getAmbientBrightness(this);
    v16 = AmbientBrightness * v14;
    v17 = AmbientBrightness * v12;
    v18 = AmbientBrightness * v13;
    v19 = LevelRenderer::_skyDarkeningFactor(this);
    flt_F9FAA4 = 1.0;
    *(float *)&glColor = v17 - v19;
    *(float *)&dword_F9FA9C = v18 - v19;
    *(float *)&dword_F9FAA0 = v16 - v19;
    Mesh::render((LevelRenderer *)((char *)this + 300), (LevelRenderer *)((char *)this + 1020), 0, 0);
    LevelRenderer::_renderSunOrMoon((Level **)this, a3, 1);
    LevelRenderer::_renderSunOrMoon((Level **)this, a3, 0);
    LevelRenderer::_renderStars((Level **)this, a3);
    MatrixStack::Ref::~Ref(v21);
    MatrixStack::Ref::~Ref(v20);
  }
}


// ===== _ZN13LevelRenderer12renderCloudsEf @ 0x1b3cd4 =====
void __fastcall LevelRenderer::renderClouds(LevelRenderer *this, float a2)
{
  float v3; // s18
  float v4; // s19
  Mesh *v6; // r8
  float v7; // s16
  int v8; // r6
  void (__fastcall *v9)(void **, void **, int); // r5
  int v10; // r10
  int v11; // r0
  int v12; // r11
  int v13; // r0
  float *v14; // r0
  int v15; // r3
  float v16; // s19
  _BOOL4 v17; // r11
  float v18; // s20
  float v19; // s16
  float v20; // s18
  float v21; // r0
  int v22; // r3
  int v23; // s15
  float v24; // s14
  float v25; // s20
  float v26; // s16
  float v27; // s19
  float v28; // s18
  float v29; // s17
  float v30; // r0
  MatrixStack::Ref *TextureData; // [sp+8h] [bp-9Ch]
  MatrixStack *v32; // [sp+10h] [bp-94h] BYREF
  float *v33; // [sp+14h] [bp-90h]
  MatrixStack *v34[2]; // [sp+18h] [bp-8Ch] BYREF
  float v35[3]; // [sp+20h] [bp-84h] BYREF
  float v36[4]; // [sp+2Ch] [bp-78h] BYREF
  float v37; // [sp+3Ch] [bp-68h] BYREF
  float v38; // [sp+40h] [bp-64h]
  float v39; // [sp+44h] [bp-60h]
  int v40; // [sp+48h] [bp-5Ch]
  int v41; // [sp+4Ch] [bp-58h]
  float v42; // [sp+50h] [bp-54h]
  int v43; // [sp+54h] [bp-50h]
  int v44; // [sp+58h] [bp-4Ch]
  int v45; // [sp+5Ch] [bp-48h]
  int v46; // [sp+60h] [bp-44h]
  float v47; // [sp+64h] [bp-40h]
  int v48; // [sp+68h] [bp-3Ch]
  int v49; // [sp+6Ch] [bp-38h]
  int v50; // [sp+70h] [bp-34h]
  int v51; // [sp+74h] [bp-30h]
  float v52; // [sp+78h] [bp-2Ch]
  void *v53[2]; // [sp+7Ch] [bp-28h] BYREF
  void (__fastcall *v54)(void **, void **, int); // [sp+84h] [bp-20h]
  int (__fastcall *v55)(const TextureData ***); // [sp+88h] [bp-1Ch]
  void *v56[2]; // [sp+8Ch] [bp-18h] BYREF
  void (__fastcall *v57)(void **, void **, int); // [sp+94h] [bp-10h]
  void (__fastcall *v58)(int **); // [sp+98h] [bp-Ch]

  v3 = *((float *)this + 242);
  v4 = *((float *)this + 241);
  v6 = (LevelRenderer *)((char *)this + 340);
  v7 = *((float *)this + 240) + (float)((float)(a2 + (float)*((int *)this + 7)) * 0.02);
  v8 = v4 >= 129.0;
  if ( (float)((float)((float)(*((float *)this + 196) * *((float *)this + 196))
                     + (float)((float)(*((float *)this + 197) - v3) * (float)(*((float *)this + 197) - v3)))
             + (float)((float)(*((float *)this + 195) - v7) * (float)(*((float *)this + 195) - v7))) > 225.0
    || !Mesh::isValid((LevelRenderer *)((char *)this + 340))
    || *((char *)this + 1168) != v8 )
  {
    v9 = (void (__fastcall *)(void **, void **, int))*((unsigned __int8 *)this + 1217);
    if ( !*((_BYTE *)this + 1217) )
    {
      v10 = *((_DWORD *)this + 200);
      sub_3AC20C(&v37, "environment/clouds.png", v35);
      TextureData = (MatrixStack::Ref *)Textures::getTextureData(v10, (const void **)&v37);
      sub_3AA720(LODWORD(v37) - 12, v36);
      *((_BYTE *)this + 1217) = 1;
      v11 = BackgroundQueuePool::getFor(v9);
      v54 = v9;
      v12 = v11;
      v13 = operator new(0x18u);
      *(float *)(v13 + 8) = v7;
      *(float *)(v13 + 16) = v3;
      *(_DWORD *)v13 = this;
      *(_DWORD *)(v13 + 12) = 0;
      v53[0] = (void *)v13;
      *(_DWORD *)(v13 + 4) = TextureData;
      *(_BYTE *)(v13 + 20) = v8;
      v55 = sub_199FDC;
      v54 = (void (__fastcall *)(void **, void **, int))sub_199308;
      v57 = v9;
      v14 = (float *)operator new(0x14u);
      *(_DWORD *)v14 = this;
      v14[2] = 0.0;
      v14[1] = v7;
      v14[3] = v3;
      *((_BYTE *)v14 + 16) = v8;
      v56[0] = v14;
      v58 = sub_1A612C;
      v57 = (void (__fastcall *)(void **, void **, int))sub_19934C;
      if ( Mesh::isValid(v6) )
        v15 = 900;
      else
        v15 = 0;
      BackgroundQueue::queue(v12, (int)v53, (int)v56, v15);
      if ( v57 )
        v57(v56, v56, 3);
      if ( v54 )
        v54(v53, v53, 3);
    }
  }
  if ( Mesh::isValid(v6) )
  {
    v16 = 128.33 - v4;
    v17 = v16 > 1.0;
    v18 = sqrtf((float)(v16 * v16) + 262140.0);
    if ( v16 > 1.0 )
      glDepthRangef();
    ChunkPos::ChunkPos(v36, (char *)this + 780);
    TilePos::TilePos((TilePos *)&v37, (const ChunkPos *)v36, 0);
    Vec3::Vec3(v35, (int *)&v37);
    v19 = v35[0] - v7;
    v20 = v35[2] - v3;
    MatrixStack::push((MatrixStack *)&v32, (int)&MatrixStack::World);
    v37 = v19;
    v38 = v16;
    v39 = v20;
    Matrix::translate(v33, &v37);
    v38 = 4.0;
    v37 = 16.0;
    v39 = 16.0;
    Matrix::scale(v33, &v37);
    v38 = 0.0;
    v37 = -32.0;
    v39 = -32.0;
    Matrix::translate(v33, &v37);
    MatrixStack::push((MatrixStack *)v34, (int)&MatrixStack::Projection);
    v21 = COERCE_FLOAT(GameRenderer::getFov(*(GameRenderer **)(*((_DWORD *)this + 47) + 296), a2, 1));
    v22 = *((_DWORD *)this + 47);
    v23 = *(_DWORD *)(v22 + 288);
    v24 = (float)*(int *)(v22 + 284);
    v37 = 1.0;
    v42 = 1.0;
    v47 = 1.0;
    v52 = 1.0;
    v38 = 0.0;
    v39 = 0.0;
    v40 = 0;
    v41 = 0;
    v43 = 0;
    v44 = 0;
    v45 = 0;
    v46 = 0;
    v48 = 0;
    v49 = 0;
    v50 = 0;
    v51 = 0;
    Matrix::setPerspective((Matrix *)&v37, v21, v24 / (float)v23, 2.0, v18);
    MatrixStack::Ref::operator=((int)v34, &v37);
    Level::getSunriseColor((Level *)v36, *((Level **)this + 6));
    v25 = v36[3];
    Level::getCloudColor((Level *)&v37, *((Level **)this + 6));
    v26 = 1.0 - (float)(v25 * 0.35);
    v27 = (float)((float)(v25 * 0.35) * v36[0]) + (float)(v26 * v37);
    v28 = (float)((float)(v25 * 0.35) * v36[1]) + (float)(v26 * v38);
    v29 = (float)((float)(v25 * 0.35) * v36[2]) + (float)(v26 * v39);
    v30 = LevelRenderer::_skyDarkeningFactor(this);
    flt_F9FAA4 = 0.7;
    *(float *)&glColor = v27 - v30;
    *(float *)&dword_F9FA9C = v28 - v30;
    *(float *)&dword_F9FAA0 = v29 - v30;
    Mesh::render(v6, (LevelRenderer *)((char *)this + 1068), 0, 0);
    MatrixStack::Ref::~Ref(v34);
    MatrixStack::Ref::~Ref(&v32);
    if ( v17 )
      glDepthRangef();
  }
}


// ===== _ZN13LevelRenderer31_renderStencilShadowOverlayCubeEf @ 0x1b4224 =====
void __fastcall LevelRenderer::_renderStencilShadowOverlayCube(const Entity **this, float a2)
{
  float v4; // s19
  float v5; // s18
  float v6; // s17
  float v7; // s15
  float v8; // s12
  float v9; // s13
  float v10; // s14
  MatrixStack *v11[2]; // [sp+4h] [bp-34h] BYREF
  MatrixStack *v12[2]; // [sp+Ch] [bp-2Ch] BYREF
  MatrixStack *v13[2]; // [sp+14h] [bp-24h] BYREF
  float v14[3]; // [sp+1Ch] [bp-1Ch] BYREF
  float v15; // [sp+28h] [bp-10h] BYREF
  float v16; // [sp+2Ch] [bp-Ch]
  float v17; // [sp+30h] [bp-8h]
  float v18; // [sp+34h] [bp-4h]

  Level::getSkyColor((Level *)&v15, *(this + 6), *((float *)*(this + 47) + 82));
  v4 = (float)(v15 * 0.5) + 0.4;
  v5 = (float)(v16 * 0.5) + 0.4;
  v6 = (float)(v17 * 0.5) + 0.4;
  Level::getSunriseColor((Level *)&v15, *(this + 6));
  v7 = 1.0;
  v8 = (float)((float)(v18 * v15) + (float)(v4 * (float)(1.0 - v18))) * 0.2;
  v9 = (float)((float)(v18 * v16) + (float)(v5 * (float)(1.0 - v18))) * 0.2;
  if ( v8 < 0.0 )
    v8 = 0.0;
  v10 = (float)((float)(v18 * v17) + (float)(v6 * (float)(1.0 - v18))) * 0.2;
  if ( v8 > 1.0 )
    v8 = 1.0;
  glColor = LODWORD(v8);
  if ( v9 < 0.0 )
    v9 = 0.0;
  if ( v9 > 1.0 )
    v9 = 1.0;
  dword_F9FA9C = LODWORD(v9);
  if ( v10 < 0.0 )
    v10 = 0.0;
  if ( v10 <= 1.0 )
    v7 = v10;
  dword_F9FAA0 = LODWORD(v7);
  flt_F9FAA4 = (float)((float)((float)(v7 + v9) + v8) * 0.4) + 0.1;
  MatrixStack::pushIdentity((MatrixStack *)v11, (int)&MatrixStack::Projection);
  MatrixStack::pushIdentity((MatrixStack *)v12, (int)&MatrixStack::View);
  MatrixStack::pushIdentity((MatrixStack *)v13, (int)&MatrixStack::World);
  GameRenderer::setupCamera(*((GameRenderer **)*(this + 47) + 74), a2, 1);
  if ( *(_BYTE *)(MinecraftClient::getOptions(*(this + 47)) + 245) )
  {
    v14[0] = 0.0;
    v14[2] = 0.0;
    v14[1] = -3.0;
    Matrix::translate((float *)v12[1], v14);
  }
  glStencilFunc(0x202u, 1, 0xFFu);
  Mesh::render((Mesh *)(this + 65), (const MaterialPtr *)(this + 249), 0, 0);
  MatrixStack::Ref::~Ref(v13);
  MatrixStack::Ref::~Ref(v12);
  MatrixStack::Ref::~Ref(v11);
}


// ===== _ZN13LevelRenderer13renderShadowsERKSt8multimapI16EntityRendererIdP6EntitySt4lessIS1_ESaISt4pairIKS1_S3_EEERKSt6vectorIP10TileEntitySaISF_EEf @ 0x1b4400 =====
void __fastcall LevelRenderer::renderShadows(float *a1, int a2, const TileEntity ***a3, float a4)
{
  int v8; // r7
  float v9; // s15
  float v10; // s14
  int i; // r4
  const TileEntity **v12; // r4
  const TileEntity **v13; // r7
  const TileEntity *v14; // t1
  int v15; // [sp+0h] [bp-1Ch] BYREF
  MatrixStack *v16[2]; // [sp+4h] [bp-18h] BYREF
  float v17[4]; // [sp+Ch] [bp-10h] BYREF

  EnableStencilTest::EnableStencilTest((EnableStencilTest *)&v15);
  v8 = a2 + 4;
  MatrixStack::push((MatrixStack *)v16, (int)&MatrixStack::World);
  v9 = a1[240];
  v10 = -a1[242];
  v17[1] = -a1[241];
  v17[2] = v10;
  v17[0] = -v9;
  Matrix::translate((float *)v16[1], v17);
  for ( i = *(_DWORD *)(a2 + 12); v8 != i; i = sub_37F364(i) )
    LevelRenderer::_renderEntityShadow((LevelRenderer *)a1, *(const Entity **)(i + 20), a4);
  v12 = *a3;
  v13 = a3[1];
  if ( *a3 != v13 )
  {
    do
    {
      v14 = *v12++;
      LevelRenderer::_renderTileEntityShadow((LevelRenderer *)a1, v14, a4);
    }
    while ( v13 != v12 );
  }
  MatrixStack::Ref::~Ref(v16);
  LevelRenderer::_renderStencilShadowOverlayCube((const Entity **)a1, a4);
  EnableStencilTest::~EnableStencilTest((EnableStencilTest *)&v15);
}


// ===== _ZN13LevelRenderer10allChangedEv @ 0x1b6140 =====
int __fastcall LevelRenderer::allChanged(LevelRenderer *this)
{
  int *v1; // r6
  int v3; // r8
  _BYTE *v4; // r9
  int v5; // r5
  int v6; // t1
  void (__fastcall *v7)(int, int, _DWORD); // r7
  int v8; // r10
  int Options; // r0
  float v10; // s14
  int v11; // s15
  int v12; // s10
  float v13; // r0
  int v14; // r3
  int result; // r0
  int *v16; // r5
  int v17; // r2
  int v18; // r1
  int v19; // r2
  int *v20; // r4
  int v21; // [sp+24h] [bp-F8h] BYREF
  int v22; // [sp+28h] [bp-F4h]
  int v23; // [sp+2Ch] [bp-F0h]
  _DWORD v24[3]; // [sp+30h] [bp-ECh] BYREF
  _DWORD v25[3]; // [sp+3Ch] [bp-E0h] BYREF
  _BYTE v26[8]; // [sp+48h] [bp-D4h] BYREF
  void (__fastcall *v27)(_BYTE *, _BYTE *, int); // [sp+50h] [bp-CCh]
  _BYTE v28[8]; // [sp+58h] [bp-C4h] BYREF
  void (__fastcall *v29)(_BYTE *, _BYTE *, int); // [sp+60h] [bp-BCh]
  _BYTE v30[8]; // [sp+68h] [bp-B4h] BYREF
  void (__fastcall *v31)(_BYTE *, _BYTE *, int); // [sp+70h] [bp-ACh]
  _BYTE v32[8]; // [sp+78h] [bp-A4h] BYREF
  void (__fastcall *v33)(_BYTE *, _BYTE *, int); // [sp+80h] [bp-9Ch]
  _DWORD v34[35]; // [sp+88h] [bp-94h] BYREF

  v1 = (int *)((char *)this + 36);
  v3 = 0;
  GridArea<Boxed<RenderChunk>>::clear((_DWORD *)this + 9);
  *((_DWORD *)this + 48) = 0;
  PoolAllocator::trim((PoolAllocator *)&Boxed<RenderChunk>::Base::allocator);
  v4 = &Tile::lightBlock[252];
  do
  {
    v6 = *((_DWORD *)v4 + 1);
    v4 += 4;
    v5 = v6;
    if ( v6 )
    {
      v7 = *(void (__fastcall **)(int, int, _DWORD))(*(_DWORD *)v5 + 112);
      v8 = *(unsigned __int8 *)(MinecraftClient::getOptions(*((MinecraftClient **)this + 47)) + 26);
      Options = MinecraftClient::getOptions(*((MinecraftClient **)this + 47));
      v7(v5, v8, *(unsigned __int8 *)(Options + 27));
    }
    ++v3;
  }
  while ( v3 != 256 );
  v10 = 64.0;
  v11 = 1119879168;
  v12 = *(_DWORD *)(MinecraftClient::getOptions(*((MinecraftClient **)this + 47)) + 20);
  *((_DWORD *)this + 49) = v12;
  if ( (float)((float)v12 * 0.5) >= 64.0 )
    v10 = (float)v12 * 0.5;
  if ( v10 <= 96.0 )
    v11 = LODWORD(v10);
  *((_DWORD *)this + 50) = v11;
  v13 = ceilf((float)v12 * 0.044194);
  v14 = *((_DWORD *)this + 6);
  result = 3 * (int)v13;
  *((_DWORD *)this + 4) = result;
  if ( v14 && *(_DWORD *)(*((_DWORD *)this + 47) + 328) )
  {
    v16 = (int *)((char *)this + 960);
    TilePos::TilePos(&v21, (char *)this + 960);
    v17 = *((_DWORD *)this + 49);
    v25[0] = v21 - v17;
    v24[0] = v21 + v17;
    v25[1] = v22 - v17;
    v24[1] = v22 + v17;
    v25[2] = v23 - v17;
    v24[2] = v17 + v23;
    v27 = 0;
    v29 = 0;
    v31 = 0;
    v33 = 0;
    GridArea<Boxed<RenderChunk>>::GridArea(
      (int)v34,
      (TilePos *)v25,
      (TilePos *)v24,
      16,
      (int)v26,
      (int)v28,
      1,
      (int)v30,
      (int)v32);
    GridArea<Boxed<RenderChunk>>::clear(v1);
    GridArea<Boxed<RenderChunk>>::_move(v1, (int)v34);
    GridArea<Boxed<RenderChunk>>::~GridArea(v34);
    if ( v33 )
      v33(v32, v32, 3);
    if ( v31 )
      v31(v30, v30, 3);
    if ( v29 )
      v29(v28, v28, 3);
    if ( v27 )
      v27(v26, v26, 3);
    result = *v16;
    v18 = *((_DWORD *)this + 241);
    v19 = *((_DWORD *)this + 242);
    v20 = (int *)((char *)this + 208);
    *v20 = *v16;
    v20[1] = v18;
    v20[2] = v19;
  }
  return result;
}


// ===== _ZN13LevelRenderer26_queueRenderEntitiesServerER10TileSourceRK8ChunkPosR13FrustumCullerf @ 0x1b68d8 =====
int __fastcall LevelRenderer::_queueRenderEntitiesServer(int a1, TileSource *a2, int *a3, float *a4, int a5)
{
  const ChunkPos *v6; // r6
  int *v7; // r9
  int v8; // r4
  int result; // r0
  Entity **v10; // r4
  Entity **v11; // r10
  Entity *v12; // t1
  MinecraftClient *v13; // r0
  int v14; // r3
  int v15; // r11
  _DWORD *v16; // r0
  _DWORD *v17; // lr
  int v18; // r2
  _DWORD *v19; // r2
  int v20; // r0
  int v21; // r1
  _DWORD *v22; // r3
  _DWORD *v23; // r3
  _BOOL4 v24; // r0
  _DWORD *v25; // r4
  int v26; // r6
  float v27; // r0
  int Instance; // r0
  _DWORD *v29; // r2
  _DWORD *v30; // r1
  MinecraftClient *v31; // r0
  int v32; // [sp+Ch] [bp-38h]
  int *v33; // [sp+Ch] [bp-38h]
  int v34; // [sp+10h] [bp-34h]
  _DWORD *v38; // [sp+24h] [bp-20h]
  _BYTE v39[12]; // [sp+28h] [bp-1Ch] BYREF
  _DWORD v40[4]; // [sp+34h] [bp-10h] BYREF

  v38 = (_DWORD *)(a1 + 808);
  v34 = 0;
  v6 = (const ChunkPos *)v40;
  v7 = &dword_FA09E0;
  do
  {
    v8 = *a3;
    v40[1] = *(v7 - 1) + a3[1];
    v40[0] = v8 + *(v7 - 2);
    result = TileSource::getChunk(a2, v6);
    if ( result )
    {
      result += 86016;
      v32 = result;
      v10 = *(Entity ***)(result + 336);
      if ( *(Entity ***)(result + 332) != v10 )
      {
        v11 = *(Entity ***)(result + 332);
        while ( 1 )
        {
          v12 = *v11++;
          result = Entity::shouldRender(v12);
          if ( !result )
            goto LABEL_6;
          (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)*(v11 - 1) + 24))(v39);
          TilePos::TilePos(v6, v39);
          result = LevelRenderer::isTileVisible((LevelRenderer *)a1, v6);
          if ( !result )
            goto LABEL_6;
          v13 = *(MinecraftClient **)(a1 + 188);
          v14 = (int)*(v11 - 1);
          if ( *((_DWORD *)v13 + 82) != v14 )
            goto LABEL_10;
          if ( !*(_BYTE *)(MinecraftClient::getOptions(v13) + 245)
            && (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)(a1 + 188) + 328) + 308))(*(_DWORD *)(*(_DWORD *)(a1 + 188) + 328)) == 319 )
          {
            result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)(a1 + 188) + 328) + 432))(*(_DWORD *)(*(_DWORD *)(a1 + 188) + 328));
            if ( !result )
              goto LABEL_6;
          }
          v31 = *(MinecraftClient **)(a1 + 188);
          v14 = (int)*(v11 - 1);
          if ( *((_DWORD *)v31 + 82) == v14 )
          {
            result = MinecraftClient::getOptions(v31);
            if ( !*(_BYTE *)(result + 245) )
              goto LABEL_6;
            v15 = (int)*(v11 - 1);
          }
          else
          {
LABEL_10:
            v15 = v14;
          }
          result = FrustumCuller::cubeInFrustum(a4, (float *)(v15 + 144), (float *)(v15 + 156));
          if ( result )
          {
            v16 = (_DWORD *)operator new(0x18u);
            v17 = v16;
            if ( v16 )
            {
              v18 = *(_DWORD *)(v15 + 232);
              v16[5] = v15;
              *v16 = 0;
              v16[1] = 0;
              v16[2] = 0;
              v16[3] = 0;
              v16[4] = v18;
            }
            v19 = *(_DWORD **)(a1 + 812);
            if ( v19 )
            {
              v20 = v16[4];
              while ( 1 )
              {
                v21 = v19[4];
                v22 = (_DWORD *)(v20 >= v21 ? v19[3] : v19[2]);
                if ( !v22 )
                  break;
                v19 = v22;
              }
              if ( v38 == v19 )
              {
                v24 = 1;
                v23 = v38;
              }
              else
              {
                v23 = v38;
                v24 = v20 < v21;
              }
            }
            else
            {
              v19 = v38;
              v24 = 1;
              v23 = v38;
            }
            result = sub_37F3E0(v24, v17, v19, v23);
            ++*(_DWORD *)(a1 + 824);
            if ( v10 == v11 )
              break;
          }
          else
          {
LABEL_6:
            if ( v10 == v11 )
              break;
          }
        }
      }
      v25 = *(_DWORD **)(v32 + 352);
      if ( v25 )
      {
        v33 = (int *)v6;
        do
        {
          while ( 1 )
          {
            v26 = v25[2];
            result = LevelRenderer::isTileVisible((LevelRenderer *)a1, (const TilePos *)(v26 + 4));
            if ( result )
              break;
            v25 = (_DWORD *)*v25;
            if ( !v25 )
              goto LABEL_30;
          }
          v27 = (*(float (__fastcall **)(int, TileSource *))(*(_DWORD *)v26 + 48))(v26, a2);
          if ( v27 != 0.0 )
          {
            v29 = *(_DWORD **)(a1 + 832);
            v30 = *(_DWORD **)(a1 + 836);
            v40[0] = v26;
            if ( v29 == v30 )
            {
              std::vector<TileEntity *>::_M_emplace_back_aux<TileEntity *>((void **)(a1 + 828), v33);
            }
            else
            {
              if ( v29 )
              {
                *v29 = v26;
                v29 = *(_DWORD **)(a1 + 832);
              }
              *(_DWORD *)(a1 + 832) = v29 + 1;
            }
          }
          Instance = TileEntityRenderDispatcher::getInstance((TileEntityRenderDispatcher *)LODWORD(v27));
          result = TileEntityRenderDispatcher::render(Instance, v26, a5, &MaterialPtr::NONE, &Util::EMPTY_STRING);
          v25 = (_DWORD *)*v25;
        }
        while ( v25 );
LABEL_30:
        v6 = (const ChunkPos *)v33;
      }
    }
    v7 += 2;
    ++v34;
  }
  while ( v34 != 57 );
  return result;
}


// ===== _ZN13LevelRenderer14renderEntitiesER13FrustumCullerf @ 0x1b6b24 =====
int __fastcall LevelRenderer::renderEntities(int a1, float *a2, int a3)
{
  TileEntityRenderDispatcher *Instance; // r0
  _DWORD *v7; // r7
  MinecraftClient *v8; // r0
  EntityRenderDispatcher *v9; // r5
  Options *Options; // r0
  int v11; // r3
  float v12; // r0
  float v13; // r1
  float v14; // r2
  int v15; // r5
  int v16; // r3
  TileSource *v17; // r4
  int v18; // r2
  int result; // r0
  int **i; // r11
  int *v21; // r4
  _DWORD *v22; // r0
  _DWORD *v23; // r1
  int v24; // r2
  int *v25; // r3
  _DWORD *v26; // r4
  int v27; // r2
  int v28; // r3
  _DWORD *v29; // r5
  _BOOL4 v30; // r0
  int v31; // r4
  _DWORD *v32; // r3
  Font *v33; // [sp+Ch] [bp-18h]
  Mob *v34; // [sp+10h] [bp-14h]
  Level *v35; // [sp+14h] [bp-10h]
  int v36[3]; // [sp+18h] [bp-Ch] BYREF

  Instance = (TileEntityRenderDispatcher *)TileEntityRenderDispatcher::getInstance((TileEntityRenderDispatcher *)a1);
  v7 = (_DWORD *)(a1 + 808);
  TileEntityRenderDispatcher::prepare(
    Instance,
    *(Level **)(a1 + 24),
    *(Textures **)(a1 + 800),
    *(Font **)(*(_DWORD *)(a1 + 188) + 312),
    *(Mob **)(*(_DWORD *)(a1 + 188) + 328),
    *(float *)&a3);
  v8 = *(MinecraftClient **)(a1 + 188);
  v9 = (EntityRenderDispatcher *)EntityRenderDispatcher::instance;
  v35 = *(Level **)(a1 + 24);
  v33 = (Font *)*((_DWORD *)v8 + 78);
  v34 = (Mob *)*((_DWORD *)v8 + 82);
  Options = (Options *)MinecraftClient::getOptions(v8);
  EntityRenderDispatcher::prepare(v9, v35, v33, v34, Options, *(float *)&a3);
  std::_Rb_tree<EntityRendererId,std::pair<EntityRendererId const,Entity *>,std::_Select1st<std::pair<EntityRendererId const,Entity *>>,std::less<EntityRendererId>,std::allocator<std::pair<EntityRendererId const,Entity *>>>::_M_erase(
    a1 + 804,
    *(_DWORD **)(a1 + 812));
  v11 = *(_DWORD *)(a1 + 840);
  v12 = *(float *)(a1 + 960);
  v13 = *(float *)(a1 + 964);
  v14 = *(float *)(a1 + 968);
  *(_DWORD *)(a1 + 812) = 0;
  *(_DWORD *)(a1 + 844) = v11;
  *(_DWORD *)(a1 + 816) = a1 + 808;
  *(_DWORD *)(a1 + 820) = a1 + 808;
  *(_DWORD *)(a1 + 824) = 0;
  v15 = *(_DWORD *)(a1 + 188);
  TileEntityRenderDispatcher::playerPos = v12;
  flt_FA22C4 = v13;
  flt_FA22C8 = v14;
  v16 = *(_DWORD *)(v15 + 328);
  EntityRenderDispatcher::off = v12;
  flt_F9C920 = v13;
  flt_F9C924 = v14;
  v17 = *(TileSource **)(v16 + 48);
  ChunkPos::ChunkPos(v36, a1 + 960);
  v18 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 24) + 12);
  *(_DWORD *)(a1 + 832) = *(_DWORD *)(a1 + 828);
  if ( v18 )
    result = LevelRenderer::_queueRenderEntitiesClient(a1, v17, v36, a2, a3);
  else
    result = LevelRenderer::_queueRenderEntitiesServer(a1, v17, v36, a2, a3);
  for ( i = *(int ***)(*(_DWORD *)(a1 + 24) + 68); i; ++*(_DWORD *)(a1 + 824) )
  {
    while ( 1 )
    {
      result = Entity::shouldRender((Entity *)i[1]);
      if ( result )
      {
        if ( !(*(int (__fastcall **)(int *))(*i[1] + 780))(i[1]) )
          break;
        result = MinecraftClient::getOptions(*(MinecraftClient **)(a1 + 188));
        if ( *(_BYTE *)(result + 245) )
          break;
      }
      i = (int **)*i;
      if ( !i )
        goto LABEL_20;
    }
    v21 = i[1];
    v22 = (_DWORD *)operator new(0x18u);
    v23 = v22;
    if ( v22 )
    {
      v24 = v21[58];
      v22[1] = 0;
      v22[2] = 0;
      v22[3] = 0;
      v25 = i[1];
      *v22 = 0;
      v22[4] = v24;
      v22[5] = v25;
    }
    v26 = *(_DWORD **)(a1 + 812);
    if ( v26 )
    {
      v27 = v22[4];
      while ( 1 )
      {
        v28 = v26[4];
        v29 = (_DWORD *)(v28 <= v27 ? v26[3] : v26[2]);
        if ( !v29 )
          break;
        v26 = v29;
      }
      v30 = v7 == v26 || v28 > v27;
    }
    else
    {
      v26 = (_DWORD *)(a1 + 808);
      v30 = 1;
    }
    result = sub_37F3E0(v30, v23, v26, a1 + 808);
    i = (int **)*i;
  }
LABEL_20:
  v31 = *(_DWORD *)(a1 + 816);
  if ( v7 != (_DWORD *)v31 )
  {
    do
    {
      while ( !*(_BYTE *)(EntityRenderDispatcher::render(
                            (EntityRenderDispatcher *)EntityRenderDispatcher::instance,
                            *(Entity **)(v31 + 20),
                            *(float *)&a3)
                        + 52) )
      {
LABEL_22:
        result = sub_37F2F8(v31);
        v31 = result;
        if ( v7 == (_DWORD *)result )
          return result;
      }
      v32 = *(_DWORD **)(a1 + 844);
      if ( v32 == *(_DWORD **)(a1 + 848) )
      {
        std::vector<Entity *>::_M_emplace_back_aux<Entity *&>((void **)(a1 + 840), (int *)(v31 + 20));
        goto LABEL_22;
      }
      if ( v32 )
      {
        *v32 = *(_DWORD *)(v31 + 20);
        v32 = *(_DWORD **)(a1 + 844);
      }
      *(_DWORD *)(a1 + 844) = v32 + 1;
      result = sub_37F2F8(v31);
      v31 = result;
    }
    while ( v7 != (_DWORD *)result );
  }
  return result;
}


// ===== _ZN13LevelRenderer11renderLevelER6EntityR13FrustumCullerff @ 0x1b6d54 =====
LevelRenderer *__fastcall LevelRenderer::renderLevel(LevelRenderer *result, Entity *a2, float *a3, int a4, int a5)
{
  int v5; // r4
  char v9; // r7
  int v10; // r11
  char *v11; // r0
  unsigned int *v12; // r3
  int v13; // r2
  int v14; // [sp+0h] [bp-14h] BYREF
  MatrixStack *v15[3]; // [sp+8h] [bp-Ch] BYREF

  v5 = (int)result;
  if ( *((_DWORD *)result + 6) )
  {
    LevelRenderer::updateViewArea(result, a2);
    LevelRenderer::startFrame(v5, a3, a4, *(float *)&a5);
    v9 = (*(int (__fastcall **)(Entity *, _DWORD))(*(_DWORD *)a2 + 152))(a2, 0);
    LevelRenderer::renderChunks(v5, 0, *(float *)&a5, v9);
    LevelRenderer::renderChunks(v5, 1, *(float *)&a5, v9);
    LevelRenderer::renderChunks(v5, 5, *(float *)&a5, v9);
    if ( *(_BYTE *)(MinecraftClient::getOptions(*(MinecraftClient **)(v5 + 188)) + 275) )
    {
      MatrixStack::push((MatrixStack *)v15, (int)&MatrixStack::World);
      GameRenderer::setupCamera(*(GameRenderer **)(*(_DWORD *)(v5 + 188) + 296), *(float *)&a5, 0);
      LevelRenderer::renderSky((LevelRenderer *)v5, a2, *(float *)&a5);
      MatrixStack::Ref::~Ref(v15);
    }
    LevelRenderer::renderEntities(v5, a3, a5);
    if ( *(_BYTE *)(MinecraftClient::getOptions(*(MinecraftClient **)(v5 + 188)) + 275) && *(_BYTE *)(v5 + 1216) )
      LevelRenderer::renderClouds((LevelRenderer *)v5, *(float *)&a5);
    LevelRenderer::renderChunks(v5, 2, *(float *)&a5, v9);
    LevelRenderer::renderChunks(v5, 3, *(float *)&a5, v9);
    if ( *(_BYTE *)(MinecraftClient::getOptions(*(MinecraftClient **)(v5 + 188)) + 26) )
      LevelRenderer::renderShadows((float *)v5, v5 + 804, (const TileEntity ***)(v5 + 828), *(float *)&a5);
    if ( (*(int (__fastcall **)(Entity *, int))(*(_DWORD *)a2 + 152))(a2, Material::water) )
      glCullFace(0x404u);
    v10 = *(_DWORD *)(*(_DWORD *)(v5 + 188) + 308);
    sub_3AC20C(v15, "terrain-atlas.tga", &v14);
    Textures::bindTexture(v10, (const void **)v15, 0, 1);
    v11 = (char *)v15[0] - 12;
    if ( (int *)v15[0] - 3 != &dword_FAFC38 )
    {
      v12 = (unsigned int *)((char *)v15[0] - 4);
      __dmb(0xFu);
      do
        v13 = __ldrex(v12);
      while ( __strex(v13 - 1, v12) );
      __dmb(0xFu);
      if ( v13 <= 0 )
        operator delete(v11);
    }
    LevelRenderer::renderChunks(v5, 4, *(float *)&a5, v9);
    if ( (*(int (__fastcall **)(Entity *, int))(*(_DWORD *)a2 + 152))(a2, Material::water) )
      glCullFace(0x405u);
    return (LevelRenderer *)LevelRenderer::renderNameTags(v5, *(float *)&a5);
  }
  return result;
}


// ===== DATA _ZTV13LevelRenderer @ 0x42c7c8 =====
// hex: 00000000000000008df51a00a9f71a00215a1900255a1900295a19006d841a00
// ===== DATA _ZTV13LevelRenderer_ptr @ 0x481e38 =====
// hex: c8c74200e8ab420038a44200d0ae420088c14200b0a4420060a5420050bbf500
