// ===== _ZN11PolygonQuadC2EP8VertexPTS1_S1_S1_ @ 0x1eda24 =====
// Alternative name is '_ZN11PolygonQuadC1EP8VertexPTS1_S1_S1_'
int __fastcall PolygonQuad::PolygonQuad(int a1, int *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int v16; // r1
  int v17; // r2
  int v18; // r3
  int v19; // r1
  int v20; // r2
  int v21; // r3

  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  v9 = *a2;
  v10 = a2[1];
  v11 = a2[2];
  v12 = a2[3];
  *(_BYTE *)(a1 + 80) = 0;
  *(_DWORD *)a1 = v9;
  *(_DWORD *)(a1 + 4) = v10;
  *(_DWORD *)(a1 + 8) = v11;
  *(_DWORD *)(a1 + 12) = v12;
  *(_DWORD *)(a1 + 16) = a2[4];
  v13 = a3[1];
  v14 = a3[2];
  v15 = a3[3];
  *(_DWORD *)(a1 + 20) = *a3;
  *(_DWORD *)(a1 + 24) = v13;
  *(_DWORD *)(a1 + 28) = v14;
  *(_DWORD *)(a1 + 32) = v15;
  *(_DWORD *)(a1 + 36) = a3[4];
  v16 = a4[1];
  v17 = a4[2];
  v18 = a4[3];
  *(_DWORD *)(a1 + 40) = *a4;
  *(_DWORD *)(a1 + 44) = v16;
  *(_DWORD *)(a1 + 48) = v17;
  *(_DWORD *)(a1 + 52) = v18;
  *(_DWORD *)(a1 + 56) = a4[4];
  v19 = a5[1];
  v20 = a5[2];
  v21 = a5[3];
  *(_DWORD *)(a1 + 60) = *a5;
  *(_DWORD *)(a1 + 64) = v19;
  *(_DWORD *)(a1 + 68) = v20;
  *(_DWORD *)(a1 + 72) = v21;
  *(_DWORD *)(a1 + 76) = a5[4];
  return a1;
}


// ===== _ZN11PolygonQuadC2EP8VertexPTS1_S1_S1_iiiiii @ 0x1eda98 =====
// Alternative name is '_ZN11PolygonQuadC1EP8VertexPTS1_S1_S1_iiiiii'
int __fastcall PolygonQuad::PolygonQuad(
        int result,
        _DWORD *a2,
        int *a3,
        int *a4,
        int *a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  int v11; // r6
  int v12; // r5
  float v13; // s14
  float v14; // s12
  float v15; // s13
  int v16; // r6
  int v17; // r5
  int v18; // r2
  float v19; // s15
  int v20; // r5
  int v21; // r2
  int v22; // r3
  int v23; // r5
  int v24; // r2
  int v25; // r3

  *(_DWORD *)result = 0;
  *(_DWORD *)(result + 4) = 0;
  *(_DWORD *)(result + 8) = 0;
  *(_DWORD *)(result + 20) = 0;
  *(_DWORD *)(result + 24) = 0;
  *(_DWORD *)(result + 28) = 0;
  *(_DWORD *)(result + 40) = 0;
  *(_DWORD *)(result + 44) = 0;
  *(_DWORD *)(result + 48) = 0;
  *(_DWORD *)(result + 60) = 0;
  *(_DWORD *)(result + 64) = 0;
  *(_DWORD *)(result + 68) = 0;
  *(_BYTE *)(result + 80) = 0;
  v11 = a2[1];
  v12 = a2[2];
  *(_DWORD *)result = *a2;
  *(_DWORD *)(result + 4) = v11;
  *(_DWORD *)(result + 8) = v12;
  v13 = (float)a8 / (float)a10;
  v14 = (float)a7 / (float)a11;
  *(float *)(result + 12) = v13;
  v15 = (float)a6 / (float)a10;
  *(float *)(result + 16) = v14;
  v16 = *a3;
  v17 = a3[1];
  v18 = a3[2];
  *(_DWORD *)(result + 20) = v16;
  *(_DWORD *)(result + 24) = v17;
  *(float *)(result + 36) = v14;
  *(_DWORD *)(result + 28) = v18;
  v19 = (float)a9 / (float)a11;
  *(float *)(result + 32) = v15;
  v20 = *a4;
  v21 = a4[1];
  v22 = a4[2];
  *(float *)(result + 52) = v15;
  *(_DWORD *)(result + 40) = v20;
  *(_DWORD *)(result + 44) = v21;
  *(_DWORD *)(result + 48) = v22;
  *(float *)(result + 56) = v19;
  v23 = *a5;
  v24 = a5[1];
  v25 = a5[2];
  *(float *)(result + 72) = v13;
  *(_DWORD *)(result + 60) = v23;
  *(float *)(result + 76) = v19;
  *(_DWORD *)(result + 64) = v24;
  *(_DWORD *)(result + 68) = v25;
  return result;
}


