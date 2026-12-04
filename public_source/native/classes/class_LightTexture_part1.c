// ===== _ZN12LightTextureC2ER11TextureData @ 0x1a9460 =====
// Alternative name is '_ZN12LightTextureC1ER11TextureData'
void __fastcall LightTexture::LightTexture(LightTexture *this, TextureData *a2)
{
  int v2; // r3
  int v3; // r4

  v2 = 0;
  v3 = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 12) = a2;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 4) = 3;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_DWORD *)this + 11) = 0;
  do
  {
    *(_DWORD *)(v3 + v2) = -65536;
    v2 += 4;
  }
  while ( v2 != 1024 );
  TextureData::load(a2);
}


// ===== _ZN12LightTexture7refreshERK16LightTextureDataf @ 0x1a94a4 =====
int __fastcall LightTexture::refresh(int result, int a2, float a3)
{
  float v3; // s18
  float v4; // s19
  float v5; // s20
  _DWORD *v6; // r7
  int v9; // r1
  float v10; // s21
  int v11; // r11
  int v12; // r2
  float v13; // s13
  float v14; // s16
  float v15; // s5
  float v16; // s23
  TextureData *v17; // r8
  int v18; // r3
  int v19; // r12
  int v20; // r4
  float v21; // s0
  float v22; // s28
  float v23; // s4
  float v24; // s13
  float v25; // s8
  float v26; // s11
  float v27; // s12
  float v28; // s14
  float v29; // s7
  float v30; // s13
  float v31; // s12
  float v32; // s11
  float v33; // s13
  float v34; // s8
  float v35; // s31
  float v36; // s29
  float v37; // s7
  float v38; // s14
  float v39; // s8
  float v40; // s12
  float v41; // s13
  float v42; // s14
  int v43; // s12
  int v44; // s13
  float v45; // r0
  int v46; // r1
  int v47; // r2
  int v48; // r3
  int *v49; // r10
  int *v50; // r7
  int v51; // r0
  int v52; // r1
  int v53; // r2
  int v54; // r3
  int v55; // r1
  int v56; // r2
  int v57; // r3
  float v58; // s13

  v3 = *(float *)a2;
  v4 = *(float *)(a2 + 4);
  v5 = *(float *)(a2 + 8);
  v6 = (_DWORD *)result;
  if ( (float)((float)(fabsf(*(float *)(result + 4) - v4) + fabsf(*(float *)result - *(float *)a2))
             + fabsf(*(float *)(result + 8) - v5)) < 0.01 )
  {
    v13 = *(float *)(a2 + 24);
    v9 = *(_DWORD *)(a2 + 16);
    if ( fabsf(v13 - *(float *)(result + 24)) >= 0.01 )
    {
      v10 = *(float *)(a2 + 40);
      v11 = *(unsigned __int8 *)(a2 + 32);
    }
    else if ( v9 == *(_DWORD *)(result + 16) && (v15 = *(float *)(a2 + 20), v15 == *(float *)(result + 20)) )
    {
      v14 = *(float *)(a2 + 28);
      v11 = *(unsigned __int8 *)(a2 + 32);
      if ( fabsf(v14 - *(float *)(result + 28)) < 0.01 && *(unsigned __int8 *)(result + 32) == v11 )
      {
        v10 = *(float *)(a2 + 40);
        if ( (*(float *)(a2 + 36) == *(float *)(result + 36) || !*(_BYTE *)(a2 + 32)) && v10 == *(float *)(result + 40) )
        {
          v12 = *(_DWORD *)(a2 + 44);
          if ( v12 == *(_DWORD *)(result + 44) )
            return result;
          goto LABEL_4;
        }
      }
      else
      {
        v10 = *(float *)(a2 + 40);
      }
    }
    else
    {
      v11 = *(unsigned __int8 *)(a2 + 32);
      v10 = *(float *)(a2 + 40);
    }
  }
  else
  {
    v9 = *(_DWORD *)(a2 + 16);
    v10 = *(float *)(a2 + 40);
    v11 = *(unsigned __int8 *)(a2 + 32);
  }
  v12 = *(_DWORD *)(a2 + 44);
  v13 = *(float *)(a2 + 24);
  v14 = *(float *)(a2 + 28);
  v15 = *(float *)(a2 + 20);
LABEL_4:
  v16 = *(float *)(a2 + 12) * 0.3;
  v17 = *(TextureData **)(result + 48);
  v18 = 0;
  v19 = *((_DWORD *)v17 + 2);
  v20 = v19 - 4;
  v21 = (float)(v13 * 0.65) + 0.35;
  v22 = (float)((float)(v13 * 0.95) + 0.05) * (float)(1.0 - v16);
  v23 = 1.0 - v15;
  do
  {
    v24 = *(float *)(v12 + 4 * (v18 >> 4));
    v25 = v24 * v3;
    v26 = v24 * v4;
    v27 = v24 * v5;
    v28 = *(float *)(v12 + 4 * (v18 & 0xF)) * 1.6;
    if ( v10 <= 0.0 )
    {
      v58 = v24 * v22;
      v25 = v58 + (float)(v25 * v16);
      v26 = v58 + (float)(v26 * v16);
      v27 = v58 + (float)(v27 * v16);
    }
    v29 = (float)((float)((float)(v28 * v28) * 0.6) + 0.4) * v28;
    v30 = v27 + v29;
    v31 = (float)((float)((float)((float)((float)((float)((float)(v28 * 0.6) + 0.4) * 0.6) + 0.4) * v28)
                        + (float)(v26 * v21))
                * 0.96)
        + 0.03;
    v32 = (float)((float)(v28 + (float)(v25 * v21)) * 0.96) + 0.03;
    v33 = (float)(v30 * 0.96) + 0.03;
    if ( v14 > 0.0 )
    {
      v34 = *(float *)(result + 28) + (float)((float)(v14 - *(float *)(result + 28)) * a3);
      v35 = (float)(1.0 - v34) + (float)(v34 * 0.6);
      v31 = v31 * v35;
      v32 = v32 * (float)((float)(1.0 - v34) + (float)(v34 * 0.7));
      v33 = v33 * v35;
    }
    if ( v9 )
    {
      v32 = (float)(v28 * 0.75) + 0.22;
      v31 = (float)((float)((float)((float)((float)((float)(v28 * 0.6) + 0.4) * 0.6) + 0.4) * v28) * 0.75) + 0.28;
      v33 = (float)(v29 * 0.75) + 0.25;
    }
    if ( v11 )
    {
      v36 = 1.0 / v31;
      v37 = 1.0 / v33;
      if ( (float)(1.0 / v31) > (float)(1.0 / v32) )
        v36 = 1.0 / v32;
      if ( v36 <= v37 )
        v37 = v36;
      v38 = (float)(1.0 - *(float *)(a2 + 36)) + (float)(v37 * *(float *)(a2 + 36));
      v32 = v32 * v38;
      v31 = v31 * v38;
      v33 = v33 * v38;
    }
    ++v18;
    if ( v32 > 1.0 )
      v32 = 1.0;
    if ( v31 > 1.0 )
      v31 = 1.0;
    if ( v33 > 1.0 )
      v33 = 1.0;
    v39 = (float)((float)(1.0
                        - (float)((float)((float)(1.0 - v31) * (float)(1.0 - v31))
                                * (float)((float)(1.0 - v31) * (float)(1.0 - v31))))
                * v15)
        + (float)(v31 * v23);
    v40 = (float)((float)((float)((float)(1.0
                                        - (float)((float)((float)(1.0 - v32) * (float)(1.0 - v32))
                                                * (float)((float)(1.0 - v32) * (float)(1.0 - v32))))
                                * v15)
                        + (float)(v32 * v23))
                * 0.96)
        + 0.03;
    v41 = (float)((float)((float)((float)(1.0
                                        - (float)((float)((float)(1.0 - v33) * (float)(1.0 - v33))
                                                * (float)((float)(1.0 - v33) * (float)(1.0 - v33))))
                                * v15)
                        + (float)(v33 * v23))
                * 0.96)
        + 0.03;
    if ( v40 > 1.0 )
      v40 = 1.0;
    if ( (float)((float)(v39 * 0.96) + 0.03) <= 1.0 )
      v42 = (float)(v39 * 0.96) + 0.03;
    else
      v42 = 1.0;
    if ( v41 > 1.0 )
      v41 = 1.0;
    if ( v40 < 0.0 )
      v40 = 0.0;
    v43 = (int)(float)(v40 * 255.0);
    if ( v41 < 0.0 )
      v41 = 0.0;
    v44 = (int)(float)(v41 * 255.0);
    if ( v42 < 0.0 )
      v42 = 0.0;
    *(_DWORD *)(v20 + 4) = v43 - 0x1000000 + (v44 << 16) + ((int)(float)(v42 * 255.0) << 8);
    v20 += 4;
  }
  while ( v18 != 256 );
  v45 = *(float *)a2;
  v46 = *(_DWORD *)(a2 + 4);
  v47 = *(_DWORD *)(a2 + 8);
  v48 = *(_DWORD *)(a2 + 12);
  v49 = (int *)(a2 + 16);
  LightTexture::lastUploadedData = v19;
  *(float *)v6 = v45;
  v6[1] = v46;
  v6[2] = v47;
  v6[3] = v48;
  v50 = v6 + 4;
  v51 = *v49;
  v52 = v49[1];
  v53 = v49[2];
  v54 = v49[3];
  v49 += 4;
  *v50 = v51;
  v50[1] = v52;
  v50[2] = v53;
  v50[3] = v54;
  v50 += 4;
  v55 = v49[1];
  v56 = v49[2];
  v57 = v49[3];
  *v50 = *v49;
  v50[1] = v55;
  v50[2] = v56;
  v50[3] = v57;
  return TextureData::sync(v17);
}


