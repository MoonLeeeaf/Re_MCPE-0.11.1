// ===== _ZN12SimplexNoiseC2ER6Random @ 0x2a00c0 =====
// Alternative name is '_ZN12SimplexNoiseC1ER6Random'
void __fastcall SimplexNoise::SimplexNoise(SimplexNoise *this, Random *a2)
{
  unsigned int v4; // r5
  float v5; // s15
  float v6; // s15
  float v7; // s16
  char *v8; // r3
  SimplexNoise *v9; // r4
  int v10; // r8
  unsigned int v11; // r1
  int v12; // r0
  char *v13; // r3

  v4 = 0;
  v5 = (double)Random::genrand_int32(a2) * 2.32830644e-10;
  *((float *)this + 1) = v5 * 256.0;
  v6 = (double)Random::genrand_int32(a2) * 2.32830644e-10;
  *((float *)this + 2) = v6 * 256.0;
  v7 = (double)Random::genrand_int32(a2) * 2.32830644e-10;
  *((float *)this + 3) = v7 * 256.0;
  v8 = (char *)this + 12;
  do
  {
    *((_DWORD *)v8 + 1) = v4;
    v8 += 4;
    ++v4;
  }
  while ( v4 != 256 );
  v9 = this;
  do
  {
    v10 = 256 - v4;
    v11 = Random::genrand_int32(a2) % v4;
    v12 = *((_DWORD *)v9 + 4);
    --v4;
    v9 = (SimplexNoise *)((char *)v9 + 4);
    v13 = (char *)this + 4 * v11 + 4 * v10;
    *((_DWORD *)v9 + 3) = *((_DWORD *)v13 + 4);
    *((_DWORD *)v13 + 4) = v12;
    *((_DWORD *)v9 + 259) = *((_DWORD *)v9 + 3);
  }
  while ( v4 );
}


