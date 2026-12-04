// ===== _ZN15TileTessellator23tessellateLiquidInWorldEP4TileRK7TilePos @ 0x237c88 =====
int __fastcall TileTessellator::tessellateLiquidInWorld(TileTessellator *this, Tile *a2, const TilePos *a3)
{
  Tile *v4; // r10
  int result; // r0
  const Material *v7; // r8
  float WaterHeight; // r0
  float v9; // r7
  int v10; // r3
  float v11; // s30
  float v12; // r0
  int v13; // r5
  int v14; // r3
  float v15; // r0
  float v16; // r7
  int v17; // r3
  float v18; // s31
  int v19; // r7
  char v20; // r5
  int v21; // r6
  float *v22; // r0
  float v23; // s17
  float v24; // s21
  float v25; // s16
  float v26; // s28
  float v27; // s19
  float v28; // s23
  float v29; // s20
  float v30; // s24
  float v31; // s25
  float v32; // s22
  float v33; // s15
  float v34; // s21
  float v35; // s14
  float v36; // s15
  float v37; // s29
  float v38; // s28
  float v39; // s21
  float v40; // s17
  float v41; // s16
  unsigned int v42; // r0
  Tessellator *v43; // r0
  float v44; // r5
  int v45; // r3
  unsigned int LightColor; // r0
  Tessellator *v47; // r0
  float *v48; // r0
  float *v49; // r0
  float v50; // s17
  float v51; // s16
  float v52; // s22
  float v53; // s21
  float v54; // s18
  float v55; // s19
  float v56; // s20
  float v57; // s17
  float v58; // s16
  float v59; // s19
  float v60; // s20
  float v61; // s18
  float v62; // s15
  float v63; // s13
  float v64; // s9
  float v65; // s10
  float v66; // s11
  float v67; // s14
  float v68; // s15
  float v69; // s12
  float v70; // s11
  float v71; // s10
  float v72; // s13
  float v73; // s23
  float v74; // s22
  float v75; // s21
  float v76; // s24
  int v77; // r6
  float *v78; // r7
  float *v79; // r10
  int v80; // lr
  int v81; // r5
  int v82; // r3
  int v83; // r5
  int v84; // r0
  unsigned int v85; // r5
  unsigned int v86; // r8
  unsigned int v87; // r6
  float *v88; // r7
  int v89; // r8
  int v90; // r10
  float *v91; // r9
  int v92; // r6
  int v93; // r2
  TileSource *v94; // r0
  int v95; // r3
  _DWORD *Biome; // r0
  float *v97; // lr
  float *v98; // r5
  bool v99; // zf
  int v100; // r1
  int v101; // r2
  int v102; // r3
  int v103; // r2
  float *v104; // r8
  int i; // r6
  float *v106; // r10
  int v107; // r5
  int v108; // r2
  int v109; // r2
  int v110; // r3
  float v111; // r2
  float Depth; // r0
  float *v113; // r3
  float *v114; // r0
  Material *v115; // [sp+4h] [bp-130h]
  int LightColorForWater; // [sp+14h] [bp-120h]
  int Data; // [sp+20h] [bp-114h]
  float v118; // [sp+2Ch] [bp-108h]
  float v119; // [sp+30h] [bp-104h]
  Tile *v120; // [sp+38h] [bp-FCh]
  const Material *v121; // [sp+38h] [bp-FCh]
  Tile *v122; // [sp+3Ch] [bp-F8h]
  _BYTE v123[12]; // [sp+48h] [bp-ECh] BYREF
  int v124; // [sp+54h] [bp-E0h] BYREF
  int v125; // [sp+58h] [bp-DCh]
  int v126; // [sp+5Ch] [bp-D8h]
  float v127; // [sp+60h] [bp-D4h] BYREF
  float v128; // [sp+64h] [bp-D0h]
  float v129; // [sp+68h] [bp-CCh]
  float v130; // [sp+6Ch] [bp-C8h]
  float v131[4]; // [sp+70h] [bp-C4h] BYREF
  float v132[4]; // [sp+80h] [bp-B4h] BYREF
  float v133[3]; // [sp+90h] [bp-A4h] BYREF
  float v134; // [sp+9Ch] [bp-98h] BYREF
  float v135; // [sp+A0h] [bp-94h] BYREF
  float v136; // [sp+A4h] [bp-90h]
  float v137; // [sp+A8h] [bp-8Ch]
  float v138; // [sp+ACh] [bp-88h] BYREF
  int v139; // [sp+B0h] [bp-84h] BYREF
  int v140; // [sp+B4h] [bp-80h]
  int v141; // [sp+B8h] [bp-7Ch]
  int v142; // [sp+BCh] [bp-78h]
  int v143; // [sp+C0h] [bp-74h]
  int v144; // [sp+C4h] [bp-70h]
  int v145; // [sp+C8h] [bp-6Ch]
  int v146; // [sp+CCh] [bp-68h]
  int v147; // [sp+D0h] [bp-64h]
  int v148; // [sp+D4h] [bp-60h]
  int v149; // [sp+D8h] [bp-5Ch]
  int v150; // [sp+DCh] [bp-58h]
  int v151; // [sp+E0h] [bp-54h]
  int v152; // [sp+E4h] [bp-50h]
  int v153; // [sp+E8h] [bp-4Ch]
  float v154; // [sp+ECh] [bp-48h]
  int v155; // [sp+F0h] [bp-44h]
  int v156; // [sp+F4h] [bp-40h]
  int v157; // [sp+F8h] [bp-3Ch]
  int v158; // [sp+FCh] [bp-38h]
  int v159; // [sp+100h] [bp-34h]
  int v160; // [sp+104h] [bp-30h]
  int v161; // [sp+108h] [bp-2Ch]
  int v162; // [sp+10Ch] [bp-28h]
  int v163; // [sp+110h] [bp-24h]
  int v164; // [sp+114h] [bp-20h]
  int v165; // [sp+118h] [bp-1Ch]
  int v166; // [sp+11Ch] [bp-18h]
  int v167; // [sp+120h] [bp-14h]
  int v168; // [sp+124h] [bp-10h]
  int v169; // [sp+128h] [bp-Ch]
  int v170; // [sp+12Ch] [bp-8h]
  char varsC; // [sp+140h] [bp+Ch] BYREF

  v4 = a2;
  TileOccluder::TileOccluder(
    (TileOccluder *)v123,
    (int)this + 720,
    a2,
    a3,
    (TileTessellator *)((char *)this + 668),
    (int)&TileOccluder::ALL_FACES,
    *((_BYTE *)this + 42));
  result = TileOccluder::anyVisible((TileOccluder *)v123);
  if ( result )
  {
    v7 = (const Material *)*((_DWORD *)v4 + 27);
    Data = TileTessellator::getData((TileSource **)this, a3);
    WaterHeight = TileTessellator::getWaterHeight(this, a3, v7);
    v9 = *(float *)a3;
    v10 = *((_DWORD *)a3 + 2);
    v136 = *((float *)a3 + 1);
    v135 = v9;
    LODWORD(v137) = v10 + 1;
    v11 = WaterHeight;
    v12 = TileTessellator::getWaterHeight(this, (const TilePos *)&v135, v7);
    v13 = *((_DWORD *)a3 + 2) + 1;
    v14 = *(_DWORD *)a3 + 1;
    v136 = *((float *)a3 + 1);
    v137 = *(float *)&v13;
    v135 = *(float *)&v14;
    v118 = v12;
    v15 = TileTessellator::getWaterHeight(this, (const TilePos *)&v135, v7);
    v16 = *((float *)a3 + 2);
    v17 = *(_DWORD *)a3;
    v136 = *((float *)a3 + 1);
    v137 = v16;
    LODWORD(v135) = v17 + 1;
    v119 = v15;
    v18 = TileTessellator::getWaterHeight(this, (const TilePos *)&v135, v7);
    v127 = Color::WHITE;
    v128 = flt_F9FB7C;
    v129 = flt_F9FB80;
    v130 = flt_F9FB84;
    v131[0] = Color::WHITE;
    v131[1] = flt_F9FB7C;
    v131[2] = flt_F9FB80;
    v131[3] = flt_F9FB84;
    v132[0] = Color::WHITE;
    v132[1] = flt_F9FB7C;
    v132[2] = flt_F9FB80;
    v132[3] = flt_F9FB84;
    v133[0] = Color::WHITE;
    v133[1] = flt_F9FB7C;
    v133[2] = flt_F9FB80;
    v134 = flt_F9FB84;
    if ( *((_DWORD *)v4 + 27) == Material::water )
    {
      v135 = 0.0;
      v88 = 0;
      v136 = 0.0;
      v137 = 0.0;
      v138 = 0.0;
      v139 = 0;
      v140 = 0;
      v141 = 0;
      v142 = 0;
      v143 = 0;
      v144 = 0;
      v145 = 0;
      v146 = 0;
      v147 = 0;
      v148 = 0;
      v149 = 0;
      v150 = 0;
      v151 = 0;
      v152 = 0;
      v153 = 0;
      v154 = 0.0;
      v155 = 0;
      v156 = 0;
      v157 = 0;
      v158 = 0;
      v159 = 0;
      v160 = 0;
      v161 = 0;
      v162 = 0;
      v163 = 0;
      v164 = 0;
      v165 = 0;
      v166 = 0;
      v167 = 0;
      v121 = v7;
      v89 = 1;
      v122 = v4;
      v90 = -1;
      v91 = &v135;
      v168 = 0;
      v169 = 0;
      v170 = 0;
      while ( 1 )
      {
        v92 = -1;
        do
        {
          v93 = *((_DWORD *)a3 + 2) + v92;
          v94 = (TileSource *)*((_DWORD *)this + 1);
          v95 = *(_DWORD *)a3 + v90;
          v125 = *((_DWORD *)a3 + 1);
          ++v92;
          v126 = v93;
          v124 = v95;
          Biome = (_DWORD *)TileSource::getBiome(v94, (const TilePos *)&v124);
          v97 = &v91[4 * v92];
          v98 = (float *)(Biome + 20);
          v99 = v88 == 0;
          if ( v88 )
            v99 = v98 == v88;
          v100 = Biome[21];
          v101 = Biome[22];
          v102 = Biome[23];
          if ( !v99 )
            v89 = 0;
          v88 = (float *)(Biome + 20);
          *v97 = *v98;
          *((_DWORD *)v97 + 1) = v100;
          *((_DWORD *)v97 + 2) = v101;
          *((_DWORD *)v97 + 3) = v102;
        }
        while ( v92 != 2 );
        v91 += 12;
        if ( v90 == 1 )
          break;
        ++v90;
        v88 = (float *)(Biome + 20);
      }
      v103 = v89;
      v4 = v122;
      v7 = v121;
      if ( v103 )
      {
        Depth = TileTessellator::_findDepth((TileSource **)this, a3, v154);
        v113 = (float *)&v139;
        do
        {
          *(v113 - 1) = Depth;
          v113 += 4;
        }
        while ( v113 != (float *)&varsC );
      }
      else
      {
        v104 = &v138;
        for ( i = -1; ; ++i )
        {
          v106 = v104;
          v107 = -1;
          do
          {
            v108 = *((_DWORD *)a3 + 2);
            v125 = *((_DWORD *)a3 + 1);
            v109 = v108 + v107;
            v110 = *(_DWORD *)a3;
            ++v107;
            v126 = v109;
            v111 = *v106;
            v124 = v110 + i;
            *v106 = TileTessellator::_findDepth((TileSource **)this, (const TilePos *)&v124, v111);
            v106 += 4;
          }
          while ( v107 != 2 );
          v104 += 12;
          if ( i == 1 )
            break;
        }
        v7 = v121;
        v4 = v122;
      }
      _gather3x3<Color>(&v135, (int)&v127);
    }
    v19 = 0;
    if ( !TileOccluder::occludes((TileOccluder *)v123, 1) )
    {
      v49 = (float *)(*(int (__fastcall **)(Tile *, int, int))(*(_DWORD *)v4 + 32))(v4, 1, Data);
      v50 = *v49;
      v51 = v49[1];
      v52 = v49[2];
      v53 = v49[3];
      v54 = COERCE_FLOAT(
              LiquidTile::getSlopeAngle(
                *((LiquidTile **)this + 1),
                *(TileSource **)a3,
                *((_DWORD *)a3 + 1),
                *((_DWORD *)a3 + 2),
                (int)v7,
                v115));
      if ( v54 > -999.0 )
      {
        v114 = (float *)(*(int (__fastcall **)(Tile *, int, int))(*(_DWORD *)v4 + 32))(v4, 2, Data);
        v50 = *v114;
        v51 = v114[1];
        v52 = v114[2];
        v53 = v114[3];
      }
      v55 = (float)(v52 - v50) * 0.0001;
      v56 = (float)(v53 - v51) * 0.0001;
      v118 = v118 - 0.001;
      v119 = v119 - 0.001;
      v57 = v55 + v50;
      v58 = v56 + v51;
      v59 = v52 - v55;
      v60 = v53 - v56;
      v11 = v11 - 0.001;
      v18 = v18 - 0.001;
      if ( v54 < -999.0 )
      {
        v75 = v58;
        v73 = v60;
        v74 = v59;
        v76 = v57;
      }
      else
      {
        v61 = v54 * 10430.0;
        v62 = Mth::_sin[(unsigned __int16)(int)v61] * 0.5;
        v63 = Mth::_sin[(unsigned __int16)(int)(float)(v61 + 16384.0)] * 0.5;
        v64 = v62 + 1.0;
        v65 = v63 - v62;
        v66 = 1.0 - v62;
        v67 = v60 - v58;
        v68 = v59 - v57;
        v69 = v65 + 1.0;
        v70 = v66 - v63;
        v71 = v64 - v63;
        v72 = v64 + v63;
        v73 = v58 + (float)((float)(v60 - v58) * v69);
        v74 = v57 + (float)((float)(v59 - v57) * v69);
        v75 = v58 + (float)((float)(v60 - v58) * v70);
        v76 = v57 + (float)((float)(v59 - v57) * v71);
        v60 = v58 + (float)((float)(v60 - v58) * v72);
        v59 = v57 + (float)((float)(v59 - v57) * v72);
        v58 = v58 + (float)(v67 * v71);
        v57 = v57 + (float)(v68 * v70);
      }
      v77 = -1;
      v78 = &v134;
      v120 = v4;
      LightColorForWater = TileTessellator::_getLightColorForWater(this, a3, 0xB000B0u);
      while ( 1 )
      {
        v79 = v78;
        v80 = -1;
        do
        {
          v81 = *((_DWORD *)a3 + 1);
          v82 = *(_DWORD *)a3;
          v126 = *((_DWORD *)a3 + 2) + v80;
          v125 = v81 + 1;
          v83 = v80 + 1;
          v124 = v82 + v77;
          v84 = TileTessellator::_getLightColorForWater(this, (const TilePos *)&v124, LightColorForWater);
          v80 = v83;
          *((_DWORD *)v79++ + 1) = v84;
        }
        while ( v83 != 2 );
        v78 += 3;
        if ( v77 == 1 )
          break;
        ++v77;
      }
      v85 = v141 + LODWORD(v138) + v139 + v142;
      v4 = v120;
      v86 = LODWORD(v136) + v139 + v140 + LODWORD(v137);
      v87 = (unsigned int)(v139 + v140 + v142 + v143) >> 2;
      TileTessellator::tex1((int)this, (unsigned int)(LODWORD(v135) + LODWORD(v138) + v139 + LODWORD(v136)) >> 2);
      Tessellator::color(*((Tessellator **)this + 166), (const Color *)&v127);
      v19 = 1;
      Tessellator::vertexUV(
        *((Tessellator **)this + 166),
        (float)*(int *)a3,
        v11 + (float)*((int *)a3 + 1),
        (float)*((int *)a3 + 2),
        v57,
        v58);
      TileTessellator::tex1((int)this, v86 >> 2);
      Tessellator::color(*((Tessellator **)this + 166), (const Color *)v131);
      Tessellator::vertexUV(
        *((Tessellator **)this + 166),
        (float)*(int *)a3,
        v118 + (float)*((int *)a3 + 1),
        (float)*((int *)a3 + 2) + 1.0,
        v76,
        v60);
      TileTessellator::tex1((int)this, v87);
      Tessellator::color(*((Tessellator **)this + 166), (const Color *)v133);
      Tessellator::vertexUV(
        *((Tessellator **)this + 166),
        (float)*(int *)a3 + 1.0,
        v119 + (float)*((int *)a3 + 1),
        (float)*((int *)a3 + 2) + 1.0,
        v59,
        v73);
      TileTessellator::tex1((int)this, v85 >> 2);
      Tessellator::color(*((Tessellator **)this + 166), (const Color *)v132);
      Tessellator::vertexUV(
        *((Tessellator **)this + 166),
        (float)*(int *)a3 + 1.0,
        v18 + (float)*((int *)a3 + 1),
        (float)*((int *)a3 + 2),
        v74,
        v75);
    }
    if ( !TileOccluder::occludes((TileOccluder *)v123, 0) )
    {
      v44 = *(float *)a3;
      v45 = *((_DWORD *)a3 + 1);
      v19 = 1;
      v137 = *((float *)a3 + 2);
      v135 = v44;
      LODWORD(v136) = v45 - 1;
      LightColor = TileTessellator::getLightColor(this, (const TilePos *)&v135);
      TileTessellator::tex1((int)this, LightColor);
      v47 = (Tessellator *)*((_DWORD *)this + 166);
      v138 = v130;
      v136 = v128 * 0.5;
      v137 = v129 * 0.5;
      v135 = v127 * 0.5;
      Tessellator::color(v47, (const Color *)&v135);
      Vec3::Vec3(&v135, (int *)a3);
      v48 = (float *)(*(int (__fastcall **)(Tile *, _DWORD))(*(_DWORD *)v4 + 28))(v4, 0);
      TileTessellator::renderFaceDown((int)this, (int)v4, &v135, v48);
    }
    v20 = 2;
    v21 = 2;
    do
    {
      v22 = (float *)(*(int (__fastcall **)(Tile *, int, int))(*(_DWORD *)v4 + 32))(v4, v21, Data);
      v23 = *v22;
      v24 = v22[1];
      v25 = v22[2];
      v26 = v22[3];
      if ( !TileOccluder::occludes((TileOccluder *)v123, v21) )
      {
        switch ( v21 )
        {
          case 4:
            v31 = v118;
            v29 = (float)*(int *)a3 + 0.001;
            v30 = v11;
            v27 = (float)(*((_DWORD *)a3 + 2) + 1);
            v28 = v29;
            v32 = (float)*((int *)a3 + 2);
            break;
          case 5:
            v30 = v119;
            v29 = (float)(*(_DWORD *)a3 + 1) - 0.001;
            v31 = v18;
            v32 = (float)(*((_DWORD *)a3 + 2) + 1);
            v28 = v29;
            v27 = (float)*((int *)a3 + 2);
            break;
          case 3:
            v30 = v118;
            v31 = v119;
            v27 = (float)(*((_DWORD *)a3 + 2) + 1) - 0.001;
            v29 = (float)(*(_DWORD *)a3 + 1);
            v32 = v27;
            v28 = (float)*(int *)a3;
            break;
          default:
            v27 = (float)*((int *)a3 + 2) + 0.001;
            v28 = (float)(*(_DWORD *)a3 + 1);
            v29 = (float)*(int *)a3;
            v30 = v18;
            v31 = v11;
            v32 = v27;
            break;
        }
        v19 = 1;
        v33 = (float)(v26 - v24) * 0.0001;
        v34 = v33 + v24;
        v35 = (float)(v25 - v23) * 0.0001;
        v36 = (float)(v26 - v33) - v34;
        v37 = v34 + (float)((float)(1.0 - v31) * v36);
        v38 = v34 + (float)((float)(1.0 - v30) * v36);
        v39 = v36 + v34;
        v40 = v35 + v23;
        v41 = v25 - v35;
        TilePos::neighbor((TilePos *)&v124, (signed __int8)a3);
        v42 = TileTessellator::getLightColor(this, (const TilePos *)&v124);
        TileTessellator::tex1((int)this, v42);
        v43 = (Tessellator *)*((_DWORD *)this + 166);
        v138 = v130;
        v136 = v128 * 0.6;
        v137 = v129 * 0.6;
        v135 = v127 * 0.6;
        Tessellator::color(v43, (const Color *)&v135);
        Tessellator::vertexUV(*((Tessellator **)this + 166), v29, v31 + (float)*((int *)a3 + 1), v27, v40, v37);
        Tessellator::vertexUV(*((Tessellator **)this + 166), v28, v30 + (float)*((int *)a3 + 1), v32, v41, v38);
        Tessellator::vertexUV(*((Tessellator **)this + 166), v28, (float)*((int *)a3 + 1), v32, v41, v39);
        Tessellator::vertexUV(*((Tessellator **)this + 166), v29, (float)*((int *)a3 + 1), v27, v40, v39);
      }
      v21 = ++v20;
    }
    while ( v20 != 6 );
    return v19;
  }
  return result;
}