// ===== _ZN12LightTexture13getColorForUVEj @ 0x1a9924 =====
float *__fastcall LightTexture::getColorForUV(float *this, unsigned int a2)
{
  signed int v2; // s5
  float v3; // s4
  float v4; // s15
  float v5; // s13
  int v6; // r2
  float v7; // s14
  int v8; // r1
  float v9; // s11
  int v10; // r4
  int v11; // r1
  int v12; // r6
  float v13; // s15
  unsigned int v14; // r5
  unsigned int v15; // r4
  unsigned int v16; // r1
  unsigned int v17; // r2
  float v18; // s13

  v2 = HIWORD(a2);
  v3 = (float)((float)(unsigned __int16)a2 * 0.0625) - 0.5;
  v4 = v3;
  v5 = (float)((float)HIWORD(a2) * 0.0625) - 0.5;
  if ( v3 < 0.0 )
  {
    v7 = 0.0;
    v6 = 0;
    v4 = 0.0;
LABEL_4:
    if ( v5 >= 0.0 )
      goto LABEL_5;
LABEL_17:
    v9 = 0.0;
    v8 = 0;
    v5 = 0.0;
    goto LABEL_7;
  }
  if ( v3 < 15.0 )
  {
    v6 = (int)v3;
    v7 = (float)(int)v3;
    goto LABEL_4;
  }
  v7 = 14.0;
  v6 = 14;
  v4 = 14.0;
  if ( v5 < 0.0 )
    goto LABEL_17;
LABEL_5:
  if ( v5 >= 15.0 )
  {
    v9 = 14.0;
    v8 = 14;
    v5 = 14.0;
  }
  else
  {
    v8 = (int)v5;
    v9 = (float)(int)v5;
  }
LABEL_7:
  if ( v4 < v7 )
    --v6;
  v10 = v6 + 1;
  if ( v4 < v7 )
    v7 = (float)v6;
  if ( v5 < v9 )
    v2 = --v8;
  v11 = 16 * v8;
  v12 = v10 + v11 + 16;
  v13 = v4 - v7;
  v14 = *(_DWORD *)(LightTexture::lastUploadedData + 4 * (v11 + v6));
  v15 = *(_DWORD *)(LightTexture::lastUploadedData + 4 * (v11 + v10));
  if ( v5 < v9 )
    v9 = (float)v2;
  v16 = *(_DWORD *)(LightTexture::lastUploadedData + 4 * (v11 + 16 + v6));
  v17 = *(_DWORD *)(LightTexture::lastUploadedData + 4 * v12);
  v18 = v5 - v9;
  *this = (float)((float)((float)((float)((float)(unsigned __int8)v14 * (float)(1.0 - v13))
                                + (float)((float)(unsigned __int8)v15 * v13))
                        * (float)(1.0 - v18))
                + (float)((float)((float)((float)(unsigned __int8)v16 * (float)(1.0 - v13))
                                + (float)((float)(unsigned __int8)v17 * v13))
                        * v18))
        * 0.0039216;
  *(this + 1) = (float)((float)((float)((float)((float)BYTE1(v14) * (float)(1.0 - v13))
                                      + (float)((float)BYTE1(v15) * v13))
                              * (float)(1.0 - v18))
                      + (float)((float)((float)((float)BYTE1(v16) * (float)(1.0 - v13))
                                      + (float)((float)BYTE1(v17) * v13))
                              * v18))
              * 0.0039216;
  *(this + 2) = (float)((float)((float)((float)((float)BYTE2(v14) * (float)(1.0 - v13))
                                      + (float)((float)BYTE2(v15) * v13))
                              * (float)(1.0 - v18))
                      + (float)((float)((float)((float)BYTE2(v16) * (float)(1.0 - v13))
                                      + (float)((float)BYTE2(v17) * v13))
                              * v18))
              * 0.0039216;
  *(this + 3) = (float)((float)((float)((float)HIBYTE(v15) + (float)HIBYTE(v14)) + (float)HIBYTE(v16))
                      + (float)HIBYTE(v17))
              * 0.0039216;
  return this;
}


// ===== DATA _ZN12LightTexture16lastUploadedDataE_ptr @ 0x481dd8 =====
// hex: 3cbbf500b8ca420030cbf90058cb4200ecf63e00b8c94200d0baf500c0ce4200
// ===== DATA _ZN12LightTexture16lastUploadedDataE @ 0xf5bb3c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