// ===== _ZN12SimplexNoise8getValueEff @ 0x2a0190 =====
float __fastcall SimplexNoise::getValue(SimplexNoise *this, float a2, float a3)
{
  int v3; // r6
  float v4; // s8
  float v5; // s11
  float v7; // s12
  bool v8; // cc
  int v9; // r5
  float v10; // s12
  bool v11; // fzf
  bool v12; // fnf
  float v13; // s12
  int v14; // r2
  float v15; // s13
  int v16; // r1
  int v17; // r8
  float v18; // s14
  int v19; // r3
  float v20; // s15
  float v21; // s14
  float v22; // s10
  int v23; // r6
  float v24; // s12
  int v25; // r2
  float v26; // s9
  float v27; // s11
  float v28; // s13
  float v29; // s7
  float v30; // s9
  float v31; // s13
  float v32; // s10
  float v33; // s11
  float v34; // s15
  float v35; // s14
  float v36; // s15
  float v37; // s10

  v4 = 0.0;
  v5 = a2;
  v7 = (float)((float)(SimplexNoise::SQRT_3 * 0.5) - 0.5) * (float)(a2 + a3);
  v8 = (float)(v7 + a2) <= 0.0;
  v9 = (int)(float)(v7 + a2);
  v10 = v7 + a3;
  v11 = v10 == 0.0;
  v12 = v10 < 0.0;
  LODWORD(v13) = (int)v10;
  if ( v8 )
    --v9;
  v14 = (unsigned __int8)v9;
  if ( v12 || v11 )
    a2 = v13;
  else
    v3 = LODWORD(v13);
  v15 = (float)(3.0 - SimplexNoise::SQRT_3) * 0.16667;
  if ( v12 || v11 )
    v3 = LODWORD(a2) - 1;
  v16 = (unsigned __int8)v3;
  v17 = *((_DWORD *)this + *((_DWORD *)this + (unsigned __int8)v3 + 4) + (unsigned __int8)v9 + 4);
  v18 = (float)(v9 + v3) * v15;
  v19 = *((_DWORD *)this + *((_DWORD *)this + (unsigned __int8)v3 + 5) + (unsigned __int8)v9 + 5) % 12;
  v20 = a3 - (float)((float)v3 - v18);
  v21 = v5 - (float)((float)v9 - v18);
  v22 = 1.0;
  if ( v21 <= v20 )
  {
    v23 = 1;
    v9 = 0;
  }
  else
  {
    v23 = 0;
  }
  if ( v21 > v20 )
    v9 = 1;
  v24 = 0.5 - (float)((float)(v20 * v20) + (float)(v21 * v21));
  v25 = *((_DWORD *)this + v14 + *((_DWORD *)this + v16 + v23 + 4) + v9 + 4);
  v26 = v21 + v15;
  v27 = (float)(v15 + v15) + -1.0;
  v28 = v20 + v15;
  if ( v21 > v20 )
    v29 = 0.0;
  else
    v29 = 1.0;
  if ( v21 <= v20 )
    v22 = 0.0;
  v30 = v26 - v22;
  v31 = v28 - v29;
  v32 = v21 + v27;
  v33 = v20 + v27;
  if ( v24 >= 0.0 )
    v4 = (float)((float)(v24 * v24) * (float)(v24 * v24))
       * (float)((float)(v21 * (float)SimplexNoise::grad3[3 * (v17 % 12)])
               + (float)(v20 * (float)SimplexNoise::grad3[3 * (v17 % 12) + 1]));
  v34 = 0.5 - (float)((float)(v30 * v30) + (float)(v31 * v31));
  if ( v34 < 0.0 )
    v35 = 0.0;
  else
    v35 = (float)((float)(v34 * v34) * (float)(v34 * v34))
        * (float)((float)(v30 * (float)SimplexNoise::grad3[3 * (v25 % 12)])
                + (float)(v31 * (float)SimplexNoise::grad3[3 * (v25 % 12) + 1]));
  v36 = 0.5 - (float)((float)(v33 * v33) + (float)(v32 * v32));
  if ( v36 < 0.0 )
    v37 = 0.0;
  else
    v37 = (float)((float)(v36 * v36) * (float)(v36 * v36))
        * (float)((float)(v32 * (float)SimplexNoise::grad3[3 * v19])
                + (float)(v33 * (float)SimplexNoise::grad3[3 * v19 + 1]));
  return (float)((float)(v35 + v4) + v37) * 70.0;
}