// ===== _ZN15TileTessellator17tessellateInWorldEP4TileRK7TilePosb @ 0x2385e0 =====
int __fastcall TileTessellator::tessellateInWorld(TileTessellator *this, Tile *a2, const TilePos *a3, Tile *a4)
{
  _DWORD *v7; // r4
  _DWORD *v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r1
  int v14; // r2
  unsigned int LightColor; // r0
  int result; // r0
  unsigned __int8 Data; // r0
  int v18; // r5
  int v19; // r3
  int v20[4]; // [sp+14h] [bp-10h] BYREF

  v7 = (_DWORD *)((char *)this + 668);
  v9 = (_DWORD *)(*(int (__fastcall **)(Tile *, _DWORD, _DWORD, _DWORD, _DWORD, char *, _DWORD))(*(_DWORD *)a2 + 12))(
                   a2,
                   *((_DWORD *)this + 1),
                   *(_DWORD *)a3,
                   *((_DWORD *)a3 + 1),
                   *((_DWORD *)a3 + 2),
                   (char *)this + 668,
                   0);
  v10 = v9[1];
  v11 = v9[2];
  v12 = v9[3];
  *v7 = *v9;
  v7[1] = v10;
  v7[2] = v11;
  v7[3] = v12;
  v7 += 4;
  v13 = v9[5];
  v14 = v9[6];
  *v7 = v9[4];
  v7[1] = v13;
  v7[2] = v14;
  LightColor = TileTessellator::getLightColor(this, a3);
  TileTessellator::tex1((int)this, LightColor);
  switch ( *((_DWORD *)a2 + 21) )
  {
    case 0:
    case 0x43:
      result = TileTessellator::tessellateBlockInWorld(this, a2, a3);
      break;
    case 1:
      result = TileTessellator::tessellateCrossInWorld(this, a2, a3, a4);
      break;
    case 2:
      result = TileTessellator::tessellateTorchInWorld((TileSource **)this, a2, a3);
      break;
    case 3:
      v18 = *((_DWORD *)a3 + 1);
      v19 = *((_DWORD *)a3 + 2);
      v20[0] = *(_DWORD *)a3;
      v20[1] = v18;
      v20[2] = v19;
      result = TileTessellator::tessellateFireInWorld((TileSource **)this, (int)a2, v20);
      break;
    case 4:
      result = TileTessellator::tessellateLiquidInWorld(this, a2, a3);
      break;
    case 6:
      result = TileTessellator::tessellateRowInWorld((Tessellator **)this, a2, a3);
      break;
    case 7:
      result = TileTessellator::tessellateDoorInWorld(this, a2, a3);
      break;
    case 8:
      result = TileTessellator::tessellateLadderInWorld(this, a2, a3);
      break;
    case 9:
      result = TileTessellator::tessellateRailInWorld((TileSource **)this, a2, a3);
      break;
    case 0xA:
      result = TileTessellator::tessellateStairsInWorld((TileSource **)this, a2, a3);
      break;
    case 0xB:
      result = TileTessellator::tessellateFenceInWorld((TileSource **)this, a2, a3);
      break;
    case 0xD:
      result = TileTessellator::tessellateCactusInWorld(this, a2, a3);
      break;
    case 0xE:
      result = TileTessellator::tessellateBedInWorld(this, a2, a3);
      break;
    case 0x12:
      result = TileTessellator::tessellateThinFenceInWorld((const TilePos **)this, a2, a3);
      break;
    case 0x13:
      result = TileTessellator::tessellateStemInWorld(this, a2, a3);
      break;
    case 0x14:
      result = TileTessellator::tessellateVineInWorld(this, a2, a3);
      break;
    case 0x15:
      result = TileTessellator::tessellateFenceGateInWorld((TileSource **)this, a2, a3);
      break;
    case 0x17:
      result = TileTessellator::tessellateLilypadInWorld((Tessellator **)this, a2, a3);
      break;
    case 0x1A:
      Data = TileTessellator::getData((TileSource **)this, a3);
      result = TileTessellator::tessellateAirPortalFrameInWorld(this, a2, a3, Data);
      break;
    case 0x1C:
      result = TileTessellator::tessellateCocoaInWorld((Tessellator **)this, a2, a3);
      break;
    case 0x1F:
      result = TileTessellator::tessellateTreeInWorld((TileSource **)this, a2, a3);
      break;
    case 0x20:
      result = TileTessellator::tessellateWallInWorld((TileSource **)this, a2, a3);
      break;
    case 0x28:
      result = TileTessellator::tessellateDoublePlantInWorld(this, a2, a3, 0, (bool)a4);
      break;
    case 0x41:
      result = TileTessellator::tessellateCrossPolyInWorld(this, a2, a3, (int)a4);
      break;
    case 0x42:
      result = TileTessellator::tessellateDoublePlantInWorld(this, a2, a3, 1, (bool)a4);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}


// ===== _ZN15TileTessellator17tessellateInWorldEP4TileRK7TilePosRK22TextureUVCoordinateSet @ 0x238820 =====
int __fastcall TileTessellator::tessellateInWorld(
        TileTessellator *this,
        Tile *a2,
        const TilePos *a3,
        const TextureUVCoordinateSet *a4)
{
  const TextureUVCoordinateSet *v4; // r5
  _DWORD *v8; // r4
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int result; // r0

  v4 = a4;
  v8 = (_DWORD *)((char *)this + 8);
  v9 = *(_DWORD *)a4;
  v10 = *((_DWORD *)a4 + 1);
  v11 = *((_DWORD *)a4 + 2);
  v12 = *((_DWORD *)a4 + 3);
  v4 = (const TextureUVCoordinateSet *)((char *)v4 + 16);
  *((_BYTE *)this + 40) = 1;
  *v8 = v9;
  v8[1] = v10;
  v8[2] = v11;
  v8[3] = v12;
  v8 += 4;
  v13 = *((_DWORD *)v4 + 1);
  v14 = *((_DWORD *)v4 + 2);
  v15 = *((_DWORD *)v4 + 3);
  *v8 = *(_DWORD *)v4;
  v8[1] = v13;
  v8[2] = v14;
  v8[3] = v15;
  result = TileTessellator::tessellateInWorld(this, a2, a3, 0);
  *((_BYTE *)this + 40) = 0;
  return result;
}


// ===== _ZN15TileTessellator21appendTessellatedTileERK8FullTile @ 0x2439d4 =====
EntityTileRenderer *__fastcall TileTessellator::appendTessellatedTile(int a1, unsigned __int8 *a2)
{
  _DWORD *v4; // r9
  Tile *v5; // r4
  int v6; // r6
  _DWORD *v7; // r0
  bool v8; // zf
  int v9; // r1
  int v10; // r2
  int v11; // r3
  _DWORD *v12; // r12
  EntityTileRenderer *result; // r0
  int v14; // r1
  int v15; // r2
  int v16; // r7
  int v17; // r7
  float v18; // s18
  float v19; // s19
  float *v20; // r0
  float *v21; // r0
  float *v22; // r0
  float *v23; // r0
  float *v24; // r0
  float *v25; // r0
  float *v26; // r0
  float *v27; // r0
  float *v28; // r0
  float *v29; // r0
  float *v30; // r0
  float *v31; // r0
  Tessellator *v32; // r0
  int v33; // r7
  int v34; // r0
  int v35; // r7
  _DWORD *v36; // r0
  float *v37; // r0
  float *v38; // r0
  float *v39; // r0
  float *v40; // r0
  float *v41; // r0
  float *v42; // r0
  float *v43; // r0
  float *v44; // r0
  float *v45; // r0
  float *v46; // r0
  float *v47; // r0
  float *v48; // r0
  int v49; // r7
  float *v50; // r0
  float *v51; // r0
  float *v52; // r0
  float *v53; // r0
  float *v54; // r0
  float *v55; // r0
  int v56; // r7
  float *v57; // r0
  float *v58; // r0
  float *v59; // r0
  float *v60; // r0
  float *v61; // r0
  float *v62; // r0
  EntityTileRenderer *v63; // r0
  unsigned int v64[3]; // [sp+14h] [bp-10h] BYREF

  v4 = (_DWORD *)(a1 + 668);
  v5 = (Tile *)Tile::tiles[*a2];
  *(_BYTE *)(a1 + 1) = 1;
  v6 = *((_DWORD *)v5 + 21);
  v7 = (_DWORD *)(*(int (__fastcall **)(Tile *, _DWORD, int, _DWORD))(*(_DWORD *)v5 + 16))(v5, a2[1], a1 + 668, 0);
  v8 = v6 == 31;
  if ( v6 != 31 )
    v8 = v6 == 0;
  v9 = v7[1];
  v10 = v7[2];
  v11 = v7[3];
  v12 = v7 + 4;
  *v4 = *v7;
  v4[1] = v9;
  v4[2] = v10;
  v4[3] = v11;
  result = (EntityTileRenderer *)v7[4];
  v14 = v12[1];
  v15 = v12[2];
  v4[4] = *v12;
  v4[5] = v14;
  v4[6] = v15;
  if ( v8 || (v16 = 0, v6 == 67) )
  {
    Tessellator::addOffset(*(Tessellator **)(a1 + 664), -0.5, -0.5, -0.5);
    Tessellator::begin(*(Tessellator **)(a1 + 664), 24);
    v26 = (float *)(*(int (__fastcall **)(Tile *, _DWORD, _DWORD))(*(_DWORD *)v5 + 44))(v5, 0, a2[1]);
    TileTessellator::renderFaceDown(a1, (int)v5, &Vec3::ZERO, v26);
    v27 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v5 + 44))(v5, 1, a2[1]);
    TileTessellator::renderFaceUp(a1, (int)v5, &Vec3::ZERO, v27);
    v28 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v5 + 44))(v5, 2, a2[1]);
    TileTessellator::renderNorth(a1, (int)v5, &Vec3::ZERO, v28);
    v29 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v5 + 44))(v5, 3, a2[1]);
    TileTessellator::renderSouth(a1, (int)v5, &Vec3::ZERO, v29);
    v30 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v5 + 44))(v5, 4, a2[1]);
    TileTessellator::renderWest(a1, (int)v5, &Vec3::ZERO, v30);
    v31 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v5 + 44))(v5, 5, a2[1]);
    TileTessellator::renderEast(a1, (int)v5, &Vec3::ZERO, v31);
