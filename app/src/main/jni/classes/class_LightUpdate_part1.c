// ===== _ZN11LightUpdateC2ER10TileSourceRK10LightLayerRK7TilePosS7_ @ 0x16da2c =====
// Alternative name is '_ZN11LightUpdateC1ER10TileSourceRK10LightLayerRK7TilePosS7_'
_DWORD *__fastcall LightUpdate::LightUpdate(_DWORD *result, int a2, int a3, int *a4, int *a5)
{
  int v5; // r7
  int v6; // r6
  int v7; // r3
  int v8; // r7
  int v9; // r6
  int v10; // r3

  v5 = *a4;
  v6 = a4[1];
  v7 = a4[2];
  result[2] = v5;
  result[3] = v6;
  v8 = *a5;
  v9 = a5[1];
  result[4] = v7;
  v10 = a5[2];
  result[5] = v8;
  result[6] = v9;
  *result = a3;
  result[1] = a2;
  result[7] = v10;
  return result;
}


// ===== _ZN11LightUpdateaSEPKS_ @ 0x16da50 =====
_DWORD *__fastcall LightUpdate::operator=(_DWORD *result, int *a2)
{
  int v2; // r3
  int v3; // r4
  int v4; // r5
  int v5; // r6
  int v6; // r2
  int v7; // r4
  int v8; // r3

  v2 = a2[4];
  v3 = a2[2];
  v4 = *a2;
  v5 = a2[1];
  result[3] = a2[3];
  result[2] = v3;
  v6 = a2[6];
  v7 = a2[5];
  result[4] = v2;
  v8 = a2[7];
  *result = v4;
  result[1] = v5;
  result[5] = v7;
  result[6] = v6;
  result[7] = v8;
  return result;
}