// ===== _ZN12SimplexNoise8getValueEfff @ 0x2a0494 =====
float __fastcall SimplexNoise::getValue(SimplexNoise *this, float a2, float a3, float a4)
{
  float v7; // s14
  bool v8; // cc
  int v9; // r2
  float v10; // s13
  float v11; // s14
  int v12; // r3
  int v13; // r1
  float v14; // s13
  float v15; // s12
  float v16; // s14
  float v17; // s13
  float v18; // s7
  int v19; // r5
  int v20; // r6
  float v21; // s9
  int v22; // r9
  int v23; // r8
  int v24; // r7
  int v25; // r12
  float v26; // s0
  float v27; // s3
  float v28; // s6
  float v29; // s11
  int v30; // r11
  int v31; // r5
  int v32; // r9
  int v33; // r1
  int v34; // r10
  int v35; // r7
  int v36; // r8
  int v37; // r2
  int v38; // r6
  int v39; // r0
  float v40; // s15
  float v41; // s4
  float v42; // s5
  float v43; // s6
  float v44; // s7
  float v45; // s2
  float v46; // s3
  float v47; // s8
  float v48; // s9
  float v49; // s10
  float v50; // s12
  float v51; // s15
  float v52; // s11
  float v53; // s15
  float v54; // s13
  float v55; // s15
  float v56; // s14

  v7 = (float)((float)(a3 + a4) + a2) * 0.33333;
  v8 = (float)(v7 + a2) <= 0.0;
  v9 = (int)(float)(v7 + a2);
  v10 = v7 + a3;
  v11 = v7 + a4;
  if ( v8 )
    --v9;
  v12 = (int)v10;
  v13 = (int)v11;
  if ( v10 <= 0.0 )
    --v12;
  if ( v11 <= 0.0 )
    --v13;
  v14 = (float)(v9 + v12 + v13) * 0.16667;
  v15 = a2 - (float)((float)v9 - v14);
  v16 = a3 - (float)((float)v12 - v14);
  v17 = a4 - (float)((float)v13 - v14);
  if ( v15 < v16 )
  {
    if ( v16 >= v17 )
    {
      if ( v15 >= v17 )
      {
        v18 = 1.0;
        v19 = 0;
        v20 = 1;
        v21 = 0.0;
        v22 = 0;
        v25 = 0;
        v24 = 1;
        v23 = 1;
        v26 = 0.0;
        v29 = 0.0;
        v28 = 1.0;
      }
      else
      {
        v21 = 1.0;
        v19 = 1;
        v24 = 0;
        v28 = 0.0;
        v20 = 1;
        v23 = 1;
        v22 = 0;
        v25 = 0;
        v26 = 0.0;
        v29 = 0.0;
        v18 = 1.0;
      }
      v27 = 1.0;
    }
    else
    {
      v21 = 1.0;
      v28 = 0.0;
      v19 = 1;
      v24 = 0;
      v20 = 1;
      v22 = 1;
      v23 = 0;
      v25 = 0;
      v27 = 0.0;
      v29 = 0.0;
      v18 = 1.0;
      v26 = 1.0;
    }
  }
  else if ( v16 < v17 )
  {
    v19 = 1;
    v20 = 0;
    v24 = 1;
    v21 = 1.0;
    v18 = 0.0;
    if ( v15 < v17 )
    {
      v22 = 1;
      v23 = 0;
      v25 = 0;
      v27 = 0.0;
      v29 = 0.0;
      v28 = 1.0;
      v26 = 1.0;
    }
    else
    {
      v25 = 1;
      v22 = 0;
      v23 = 0;
      v26 = 0.0;
      v27 = 0.0;
      v28 = 1.0;
      v29 = 1.0;
    }
  }
  else
  {
    v18 = 1.0;
    v19 = 0;
    v20 = 1;
    v21 = 0.0;
    v22 = 0;
    v23 = 0;
    v24 = 1;
    v25 = 1;
    v26 = 0.0;
    v27 = 0.0;
    v28 = 1.0;
    v29 = 1.0;
  }
  v30 = v19 + (unsigned __int8)v13;
  v31 = *((_DWORD *)this + v22 + (unsigned __int8)v13 + 4);
  v32 = *((_DWORD *)this + (unsigned __int8)v13 + 4);
  v33 = *((_DWORD *)this
        + *((_DWORD *)this + (unsigned __int8)v12 + *((_DWORD *)this + (unsigned __int8)v13 + 5) + 5)
        + (unsigned __int8)v9
        + 5);
  v34 = *((_DWORD *)this + v23 + v31 + (unsigned __int8)v12 + 4);
  v35 = v24 + *((_DWORD *)this + v20 + (unsigned __int8)v12 + *((_DWORD *)this + v30 + 4) + 4) + (unsigned __int8)v9 + 4;
  v36 = (unsigned __int8)v9 + *((_DWORD *)this + (unsigned __int8)v12 + v32 + 4) + 4;
  v37 = *((_DWORD *)this + v25 + v34 + (unsigned __int8)v9 + 4);
  v38 = *((_DWORD *)this + v35);
  v39 = *((_DWORD *)this + v36);
  v40 = (float)((float)(0.6 - (float)(v17 * v17)) - (float)(v15 * v15)) - (float)(v16 * v16);
  v41 = (float)(v15 + 0.33333) - v28;
  v42 = (float)(v16 + 0.33333) - v18;
  v43 = v15 - 0.5;
  v44 = v16 - 0.5;
  v45 = (float)(v15 + 0.16667) - v29;
  v46 = (float)(v16 + 0.16667) - v27;
  v47 = (float)(v17 + 0.16667) - v26;
  v48 = (float)(v17 + 0.33333) - v21;
  v49 = v17 - 0.5;
  if ( v40 < 0.0 )
    v50 = 0.0;
  else
    v50 = (float)((float)(v40 * v40) * (float)(v40 * v40))
        * (float)((float)((float)(v15 * (float)SimplexNoise::grad3[3 * (v39 % 12)])
                        + (float)(v16 * (float)SimplexNoise::grad3[3 * (v39 % 12) + 1]))
                + (float)(v17 * (float)SimplexNoise::grad3[3 * (v39 % 12) + 2]));
  v51 = (float)((float)(0.6 - (float)(v47 * v47)) - (float)(v46 * v46)) - (float)(v45 * v45);
  if ( v51 < 0.0 )
    v52 = 0.0;
  else
    v52 = (float)((float)(v51 * v51) * (float)(v51 * v51))
        * (float)((float)((float)(v45 * (float)SimplexNoise::grad3[3 * (v37 % 12)])
                        + (float)(v46 * (float)SimplexNoise::grad3[3 * (v37 % 12) + 1]))
                + (float)(v47 * (float)SimplexNoise::grad3[3 * (v37 % 12) + 2]));
  v53 = (float)((float)(0.6 - (float)(v48 * v48)) - (float)(v42 * v42)) - (float)(v41 * v41);
  if ( v53 < 0.0 )
    v54 = 0.0;
  else
    v54 = (float)((float)(v53 * v53) * (float)(v53 * v53))
        * (float)((float)((float)(v41 * (float)SimplexNoise::grad3[3 * (v38 % 12)])
                        + (float)(v42 * (float)SimplexNoise::grad3[3 * (v38 % 12) + 1]))
                + (float)(v48 * (float)SimplexNoise::grad3[3 * (v38 % 12) + 2]));
  v55 = (float)((float)(0.6 - (float)(v49 * v49)) - (float)(v43 * v43)) - (float)(v44 * v44);
  if ( v55 < 0.0 )
    v56 = 0.0;
  else
    v56 = (float)((float)(v55 * v55) * (float)(v55 * v55))
        * (float)((float)((float)(v43 * (float)SimplexNoise::grad3[3 * (v33 % 12)])
                        + (float)(v44 * (float)SimplexNoise::grad3[3 * (v33 % 12) + 1]))
                + (float)(v49 * (float)SimplexNoise::grad3[3 * (v33 % 12) + 2]));
  return (float)((float)((float)(v52 + v50) + v54) + v56) * 32.0;
}


