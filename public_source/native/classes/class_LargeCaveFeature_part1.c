// ===== _ZN16LargeCaveFeatureD2Ev @ 0x20e27c =====
// Alternative name is '_ZN16LargeCaveFeatureD1Ev'
void __fastcall LargeCaveFeature::~LargeCaveFeature(LargeCaveFeature *this)
{
  *(_DWORD *)this = &off_434430;
  LargeFeature::~LargeFeature(this);
}


// ===== _ZN16LargeCaveFeatureD0Ev @ 0x20e6b4 =====
void __fastcall LargeCaveFeature::~LargeCaveFeature(LargeCaveFeature *this)
{
  *(_DWORD *)this = &off_434430;
  LargeFeature::~LargeFeature(this);
  operator delete(this);
}


// ===== _ZN16LargeCaveFeature10isDiggableEii @ 0x21c334 =====
bool __fastcall LargeCaveFeature::isDiggable(LargeCaveFeature *this, int a2, int a3)
{
  return *(unsigned __int8 *)(Tile::rock + 68) == a2
      || *(unsigned __int8 *)(Tile::dirt + 68) == a2
      || *(unsigned __int8 *)(Tile::grass + 68) == a2
      || *(unsigned __int8 *)(Tile::hardenedClay + 68) == a2
      || *(unsigned __int8 *)(Tile::stainedClay + 68) == a2
      || *(unsigned __int8 *)(Tile::sandStone + 68) == a2
      || a2 == *(unsigned __int8 *)(Tile::mycelium + 68)
      || a2 == *(unsigned __int8 *)(Tile::podzol + 68)
      || a2 == *(unsigned __int8 *)(Tile::sand + 68) && a3 != *(unsigned __int8 *)(Tile::calmWater + 68);
}