// ===== _ZN11LightUpdate6updateEv @ 0x16da78 =====
int __fastcall LightUpdate::update(LightUpdate *this)
{
  int v2; // r3
  int result; // r0
  int v4; // r2
  TileSource *v5; // r0
  int v6; // r3
  int v7; // r2
  unsigned int v8; // r11
  int v9; // r0
  int v10; // r1
  int v11; // r1
  unsigned int v12; // r6
  int v13; // r7
  int v14; // r0
  int v15; // r1
  int v16; // r0
  int v17; // r1
  int v18; // r3
  int v19; // r12
  int v20; // r12
  int v21; // r2
  const TilePos *v22; // r1
  char *v23; // r3
  unsigned int v24; // r6
  unsigned int v25; // r3
  int v26; // r1
  int v27; // r2
  int v28; // r1
  int v29; // r2
  unsigned int v30; // r12
  int v31; // r1
  int v32; // r2
  unsigned int v33; // r12
  int v34; // r1
  int v35; // r2
  unsigned int v36; // r12
  int v37; // r1
  int v38; // r2
  unsigned int v39; // r12
  int v40; // r2
  int v41; // r1
  int v42; // r3
  int v43; // r2
  int v44; // r0
  int v45; // r1
  int v46; // r1
  int v47; // r0
  int v48; // r0
  int v49; // r1
  unsigned int v50; // [sp+4h] [bp-60h]
  unsigned int v51; // [sp+4h] [bp-60h]
  unsigned int v52; // [sp+4h] [bp-60h]
  unsigned int v53; // [sp+4h] [bp-60h]
  unsigned int v54; // [sp+4h] [bp-60h]
  char v55[8]; // [sp+20h] [bp-44h] BYREF
  char v56; // [sp+28h] [bp-3Ch]
  char v57; // [sp+30h] [bp-34h]
  char v58[4]; // [sp+38h] [bp-2Ch] BYREF
  char v59[4]; // [sp+3Ch] [bp-28h] BYREF
  char v60[8]; // [sp+40h] [bp-24h] BYREF
  int v61; // [sp+48h] [bp-1Ch] BYREF
  int v62; // [sp+4Ch] [bp-18h]
  int v63; // [sp+50h] [bp-14h]
  int v64; // [sp+54h] [bp-10h] BYREF
  int v65; // [sp+58h] [bp-Ch]
  int v66; // [sp+5Ch] [bp-8h]

  v2 = *((_DWORD *)this + 2);
  result = *((_DWORD *)this + 5);
  v62 = 0;
  v61 = v2;
  if ( result >= v2 )
  {
    v4 = *((_DWORD *)this + 7);
    do
    {
      v63 = *((_DWORD *)this + 4);
      if ( v63 <= v4 )
      {
        do
        {
          ChunkPos::ChunkPos((ChunkPos *)v60, (const TilePos *)&v61);
          v5 = (TileSource *)*((_DWORD *)this + 1);
          v62 = *((_DWORD *)this + 3);
          if ( TileSource::hasChunksAt(v5, (const TilePos *)&v61, 1) )
          {
            v6 = *((_DWORD *)this + 3);
            v7 = *((_DWORD *)this + 6);
            if ( v6 < 0 )
            {
              v6 = 0;
              *((_DWORD *)this + 3) = 0;
            }
            v62 = v6;
            if ( v7 > 127 )
            {
              v7 = 127;
              *((_DWORD *)this + 6) = 127;
            }
            if ( v6 <= v7 )
            {
              while ( 1 )
              {
                TileSource::getBrightness(v55, *((_DWORD *)this + 1), *(_DWORD *)this, &v61);
                v22 = (const TilePos *)*((_DWORD *)this + 1);
                v56 = Brightness::MIN;
                v8 = (unsigned __int8)Brightness::MIN;
                TileSource::getTile((TileSource *)v58, v22);
                v23 = *(char **)this;
                v57 = v8;
                v24 = (unsigned __int8)Tile::lightBlock[(unsigned __int8)v58[0]];
                if ( !Tile::lightBlock[(unsigned __int8)v58[0]] )
                  v24 = 1;
                if ( v23 == &LightLayer::Sky )
                {
                  if ( TileSource::canSeeSky(*((TileSource **)this + 1), (const TilePos *)&v61) )
                  {
                    v25 = (unsigned __int8)Brightness::MAX;
                    v8 = (unsigned __int8)Brightness::MAX;
                    v57 = Brightness::MAX;
                  }
                  else
                  {
                    v25 = (unsigned __int8)Brightness::MAX;
                  }
                }
                else if ( v23 == &LightLayer::Block )
                {
                  v25 = (unsigned __int8)Brightness::MAX;
                  v8 = Tile::lightEmission[(unsigned __int8)v58[0]];
                  v57 = Tile::lightEmission[(unsigned __int8)v58[0]];
                }
                else
                {
                  v25 = (unsigned __int8)Brightness::MAX;
                }
                if ( v24 < v25 || v8 )
                {
                  v26 = *((_DWORD *)this + 1);
                  v27 = *(_DWORD *)this;
                  v64 = v61 - 1;
                  v65 = v62;
                  v66 = v63;
                  TileSource::getBrightness(v59, v26, v27, &v64);
                  v28 = *((_DWORD *)this + 1);
                  v29 = *(_DWORD *)this;
                  v65 = v62;
                  v64 = v61 + 1;
                  v50 = (unsigned __int8)v59[0];
                  v66 = v63;
                  TileSource::getBrightness(v59, v28, v29, &v64);
                  v30 = v50;
                  v66 = v63;
                  if ( v50 < (unsigned __int8)v59[0] )
                    v30 = (unsigned __int8)v59[0];
                  v31 = *((_DWORD *)this + 1);
                  v32 = *(_DWORD *)this;
                  v65 = v62 + 1;
                  v64 = v61;
                  v51 = v30;
                  TileSource::getBrightness(v59, v31, v32, &v64);
                  v33 = v51;
                  v66 = v63;
                  if ( (unsigned __int8)v59[0] >= v51 )
                    v33 = (unsigned __int8)v59[0];
                  v34 = *((_DWORD *)this + 1);
                  v35 = *(_DWORD *)this;
                  v65 = v62 - 1;
                  v64 = v61;
                  v52 = v33;
                  TileSource::getBrightness(v59, v34, v35, &v64);
                  v36 = v52;
                  v65 = v62;
                  if ( (unsigned __int8)v59[0] >= v52 )
                    v36 = (unsigned __int8)v59[0];
                  v37 = *((_DWORD *)this + 1);
                  v38 = *(_DWORD *)this;
                  v66 = v63 + 1;
                  v64 = v61;
                  v53 = v36;
                  TileSource::getBrightness(v59, v37, v38, &v64);
                  v39 = v53;
                  v65 = v62;
                  if ( (unsigned __int8)v59[0] >= v53 )
                    v39 = (unsigned __int8)v59[0];
                  v40 = *(_DWORD *)this;
                  v41 = *((_DWORD *)this + 1);
                  v66 = v63 - 1;
                  v54 = v39;
                  v64 = v61;
                  TileSource::getBrightness(v59, v41, v40, &v64);
                  if ( (unsigned __int8)v59[0] < v54 )
                    LOBYTE(v24) = v54 - v24;
                  else
                    LOBYTE(v24) = v59[0] - v24;
                  v24 = (unsigned __int8)v24;
                  if ( (unsigned __int8)Brightness::MAX < (unsigned int)(unsigned __int8)v24 )
                    v24 = (unsigned __int8)Brightness::MIN;
                  if ( v24 >= v8 )
                    v8 = v24;
                  v56 = v8;
                  if ( (unsigned __int8)v55[0] == v8 )
                    goto LABEL_41;
LABEL_13:
                  v9 = *((_DWORD *)this + 1);
                  v10 = *(_DWORD *)this;
                  LOBYTE(v64) = v8;
                  TileSource::setBrightness(v9, v10, &v61, &v64);
                  v11 = *(_DWORD *)this;
                  v12 = (unsigned __int8)(v8 - 1);
                  if ( (unsigned __int8)Brightness::MAX < v12 )
                    LOBYTE(v12) = Brightness::MIN;
                  v13 = *((_DWORD *)this + 1);
                  v59[0] = v12;
                  v64 = v61 - 1;
                  v65 = v62;
                  v66 = v63;
                  TileSource::updateLightIfOtherThan(v13, v11, &v64, v59);
                  v14 = *((_DWORD *)this + 1);
                  v15 = *(_DWORD *)this;
                  v65 = v62 - 1;
                  v66 = v63;
                  v59[0] = v12;
                  v64 = v61;
                  TileSource::updateLightIfOtherThan(v14, v15, &v64, v59);
                  v16 = *((_DWORD *)this + 1);
                  v17 = *(_DWORD *)this;
                  v59[0] = v12;
                  v65 = v62;
                  v66 = v63 - 1;
                  v64 = v61;
                  TileSource::updateLightIfOtherThan(v16, v17, &v64, v59);
                  if ( v61 + 1 >= *((_DWORD *)this + 5) )
                  {
                    v44 = *((_DWORD *)this + 1);
                    v45 = *(_DWORD *)this;
                    v65 = v62;
                    v64 = v61 + 1;
                    v59[0] = v12;
                    v66 = v63;
                    TileSource::updateLightIfOtherThan(v44, v45, &v64, v59);
                    v18 = v62;
                    v19 = v62 + 1;
                    if ( v62 + 1 >= *((_DWORD *)this + 6) )
                    {
LABEL_48:
                      v46 = *(_DWORD *)this;
                      v47 = *((_DWORD *)this + 1);
                      v66 = v63;
                      v65 = v19;
                      v59[0] = v12;
                      v64 = v61;
                      TileSource::updateLightIfOtherThan(v47, v46, &v64, v59);
                      v20 = v63 + 1;
                      v18 = v62;
                      if ( v63 + 1 < *((_DWORD *)this + 7) )
                        goto LABEL_18;
LABEL_49:
                      v59[0] = v12;
                      v65 = v18;
                      v48 = *((_DWORD *)this + 1);
                      v49 = *(_DWORD *)this;
                      v66 = v20;
                      v64 = v61;
                      TileSource::updateLightIfOtherThan(v48, v49, &v64, v59);
                      v42 = v62;
                      goto LABEL_42;
                    }
                  }
                  else
                  {
                    v18 = v62;
                    v19 = v62 + 1;
                    if ( v62 + 1 >= *((_DWORD *)this + 6) )
                      goto LABEL_48;
                  }
                  v20 = v63 + 1;
                  if ( v63 + 1 >= *((_DWORD *)this + 7) )
                    goto LABEL_49;
LABEL_18:
                  v21 = *((_DWORD *)this + 6);
                  v62 = v18 + 1;
                  if ( v21 < v18 + 1 )
                    break;
                }
                else
                {
                  v56 = Brightness::MIN;
                  LOBYTE(v8) = Brightness::MIN;
                  if ( v55[0] != Brightness::MIN )
                    goto LABEL_13;
LABEL_41:
                  v42 = v62;
LABEL_42:
                  v43 = *((_DWORD *)this + 6);
                  v62 = v42 + 1;
                  if ( v43 < v42 + 1 )
                    break;
                }
              }
            }
          }
          v4 = *((_DWORD *)this + 7);
          ++v63;
        }
        while ( v4 >= v63 );
        result = *((_DWORD *)this + 5);
        v2 = v61;
      }
      v61 = ++v2;
    }
    while ( v2 <= result );
  }
  return result;
}