// ===== _ZN12SimplexNoise3addEPfffiifff @ 0x2a09cc =====
int __fastcall SimplexNoise::add(int this, float *a2, float a3, float a4, int a5, int a6, float a7, float a8, float a9)
{
  float v11; // s8
  int v12; // r3
  int v13; // r8
  float *v14; // r5
  int v15; // r4
  float v16; // s14
  float v17; // s15
  int v18; // r1
  float v19; // s13
  float v20; // s15
  float v21; // s10
  float v22; // s12
  float v23; // s15
  float v24; // s14
  float v25; // s15
  int v26; // r12
  int v27; // r1
  int v28; // r2
  int v29; // r4
  float v30; // s14
  float v31; // s15
  float v32; // s14
  float v33; // s11
  int v34; // r12
  int v35; // r9
  int v36; // r12
  int v37; // r1
  float v38; // s12
  float v39; // s10
  float v40; // s9
  float v41; // s13
  float v42; // s10
  float v43; // s9
  float v44; // s12
  int v45; // [sp+4h] [bp-Ch]
  int v46; // [sp+8h] [bp-8h]

  if ( a6 )
  {
    v45 = 0;
    v46 = 0;
    do
    {
      v11 = *(float *)(this + 8) + (float)((float)((float)v45 + a4) * a8);
      if ( a5 )
      {
        v12 = 0;
        v13 = v46;
        v14 = &a2[v46];
        do
        {
          v22 = *(float *)(this + 4) + (float)((float)((float)v12 + a3) * a7);
          v23 = (float)(v22 + v11) * SimplexNoise::F2;
          v24 = v23 + v22;
          v25 = v23 + v11;
          v26 = (int)v24;
          v27 = (int)v25;
          if ( v24 <= 0.0 )
            --v26;
          if ( v25 <= 0.0 )
            --v27;
          v28 = (unsigned __int8)v26;
          v29 = *(_DWORD *)(this + 4 * (*(_DWORD *)(this + 4 * ((unsigned __int8)v27 + 4)) + (unsigned __int8)v26 + 4));
          v30 = (float)(v26 + v27) * SimplexNoise::G2;
          v31 = v11 - (float)((float)v27 - v30);
          v32 = v22 - (float)((float)v26 - v30);
          v33 = 0.5 - (float)((float)(v31 * v31) + (float)(v32 * v32));
          if ( v32 <= v31 )
          {
            v34 = 1;
            v13 = 0;
          }
          else
          {
            v34 = 0;
          }
          if ( v32 > v31 )
            v13 = 1;
          v35 = *(_DWORD *)(this + 4 * (v34 + (unsigned __int8)v27 + 4));
          v36 = v28 + *(_DWORD *)(this + 4 * ((unsigned __int8)v27 + 5)) + 5;
          v37 = *(_DWORD *)(this + 4 * (v28 + v35 + v13 + 4));
          v38 = (float)(SimplexNoise::G2 + SimplexNoise::G2) + -1.0;
          if ( v32 > v31 )
            v39 = 1.0;
          else
            v39 = 0.0;
          if ( v32 > v31 )
            v40 = 0.0;
          else
            v40 = 1.0;
          v41 = (float)(v32 + SimplexNoise::G2) - v39;
          v42 = v32 + v38;
          v43 = (float)(v31 + SimplexNoise::G2) - v40;
          v44 = v31 + v38;
          if ( v33 >= 0.0 )
          {
            v15 = 3 * (v29 % 12);
            v13 = SimplexNoise::grad3[v15];
            v16 = (float)((float)(v33 * v33) * (float)(v33 * v33))
                * (float)((float)(v32 * (float)v13) + (float)(v31 * (float)SimplexNoise::grad3[v15 + 1]));
          }
          else
          {
            v16 = 0.0;
          }
          v17 = 0.5 - (float)((float)(v41 * v41) + (float)(v43 * v43));
          if ( v17 < 0.0 )
          {
            v19 = 0.0;
          }
          else
          {
            v18 = 3 * (v37 % 12);
            v13 = SimplexNoise::grad3[v18];
            v19 = (float)((float)(v17 * v17) * (float)(v17 * v17))
                * (float)((float)(v41 * (float)v13) + (float)(v43 * (float)SimplexNoise::grad3[v18 + 1]));
          }
          v20 = 0.5 - (float)((float)(v44 * v44) + (float)(v42 * v42));
          if ( v20 < 0.0 )
            v21 = 0.0;
          else
            v21 = (float)((float)(v20 * v20) * (float)(v20 * v20))
                * (float)((float)(v42 * (float)SimplexNoise::grad3[3 * (*(_DWORD *)(this + 4 * v36) % 12)])
                        + (float)(v44 * (float)SimplexNoise::grad3[3 * (*(_DWORD *)(this + 4 * v36) % 12) + 1]));
          ++v12;
          *v14 = *v14 + (float)((float)((float)(v19 + v16) + v21) * (float)(a9 * 70.0));
          ++v14;
        }
        while ( v12 != a5 );
        v46 += a5;
      }
      ++v45;
    }
    while ( v45 != a6 );
  }
  return this;
}


