// ===== _ZN4AABBC2Ev @ 0x16a80c =====
// Alternative name is '_ZN4AABBC1Ev'
void __fastcall AABB::AABB(AABB *this)
{
  *((_DWORD *)this + 1) = 0;
  *(_BYTE *)this = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 1065353216;
  *((_DWORD *)this + 5) = 1065353216;
  *((_DWORD *)this + 6) = 1065353216;
}


// ===== _ZN4AABBC2Effffff @ 0x16a82c =====
// Alternative name is '_ZN4AABBC1Effffff'
void __fastcall AABB::AABB(AABB *this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  *((float *)this + 1) = a2;
  *((float *)this + 3) = a4;
  *((float *)this + 2) = a3;
  *((float *)this + 4) = a5;
  *((float *)this + 5) = a6;
  *((float *)this + 6) = a7;
  *(_BYTE *)this = a2 == Vec3::ZERO && a3 == flt_F5AE20 && a4 == flt_F5AE24 && a2 == a5 && a3 == a6 && a4 == a7;
}


// ===== _ZN4AABBC2ERK4Vec3S2_ @ 0x16a8cc =====
// Alternative name is '_ZN4AABBC1ERK4Vec3S2_'
int __fastcall AABB::AABB(int a1, float *a2, float *a3)
{
  float *v6; // r7
  float v7; // r0
  int v8; // r1
  int v9; // r2
  float *v10; // t0
  int v11; // r1
  int v12; // r2
  float v13; // s14
  float v15; // s13

  v6 = (float *)(a1 + 4);
  v7 = *a2;
  v10 = a2 + 1;
  v8 = *((_DWORD *)a2 + 1);
  v9 = *((_DWORD *)v10 + 1);
  *v6 = v7;
  *((_DWORD *)v6 + 1) = v8;
  *((_DWORD *)v6 + 2) = v9;
  v11 = *((_DWORD *)a3 + 1);
  v12 = *((_DWORD *)a3 + 2);
  *(float *)(a1 + 16) = *a3;
  *(_DWORD *)(a1 + 20) = v11;
  *(_DWORD *)(a1 + 24) = v12;
  if ( *a2 == Vec3::ZERO
    && (v13 = a2[1], v13 == flt_F5AE20)
    && (v15 = a2[2], v15 == flt_F5AE24)
    && *a2 == *a3
    && v13 == a3[1] )
  {
    *(_BYTE *)a1 = v15 == a3[2];
    return a1;
  }
  else
  {
    *(_BYTE *)a1 = 0;
    return a1;
  }
}


// ===== _ZN4AABBC2ERK4Vec3f @ 0x16a97c =====
// Alternative name is '_ZN4AABBC1ERK4Vec3f'
int __fastcall AABB::AABB(int a1, float *a2, float a3)
{
  float v3; // s13
  float v5; // s14
  float v7[3]; // [sp+4h] [bp-Ch] BYREF

  v3 = *a2;
  v5 = a3 + a2[2];
  v7[1] = a3 + a2[1];
  v7[2] = v5;
  v7[0] = a3 + v3;
  AABB::AABB(a1, a2, v7);
  return a1;
}


// ===== _ZN4AABB3setERK4Vec3S2_ @ 0x16a9b8 =====
int __fastcall AABB::set(int a1, float *a2, float *a3)
{
  float *v6; // r7
  float v7; // r0
  int v8; // r1
  int v9; // r2
  float *v10; // t0
  int v11; // r1
  int v12; // r2
  float v13; // s14
  float v15; // s13

  v6 = (float *)(a1 + 4);
  v7 = *a2;
  v10 = a2 + 1;
  v8 = *((_DWORD *)a2 + 1);
  v9 = *((_DWORD *)v10 + 1);
  *v6 = v7;
  *((_DWORD *)v6 + 1) = v8;
  *((_DWORD *)v6 + 2) = v9;
  v11 = *((_DWORD *)a3 + 1);
  v12 = *((_DWORD *)a3 + 2);
  *(float *)(a1 + 16) = *a3;
  *(_DWORD *)(a1 + 20) = v11;
  *(_DWORD *)(a1 + 24) = v12;
  if ( *a2 == Vec3::ZERO
    && (v13 = a2[1], v13 == flt_F5AE20)
    && (v15 = a2[2], v15 == flt_F5AE24)
    && *a2 == *a3
    && v13 == a3[1] )
  {
    *(_BYTE *)a1 = v15 == a3[2];
    return a1;
  }
  else
  {
    *(_BYTE *)a1 = 0;
    return a1;
  }
}


// ===== _ZN4AABB6expandERK4Vec3 @ 0x16aa68 =====
float *__fastcall AABB::expand(float *result, float *a2)
{
  float v2; // s8
  float v3; // s11
  float v4; // s9
  float v5; // s15
  float v6; // s13
  float v7; // s10
  float v8; // s12
  float v9; // s14
  float v10; // s11
  float v11; // s13
  float v12; // s15

  v2 = a2[1];
  v3 = a2[2];
  v4 = result[3];
  v5 = *a2;
  v6 = result[1];
  v7 = result[5];
  v8 = result[6];
  v9 = result[4];
  if ( result[2] <= v2 )
    v2 = result[2];
  result[2] = v2;
  if ( v4 <= v3 )
    v3 = v4;
  result[3] = v3;
  if ( v6 <= v5 )
    v5 = v6;
  result[1] = v5;
  v10 = a2[1];
  v11 = a2[2];
  v12 = *a2;
  if ( v7 >= v10 )
    v10 = v7;
  result[5] = v10;
  if ( v8 >= v11 )
    v11 = v8;
  result[6] = v11;
  if ( v9 >= v12 )
    v12 = v9;
  result[4] = v12;
  return result;
}