// ===== _ZN11LightUpdate19expandIfCloseEnoughE7TilePosS0_ @ 0x16de70 =====
int __fastcall LightUpdate::expandIfCloseEnough(_DWORD *a1, _DWORD *a2, int *a3)
{
  int v4; // r4
  int v5; // r0
  int v6; // r5
  int v7; // r12
  int v8; // r8
  int v9; // r9
  int v10; // r10
  bool v11; // cc
  int v12; // r11
  bool v13; // cc
  int v14; // r7
  int v15; // r8
  _DWORD *v16; // r4
  int v18; // r4
  int v19; // r1
  int v20; // r2
  int v21; // [sp+0h] [bp-20h]
  _DWORD *v22; // [sp+4h] [bp-1Ch]
  int v23; // [sp+8h] [bp-18h]
  int v24; // [sp+Ch] [bp-14h]
  int v25; // [sp+14h] [bp-Ch]
  int v26; // [sp+18h] [bp-8h]
  char *v27; // [sp+1Ch] [bp-4h]

  v4 = *a2;
  v5 = a1[2];
  if ( *a2 >= v5 && a2[1] >= a1[3] && a2[2] >= a1[4] && *a3 <= a1[5] && a3[1] <= a1[6] && a3[2] <= a1[7] )
    return 1;
  if ( v4 < v5 - 1 )
    return 0;
  v6 = a1[3];
  if ( a2[1] < v6 - 1 )
    return 0;
  v7 = a2[2];
  v23 = a1[4];
  if ( v7 < v23 - 1 )
    return 0;
  v8 = a1[5];
  v9 = *a3;
  if ( *a3 > v8 + 1 )
    return 0;
  v10 = a1[6];
  v24 = a3[1];
  if ( v24 > v10 + 1 )
    return 0;
  v25 = a3[2];
  v22 = (_DWORD *)a1[7];
  if ( v25 > (int)v22 + 1 )
    return 0;
  v11 = v4 <= v5;
  v12 = v8 - v5;
  if ( v4 <= v5 )
    v5 = *a2;
  v26 = v10 - v6;
  v21 = a2[1];
  if ( !v11 )
  {
    *a2 = v5;
    v8 = a1[5];
  }
  v13 = v21 <= v6;
  if ( v21 <= v6 )
    v6 = v21;
  else
    a2[1] = v6;
  if ( !v13 )
    v10 = a1[6];
  if ( v7 > v23 )
  {
    a2[2] = v23;
    a2 = (_DWORD *)a1[7];
  }
  v27 = (char *)v22 - v23;
  if ( v7 <= v23 )
    v14 = v7;
  else
    v14 = v23;
  if ( v7 > v23 )
    v22 = a2;
  if ( v9 >= v8 )
    v8 = v9;
  else
    *a3 = v8;
  if ( v24 < v10 )
    a3[1] = v10;
  v15 = v8 - v5;
  if ( v24 >= v10 )
    v10 = v24;
  if ( v25 >= (int)v22 )
  {
    v16 = (_DWORD *)v25;
  }
  else
  {
    a3[2] = (int)v22;
    v16 = v22;
  }
  if ( ((int)v16 - v14) * (v10 - v6) * v15 - (int)v27 * v26 * v12 > 2 )
    return 0;
  a1[2] = v5;
  v18 = *a3;
  a1[3] = v6;
  a1[4] = v14;
  v19 = a3[1];
  v20 = a3[2];
  a1[5] = v18;
  a1[6] = v19;
  a1[7] = v20;
  return 1;
}


