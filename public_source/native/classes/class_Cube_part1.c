// ===== _ZN4CubeC2EP9ModelPartiifffiiif @ 0x29d1b4 =====
// Alternative name is '_ZN4CubeC1EP9ModelPartiifffiiif'
int *__fastcall Cube::Cube(
        int *a1,
        int a2,
        int a3,
        int a4,
        float a5,
        float a6,
        float a7,
        int a8,
        int a9,
        int a10,
        float a11)
{
  float v14; // s12
  float v15; // s11
  float v16; // s13
  float v17; // s10
  float v18; // s15
  float v19; // s14
  int v20; // r0
  int i; // r5
  PolygonQuad *v22; // r0
  int v24; // [sp+20h] [bp-8Ch]
  int v25; // [sp+28h] [bp-84h]
  int v26; // [sp+2Ch] [bp-80h]
  int v27; // [sp+38h] [bp-74h]
  int *v28; // [sp+3Ch] [bp-70h]
  _BYTE v30[88]; // [sp+54h] [bp-58h] BYREF

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[10] = 0;
  a1[11] = 0;
  a1[12] = 0;
  a1[15] = 0;
  a1[16] = 0;
  a1[17] = 0;
  a1[21] = 0;
  a1[22] = 0;
  a1[23] = 0;
  a1[26] = 0;
  a1[27] = 0;
  a1[28] = 0;
  a1[31] = 0;
  a1[32] = 0;
  a1[33] = 0;
  a1[36] = 0;
  a1[37] = 0;
  a1[38] = 0;
  a1[42] = 0;
  a1[43] = 0;
  a1[44] = 0;
  a1[47] = 0;
  a1[48] = 0;
  a1[49] = 0;
  a1[52] = 0;
  a1[53] = 0;
  a1[54] = 0;
  a1[57] = 0;
  a1[58] = 0;
  a1[59] = 0;
  a1[63] = 0;
  a1[64] = 0;
  a1[65] = 0;
  a1[68] = 0;
  a1[69] = 0;
  v14 = (float)(a11 + (float)a9) + a6;
  a1[70] = 0;
  a1[73] = 0;
  a1[74] = 0;
  a1[75] = 0;
  a1[78] = 0;
  a1[79] = 0;
  a1[80] = 0;
  a1[84] = 0;
  a1[85] = 0;
  a1[86] = 0;
  v15 = a6 - a11;
  a1[89] = 0;
  a1[90] = 0;
  a1[91] = 0;
  a1[94] = 0;
  a1[95] = 0;
  a1[96] = 0;
  a1[99] = 0;
  a1[100] = 0;
  a1[101] = 0;
  a1[105] = 0;
  a1[106] = 0;
  a1[107] = 0;
  a1[110] = 0;
  a1[111] = 0;
  a1[112] = 0;
  a1[115] = 0;
  v16 = (float)((float)a10 + a7) + a11;
  a1[116] = 0;
  a1[117] = 0;
  a1[120] = 0;
  a1[121] = 0;
  a1[122] = 0;
  a1[126] = 0;
  a1[127] = 0;
  a1[128] = 0;
  a1[131] = 0;
  a1[132] = 0;
  v17 = a7 - a11;
  a1[133] = 0;
  a1[136] = 0;
  a1[137] = 0;
  a1[138] = 0;
  a1[141] = 0;
  a1[142] = 0;
  a1[143] = 0;
  a1[146] = 0;
  a1[147] = 0;
  a1[148] = 0;
  v18 = a5 - a11;
  a1[151] = 0;
  a1[152] = 0;
  a1[153] = 0;
  a1[156] = 0;
  a1[157] = 0;
  a1[158] = 0;
  a1[161] = 0;
  a1[162] = 0;
  a1[163] = 0;
  v19 = (float)(a11 + a5) + (float)a8;
  v20 = *(unsigned __int8 *)(a2 + 24);
  v28 = a1 + 126;
  a1[166] = (int)&dword_FAFC44;
  if ( !v20 )
  {
    v19 = a5 - a11;
    v18 = (float)(a11 + a5) + (float)a8;
  }
  *((float *)a1 + 127) = v15;
  *((float *)a1 + 128) = v17;
  *((float *)a1 + 132) = v15;
  *((float *)a1 + 133) = v17;
  *((float *)a1 + 137) = v14;
  *((float *)a1 + 138) = v17;
  *((float *)a1 + 142) = v14;
  *((float *)a1 + 143) = v17;
  *((float *)a1 + 147) = v15;
  *((float *)a1 + 148) = v16;
  *((float *)a1 + 152) = v15;
  *((float *)a1 + 153) = v16;
  *((float *)a1 + 157) = v14;
  *((float *)a1 + 158) = v16;
  *((float *)a1 + 126) = v19;
  *((float *)a1 + 131) = v18;
  *((float *)a1 + 136) = v18;
  *((float *)a1 + 141) = v19;
  *((float *)a1 + 146) = v19;
  *((float *)a1 + 151) = v18;
  *((float *)a1 + 156) = v18;
  a1[129] = 0;
  a1[130] = 0;
  a1[134] = 0;
  a1[145] = 0;
  a1[149] = 0;
  a1[135] = 1090519040;
  a1[139] = 1090519040;
  a1[140] = 1090519040;
  a1[144] = 1090519040;
  a1[155] = 1090519040;
  a1[150] = 0;
  a1[154] = 0;
  a1[159] = 1090519040;
  *((float *)a1 + 162) = v14;
  *((float *)a1 + 163) = v16;
  *((float *)a1 + 161) = v19;
  a1[160] = 1090519040;
  a1[164] = 1090519040;
  a1[165] = 0;
  v24 = a3 + a10 + a8;
  v27 = a9 + a4 + a10;
  v26 = (int)*(float *)(a2 + 56);
  v25 = (int)*(float *)(a2 + 60);
  PolygonQuad::PolygonQuad((int)v30, a1 + 151, a1 + 131, a1 + 136, a1 + 156, v24, a4 + a10, v24 + a10, v27, v26, v25);
  memcpy(a1, v30, 0x51u);
  PolygonQuad::PolygonQuad((int)v30, v28, a1 + 146, a1 + 161, a1 + 141, a3, a4 + a10, a3 + a10, v27, v26, v25);
  memcpy(a1 + 21, v30, 0x51u);
  PolygonQuad::PolygonQuad((int)v30, a1 + 151, a1 + 146, v28, a1 + 131, a3 + a10, a4, v24, a4 + a10, v26, v25);
  memcpy(a1 + 42, v30, 0x51u);
  PolygonQuad::PolygonQuad((int)v30, a1 + 136, a1 + 141, a1 + 161, a1 + 156, v24, a4 + a10, a8 + v24, a4, v26, v25);
  memcpy(a1 + 63, v30, 0x51u);
  PolygonQuad::PolygonQuad((int)v30, a1 + 131, v28, a1 + 141, a1 + 136, a3 + a10, a4 + a10, v24, v27, v26, v25);
  memcpy(a1 + 84, v30, 0x51u);
  PolygonQuad::PolygonQuad(
    (int)v30,
    a1 + 146,
    a1 + 151,
    a1 + 156,
    a1 + 161,
    v24 + a10,
    a4 + a10,
    a8 + v24 + a10,
    v27,
    v26,
    v25);
  memcpy(a1 + 105, v30, 0x51u);
  if ( *(_BYTE *)(a2 + 24) )
  {
    for ( i = 0; i != 126; i += 21 )
    {
      v22 = (PolygonQuad *)&a1[i];
      PolygonQuad::mirror(v22);
    }
  }
  return a1;
}


// ===== _ZN4Cube7compileER11TessellatorfRK4AABB @ 0x29d5ec =====
int __fastcall Cube::compile(Cube *this, Tessellator *a2, float a3, const AABB *a4)
{
  Cube *v4; // r7
  Cube *v8; // r4
  PolygonQuad *v9; // r0
  int result; // r0

  v4 = (Cube *)((char *)this + 504);
  v8 = this;
  do
  {
    v9 = v8;
    v8 = (Cube *)((char *)v8 + 84);
    result = PolygonQuad::compile(v9, a2, a3, a4);
  }
  while ( v4 != v8 );
  return result;
}


// ===== _ZN4Cube5setIdERKSs @ 0x29d614 =====
int __fastcall Cube::setId(int a1, int a2)
{
  sub_3AB964(a1 + 664, a2);
  return a1;
}


