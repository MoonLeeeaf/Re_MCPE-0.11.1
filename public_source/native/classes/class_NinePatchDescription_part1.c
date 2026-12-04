// ===== _ZN20NinePatchDescriptionC2Effffffffffff @ 0x1d5d74 =====
// Alternative name is '_ZN20NinePatchDescriptionC1Effffffffffff'
void __fastcall NinePatchDescription::NinePatchDescription(
        NinePatchDescription *this,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11,
        float a12,
        float a13)
{
  *(float *)this = a2;
  *((float *)this + 4) = a3;
  *((float *)this + 8) = a10;
  *((float *)this + 9) = a11;
  *((float *)this + 10) = a12;
  *((float *)this + 2) = a2 + a5;
  *((float *)this + 11) = a13;
  *((_DWORD *)this + 12) = -1;
  *((_DWORD *)this + 13) = -1;
  *((float *)this + 1) = a2 + a4;
  *((float *)this + 3) = a2 + a6;
  *((float *)this + 5) = a3 + a7;
  *((float *)this + 6) = a3 + a8;
  *((float *)this + 7) = a3 + a9;
}


// ===== _ZN20NinePatchDescription23transformUVForImageSizeEii @ 0x1d5de4 =====
NinePatchDescription *__fastcall NinePatchDescription::transformUVForImageSize(
        NinePatchDescription *this,
        int a2,
        int a3)
{
  int v3; // s3
  float v4; // s13
  int v5; // s15
  int v7; // r0
  float v8; // s5
  bool v9; // nf
  float v10; // s7
  float v11; // s6
  float v12; // s8
  float v13; // s10
  float v14; // s9
  float v15; // s11
  float v16; // s12
  NinePatchDescription *result; // r0
  float v18; // s4
  float v19; // s14
  float v20; // s15

  v7 = *((_DWORD *)this + 12);
  v8 = *(float *)this;
  v9 = v7 < 0;
  if ( v7 >= 0 )
    v5 = *((_DWORD *)this + 13);
  v10 = *((float *)this + 1);
  v11 = *((float *)this + 2);
  if ( v7 < 0 )
    v4 = 1.0;
  v12 = *((float *)this + 3);
  if ( v7 >= 0 )
    v3 = v7;
  v13 = *((float *)this + 4);
  v14 = *((float *)this + 5);
  v15 = *((float *)this + 6);
  v16 = *((float *)this + 7);
  result = this;
  *((_DWORD *)this + 12) = a2;
  *((_DWORD *)this + 13) = a3;
  if ( v9 )
    v18 = v4;
  else
    v18 = (float)v3;
  v19 = v18 / (float)a2;
  if ( !v9 )
    v4 = (float)v5;
  v20 = v4 / (float)a3;
  *(float *)this = v8 * v19;
  *((float *)this + 1) = v10 * v19;
  *((float *)this + 2) = v11 * v19;
  *((float *)this + 3) = v12 * v19;
  *((float *)this + 4) = v13 * v20;
  *((float *)this + 5) = v14 * v20;
  *((float *)this + 6) = v15 * v20;
  *((float *)this + 7) = v16 * v20;
  return result;
}


// ===== _ZN20NinePatchDescription19transformUVForImageERK11TextureData @ 0x1d5e94 =====
NinePatchDescription *__fastcall NinePatchDescription::transformUVForImage(NinePatchDescription *a1, int *a2)
{
  return NinePatchDescription::transformUVForImageSize(a1, *a2, a2[1]);
}


// ===== _ZN20NinePatchDescription17createSymmetricalEiiRK12IntRectangleii @ 0x1d5e9c =====
NinePatchDescription *__fastcall NinePatchDescription::createSymmetrical(
        NinePatchDescription *a1,
        int a2,
        int a3,
        int *a4,
        int a5,
        int a6)
{
  NinePatchDescription::NinePatchDescription(
    a1,
    (float)*a4,
    (float)a4[1],
    (float)a5,
    (float)(a4[2] - a5),
    (float)a4[2],
    (float)a6,
    (float)(a4[3] - a6),
    (float)a4[3],
    (float)a5,
    (float)a5,
    (float)a6,
    (float)a6);
  if ( a2 > 0 )
    NinePatchDescription::transformUVForImageSize(a1, a2, a3);
  return a1;
}


