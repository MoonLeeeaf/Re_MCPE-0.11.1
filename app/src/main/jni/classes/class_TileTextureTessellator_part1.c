// ===== _ZN22TileTextureTessellator6renderER11TessellatorfffRK22TextureUVCoordinateSetbifRK4Vec3bb @ 0x27d310 =====
float __fastcall TileTextureTessellator::render(
        Tessellator *a1,
        float a2,
        float a3,
        float a4,
        int a5,
        int a6,
        int a7,
        int a8,
        float *a9,
        unsigned __int8 a10,
        unsigned __int8 a11)
{
  float v11; // s30
  unsigned int v16; // r4
  float *v17; // r6
  int v18; // r3
  unsigned int v19; // r8
  _DWORD *v20; // r7
  unsigned int v21; // r4
  _DWORD *v22; // r0
  int *v23; // r4
  float v24; // s27
  float v25; // s28
  float v26; // s13
  float v27; // s19
  float v28; // s18
  float result; // r0
  float v30; // s14
  float v31; // s26
  float v32; // s14
  int v33; // r3
  int v34; // r2
  float v35; // s14
  int v36; // r4
  int v37; // s9
  int v38; // r2
  int v39; // s12
  int v40; // r3
  int v41; // s21
  float v42; // s15
  float v43; // s29
  float v44; // s19
  float v45; // s18
  float v46; // s31
  float v47; // s22
  float v48; // s12
  float v49; // s25
  float v50; // s29
  float v51; // s15
  float v52; // s21
  float v53; // s12
  bool v54; // zf
  bool v55; // fzf
  float v56; // s20
  float v57; // s29
  float v58; // s12
  float v59; // s13
  float v60; // s14
  float v61; // s23
  float v62; // s22
  float v63; // s15
  float v64; // s23
  float v65; // s24
  float v66; // s21
  float v67; // s25
  float v68; // s21
  float v69; // s22
  float v70; // s23
  float v71; // s21
  float v72; // s25
  float v73; // r1
  float v74; // s31
  float v75; // s19
  float v76; // s18
  float v77; // r1
  float v78; // [sp+8h] [bp-104h]
  float v79; // [sp+Ch] [bp-100h]
  float v80; // [sp+10h] [bp-FCh]
  float v81; // [sp+14h] [bp-F8h]
  float v82; // [sp+18h] [bp-F4h]
  float v83; // [sp+18h] [bp-F4h]
  float v84; // [sp+1Ch] [bp-F0h]
  int v85; // [sp+24h] [bp-E8h]
  unsigned int v86; // [sp+28h] [bp-E4h]
  int v87; // [sp+34h] [bp-D8h]
  float v88; // [sp+3Ch] [bp-D0h] BYREF
  float v89; // [sp+40h] [bp-CCh]
  float v90; // [sp+44h] [bp-C8h]
  float v91; // [sp+48h] [bp-C4h] BYREF
  float v92; // [sp+4Ch] [bp-C0h]
  float v93; // [sp+50h] [bp-BCh]
  int v94; // [sp+54h] [bp-B8h]
  int v95; // [sp+58h] [bp-B4h]
  float v96; // [sp+5Ch] [bp-B0h]
  float v97; // [sp+60h] [bp-ACh]
  int v98; // [sp+64h] [bp-A8h]
  int v99; // [sp+68h] [bp-A4h]
  float v100; // [sp+6Ch] [bp-A0h]
  float v101; // [sp+70h] [bp-9Ch]
  int v102; // [sp+74h] [bp-98h]
  float v103; // [sp+78h] [bp-94h]
  int v104; // [sp+7Ch] [bp-90h]
  float v105; // [sp+80h] [bp-8Ch]
  float v106; // [sp+84h] [bp-88h]
  float v107; // [sp+88h] [bp-84h] BYREF
  float v108; // [sp+8Ch] [bp-80h]
  float v109; // [sp+90h] [bp-7Ch]
  int v110; // [sp+94h] [bp-78h]
  int v111; // [sp+98h] [bp-74h]
  float v112; // [sp+9Ch] [bp-70h]
  int v113; // [sp+A0h] [bp-6Ch]
  int v114; // [sp+A4h] [bp-68h]
  int v115; // [sp+A8h] [bp-64h]
  int v116; // [sp+ACh] [bp-60h]
  float v117; // [sp+B0h] [bp-5Ch]
  int v118; // [sp+B4h] [bp-58h]
  int v119; // [sp+B8h] [bp-54h]
  int v120; // [sp+BCh] [bp-50h]
  int v121; // [sp+C0h] [bp-4Ch]
  float v122; // [sp+C4h] [bp-48h]
  float v123; // [sp+C8h] [bp-44h] BYREF
  float v124; // [sp+CCh] [bp-40h]
  float v125; // [sp+D0h] [bp-3Ch]
  int v126; // [sp+D4h] [bp-38h]
  int v127; // [sp+D8h] [bp-34h]
  float v128; // [sp+DCh] [bp-30h]
  float v129; // [sp+E0h] [bp-2Ch]
  int v130; // [sp+E4h] [bp-28h]
  int v131; // [sp+E8h] [bp-24h]
  float v132; // [sp+ECh] [bp-20h]
  float v133; // [sp+F0h] [bp-1Ch]
  int v134; // [sp+F4h] [bp-18h]
  float v135; // [sp+F8h] [bp-14h]
  int v136; // [sp+FCh] [bp-10h]
  float v137; // [sp+100h] [bp-Ch]
  float v138; // [sp+104h] [bp-8h]

  v16 = *(_DWORD *)(a5 + 28) + (*(_DWORD *)(a5 + 24) << 8);
  v87 = a10;
  v17 = a9;
  v85 = a11;
  v18 = *(_DWORD *)(TileTextureTessellator::_tessellatedTextures + 4 * (v16 % dword_FA09C0));
  v19 = v16 % dword_FA09C0;
  if ( v18 )
  {
    v20 = *(_DWORD **)v18;
    v21 = *(_DWORD *)(*(_DWORD *)v18 + 4);
    while ( *(_DWORD *)(a5 + 28) + (*(_DWORD *)(a5 + 24) << 8) != v21 )
    {
      v20 = (_DWORD *)*v20;
      if ( v20 )
      {
        v21 = v20[1];
        if ( v19 == v21 % dword_FA09C0 )
          continue;
      }
      v16 = *(_DWORD *)(a5 + 28) + (*(_DWORD *)(a5 + 24) << 8);
      goto LABEL_7;
    }
    v23 = v20 + 2;
  }
  else
  {
LABEL_7:
    v22 = (_DWORD *)operator new(0x14u);
    if ( v22 )
    {
      v22[1] = v16;
      *v22 = 0;
      v22[2] = 0;
      v22[3] = 0;
      v22[4] = 0;
    }
    v23 = std::_Hashtable<int,std::pair<int const,std::vector<Rect2D>>,std::allocator<std::pair<int const,std::vector<Rect2D>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_insert_unique_node(
            (int)&TileTextureTessellator::_tessellatedTextures,
            v19,
            v16,
            v22)
        + 2;
  }
  v92 = 0.0;
  v93 = 0.0;
  v94 = 0;
  v95 = 0;
  v97 = 0.0;
  v98 = 0;
  v91 = 1.0;
  v96 = 1.0;
  v101 = 1.0;
  v106 = 1.0;
  v107 = 1.0;
  v112 = 1.0;
  v117 = 1.0;
  v122 = 1.0;
  v99 = 0;
  v100 = 0.0;
  v102 = 0;
  v103 = 0.0;
  v104 = 0;
  v24 = a4 + 0.5;
  v105 = 0.0;
  v108 = 0.0;
  v109 = 0.0;
  v110 = 0;
  v111 = 0;
  v113 = 0;
  v114 = 0;
  v115 = 0;
  v116 = 0;
  v118 = 0;
  v25 = a2 + 0.5;
  v119 = 0;
  v120 = 0;
  v121 = 0;
  v89 = 1.0;
  v88 = 0.0;
  v90 = 0.0;
  glm::rotate<float>(&v123, (int)&v107, (float *)&a8, &v88);
  v26 = v125;
  v27 = v135;
  v92 = v124;
  v94 = v126;
  v28 = v137;
  v93 = v125;
  v97 = v129;
  v95 = v127;
  v101 = v133;
  result = v132;
  v91 = v123;
  v96 = v128;
  v103 = v135;
  v105 = v137;
  v98 = v130;
  v99 = v131;
  v100 = v132;
  v102 = v134;
  v104 = v136;
  v106 = v138;
  v30 = sqrt((float)((float)((float)(v26 * v26) + (float)(v97 * v97)) + (float)(v101 * v101)));
  v31 = a3 + 1.0;
  if ( v30 < 0.0001 )
  {
    result = Vec3::ZERO;
    v88 = Vec3::ZERO;
    v89 = flt_F5AE20;
    v90 = flt_F5AE24;
  }
  else
  {
    v32 = 1.0 / v30;
    v89 = v32 * v129;
    v90 = v32 * v133;
    v88 = v32 * v125;
  }
  v33 = *v23;
  v34 = v23[1];
  if ( *v23 != v34 )
  {
    v35 = v123;
    v36 = v33 + 24;
    v86 = v33 + 48 + ((v34 - (v33 + 24)) & 0xFFFFFFF8);
    while ( 1 )
    {
      v37 = *(_DWORD *)(v36 - 24) - a7 / 2;
      v38 = *(_DWORD *)(v36 - 12);
      v39 = v37 + *(_DWORD *)(v36 - 16);
      v40 = *(_DWORD *)(v36 - 20);
      v108 = 0.0;
      v109 = 0.0;
      v110 = 1065353216;
      v41 = v40 + v38;
      v42 = (float)v37 * 0.0625;
      v107 = (float)v39 * 0.0625;
      v43 = (float)v40;
      v44 = (float)(v25 - v27) - (float)(v35 * v42);
      v45 = (float)(v24 - v28) - (float)(v26 * v42);
      glm::detail::operator*<float>(&v123, &v91, &v107);
      v109 = v125;
      v107 = v123;
      v46 = *v17;
      v47 = *(float *)a5;
      v48 = *(float *)(a5 + 8);
      v49 = *(float *)(a5 + 4);
      v108 = v124;
      v110 = v126;
      v50 = v43 * 0.0625;
      v84 = v24 - v125;
      v51 = v17[2];
      v52 = (float)v41 * 0.0625;
      v82 = v25 - v123;
      v53 = v48 - v47;
      v54 = v46 == 0.0;
      if ( v46 == 0.0 )
        v11 = 0.0;
      v55 = v51 == 0.0;
      if ( v46 != 0.0 )
        v11 = v50 * v46;
      v56 = v31 - v50;
      if ( v46 != 0.0 )
        v46 = v52 * v46;
      if ( v54 )
        v46 = v11;
      if ( v51 == 0.0 )
      {
        v57 = 0.0;
        v81 = 0.0;
      }
      else
      {
        v57 = v50 * v51;
      }
      if ( v51 != 0.0 )
        v51 = v52 * v51;
      v58 = v53 * 0.0625;
      if ( !v55 )
        v81 = v51;
      v59 = (float)*(int *)(v36 - 24) + (float)*(int *)(v36 - 8);
      v60 = (float)*(int *)(v36 - 20) + (float)*(int *)(v36 - 4);
      v61 = v47;
      v62 = v47 + (float)(v58 * v59);
      v63 = (float)(*(float *)(a5 + 12) - v49) * 0.0625;
      v64 = v61 + (float)((float)(v59 + (float)*(int *)(v36 - 16)) * v58);
      v65 = v31 - v52;
      v66 = v49;
      v67 = v49 + (float)((float)(v60 + (float)*(int *)(v36 - 12)) * v63);
      v68 = v66 + (float)(v63 * v60);
      if ( v62 >= v64 )
      {
        v69 = v62 - 0.0001;
        v70 = v64 + 0.0001;
      }
      else
      {
        v69 = v62 + 0.0001;
        v70 = v64 - 0.0001;
      }
      if ( v68 >= v67 )
      {
        v71 = v68 - 0.0001;
        v72 = v67 + 0.0001;
      }
      else
      {
        v71 = v68 + 0.0001;
        v72 = v67 - 0.0001;
      }
      if ( v85 )
      {
        Tessellator::normal(a1, &v88);
        v78 = v46 + v44;
        v77 = v46 + v44;
        v79 = v81 + v45;
        v74 = v46 + v82;
        Tessellator::vertexUV(a1, v77, v65, v81 + v45, v69, v72);
        v80 = v81 + v84;
        v83 = v11 + v82;
        Tessellator::vertexUV(a1, v74, v65, v81 + v84, v70, v72);
        v75 = v11 + v44;
        v81 = v57 + v84;
        Tessellator::vertexUV(a1, v83, v56, v57 + v84, v70, v71);
        v76 = v57 + v45;
        result = COERCE_FLOAT(Tessellator::vertexUV(a1, v75, v56, v76, v69, v71));
        if ( !v87 )
        {
LABEL_38:
          v36 += 24;
          if ( v36 == v86 )
            return result;
          goto LABEL_39;
        }
        v124 = -v89;
        v125 = -v90;
        v123 = -v88;
        Tessellator::normal(a1, &v123);
      }
      else
      {
        v78 = v46 + v44;
        v73 = v46 + v44;
        v79 = v81 + v45;
        v74 = v46 + v82;
        Tessellator::vertexUV(a1, v73, v65, v81 + v45, v69, v72);
        v80 = v81 + v84;
        v83 = v11 + v82;
        Tessellator::vertexUV(a1, v74, v65, v81 + v84, v70, v72);
        v75 = v11 + v44;
        v81 = v57 + v84;
        Tessellator::vertexUV(a1, v83, v56, v57 + v84, v70, v71);
        v76 = v57 + v45;
        result = COERCE_FLOAT(Tessellator::vertexUV(a1, v75, v56, v76, v69, v71));
        if ( !v87 )
          goto LABEL_38;
      }
      Tessellator::vertexUV(a1, v74, v65, v80, v70, v72);
      v36 += 24;
      Tessellator::vertexUV(a1, v78, v65, v79, v69, v72);
      Tessellator::vertexUV(a1, v75, v56, v76, v69, v71);
      result = COERCE_FLOAT(Tessellator::vertexUV(a1, v83, v56, v81, v70, v71));
      if ( v36 == v86 )
        return result;
LABEL_39:
      v35 = v91;
      v27 = v103;
      v26 = v93;
      v28 = v105;
    }
  }
  return result;
}