LABEL_26:
    result = (EntityTileRenderer *)Tessellator::addOffset(*(Tessellator **)(a1 + 664), 0.5, 0.5, 0.5);
    goto LABEL_27;
  }
  switch ( v6 )
  {
    case 1:
      Tessellator::begin(*(Tessellator **)(a1 + 664), 8);
      result = (EntityTileRenderer *)TileTessellator::tessellateCrossTexture(
                                       (TileTessellator *)a1,
                                       v5,
                                       a2[1],
                                       -0.5,
                                       -0.5,
                                       -0.5,
                                       (Tile *)((char *)&dword_0 + 1));
      break;
    case 65:
      v35 = (*(int (__fastcall **)(Tile *, _DWORD, _DWORD))(*(_DWORD *)v5 + 32))(v5, 0, a2[1]);
      v64[0] = *(_DWORD *)(v35 + 28) + (*(_DWORD *)(v35 + 24) << 8);
      v36 = std::__detail::_Map_base<int,std::pair<int const,std::vector<Rect2D>>,std::allocator<std::pair<int const,std::vector<Rect2D>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>::operator[](
              &TileTextureTessellator::_tessellatedTextures,
              v64);
      Tessellator::begin(*(Tessellator **)(a1 + 664), 1431655768 * ((v36[1] - *v36) >> 3));
      v64[0] = -1090519040;
      v64[1] = -1090519040;
      v64[2] = -1090519040;
      result = (EntityTileRenderer *)TileTessellator::tessellateCrossPolyTexture(a1, v35, v64, 1);
      break;
    case 19:
      Tessellator::begin(*(Tessellator **)(a1 + 664), 8);
      result = (EntityTileRenderer *)TileTessellator::tessellateStemTexture(
                                       (TileTessellator *)a1,
                                       v5,
                                       a2[1],
                                       *(float *)(a1 + 688),
                                       -0.5,
                                       -0.5,
                                       -0.5);
      break;
    case 13:
      Tessellator::setOffset(*(Tessellator **)(a1 + 664), -0.5, -0.5, -0.5);
      Tessellator::begin(*(Tessellator **)(a1 + 664), 24);
      v43 = (float *)(*(int (__fastcall **)(Tile *, _DWORD))(*(_DWORD *)v5 + 28))(v5, 0);
      TileTessellator::renderFaceDown(a1, (int)v5, &Vec3::ZERO, v43);
      v44 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v5 + 28))(v5, 1);
      TileTessellator::renderFaceUp(a1, (int)v5, &Vec3::ZERO, v44);
      Tessellator::addOffset(*(Tessellator **)(a1 + 664), 0.0, 0.0, 0.0625);
      v45 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v5 + 28))(v5, 2);
      TileTessellator::renderNorth(a1, (int)v5, &Vec3::ZERO, v45);
      Tessellator::addOffset(*(Tessellator **)(a1 + 664), 0.0, 0.0, -0.0625);
      Tessellator::addOffset(*(Tessellator **)(a1 + 664), 0.0, 0.0, -0.0625);
      v46 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v5 + 28))(v5, 3);
      TileTessellator::renderSouth(a1, (int)v5, &Vec3::ZERO, v46);
      Tessellator::addOffset(*(Tessellator **)(a1 + 664), 0.0, 0.0, 0.0625);
      Tessellator::addOffset(*(Tessellator **)(a1 + 664), 0.0625, 0.0, 0.0);
      v47 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v5 + 28))(v5, 4);
      TileTessellator::renderWest(a1, (int)v5, &Vec3::ZERO, v47);
      Tessellator::addOffset(*(Tessellator **)(a1 + 664), -0.0625, 0.0, 0.0);
      Tessellator::addOffset(*(Tessellator **)(a1 + 664), -0.0625, 0.0, 0.0);
      v48 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v5 + 28))(v5, 5);
      TileTessellator::renderEast(a1, (int)v5, &Vec3::ZERO, v48);
      Tessellator::addOffset(*(Tessellator **)(a1 + 664), 0.0625, 0.0, 0.0);
      result = (EntityTileRenderer *)Tessellator::setOffset(*(Tessellator **)(a1 + 664), 0.0, 0.0, 0.0);
      break;
    case 6:
      Tessellator::begin(*(Tessellator **)(a1 + 664), 0);
      Tessellator::normal(*(Tessellator **)(a1 + 664), 0.0, -1.0, 0.0);
      result = (EntityTileRenderer *)TileTessellator::tessellateRowTexture(
                                       (TileTessellator *)a1,
                                       v5,
                                       a2[1],
                                       -0.5,
                                       -0.5,
                                       -0.5);
      break;
    case 22:
      v63 = (EntityTileRenderer *)EntityTileRenderer::singleton(result);
      result = (EntityTileRenderer *)EntityTileRenderer::render(v63, v5, a2[1], 1.0);
      break;
    case 10:
      Tessellator::addOffset(*(Tessellator **)(a1 + 664), -0.5, -0.5, -0.5);
      Tessellator::begin(*(Tessellator **)(a1 + 664), 48);
      do
      {
        if ( v16 )
          AABB::set((int)v4, 0.0, 0.0, 0.5, 1.0, 0.5, 1.0);
        else
          AABB::set((int)v4, 0.0, 0.0, 0.0, 1.0, 1.0, 0.5);
        ++v16;
        v37 = (float *)(*(int (__fastcall **)(Tile *, _DWORD))(*(_DWORD *)v5 + 28))(v5, 0);
        TileTessellator::renderFaceDown(a1, (int)v5, &Vec3::ZERO, v37);
        v38 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v5 + 28))(v5, 1);
        TileTessellator::renderFaceUp(a1, (int)v5, &Vec3::ZERO, v38);
        v39 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v5 + 28))(v5, 2);
        TileTessellator::renderNorth(a1, (int)v5, &Vec3::ZERO, v39);
        v40 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v5 + 28))(v5, 3);
        TileTessellator::renderSouth(a1, (int)v5, &Vec3::ZERO, v40);
        v41 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v5 + 28))(v5, 4);
        TileTessellator::renderWest(a1, (int)v5, &Vec3::ZERO, v41);
        v42 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v5 + 28))(v5, 5);
        TileTessellator::renderEast(a1, (int)v5, &Vec3::ZERO, v42);
      }
      while ( v16 != 2 );
      goto LABEL_26;
    case 11:
      v49 = 0;
      Tessellator::addOffset(*(Tessellator **)(a1 + 664), -0.5, -0.5, -0.5);
      Tessellator::begin(*(Tessellator **)(a1 + 664), 96);
      do
      {
        if ( v49 )
        {
          switch ( v49 )
          {
            case 1:
              AABB::set((int)v4, 0.375, 0.0, 0.75, 0.625, 1.0, 1.0);
              break;
            case 2:
              AABB::set((int)v4, 0.4375, 0.8125, -0.125, 0.5625, 0.9375, 1.125);
              break;
            case 3:
              AABB::set((int)v4, 0.4375, 0.3125, -0.125, 0.5625, 0.4375, 1.125);
              break;
          }
        }
        else
        {
          AABB::set((int)v4, 0.375, 0.0, 0.0, 0.625, 1.0, 0.25);
        }
        ++v49;
        v50 = (float *)(*(int (__fastcall **)(Tile *, _DWORD, _DWORD))(*(_DWORD *)v5 + 32))(v5, 0, a2[1]);
        TileTessellator::renderFaceDown(a1, (int)v5, &Vec3::ZERO, v50);
        v51 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v5 + 32))(v5, 1, a2[1]);
        TileTessellator::renderFaceUp(a1, (int)v5, &Vec3::ZERO, v51);
        v52 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v5 + 32))(v5, 2, a2[1]);
        TileTessellator::renderNorth(a1, (int)v5, &Vec3::ZERO, v52);
        v53 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v5 + 32))(v5, 3, a2[1]);
        TileTessellator::renderSouth(a1, (int)v5, &Vec3::ZERO, v53);
        v54 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v5 + 32))(v5, 4, a2[1]);
        TileTessellator::renderWest(a1, (int)v5, &Vec3::ZERO, v54);
        v55 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v5 + 32))(v5, 5, a2[1]);
        TileTessellator::renderEast(a1, (int)v5, &Vec3::ZERO, v55);
      }
      while ( v49 != 4 );
      goto LABEL_26;
    case 21:
      Tessellator::addOffset(*(Tessellator **)(a1 + 664), -0.5, -0.5, -0.5);
      Tessellator::begin(*(Tessellator **)(a1 + 664), 72);
      v56 = 0;
      do
      {
        if ( v56 )
        {
          if ( v56 == 1 )
            AABB::set((int)v4, 0.4375, 0.3, 0.875, 0.5625, 1.0, 1.0);
          else
            AABB::set((int)v4, 0.4375, 0.5, 0.125, 0.5625, 0.9375, 0.875);
        }
        else
        {
          AABB::set((int)v4, 0.4375, 0.3, 0.0, 0.5625, 1.0, 0.125);
        }
        ++v56;
        v57 = (float *)(*(int (__fastcall **)(Tile *, _DWORD))(*(_DWORD *)v5 + 28))(v5, 0);
        TileTessellator::renderFaceUp(a1, (int)v5, &Vec3::ZERO, v57);
        v58 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v5 + 28))(v5, 1);
        TileTessellator::renderFaceDown(a1, (int)v5, &Vec3::ZERO, v58);
        v59 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v5 + 28))(v5, 2);
        TileTessellator::renderNorth(a1, (int)v5, &Vec3::ZERO, v59);
        v60 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v5 + 28))(v5, 3);
        TileTessellator::renderSouth(a1, (int)v5, &Vec3::ZERO, v60);
        v61 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v5 + 28))(v5, 4);
        TileTessellator::renderWest(a1, (int)v5, &Vec3::ZERO, v61);
        v62 = (float *)(*(int (__fastcall **)(Tile *, int))(*(_DWORD *)v5 + 28))(v5, 5);
        TileTessellator::renderEast(a1, (int)v5, &Vec3::ZERO, v62);
      }
      while ( v56 != 3 );
      goto LABEL_26;
    case 26:
      *(_BYTE *)(a1 + 42) = 1;
      v32 = *(Tessellator **)(a1 + 664);
      *(_BYTE *)(a1 + 43) = a2[1];
      if ( (a2[1] & 4) != 0 )
        v33 = 48;
      else
        v33 = 24;
      Tessellator::setOffset(v32, -0.5, -0.5, -0.5);
      Tessellator::begin(*(_DWORD *)(a1 + 664), 1, v33);
      TileTessellator::tessellateAirPortalFrameInWorld(
        (TileTessellator *)a1,
        v5,
        (const TilePos *)&TilePos::ZERO,
        a2[1]);
      v34 = *(_DWORD *)(a1 + 664);
      *(_BYTE *)(a1 + 42) = 0;
      result = (EntityTileRenderer *)Tessellator::setOffset(v34, &Vec3::ZERO);
      break;
    case 32:
      Tessellator::begin(*(Tessellator **)(a1 + 664), 96);
      v17 = 0;
      v18 = 0.5 - 0.25;
      v19 = 1.0 - 0.25;
      do
      {
        if ( v17 )
        {
          if ( v17 == 1 )
          {
            AABB::set((int)v4, 0.5 - 0.1875, 0.0, 0.5, 0.1875 + 0.5, 0.8125, v19);
          }
          else if ( v17 == 2 )
          {
            AABB::set((int)v4, 0.5 - 0.1875, 0.0, 0.25, 0.1875 + 0.5, 0.8125, 0.5);
          }
          else
          {
            AABB::set((int)v4, v18, 0.0, -0.25, 0.25 + 0.5, 1.0, 0.25);
          }
        }
        else
        {
          AABB::set((int)v4, v18, 0.0, v19, 0.25 + 0.5, 1.0, 0.25 + 1.0);
        }
        ++v17;
        v20 = (float *)(*(int (__fastcall **)(Tile *, _DWORD, _DWORD))(*(_DWORD *)v5 + 32))(v5, 0, a2[1]);
        TileTessellator::renderFaceUp(a1, (int)v5, &Vec3::ZERO, v20);
        v21 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v5 + 32))(v5, 1, a2[1]);
        TileTessellator::renderFaceDown(a1, (int)v5, &Vec3::ZERO, v21);
        v22 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v5 + 32))(v5, 2, a2[1]);
        TileTessellator::renderNorth(a1, (int)v5, &Vec3::ZERO, v22);
        v23 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v5 + 32))(v5, 3, a2[1]);
        TileTessellator::renderSouth(a1, (int)v5, &Vec3::ZERO, v23);
        v24 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v5 + 32))(v5, 4, a2[1]);
        TileTessellator::renderWest(a1, (int)v5, &Vec3::ZERO, v24);
        v25 = (float *)(*(int (__fastcall **)(Tile *, int, _DWORD))(*(_DWORD *)v5 + 32))(v5, 5, a2[1]);
        result = (EntityTileRenderer *)TileTessellator::renderEast(a1, (int)v5, &Vec3::ZERO, v25);
      }
      while ( v17 != 4 );
      break;
  }