// ===== _ZN16LargeCaveFeature9addTunnelER6RandomR10LevelChunk4Vec3fffiif @ 0x21c3f8 =====
void __fastcall LargeCaveFeature::addTunnel(
        LargeCaveFeature *a1,
        Random *a2,
        LevelChunk *a3,
        int a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        int a10,
        int a11,
        float a12)
{
  char *v12; // r11
  float v13; // s26
  int v14; // r9
  unsigned int v15; // r0
  int v16; // r3
  _DWORD *v17; // r2
  unsigned int v18; // r1
  int v19; // r7
  unsigned int v20; // r4
  unsigned int v21; // r1
  int v22; // r3
  float v23; // s24
  float v24; // s25
  char *v25; // r10
  Random *v26; // r9
  float v30; // s16
  double v31; // d8
  float v32; // s20
  float v33; // s27
  float v34; // s25
  float v35; // s18
  float v36; // s14
  float v37; // s18
  float v38; // s14
  float v39; // s18
  float v40; // s14
  float v41; // s18
  unsigned int v42; // r0
  int v43; // r3
  float v44; // s14
  float v45; // s20
  float v46; // s15
  double v47; // r0
  float v48; // s16
  int v49; // r4
  double v50; // r0
  int v51; // r4
  double v52; // r0
  int v53; // r3
  int v54; // r6
  double v55; // r0
  int v56; // r4
  int v57; // r6
  int v58; // r5
  int v59; // r3
  int v60; // r8
  signed int v61; // r2
  int v62; // r11
  int v63; // r6
  char *v64; // r1
  signed int v65; // r3
  char *v66; // r4
  int v67; // r4
  _BOOL4 v68; // r4
  bool v69; // zf
  int v70; // r4
  int v71; // r7
  int *v72; // r12
  int v73; // r9
  int v74; // r8
  int v75; // r3
  float v76; // s20
  float v77; // s17
  float v78; // s21
  int v79; // r6
  unsigned __int8 *v80; // r7
  int *v81; // r11
  float v82; // s21
  float v83; // s15
  float v84; // s16
  unsigned __int8 *v85; // r5
  int v86; // r4
  int *v87; // r9
  int v88; // r7
  float v89; // s13
  int v90; // r11
  int v91; // r1
  int v92; // r3
  unsigned int v93; // r3
  int v94; // r4
  int v95; // r4
  unsigned int v96; // r3
  int v97; // r4
  int v98; // r4
  unsigned int v99; // r3
  int v100; // r4
  int v101; // r4
  unsigned int i; // r3
  int v103; // r4
  unsigned int k; // r3
  int v105; // r4
  unsigned int j; // r3
  int v107; // r4
  int v108; // r3
  int v109; // r4
  int v110; // r5
  unsigned int v111; // r5
  unsigned int v112; // r1
  unsigned int v113; // r0
  float v114; // s14
  float v115; // s16
  int v116; // r2
  int v117; // r3
  int v118; // r2
  double v119; // [sp+20h] [bp-A64h]
  int v120; // [sp+20h] [bp-A64h]
  int v121; // [sp+28h] [bp-A5Ch]
  int v122; // [sp+28h] [bp-A5Ch]
  int v123; // [sp+2Ch] [bp-A58h]
  int v124; // [sp+30h] [bp-A54h]
  int v125; // [sp+34h] [bp-A50h]
  int v126; // [sp+38h] [bp-A4Ch]
  int v127; // [sp+3Ch] [bp-A48h]
  int v128; // [sp+3Ch] [bp-A48h]
  int v130; // [sp+44h] [bp-A40h]
  int v131; // [sp+44h] [bp-A40h]
  float v132; // [sp+48h] [bp-A3Ch]
  unsigned int v133; // [sp+4Ch] [bp-A38h]
  int v134; // [sp+50h] [bp-A34h]
  char *v135; // [sp+54h] [bp-A30h]
  unsigned __int8 *v136; // [sp+54h] [bp-A30h]
  unsigned int v137; // [sp+58h] [bp-A2Ch]
  float v138; // [sp+60h] [bp-A24h]
  int v139; // [sp+64h] [bp-A20h]
  int v141; // [sp+70h] [bp-A14h]
  int v142; // [sp+74h] [bp-A10h]
  unsigned __int8 *v143; // [sp+80h] [bp-A04h]
  int v144; // [sp+84h] [bp-A00h]
  int v146; // [sp+90h] [bp-9F4h]
  int v147; // [sp+94h] [bp-9F0h]
  Random *v148; // [sp+9Ch] [bp-9E8h]
  _DWORD v149[3]; // [sp+ACh] [bp-9D8h] BYREF
  _DWORD v150[626]; // [sp+B8h] [bp-9CCh] BYREF
  char v151; // [sp+A80h] [bp-4h]
  int v152; // [sp+A84h] [bp+0h]
  float varg_r3; // [sp+AF4h] [bp+70h]

  v12 = (char *)a3 + 2616;
  v13 = varg_r3;
  v14 = a10;
  v132 = (float)(16 * *((_DWORD *)a3 + 7) + 8);
  v138 = (float)(16 * *((_DWORD *)a3 + 8) + 8);
  v15 = Random::genrand_int32(a2);
  v16 = 1;
  v17 = v150;
  v151 = 0;
  v152 = 0;
  v150[0] = v15 >> 1;
  v150[1] = v15 >> 1;
  v18 = v15 >> 1;
  do
  {
    ++v17;
    v18 = v16 + 1812433253 * (v18 ^ (v18 >> 30));
    ++v16;
    v17[1] = v18;
  }
  while ( v16 != 624 );
  v150[625] = 624;
  if ( a11 > 0 )
  {
    v19 = a11;
    if ( a10 != -1 )
      goto LABEL_5;
LABEL_157:
    v134 = 0;
    v14 = v19 / 2;
    v142 = 1;
    v20 = v19 / 2;
    v21 = v19 / 2;
    if ( !(v19 / 2) )
      goto LABEL_6;
    goto LABEL_158;
  }
  v108 = *((_DWORD *)a1 + 1) - 1;
  v109 = 16 * v108;
  v110 = (16 * v108 + 3) & ((16 * v108) >> 31);
  if ( (v108 & 0x8000000) == 0 )
    v110 = 16 * v108;
  v111 = v110 >> 2;
  if ( v111 )
    v112 = Random::genrand_int32((Random *)v150) % v111;
  else
    v112 = 0;
  a11 = v109 - v112;
  v19 = v109 - v112;
  if ( a10 == -1 )
    goto LABEL_157;
LABEL_5:
  v134 = 1;
  v20 = v19 / 2;
  v142 = 0;
  v21 = v19 / 2;
  if ( !(v19 / 2) )
    goto LABEL_6;
LABEL_158:
  v21 = Random::genrand_int32((Random *)v150) % v20;
LABEL_6:
  v22 = (a11 + 3) & (a11 >> 31);
  if ( a11 >= 0 )
    v22 = a11;
  v137 = v21 + (v22 >> 2);
  v133 = Random::genrand_int32((Random *)v150) % 6;
  if ( v14 >= a11 )
    return;
  v23 = 0.0;
  v125 = a11 - v14;
  v24 = 0.0;
  v25 = v12;
  v123 = v14;
  v26 = (Random *)v150;
  while ( 1 )
  {
    v119 = sin((float)((float)(3.1416 / (float)a11) * (float)v123));
    v30 = cos(a9);
    v31 = v30;
    v32 = sin(a9);
    a5 = a5 + v32;
    v13 = v13 + v31 * cos(a8);
    a6 = a6 + v31 * sin(a8);
    v33 = v133 ? a9 * 0.7 : a9 * 0.92;
    a8 = a8 + (float)(v24 * 0.1);
    a9 = v33 + (float)(v23 * 0.1);
    v34 = v24 * 0.75;
    v35 = (double)Random::genrand_int32(v26) * 2.32830644e-10;
    v36 = (double)Random::genrand_int32(v26) * 2.32830644e-10;
    v37 = v35 - v36;
    v38 = (double)Random::genrand_int32(v26) * 2.32830644e-10;
    v23 = (float)(v23 * 0.9) + (float)((float)(v38 + v38) * v37);
    v39 = (double)Random::genrand_int32(v26) * 2.32830644e-10;
    v40 = (double)Random::genrand_int32(v26) * 2.32830644e-10;
    v41 = v39 - v40;
    v42 = Random::genrand_int32(v26);
    v43 = v123 == v137 ? v134 : 0;
    v44 = (double)v42 * 2.32830644e-10;
    v24 = v34 + (float)((float)(v44 * 4.0) * v41);
    if ( !v43 )
      break;
    if ( a7 > 1.0 )
    {
      v113 = Random::genrand_int32(v26);
      varg_r3 = v13;
      v114 = (double)v113 * 2.32830644e-10;
      ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))LargeCaveFeature::addTunnel)(
        a1,
        v26,
        a3,
        LODWORD(v13),
        LODWORD(a5),
        LODWORD(a6),
        (float)(v114 * 0.5) + 0.5,
        a8 - (float)(3.1416 * 0.5),
        a9 * 0.33333,
        v123,
        a11,
        1.0);
      v115 = (double)Random::genrand_int32(v26) * 2.32830644e-10;
      ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))LargeCaveFeature::addTunnel)(
        a1,
        v26,
        a3,
        LODWORD(varg_r3),
        LODWORD(a5),
        LODWORD(a6),
        (float)(v115 * 0.5) + 0.5,
        (float)(3.1416 * 0.5) + a8,
        a9 * 0.33333,
        v123,
        a11,
        1.0);
      return;
    }