// ===== _ZN22TileTextureTessellator11registerUVsERKSt6vectorISt4pairI22TextureUVCoordinateSet6Rect2DESaIS4_EERK11TextureData @ 0x27d914 =====
void __fastcall TileTextureTessellator::registerUVs(int *a1, _DWORD *a2)
{
  int v2; // r9
  int v4; // r7
  int v5; // r6
  int v6; // r11
  int v7; // r8
  bool *v8; // r0
  int v9; // lr
  bool *v10; // r1
  int v11; // r3
  int v12; // r4
  int v13; // r5
  int v14; // r2
  char *v15; // r1
  char *v16; // r4
  char *v17; // r3
  int v18; // r0
  int v19; // r11
  unsigned int v20; // r3
  char *v21; // lr
  char *v22; // r12
  _DWORD *v23; // r8
  char *v24; // r6
  _DWORD *v25; // r7
  int v26; // r1
  int v27; // r2
  int v28; // r3
  int v29; // r1
  _DWORD *v30; // r5
  _DWORD *v31; // r0
  _DWORD *v32; // r6
  unsigned int v33; // r4
  int v34; // r3
  unsigned int v35; // r5
  _DWORD *v36; // r7
  unsigned int v37; // r11
  unsigned int v38; // r4
  void *v39; // r0
  unsigned int v40; // r5
  _DWORD *v41; // r0
  float v42; // s16
  float v43; // s19
  float v44; // s18
  float v45; // s17
  int v46; // s14
  _DWORD *v47; // [sp+0h] [bp-3Ch]
  bool *v48; // [sp+4h] [bp-38h]
  void *v49; // [sp+8h] [bp-34h]
  int v50; // [sp+Ch] [bp-30h]
  int v51; // [sp+10h] [bp-2Ch]
  void *v52; // [sp+2Ch] [bp-10h] BYREF
  char *v53; // [sp+30h] [bp-Ch]

  v2 = *a1;
  v51 = a1[1];
  if ( *a1 != v51 )
  {
    v50 = v2 + 56;
    do
    {
      v4 = *(_DWORD *)(v2 + 40);
      if ( v4 <= 0 )
      {
        v42 = *(float *)(v2 + 4);
        v43 = *(float *)(v50 - 56);
        v44 = *(float *)(v2 + 16);
        v45 = *(float *)(v2 + 20);
        v46 = (int)fabsf((float)(*(float *)(v50 - 48) - v43) * v44);
        v4 = v46 + 1;
        v5 = (int)fabsf((float)(*(float *)(v50 - 44) - v42) * v45) + 1;
        v48 = (bool *)operator new[](v5 * (v46 + 1));
        if ( v46 == -1 )
          goto LABEL_10;
        v8 = v48;
        v6 = (int)(float)(v43 * v44);
        v7 = (int)(float)(v45 * v42);
      }
      else
      {
        v5 = *(_DWORD *)(v2 + 44);
        v6 = *(_DWORD *)(v2 + 32);
        v7 = *(_DWORD *)(v2 + 36);
        v8 = (bool *)operator new[](v5 * v4);
        v48 = v8;
      }
      v9 = 0;
      do
      {
        v10 = v8;
        if ( v5 )
        {
          v10 = &v8[v5];
          v11 = 0;
          v12 = 4 * *a2;
          v13 = a2[2] + 4 * (v9 + v6 + *a2 * v7);
          do
          {
            v14 = v13 + v11;
            v11 += v12;
            *v8++ = *(unsigned __int8 *)(v14 + 3) > 0xAu;
          }
          while ( v10 != v8 );
        }
        ++v9;
        v8 = v10;
      }
      while ( v9 != v4 );
LABEL_10:
      MinimumCoveringRectangles::getRectangles((MinimumCoveringRectangles *)&v52, v48, v4, v5);
      v15 = (char *)v52;
      v16 = v53;
      if ( v52 != v53 )
      {
        v17 = (char *)v52;
        do
        {
          v17 += 24;
          *((_DWORD *)v17 - 2) = *(_DWORD *)(v2 + 48);
          *((_DWORD *)v17 - 1) = *(_DWORD *)(v2 + 52);
        }
        while ( v16 != v17 );
      }
      v18 = *(_DWORD *)(v2 + 24);
      v19 = *(_DWORD *)(v2 + 28) + (v18 << 8);
      v20 = -1431655765 * ((v16 - v15) >> 3);
      if ( v20 )
      {
        if ( v20 > 0xAAAAAAA )
          sub_3AC550(v18);
        v40 = 2 * ((v16 - v15) >> 3);
        v41 = (_DWORD *)operator new(v40 * 4);
        v21 = v53;
        v22 = (char *)v52;
        v23 = v41;
        v47 = &v41[v40];
        if ( v52 == v53 )
        {
LABEL_42:
          v30 = v23;
          v31 = (_DWORD *)operator new(0x14u);
          v32 = v31;
          if ( !v31 )
            goto LABEL_43;
          goto LABEL_21;
        }
      }
      else
      {
        v21 = v16;
        v22 = v15;
        v23 = 0;
        v47 = 0;
        if ( v15 == v16 )
          goto LABEL_42;
      }
      v24 = v22;
      v25 = v23;
      do
      {
        if ( v25 )
        {
          v26 = *((_DWORD *)v24 + 1);
          v27 = *((_DWORD *)v24 + 2);
          v28 = *((_DWORD *)v24 + 3);
          *v25 = *(_DWORD *)v24;
          v25[1] = v26;
          v25[2] = v27;
          v25[3] = v28;
          v29 = *((_DWORD *)v24 + 5);
          v25[4] = *((_DWORD *)v24 + 4);
          v25[5] = v29;
        }
        v24 += 24;
        v25 += 6;
      }
      while ( v24 != v21 );
      v30 = &v23[6 * ((178956971 * ((unsigned int)(v24 - (v22 + 24)) >> 3)) & 0x1FFFFFFF) + 6];
      v31 = (_DWORD *)operator new(0x14u);
      v32 = v31;
      if ( !v31 )
      {
LABEL_43:
        v49 = v23;
        v33 = v31[1];
        goto LABEL_22;
      }
LABEL_21:
      *v31 = 0;
      v31[1] = v19;
      v49 = 0;
      v33 = v19;
      v31[2] = v23;
      v31[3] = v30;
      v31[4] = v47;
LABEL_22:
      v34 = *(_DWORD *)(TileTextureTessellator::_tessellatedTextures + 4 * (v33 % dword_FA09C0));
      v35 = v33 % dword_FA09C0;
      if ( v34 )
      {
        v36 = *(_DWORD **)v34;
        v37 = v33;
        v38 = *(_DWORD *)(*(_DWORD *)v34 + 4);
        while ( v37 != v38 )
        {
          v36 = (_DWORD *)*v36;
          if ( v36 )
          {
            v38 = v36[1];
            if ( v35 == v38 % dword_FA09C0 )
              continue;
          }
          v33 = v37;
          goto LABEL_28;
        }
        v39 = (void *)v32[2];
        if ( v39 )
          operator delete(v39);
        operator delete(v32);
      }
      else
      {
LABEL_28:
        std::_Hashtable<int,std::pair<int const,std::vector<Rect2D>>,std::allocator<std::pair<int const,std::vector<Rect2D>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_insert_unique_node(
          (int)&TileTextureTessellator::_tessellatedTextures,
          v35,
          v33,
          v32);
      }
      if ( v49 )
        operator delete(v49);
      if ( v48 )
        operator delete[](v48);
      if ( v52 )
        operator delete(v52);
      v2 += 56;
      v50 += 56;
    }
    while ( v51 != v2 );
  }
}


// ===== DATA _ZN22TileTextureTessellator14TEXTURE_OFFSETE @ 0x3efdb4 =====
// hex: 17b7d1380000803f0000403f0000003f0000803e000000000000803e0000003f
// ===== DATA _ZN22TileTextureTessellator20_tessellatedTexturesE_ptr @ 0x482808 =====
// hex: bc09fa0054faf900ecf8f900e8f8f90044faf90014faf900f4f9f9004cfaf900
// ===== DATA _ZN22TileTextureTessellator20_tessellatedTexturesE @ 0xfa09bc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
