// ===== _ZN15TerrainParticle4initERK4Vec3S2_i @ 0x1c3dbc =====
int __fastcall TerrainParticle::init(int a1, int a2, float *a3, int a4)
{
  float v4; // s14
  float v5; // s11
  float v6; // s12
  float v7; // s15
  int v10; // r0
  int v11; // r3
  float v12; // s14
  int *v13; // r0
  unsigned int v14; // r1
  int v15; // r6
  int v16; // r2
  int v17; // r5
  bool v18; // r1
  int v19; // r5
  _DWORD *v20; // r0
  int v21; // r12
  float v22; // s15
  int v23; // r1
  int v24; // r2
  int v25; // r3
  _DWORD *v26; // r6
  int result; // r0
  int v28; // r1
  int v29; // r2
  int v30; // r3
  unsigned int v31; // r0
  int v32; // s14
  int v33; // s11
  int v34; // r3
  _DWORD v35[4]; // [sp+Ch] [bp-10h] BYREF

  v4 = *(float *)(a1 + 76);
  v5 = a3[2];
  v6 = *(float *)(a1 + 72) + (float)(*a3 * 0.2);
  v7 = *(float *)(a1 + 80);
  v10 = (unsigned __int8)a4;
  v11 = a4 >> 8;
  v12 = v4 + (float)(a3[1] * 0.2);
  *(float *)(a1 + 72) = v6;
  *(float *)(a1 + 76) = v12;
  *(float *)(a1 + 80) = v7 + (float)(v5 * 0.2);
  v13 = (int *)Tile::tiles[v10];
  *(_DWORD *)(a1 + 420) = v13;
  if ( !v13 )
  {
    v13 = (int *)Tile::unbreakable;
    *(_DWORD *)(a1 + 420) = Tile::unbreakable;
  }
  v14 = v13[21] - 2;
  v15 = v13[19];
  *(_DWORD *)(a1 + 380) = v13[26];
  if ( v14 > 0x1E )
    goto LABEL_10;
  v16 = 1 << v14;
  v17 = (1 << v14) & 0x40100100;
  v18 = 0;
  if ( v17 )
    goto LABEL_5;
  if ( (v16 & 0x21) != 0 )
    v18 = 1;
  else
LABEL_10:
    v18 = v15 != 2;
LABEL_5:
  v19 = *v13;
  *(_BYTE *)(a1 + 408) = v18;
  v20 = (_DWORD *)(*(int (__fastcall **)(int *, _DWORD, _DWORD))(v19 + 32))(v13, 0, (unsigned __int8)v11);
  v21 = *(_DWORD *)(a1 + 420);
  v22 = *(float *)(a1 + 376) * 0.5;
  v23 = v20[1];
  v24 = v20[2];
  v25 = v20[3];
  v26 = v20 + 4;
  *(_DWORD *)(a1 + 424) = *v20;
  *(_DWORD *)(a1 + 428) = v23;
  *(_DWORD *)(a1 + 432) = v24;
  *(_DWORD *)(a1 + 436) = v25;
  result = v20[4];
  v28 = v26[1];
  v29 = v26[2];
  v30 = v26[3];
  *(_DWORD *)(a1 + 440) = *v26;
  *(_DWORD *)(a1 + 444) = v28;
  *(_DWORD *)(a1 + 448) = v29;
  *(_DWORD *)(a1 + 452) = v30;
  *(float *)(a1 + 376) = v22;
  if ( v21 != Tile::grass )
  {
    TilePos::TilePos(v35, a2);
    v31 = (*(int (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(a1 + 420) + 180))(
            *(_DWORD *)(a1 + 420),
            *(_DWORD *)(a1 + 48),
            v35[0],
            v35[1],
            v35[2]);
    v32 = (unsigned __int8)v31;
    v33 = BYTE2(v31);
    v34 = BYTE1(v31);
    result = HIBYTE(v31);
    *(float *)(a1 + 384) = (float)v33 * 0.0039216;
    *(float *)(a1 + 388) = (float)v34 * 0.0039216;
    *(float *)(a1 + 392) = (float)v32 * 0.0039216;
    *(float *)(a1 + 396) = (float)result * 0.0039216;
  }
  return result;
}


// ===== _ZN15TerrainParticleD2Ev @ 0x1c5b24 =====
// Alternative name is '_ZN15TerrainParticleD1Ev'
void __fastcall TerrainParticle::~TerrainParticle(TerrainParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN15TerrainParticleD0Ev @ 0x1c5b44 =====
void __fastcall TerrainParticle::~TerrainParticle(TerrainParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN15TerrainParticle6renderER11Tessellatorffffff @ 0x1c5db0 =====
int __fastcall TerrainParticle::render(
        TerrainParticle *this,
        Tessellator *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v8; // s19
  float v13; // s18
  float v14; // s16
  float v15; // s17
  float v16; // s20
  float v17; // s29
  float v18; // s23
  float v19; // s21
  float v20; // s28
  float v21; // s25
  float v22; // s22
  float v23; // s12
  float v24; // s14
  float v25; // s10
  float v26; // s27
  float v27; // s30
  float v28; // s20
  float v29; // s24
  float v30; // r2
  float v31; // s25
  float v32; // s23
  float v33; // s22
  float v35[4]; // [sp+8h] [bp-20h] BYREF
  float v36; // [sp+18h] [bp-10h] BYREF
  float v37; // [sp+1Ch] [bp-Ch]
  float v38; // [sp+20h] [bp-8h]
  float v39; // [sp+24h] [bp-4h]

  v8 = *((float *)this + 106) + (float)(*((float *)this + 91) * 0.0078125);
  v13 = *((float *)this + 107) + (float)(*((float *)this + 92) * 0.015625);
  v14 = v8 + 0.0078047;
  v15 = v13 + 0.015609;
  v16 = *((float *)this + 94) * 0.1;
  if ( (float)(v8 + 0.0078047) > 1.0 )
    v14 = 1.0;
  if ( (float)(v13 + 0.015609) > 1.0 )
    v15 = 1.0;
  Entity::getInterpolatedPosition2((Entity *)&v36, *(float *)&this);
  v17 = a4 * v16;
  v18 = v36 - Particle::off;
  v19 = a7 * v16;
  v20 = a6 * v16;
  v21 = v37 - flt_FA5BBC;
  v22 = v38 - flt_FA5BC0;
  (*(void (__fastcall **)(float *, TerrainParticle *, _DWORD))(*(_DWORD *)this + 416))(v35, this, LODWORD(a3));
  v23 = *((float *)this + 98);
  v24 = *((float *)this + 99);
  v25 = v35[1] * *((float *)this + 97);
  v36 = v35[0] * *((float *)this + 96);
  v37 = v25;
  v38 = v35[2] * v23;
  v26 = v18 - v17;
  v39 = v35[3] * v24;
  Tessellator::color(a2, (const Color *)&v36);
  v27 = a5 * v16;
  v28 = a8 * v16;
  v29 = v21 - v27;
  v30 = v21 - v27;
  v31 = v27 + v21;
  Tessellator::vertexUV(a2, (float)(v18 - v17) - v19, v30, (float)(v22 - v20) - v28, v8, v15);
  v32 = v17 + v18;
  Tessellator::vertexUV(a2, v26 + v19, v31, (float)(v22 - v20) + v28, v8, v13);
  v33 = v20 + v22;
  Tessellator::vertexUV(a2, v32 + v19, v31, v33 + v28, v14, v13);
  return Tessellator::vertexUV(a2, v32 - v19, v29, v33 - v28, v14, v15);
}


// ===== DATA _ZTV15TerrainParticle @ 0x42fec0 =====
// hex: 0000000000000000255b1c00455b1c00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV15TerrainParticle_ptr @ 0x4822a0 =====
// hex: c0fe420090b24200a05bfa00400c4300e00843003007430080054300d0034300