// ===== _ZN11LightUpdate15expandToContainERK7TilePos @ 0x16dfbc =====
_DWORD *__fastcall LightUpdate::expandToContain(_DWORD *result, int *a2)
{
  int v2; // r2
  int v3; // r7
  int v4; // r6
  int v5; // r4
  int v6; // r5
  int v7; // r3
  int v8; // r4
  int v9; // r6
  int v10; // r5
  int v11; // r2
  int v12; // r1
  int v13; // r3

  v2 = result[3];
  v3 = a2[1];
  v4 = a2[2];
  v5 = *a2;
  v6 = result[2];
  v7 = result[4];
  if ( v3 > v2 )
    result[3] = v2;
  else
    result[3] = v3;
  if ( v6 > v5 )
    result[2] = v5;
  else
    result[2] = v6;
  if ( v4 > v7 )
    result[4] = v7;
  else
    result[4] = v4;
  v8 = result[5];
  v9 = a2[1];
  v10 = a2[2];
  v11 = result[6];
  v12 = *a2;
  v13 = result[7];
  if ( v9 < v11 )
    result[6] = v11;
  else
    result[6] = v9;
  if ( v8 < v12 )
    result[5] = v12;
  else
    result[5] = v8;
  if ( v10 < v13 )
    result[7] = v13;
  else
    result[7] = v10;
  return result;
}


// ===== _ZN11LightUpdate15expandToContainERK7TilePosS2_ @ 0x16e00c =====
_DWORD *__fastcall LightUpdate::expandToContain(_DWORD *a1, int *a2, int *a3)
{
  LightUpdate::expandToContain(a1, a2);
  return LightUpdate::expandToContain(a1, a3);
}