LABEL_17:
    if ( Random::genrand_int32(v26) << 30 )
      goto LABEL_18;
LABEL_48:
    v69 = v125-- == 1;
    ++v123;
    if ( v69 )
      return;
  }
  if ( !v142 )
    goto LABEL_17;
LABEL_18:
  if ( (float)((float)((float)((float)(a6 - v138) * (float)(a6 - v138))
                     + (float)((float)(v13 - v132) * (float)(v13 - v132)))
             - (float)((float)v125 * (float)v125)) > (float)((float)(a7 + 18.0) * (float)(a7 + 18.0)) )
    return;
  v45 = v119 * a7 + 1.5;
  v46 = v45 + v45;
  if ( v13 < (float)((float)(v132 - (float)(v45 + v45)) - 16.0)
    || a6 < (float)((float)(v138 - v46) - 16.0)
    || v13 > (float)((float)(v132 + 16.0) + v46)
    || a6 > (float)((float)(v138 + 16.0) + v46) )
  {
    goto LABEL_48;
  }
  v47 = floor((float)(v13 - v45));
  v146 = *((_DWORD *)a3 + 7);
  v48 = v45 * a12;
  v126 = ((int)v47 - 16 * v146 - 1) & ~(((int)v47 - 16 * v146 - 1) >> 31);
  v49 = -16 * v146 + (int)floor((float)(v13 + v45));
  v50 = floor((float)(a5 - (float)(v45 * a12)));
  v51 = v49 + 1;
  if ( v51 >= 16 )
    v51 = 16;
  v144 = v51;
  v130 = (int)v50 - 1;
  v52 = floor((float)((float)(v45 * a12) + a5));
  v53 = v130;
  if ( v130 < 1 )
    v53 = 1;
  v131 = v53;
  v54 = (int)v52;
  v55 = floor((float)(a6 - v45));
  v57 = v54 + 1;
  if ( v57 >= 120 )
    v57 = 120;
  v147 = v57;
  v58 = ((int)v55 - 16 * *((_DWORD *)a3 + 8) - 1) & ~(((int)v55 - 16 * *((_DWORD *)a3 + 8) - 1) >> 31);
  v120 = v58;
  v56 = -16 * *((_DWORD *)a3 + 8);
  v59 = v56 + (int)floor((float)(a6 + v45)) + 1;
  if ( v59 >= 16 )
    v59 = 16;
  v127 = v59;
  if ( v126 >= v144 )
    goto LABEL_160;
  v60 = v126;
  v141 = v126 + 1;
  v135 = &v25[128 * (v58 + 16 * v126)];
  v124 = v57 + 1;
  v61 = v131 - 1;
  v121 = v144 - 1;
  v62 = v59 - 1;
  v139 = v126 + 1;
  do
  {
    if ( v58 < v127 )
    {
      v63 = v58;
      v64 = v135;
      do
      {
        if ( v62 == v63 )
        {
          if ( v60 == v126 )
          {
            for ( i = v124; (int)i >= v61; --i )
            {
              if ( i <= 0x7F )
              {
                v103 = (unsigned __int8)v64[i];
                if ( *(unsigned __int8 *)(Tile::water + 68) == v103
                  || *(unsigned __int8 *)(Tile::calmWater + 68) == v103 )
                {
                  goto LABEL_48;
                }
              }
            }
          }
          else if ( v121 == v60 )
          {
            for ( j = v124; v61 <= (int)j; --j )
            {
              if ( j <= 0x7F )
              {
                v107 = (unsigned __int8)v64[j];
                if ( *(unsigned __int8 *)(Tile::water + 68) == v107
                  || *(unsigned __int8 *)(Tile::calmWater + 68) == v107 )
                {
                  goto LABEL_48;
                }
              }
            }
          }
          else
          {
            v93 = v124;
            if ( v58 == v62 )
            {
              while ( (int)v93 >= v61 )
              {
                if ( v93 <= 0x7F )
                {
                  v95 = (unsigned __int8)v64[v93];
                  if ( *(unsigned __int8 *)(Tile::water + 68) == v95
                    || *(unsigned __int8 *)(Tile::calmWater + 68) == v95 )
                  {
                    goto LABEL_48;
                  }
                }
                --v93;
              }
            }
            else
            {
              while ( (int)v93 >= v61 )
              {
                if ( v93 <= 0x7F )
                {
                  v94 = (unsigned __int8)v64[v93];
                  if ( *(unsigned __int8 *)(Tile::water + 68) == v94
                    || *(unsigned __int8 *)(Tile::calmWater + 68) == v94 )
                  {
                    goto LABEL_48;
                  }
                }
                --v93;
              }
            }
          }
        }
        else if ( v58 == v63 )
        {
          if ( v60 == v126 )
          {
            for ( k = v124; (int)k >= v61; --k )
            {
              if ( k <= 0x7F )
              {
                v105 = (unsigned __int8)v64[k];
                if ( *(unsigned __int8 *)(Tile::water + 68) == v105
                  || *(unsigned __int8 *)(Tile::calmWater + 68) == v105 )
                {
                  goto LABEL_48;
                }
              }
            }
          }
          else
          {
            v96 = v124;
            if ( v121 == v60 )
            {
              while ( (int)v96 >= v61 )
              {
                if ( v96 <= 0x7F )
                {
                  v98 = (unsigned __int8)v64[v96];
                  if ( *(unsigned __int8 *)(Tile::water + 68) == v98
                    || *(unsigned __int8 *)(Tile::calmWater + 68) == v98 )
                  {
                    goto LABEL_48;
                  }
                }
                --v96;
              }
            }
            else
            {
              while ( (int)v96 >= v61 )
              {
                if ( v96 <= 0x7F )
                {
                  v97 = (unsigned __int8)v64[v96];
                  if ( *(unsigned __int8 *)(Tile::water + 68) == v97
                    || *(unsigned __int8 *)(Tile::calmWater + 68) == v97 )
                  {
                    goto LABEL_48;
                  }
                }
                --v96;
              }
            }
          }
        }
        else if ( v121 == v60 )
        {
          v99 = v124;
          if ( v121 == v126 )
          {
            while ( (int)v99 >= v61 )
            {
              if ( v99 <= 0x7F )
              {
                v101 = (unsigned __int8)v64[v99];
                if ( *(unsigned __int8 *)(Tile::water + 68) == v101
                  || *(unsigned __int8 *)(Tile::calmWater + 68) == v101 )
                {
                  goto LABEL_48;
                }
              }
              --v99;
            }
          }
          else
          {
            while ( (int)v99 >= v61 )
            {
              if ( v99 <= 0x7F )
              {
                v100 = (unsigned __int8)v64[v99];
                if ( *(unsigned __int8 *)(Tile::water + 68) == v100
                  || *(unsigned __int8 *)(Tile::calmWater + 68) == v100 )
                {
                  goto LABEL_48;
                }
              }
              --v99;
            }
          }
        }
        else
        {
          v65 = v124;
          if ( v60 == v126 )
          {
            while ( v65 >= v61 )
            {
              if ( (unsigned int)v65 <= 0x7F )
              {
                v70 = (unsigned __int8)v64[v65];
                if ( *(unsigned __int8 *)(Tile::water + 68) == v70 || *(unsigned __int8 *)(Tile::calmWater + 68) == v70 )
                  goto LABEL_48;
              }
              --v65;
            }
          }
          else
          {
            while ( 1 )
            {
              v66 = &v25[v65];
              if ( v65 < v61 )
                break;
              while ( (unsigned int)v65 > 0x7F )
              {
                v66 = &v25[--v65];
                if ( v65 < v61 )
                  goto LABEL_58;
              }
              v67 = (unsigned __int8)v66[v64 - v25];
              v68 = *(unsigned __int8 *)(Tile::water + 68) == v67 || *(unsigned __int8 *)(Tile::calmWater + 68) == v67;
              v69 = v65 == v61;
              v65 = v131 - 1;
              if ( v69 )
                v65 = v131 - 2;
              if ( v68 )
                goto LABEL_48;
            }
          }
        }
LABEL_58:
        ++v63;
        v64 += 128;
      }
      while ( v63 != v127 );
    }
    v71 = v139;
    ++v60;
    ++v139;
    v135 += 2048;
  }
  while ( v144 > v71 );
  v148 = v26;
  v72 = &GLOBAL_OFFSET_TABLE_;
  v143 = (unsigned __int8 *)&v25[128 * (v58 + 16 * v126) + v147];
  v73 = v127;
  v74 = v131 - 1;
  v75 = v146;
  v76 = 1.0 / v45;
  v77 = 1.0 / v48;
  while ( 2 )
  {
    if ( v120 >= v73 )
      goto LABEL_80;
    v79 = v120;
    v80 = v143;
    v81 = v72;
    v78 = (float)((float)(v126 + 16 * v75) + (float)(0.5 - v13)) * v76;
    v82 = v78 * v78;
    while ( 2 )
    {
      while ( 1 )
      {
        v83 = (float)((float)(v79 + 16 * *((_DWORD *)a3 + 8)) + (float)(0.5 - a6)) * v76;
        v84 = v82 + (float)(v83 * v83);
        if ( v84 < 1.0 && v131 <= v147 - 1 )
          break;
        ++v79;
        v80 += 128;
        if ( v79 == v73 )
          goto LABEL_79;
      }
      v85 = v80;
      v128 = v73;
      v86 = v147 - 1;
      v136 = v80;
      v87 = v81;
      v88 = 0;
      while ( 2 )
      {
        while ( 2 )
        {
          v89 = (float)((float)v86 + (float)(0.5 - a5)) * v77;
          if ( v89 <= -0.7 || (float)(v84 + (float)(v89 * v89)) >= 1.0 )
            goto LABEL_67;
          v90 = v85[1];
          v91 = *v85;
          v122 = *(v87 - 2350);
          if ( *(unsigned __int8 *)(*(_DWORD *)v122 + 68) == v91 )
            v88 = 1;
          if ( !LargeCaveFeature::isDiggable(a1, v91, v85[1]) )
            goto LABEL_67;
          if ( v86 <= 9 )
          {
            *v85 = *(_BYTE *)(*(_DWORD *)*(v87 - 1893) + 68);
            v116 = *((_DWORD *)a3 + 3);
            v149[1] = *((_DWORD *)a3 + 2) + v86;
            v117 = *((_DWORD *)a3 + 1);
            v149[2] = v116 + v79;
            v149[0] = v117 + v126;
            LevelChunk::deferLightEmitter(a3, (const TilePos *)v149);
            goto LABEL_67;
          }
          v92 = *(unsigned __int8 *)(*(_DWORD *)*(v87 - 1870) + 68);
          if ( v92 == v90 )
          {
            v118 = v85[2];
            if ( v118 == v92 && v85[3] == v118 )
              v85[1] = *(_BYTE *)(*(_DWORD *)*(v87 - 2216) + 68);
          }
          *v85 = 0;
          if ( !v88 || *(v85 - 1) != *(unsigned __int8 *)(*(_DWORD *)*(v87 - 2349) + 68) )
          {
LABEL_67:
            --v86;
            --v85;
            if ( v86 == v74 )
              goto LABEL_78;
            continue;
          }
          break;
        }
        --v86;
        *--v85 = *(_BYTE *)(*(_DWORD *)v122 + 68);
        if ( v86 != v74 )
          continue;
        break;
      }
LABEL_78:
      v81 = v87;
      v73 = v128;
      ++v79;
      v80 = v136 + 128;
      if ( v79 != v128 )
        continue;
      break;
    }
LABEL_79:
    v72 = v81;
LABEL_80:
    v126 = v141;
    v143 += 2048;
    if ( v141 < v144 )
    {
      v75 = *((_DWORD *)a3 + 7);
      ++v141;
      continue;
    }
    break;
  }
  v26 = v148;