// ===== _ZN12SimplexNoise3addEPffffiiiffff @ 0x2a0cfc =====
int __fastcall SimplexNoise::add(
        SimplexNoise *this,
        float *a2,
        float a3,
        float a4,
        float a5,
        int a6,
        int a7,
        int a8,
        float a9,
        float a10,
        float a11,
        float a12)
{
  int result; // r0
  float v16; // s1
  int v17; // r9
  float v18; // s2
  float *v19; // r8
  int v20; // r5
  int v21; // r12
  int v22; // r2
  int v23; // r0
  int v24; // r3
  float v25; // s12
  float v26; // s26
  float v27; // s25
  float v28; // s24
  float v29; // s28
  float v30; // s27
  float v31; // s6
  float v32; // s23
  float v33; // s4
  float v34; // s5
  int v35; // r0
  float v36; // s13
  float v37; // s15
  int v38; // r1
  float v39; // s10
  float v40; // s15
  int v41; // r2
  float v42; // s11
  float v43; // s15
  int v44; // r3
  float v45; // s14
  float v46; // s12
  float v47; // s15
  bool v48; // cc
  int v49; // r3
  float v50; // s14
  float v51; // s15
  int v52; // r2
  int v53; // r1
  float v54; // s14
  float v55; // s15
  float v56; // s13
  float v57; // s14
  float v58; // s5
  int v59; // r5
  int v60; // r0
  float v61; // s6
  int v62; // r6
  int v63; // r4
  int v64; // r12
  float v65; // s23
  float v66; // s29
  float v67; // s4
  float v68; // s10
  int v69; // [sp+4h] [bp-1Ch]
  int v70; // [sp+Ch] [bp-14h]
  int i; // [sp+10h] [bp-10h]
  int v72; // [sp+14h] [bp-Ch]
  int v74; // [sp+1Ch] [bp-4h]

  result = (int)&GLOBAL_OFFSET_TABLE_;
  if ( a6 )
  {
    result = 715827883;
    v74 = 0;
    v72 = 0;
    do
    {
      v16 = *((float *)this + 1) + (float)((float)((float)v74 + a3) * a9);
      if ( a8 )
      {
        v17 = result;
        for ( i = 0; i != a8; ++i )
        {
          v18 = *((float *)this + 3) + (float)((float)((float)i + a5) * a11);
          if ( a7 )
          {
            v70 = 0;
            v19 = &a2[v72];
            do
            {
              v46 = *((float *)this + 2) + (float)((float)((float)v70 + a4) * a10);
              v47 = (float)(v46 + (float)(v18 + v16)) * 0.33333;
              v48 = (float)(v47 + v16) <= 0.0;
              v49 = (int)(float)(v47 + v16);
              v50 = v47 + v46;
              v51 = v47 + v18;
              if ( v48 )
                --v49;
              v52 = (int)v50;
              v53 = (int)v51;
              if ( v50 <= 0.0 )
                --v52;
              if ( v51 <= 0.0 )
                --v53;
              v54 = (float)(v49 + v52 + v53) * 0.16667;
              v55 = v46 - (float)((float)v52 - v54);
              v56 = v16 - (float)((float)v49 - v54);
              v57 = v18 - (float)((float)v53 - v54);
              if ( v56 >= v55 )
              {
                if ( v55 < v57 )
                {
                  v59 = 1;
                  v60 = 0;
                  v63 = 1;
                  v61 = 1.0;
                  v58 = 0.0;
                  if ( v56 < v57 )
                  {
                    v62 = 1;
                    v66 = 0.0;
                    v69 = 0;
                    v64 = 0;
                    v68 = 0.0;
                    v67 = 1.0;
                    v65 = 1.0;
                  }
                  else
                  {
                    v62 = 0;
                    v64 = 0;
                    v69 = 1;
                    v65 = 0.0;
                    v66 = 0.0;
                    v67 = 1.0;
                    v68 = 1.0;
                  }
                }
                else
                {
                  v58 = 1.0;
                  v59 = 0;
                  v60 = 1;
                  v61 = 0.0;
                  v62 = 0;
                  v63 = 1;
                  v69 = 1;
                  v64 = 0;
                  v65 = 0.0;
                  v66 = 0.0;
                  v67 = 1.0;
                  v68 = 1.0;
                }
              }
              else if ( v55 < v57 )
              {
                v61 = 1.0;
                v63 = 0;
                v59 = 1;
                v67 = 0.0;
                v60 = 1;
                v62 = 1;
                v64 = 0;
                v69 = 0;
                v66 = 0.0;
                v68 = 0.0;
                v58 = 1.0;
                v65 = 1.0;
              }
              else
              {
                if ( v56 >= v57 )
                {
                  v58 = 1.0;
                  v60 = 1;
                  v59 = 0;
                  v61 = 0.0;
                  v62 = 0;
                  v69 = 0;
                  v63 = 1;
                  v64 = 1;
                  v65 = 0.0;
                  v68 = 0.0;
                  v67 = 1.0;
                }
                else
                {
                  v61 = 1.0;
                  v59 = 1;
                  v63 = 0;
                  v67 = 0.0;
                  v60 = 1;
                  v62 = 0;
                  v69 = 0;
                  v64 = 1;
                  v65 = 0.0;
                  v68 = 0.0;
                  v58 = 1.0;
                }
                v66 = 1.0;
              }
              v20 = *((_DWORD *)this
                    + *((_DWORD *)this + v59 + (unsigned __int8)v53 + 4)
                    + (unsigned __int8)v52
                    + v60
                    + 4)
                  + (unsigned __int8)v49;
              v21 = v69
                  + *((_DWORD *)this
                    + *((_DWORD *)this + v62 + (unsigned __int8)v53 + 4)
                    + (unsigned __int8)v52
                    + v64
                    + 4)
                  + (unsigned __int8)v49
                  + 4;
              v23 = *((_DWORD *)this
                    + *((_DWORD *)this + *((_DWORD *)this + (unsigned __int8)v53 + 4) + (unsigned __int8)v52 + 4)
                    + (unsigned __int8)v49
                    + 4);
              v24 = *((_DWORD *)this
                    + (unsigned __int8)v49
                    + *((_DWORD *)this + (unsigned __int8)v52 + *((_DWORD *)this + (unsigned __int8)v53 + 5) + 5)
                    + 5);
              v25 = (float)((float)(0.6 - (float)(v57 * v57)) - (float)(v55 * v55)) - (float)(v56 * v56);
              v26 = (float)(v57 + 0.16667) - v65;
              v27 = (float)(v56 + 0.33333) - v67;
              v28 = (float)(v55 + 0.33333) - v58;
              v29 = (float)(v56 + 0.16667) - v68;
              v30 = (float)(v55 + 0.16667) - v66;
              v31 = (float)(v57 + 0.33333) - v61;
              v32 = v56 - 0.5;
              v33 = v55 - 0.5;
              v34 = v57 - 0.5;
              if ( v25 < 0.0 )
              {
                v36 = 0.0;
              }
              else
              {
                v35 = 3 * (v23 - 12 * (((int)((unsigned __int64)(v17 * (__int64)v23) >> 32) >> 1) - (v23 >> 31)));
                v36 = (float)((float)(v25 * v25) * (float)(v25 * v25))
                    * (float)((float)((float)(v56 * (float)SimplexNoise::grad3[v35])
                                    + (float)(v55 * (float)SimplexNoise::grad3[v35 + 1]))
                            + (float)(v57 * (float)SimplexNoise::grad3[v35 + 2]));
              }
              v37 = (float)((float)(0.6 - (float)(v26 * v26)) - (float)(v29 * v29)) - (float)(v30 * v30);
              if ( v37 < 0.0 )
              {
                v39 = 0.0;
              }
              else
              {
                v38 = 3
                    * (*((_DWORD *)this + v21)
                     - 12
                     * (((int)((unsigned __int64)(v17 * (__int64)*((int *)this + v21)) >> 32) >> 1)
                      - (*((int *)this + v21) >> 31)));
                v39 = (float)((float)(v37 * v37) * (float)(v37 * v37))
                    * (float)((float)((float)(v29 * (float)SimplexNoise::grad3[v38])
                                    + (float)(v30 * (float)SimplexNoise::grad3[v38 + 1]))
                            + (float)(v26 * (float)SimplexNoise::grad3[v38 + 2]));
              }
              v40 = (float)((float)(0.6 - (float)(v31 * v31)) - (float)(v28 * v28)) - (float)(v27 * v27);
              if ( v40 < 0.0 )
              {
                v42 = 0.0;
              }
              else
              {
                v22 = *((_DWORD *)this + v63 + v20 + 4);
                v41 = 3 * (v22 - 12 * (((int)((unsigned __int64)(v17 * (__int64)v22) >> 32) >> 1) - (v22 >> 31)));
                v42 = (float)((float)(v40 * v40) * (float)(v40 * v40))
                    * (float)((float)((float)(v27 * (float)SimplexNoise::grad3[v41])
                                    + (float)(v28 * (float)SimplexNoise::grad3[v41 + 1]))
                            + (float)(v31 * (float)SimplexNoise::grad3[v41 + 2]));
              }
              v43 = (float)((float)(0.6 - (float)(v34 * v34)) - (float)(v33 * v33)) - (float)(v32 * v32);
              if ( v43 < 0.0 )
              {
                v45 = 0.0;
              }
              else
              {
                v44 = 3 * (v24 - 12 * (((int)((unsigned __int64)(v17 * (__int64)v24) >> 32) >> 1) - (v24 >> 31)));
                v45 = (float)((float)(v43 * v43) * (float)(v43 * v43))
                    * (float)((float)((float)(v32 * (float)SimplexNoise::grad3[v44])
                                    + (float)(v33 * (float)SimplexNoise::grad3[v44 + 1]))
                            + (float)(v34 * (float)SimplexNoise::grad3[v44 + 2]));
              }
              ++v70;
              *v19 = *v19 + (float)((float)((float)((float)(v39 + v36) + v42) + v45) * (float)(a12 * 32.0));
              ++v19;
            }
            while ( v70 != a7 );
            v72 += a7;
          }
        }
        result = v17;
      }
      ++v74;
    }
    while ( v74 != a6 );
  }
  return result;
}


// ===== DATA _ZN12SimplexNoise5grad3E @ 0x3efe50 =====
// hex: 010000000100000000000000ffffffff010000000000000001000000ffffffff
// ===== DATA _ZN12SimplexNoise6SQRT_3E_ptr @ 0x48326c =====
// hex: 2021fa0050fe3e001c21fa001821fa00e8cf430088d0430000ab430008cc4300
// ===== DATA _ZN12SimplexNoise5grad3E_ptr @ 0x483270 =====
// hex: 50fe3e001c21fa001821fa00e8cf430088d0430000ab430008cc4300cc22fa00
// ===== DATA _ZN12SimplexNoise2F2E_ptr @ 0x483274 =====
// hex: 1c21fa001821fa00e8cf430088d0430000ab430008cc4300cc22fa0098f74300
// ===== DATA _ZN12SimplexNoise2G2E_ptr @ 0x483278 =====
// hex: 1821fa00e8cf430088d0430000ab430008cc4300cc22fa0098f74300e0aa4300
// ===== DATA _ZN12SimplexNoise2G2E @ 0xfa2118 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN12SimplexNoise2F2E @ 0xfa211c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN12SimplexNoise6SQRT_3E @ 0xfa2120 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