// ===== _ZN11PolygonQuadC2EP8VertexPTS1_S1_S1_ffff @ 0x1edb50 =====
// Alternative name is '_ZN11PolygonQuadC1EP8VertexPTS1_S1_S1_ffff'
int __fastcall PolygonQuad::PolygonQuad(
        int result,
        int *a2,
        _DWORD *a3,
        int *a4,
        _DWORD *a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  int v9; // r7
  int v10; // r6
  int v11; // r1
  int v12; // r8
  int v13; // r12
  int v14; // r7
  int v15; // r12
  int v16; // r3
  int v17; // r6
  int v18; // r3

  *(_DWORD *)result = 0;
  *(_DWORD *)(result + 4) = 0;
  *(_DWORD *)(result + 8) = 0;
  *(_DWORD *)(result + 20) = 0;
  *(_DWORD *)(result + 24) = 0;
  *(_DWORD *)(result + 28) = 0;
  *(_DWORD *)(result + 40) = 0;
  *(_DWORD *)(result + 44) = 0;
  *(_DWORD *)(result + 48) = 0;
  *(_DWORD *)(result + 60) = 0;
  *(_DWORD *)(result + 64) = 0;
  *(_DWORD *)(result + 68) = 0;
  v9 = *a2;
  *(_BYTE *)(result + 80) = 0;
  v10 = a2[1];
  v11 = a2[2];
  *(_DWORD *)result = v9;
  *(_DWORD *)(result + 4) = v10;
  *(_DWORD *)(result + 8) = v11;
  *(_DWORD *)(result + 12) = a8;
  *(_DWORD *)(result + 16) = a7;
  v12 = a3[1];
  v13 = a3[2];
  *(_DWORD *)(result + 20) = *a3;
  *(_DWORD *)(result + 24) = v12;
  *(_DWORD *)(result + 28) = v13;
  *(_DWORD *)(result + 32) = a6;
  *(_DWORD *)(result + 36) = a7;
  v14 = a4[1];
  v15 = *a4;
  v16 = a4[2];
  *(_DWORD *)(result + 44) = v14;
  *(_DWORD *)(result + 40) = v15;
  *(_DWORD *)(result + 48) = v16;
  *(_DWORD *)(result + 52) = a6;
  *(_DWORD *)(result + 56) = a9;
  v17 = a5[1];
  v18 = a5[2];
  *(_DWORD *)(result + 60) = *a5;
  *(_DWORD *)(result + 64) = v17;
  *(_DWORD *)(result + 72) = a8;
  *(_DWORD *)(result + 68) = v18;
  *(_DWORD *)(result + 76) = a9;
  return result;
}