LABEL_27:
  *(_BYTE *)(a1 + 1) = 0;
  return result;
}


// ===== _ZN15TileTessellator14getMeshForTileERK8FullTile @ 0x244474 =====
Mesh *__fastcall TileTessellator::getMeshForTile(_DWORD *a1, unsigned __int8 *a2)
{
  unsigned int v4; // r6
  int v5; // r3
  _DWORD *v6; // r4
  unsigned int v7; // r5
  Tessellator *v8; // r4
  int v9; // r3
  int v10; // r8
  _DWORD *v11; // r4
  unsigned int v12; // r5
  _DWORD *v13; // r0
  _DWORD *v14; // r4
  Mesh *v15; // r4
  Tessellator *v17; // r5
  Mesh *v18; // r4
  _BYTE v19[40]; // [sp+0h] [bp-28h] BYREF

  v4 = a2[1] & 0xF | (*a2 << 8);
  v5 = *(_DWORD *)(a1[174] + 4 * (v4 % a1[175]));
  if ( v5 )
  {
    v6 = *(_DWORD **)v5;
    v7 = *(_DWORD *)(*(_DWORD *)v5 + 4);
    while ( v4 != v7 )
    {
      v6 = (_DWORD *)*v6;
      if ( v6 )
      {
        v7 = v6[1];
        if ( v4 % a1[175] == v7 % a1[175] )
          continue;
      }
      goto LABEL_6;
    }
    return (Mesh *)(v6 + 2);
  }
  else
  {
LABEL_6:
    v8 = (Tessellator *)a1[166];
    Tessellator::begin(v8, 0);
    Tessellator::voidBeginAndEndCalls(v8, 1);
    TileTessellator::appendTessellatedTile((int)a1, a2);
    v9 = *(_DWORD *)(a1[174] + 4 * (v4 % a1[175]));
    v10 = v4 % a1[175];
    if ( v9 )
    {
      v11 = *(_DWORD **)v9;
      v12 = *(_DWORD *)(*(_DWORD *)v9 + 4);
      while ( v4 != v12 )
      {
        v11 = (_DWORD *)*v11;
        if ( v11 )
        {
          v12 = v11[1];
          if ( v10 == v12 % a1[175] )
            continue;
        }
        goto LABEL_11;
      }
      v15 = (Mesh *)(v11 + 2);
    }
    else
    {
LABEL_11:
      v13 = (_DWORD *)operator new(0x30u);
      v14 = v13;
      if ( v13 )
      {
        *v13 = 0;
        v13[1] = v4;
        Mesh::Mesh((Mesh *)(v13 + 2));
      }
      v15 = (Mesh *)(std::_Hashtable<int,std::pair<int const,Mesh>,std::allocator<std::pair<int const,Mesh>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_insert_unique_node(
                       (int)(a1 + 174),
                       v10,
                       v4,
                       v14)
                   + 2);
    }
    v17 = (Tessellator *)a1[166];
    Tessellator::voidBeginAndEndCalls(v17, 0);
    Tessellator::end((Tessellator *)v19, (const char *)v17, 0);
    v18 = Mesh::operator=(v15, (Mesh *)v19);
    Mesh::~Mesh((Mesh *)v19);
    return v18;
  }
}


// ===== _ZN15TileTessellator10renderTileERK8FullTileRK11MaterialPtr @ 0x244574 =====
void __fastcall TileTessellator::renderTile(_DWORD *a1, unsigned __int8 *a2, const MaterialPtr *a3)
{
  Mesh *MeshForTile; // r0

  MeshForTile = TileTessellator::getMeshForTile(a1, a2);
  Mesh::render(MeshForTile, a3, 0, 0);
}


// ===== DATA _ZN15TileTessellator14TEXTURE_OFFSETE @ 0x3ef8c0 =====
// hex: 17b7d1380000f0429a99993e0000003f00000000710b0000e20b000037800000