// ===== _ZN4AABB4moveEfff @ 0x16b10c =====
float *__fastcall AABB::move(float *this, float a2, float a3, float a4)
{
  float v4; // s7
  float v5; // s10
  float v6; // s9
  float v7; // s11
  float v8; // s12

  v4 = *(this + 4);
  v5 = *(this + 2);
  v6 = *(this + 5);
  v7 = *(this + 3);
  v8 = *(this + 6);
  *(this + 1) = *(this + 1) + a2;
  *(this + 4) = v4 + a2;
  *(this + 2) = v5 + a3;
  *(this + 5) = v6 + a3;
  *(this + 3) = v7 + a4;
  *(this + 6) = v8 + a4;
  return this;
}


// ===== _ZN4AABB6shrinkERK4Vec3 @ 0x16b374 =====
int __fastcall AABB::shrink(int a1, float *a2, float *a3)
{
  float v3; // s13
  float v4; // s7
  float v5; // s14
  float v6; // s9
  float v7; // s15
  float v8; // s11
  float v9; // s12
  float v10; // s10
  float v13[3]; // [sp+0h] [bp-18h] BYREF
  float v14[3]; // [sp+Ch] [bp-Ch] BYREF

  v3 = *a3;
  v4 = a2[4];
  v5 = a3[1];
  v6 = a2[5];
  v7 = a3[2];
  v8 = a2[3];
  v9 = a2[6];
  v10 = a2[2];
  v13[0] = *a3 + a2[1];
  v14[0] = v4 - v3;
  v13[1] = v5 + v10;
  v14[1] = v6 - v5;
  v13[2] = v7 + v8;
  v14[2] = v9 - v7;
  AABB::AABB(a1, v13, v14);
  return a1;
}


// ===== _ZN4AABB3setERKS_ @ 0x16b3dc =====
int __fastcall AABB::set(AABB *this, const AABB *a2)
{
  char *v2; // r2
  int *v4; // r5
  int v5; // r0
  int v6; // r1
  int v7; // r2
  float v8; // s15
  int result; // r0
  int v10; // r1
  int v11; // r2
  bool v12; // r2

  v2 = (char *)a2 + 4;
  v4 = (int *)((char *)a2 + 16);
  v5 = *((_DWORD *)a2 + 1);
  v6 = *((_DWORD *)a2 + 2);
  v7 = *((_DWORD *)v2 + 2);
  *((_DWORD *)this + 1) = v5;
  *((_DWORD *)this + 2) = v6;
  *((_DWORD *)this + 3) = v7;
  v8 = *((float *)this + 1);
  result = *v4;
  v10 = v4[1];
  v11 = v4[2];
  *((_DWORD *)this + 4) = *v4;
  *((_DWORD *)this + 5) = v10;
  *((_DWORD *)this + 6) = v11;
  v12 = v8 == 0.0
     && *((float *)this + 2) == 0.0
     && *((float *)this + 3) == 0.0
     && *((float *)this + 4) == 0.0
     && *((float *)this + 5) == 0.0;
  *(_BYTE *)this = v12;
  return result;
}


// ===== _ZN4AABB3setEffffff @ 0x16b450 =====
int __fastcall AABB::set(int this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  bool v7; // r3

  *(float *)(this + 4) = a2;
  *(float *)(this + 24) = a7;
  *(float *)(this + 8) = a3;
  *(float *)(this + 12) = a4;
  *(float *)(this + 16) = a5;
  *(float *)(this + 20) = a6;
  v7 = a2 == 0.0 && a3 == 0.0 && a4 == 0.0 && a5 == 0.0 && a6 == 0.0;
  *(_BYTE *)this = v7;
  return this;
}


// ===== _ZN4AABB8centerAtERK4Vec3 @ 0x16bb18 =====
float *__fastcall AABB::centerAt(float *a1, float *a2)
{
  float v4; // s12
  float v6; // s14
  float v7; // s13
  float v8; // s15
  float v9; // s11
  float v10; // s12
  float v11; // s15
  float v12; // [sp+4h] [bp-10h] BYREF
  float v13; // [sp+8h] [bp-Ch]
  float v14; // [sp+Ch] [bp-8h]

  AABB::getBounds(&v12, a1);
  v4 = a2[2];
  v6 = v12 * 0.5;
  v7 = v13 * 0.5;
  v8 = v14 * 0.5;
  v9 = a2[1] - (float)(v13 * 0.5);
  a1[1] = *a2 - (float)(v12 * 0.5);
  a1[2] = v9;
  a1[3] = v4 - v8;
  v10 = *a2;
  v11 = v8 + a2[2];
  a1[5] = v7 + a2[1];
  a1[6] = v11;
  a1[4] = v6 + v10;
  return a1;
}


// ===== DATA _ZN4AABB5EMPTYE_ptr @ 0x4817fc =====
// hex: dcaaf500d427fa00188a420000d9f9004cd3f900a88c4200fccaf9002cccf900
// ===== DATA _ZN4AABB3MINE_ptr @ 0x481b7c =====
// hex: c0aaf50005ca150088aaf50019e6150084aaf50080aaf5007caaf50061ca1800
// ===== DATA _ZN4AABB3MINE @ 0xf5aac0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4AABB5EMPTYE @ 0xf5aadc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