// ===== _ZN11PolygonQuad6mirrorEv @ 0x1edbd4 =====
int __fastcall PolygonQuad::mirror(PolygonQuad *this)
{
  int v1; // r1
  int v2; // r2
  int v3; // r3
  int v4; // r5
  _DWORD *v5; // r4
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r7
  char *v11; // [sp+4h] [bp-10h]
  int v12; // [sp+14h] [bp+0h]
  int v13; // [sp+14h] [bp+0h]
  int v14; // [sp+18h] [bp+4h]
  int v15; // [sp+18h] [bp+4h]
  int v16; // [sp+1Ch] [bp+8h]
  int v17; // [sp+1Ch] [bp+8h]
  int v18; // [sp+20h] [bp+Ch]
  int v19; // [sp+20h] [bp+Ch]

  v12 = *(_DWORD *)this;
  v14 = *((_DWORD *)this + 1);
  v16 = *((_DWORD *)this + 2);
  v18 = *((_DWORD *)this + 3);
  v1 = *((_DWORD *)this + 16);
  v2 = *((_DWORD *)this + 17);
  v3 = *((_DWORD *)this + 18);
  v4 = *((_DWORD *)this + 4);
  v11 = (char *)this + 20;
  v5 = (_DWORD *)((char *)this + 40);
  *(_DWORD *)this = *((_DWORD *)this + 15);
  *((_DWORD *)this + 1) = v1;
  *((_DWORD *)this + 2) = v2;
  *((_DWORD *)this + 3) = v3;
  *((_DWORD *)this + 4) = *((_DWORD *)this + 19);
  *((_DWORD *)this + 15) = v12;
  *((_DWORD *)this + 16) = v14;
  *((_DWORD *)this + 17) = v16;
  *((_DWORD *)this + 18) = v18;
  *((_DWORD *)this + 19) = v4;
  v13 = *((_DWORD *)this + 5);
  v15 = *((_DWORD *)this + 6);
  v17 = *((_DWORD *)this + 7);
  v19 = *((_DWORD *)this + 8);
  v6 = *((_DWORD *)this + 11);
  v7 = *((_DWORD *)this + 12);
  v8 = *((_DWORD *)this + 13);
  v9 = *((_DWORD *)this + 9);
  *((_DWORD *)this + 5) = *((_DWORD *)this + 10);
  *((_DWORD *)this + 6) = v6;
  *((_DWORD *)this + 7) = v7;
  *((_DWORD *)this + 8) = v8;
  *((_DWORD *)v11 + 4) = v5[4];
  *v5 = v13;
  v5[1] = v15;
  v5[2] = v17;
  v5[3] = v19;
  v5[4] = v9;
  return v13;
}


// ===== _ZN11PolygonQuad7compileER11TessellatorfRK4AABB @ 0x1edc60 =====
int __fastcall PolygonQuad::compile(PolygonQuad *this, Tessellator *a2, float a3, const AABB *a4)
{
  float v4; // s14
  float v5; // s12
  float v6; // s10
  float v10; // s9
  float v11; // s14
  float v12; // s15
  float v13; // s12
  float v14; // s11
  float v15; // s13
  float v16; // s12
  float v17; // s13
  float v18; // s14
  float v19; // s14
  float *v20; // r4
  int v21; // r5
  float v22; // s14
  float v23; // s15
  float v24; // s13
  float v25; // t1
  int result; // r0
  float v27; // [sp+0h] [bp-18h]
  float v28; // [sp+Ch] [bp-Ch] BYREF
  float v29; // [sp+10h] [bp-8h]
  float v30; // [sp+14h] [bp-4h]

  v4 = *((float *)this + 1);
  v5 = *((float *)this + 2);
  v6 = v4 - *((float *)this + 16);
  v10 = v5 - *((float *)this + 7);
  v11 = v4 - *((float *)this + 6);
  v12 = *(float *)this - *((float *)this + 5);
  v13 = v5 - *((float *)this + 17);
  v14 = (float)(v13 * v11) - (float)(v6 * v10);
  v15 = *(float *)this - *((float *)this + 15);
  v16 = (float)(v15 * v10) - (float)(v13 * v12);
  v17 = (float)(v6 * v12) - (float)(v15 * v11);
  v18 = sqrt((float)((float)((float)(v14 * v14) + (float)(v16 * v16)) + (float)(v17 * v17)));
  if ( v18 < 0.0001 )
  {
    v28 = Vec3::ZERO;
    v29 = flt_F5AE20;
    v30 = flt_F5AE24;
  }
  else
  {
    v19 = 1.0 / v18;
    v28 = v19 * v14;
    v29 = v19 * v16;
    v30 = v19 * v17;
  }
  Tessellator::normal(a2, &v28);
  v20 = (float *)((char *)this + 16);
  v21 = 4;
  do
  {
    v22 = *(v20 - 3);
    v23 = *(v20 - 2);
    v24 = a3 * *(v20 - 4);
    v27 = *(v20 - 1);
    v25 = *v20;
    v20 += 5;
    result = Tessellator::vertexUV(a2, v24, a3 * v22, a3 * v23, v27, v25);
    --v21;
  }
  while ( v21 );
  return result;
}


// ===== _ZN11PolygonQuad10flipNormalEv @ 0x1edd78 =====
int __fastcall PolygonQuad::flipNormal(int this)
{
  *(_BYTE *)(this + 80) = 1;
  return this;
}