LABEL_160:
  if ( !v142 )
    goto LABEL_48;
}


// ===== _ZN16LargeCaveFeature10addFeatureER10LevelChunkP11BiomeSourceR6Randomii @ 0x21da68 =====
unsigned int __fastcall LargeCaveFeature::addFeature(
        LargeCaveFeature *this,
        LevelChunk *a2,
        BiomeSource *a3,
        Random *a4,
        int a5,
        int a6)
{
  unsigned int v8; // r11
  unsigned int v9; // r5
  unsigned int v10; // r4
  unsigned int result; // r0
  unsigned int v12; // r1
  char v13; // r11
  unsigned int v14; // r4
  unsigned int v15; // r9
  signed int v16; // r6
  signed int v17; // r4
  int v18; // r1
  Random *v19; // r0
  int v20; // r3
  signed int v21; // r12
  char *v22; // r2
  int v23; // r4
  int v24; // r1
  Random *v25; // r3
  int v26; // r1
  unsigned int v27; // r7
  int v28; // r0
  int v29; // r2
  int v30; // r1
  Random *v31; // r1
  int v32; // r3
  unsigned int v33; // r2
  float v34; // s14
  int v36; // [sp+28h] [bp-24h]
  int v37; // [sp+2Ch] [bp-20h]
  float v38; // [sp+44h] [bp-8h]

  v8 = Random::genrand_int32(a4);
  v9 = Random::genrand_int32(a4);
  v10 = Random::genrand_int32(a4);
  result = Random::genrand_int32(a4);
  if ( !(result % 0xF) )
  {
    v12 = v9 % (v8 % 0x28 + 1) + 1;
    result = v10 / v12;
    v37 = v10 % v12;
    if ( v10 % v12 )
    {
      v36 = 0;
      do
      {
        v13 = Random::genrand_int32(a4);
        v14 = Random::genrand_int32(a4);
        v15 = Random::genrand_int32(a4);
        v38 = (float)(int)((Random::genrand_int32(a4) & 0xF) + 16 * a6);
        if ( Random::genrand_int32(a4) << 30 )
        {
          v16 = 1;
        }
        else
        {
          v34 = (double)Random::genrand_int32(a4) * 2.32830644e-10;
          LargeCaveFeature::addTunnel(
            this,
            a4,
            a2,
            COERCE_INT((float)((v13 & 0xF) + 16 * a5)),
            (float)(int)(v15 % (v14 % 0x78 + 8)),
            v38,
            (float)(v34 * 6.0) + 1.0,
            0.0,
            0.0,
            -1,
            -1,
            0.5);
          v16 = (Random::genrand_int32(a4) & 3) + 1;
        }
        v17 = 0;
        do
        {
          Random::genrand_int32(a4);
          Random::genrand_int32(a4);
          Random::genrand_int32(a4);
          v18 = *((_DWORD *)a4 + 625);
          if ( v18 < 624 )
          {
            v30 = v18 + 1;
          }
          else
          {
            if ( v18 == 625 )
            {
              v31 = a4;
              v32 = 1;
              v33 = 5489;
              *((_DWORD *)a4 + 1) = 5489;
              do
              {
                v31 = (Random *)((char *)v31 + 4);
                v33 = v32 + 1812433253 * (v33 ^ (v33 >> 30));
                ++v32;
                *((_DWORD *)v31 + 1) = v33;
              }
              while ( v32 != 624 );
              *((_DWORD *)a4 + 625) = 624;
            }
            v19 = a4;
            v20 = 0;
            v21 = v17;
            do
            {
              v22 = (char *)a4 + v20;
              v23 = *((_DWORD *)v19 + 398);
              v20 += 4;
              v24 = *((_DWORD *)v19 + 2) & 0x7FFFFFFF;
              v19 = (Random *)((char *)v19 + 4);
              *((_DWORD *)v22 + 1) = v23
                                   ^ ((v24 | *((_DWORD *)v22 + 1) & 0x80000000) >> 1)
                                   ^ Random::genrand_int32(void)::mag01[v24 & 1];
            }
            while ( v20 != 908 );
            v17 = v21;
            v25 = a4;
            v26 = 227;
            do
            {
              ++v26;
              v27 = *((_DWORD *)v25 + 228) & 0x80000000;
              v28 = *((_DWORD *)v25 + 1);
              v29 = *((_DWORD *)v25 + 229) & 0x7FFFFFFF;
              v25 = (Random *)((char *)v25 + 4);
              *((_DWORD *)v25 + 227) = v28 ^ ((v29 | v27) >> 1) ^ Random::genrand_int32(void)::mag01[(v29 | v27) & 1];
            }
            while ( v26 != 623 );
            v30 = 1;
            *((_DWORD *)a4 + 624) = *((_DWORD *)a4 + 397)
                                  ^ ((*((_DWORD *)a4 + 1) & 0x7FFFFFFF | *((_DWORD *)a4 + 624) & 0x80000000) >> 1)
                                  ^ Random::genrand_int32(void)::mag01[*((_DWORD *)a4 + 1) & 1];
          }
          *((_DWORD *)a4 + 625) = v30;
          ++v17;
          sub_21CF90(this, a4, a2);
        }
        while ( v16 > v17 );
        ++v36;
      }
      while ( v36 != v37 );
    }
  }
  return result;
}


// ===== DATA _ZTV16LargeCaveFeature @ 0x434428 =====
// hex: 00000000000000007de22000b5e6200071b3210069da21000000000000000000
// ===== DATA _ZTV16LargeCaveFeature_ptr @ 0x4825e0 =====
// hex: 28444300b0464300d0454300f0454300d0474300f0644300e84e4300d85e4300
